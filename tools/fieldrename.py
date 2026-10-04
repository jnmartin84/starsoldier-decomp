#!/usr/bin/env python3
"""Rename the fields of one struct, finding every use through the compiler.

usage: tools/fieldrename.py [--list] [--uses-only] HEADER TAG MAPFILE [FILE.c ...]

  HEADER   the file that defines the struct (a header in include/, or the .c file of a file-local struct)
  TAG      the struct tag, as in `struct TAG {` (S_483C0_0, S_D_800A3580)
  MAPFILE  one `OLD NEW` pair per line (# starts a comment)
  FILE.c   the units to rewrite (default: every src/**/*.c outside src/libultra)

The declarations inside the struct body are renamed first (whole words, comments included).
Then clang (-fsyntax-only, every error reported, exact spelling locations even inside macro
arguments) is run on each unit; every "no member named 'OLD' in 'struct TAG'" names one use,
which is rewritten at that line and column. Repeated until no such error remains (an error on
`a->x->y` hides the inner access until the outer one is fixed). `->unk54` of another struct
is never touched: clang only complains about the struct whose field changed.

--uses-only: the struct body is already edited by hand (a scalar becoming an array element:
`unk88 avelocity[1]`); only the uses are rewritten.

TAG `-`: several structs at once (uses only); MAPFILE lines are `TAG OLD NEW`.

--list: rename in a scratch copy of include/ (work/fieldrename/inc) and print the uses, one
per line with the source line, without changing any file.

The IDO build is the gate; clang is used only to locate the uses.
"""
import glob
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CLANG_FLAGS = ["-fsyntax-only", "--target=mips-linux-gnu", "-m32", "-nostdinc",
               "-ferror-limit=0", "-fno-caret-diagnostics", "-Wno-everything",
               "-D_LANGUAGE_C", "-D_FINALROM", "-DNDEBUG", "-DF3DEX_GBI", "-D_MIPS_SZLONG=32", "-D__sgi"]


def read_map(path):
    m = {}
    for line in open(path):
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        old, new = line.split()
        if old in m:
            sys.exit("duplicate old name %s" % old)
        m[old] = new
    if len(set(m.values())) != len(m):
        sys.exit("duplicate new names in %s" % path)
    return m


def struct_body(text, tag):
    m = re.search(r"struct\s+%s\s*\{" % re.escape(tag), text)
    if not m:
        sys.exit("struct %s not found" % tag)
    start = m.end()
    depth = 1
    i = start
    while depth:
        c = text[i]
        if c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
        i += 1
    return start, i - 1


def rename_decls(path, tag, mapping):
    text = open(path).read()
    a, b = struct_body(text, tag)
    body = text[a:b]
    code = re.sub(r"/\*.*?\*/", " ", body, flags=re.S)
    names = set(re.findall(r"\b\w+\b", code))
    missing = [old for old in mapping if old not in names]
    if len(missing) == len(mapping) and all(new in names for new in mapping.values()):
        return  # already renamed (a rerun after a stop)
    for new in mapping.values():
        if new in names and new not in mapping:
            sys.exit("%s is already a word inside struct %s" % (new, tag))
    if missing:
        sys.exit("not in struct %s: %s" % (tag, " ".join(missing)))
    pat = re.compile(r"\b(%s)\b" % "|".join(map(re.escape, sorted(mapping, key=len, reverse=True))))
    body = pat.sub(lambda m: mapping[m.group(1)], body)
    open(path, "w").write(text[:a] + body + text[b:])


def clang_errors(files, incdir):
    flags = CLANG_FLAGS + ["-I", incdir, "-I", os.path.join(ROOT, "tools/ultralib/include"),
                           "-I", os.path.join(ROOT, "tools/ultralib/include/PR")]
    out = []
    for f in files:
        p = subprocess.run(["clang"] + flags + [f], capture_output=True, text=True, cwd=ROOT)
        out.extend(p.stderr.splitlines())
    return out


def main():
    args = sys.argv[1:]
    listing = False
    uses_only = False
    while args and args[0].startswith("--"):
        if args[0] == "--list":
            listing = True
        elif args[0] == "--uses-only":
            uses_only = True
        else:
            sys.exit(__doc__)
        args = args[1:]
    if len(args) < 3:
        sys.exit(__doc__)
    header, tag, mapfile = args[:3]
    files = args[3:] or sorted(
        os.path.relpath(p, ROOT) for p in glob.glob(os.path.join(ROOT, "src", "**", "*.c"), recursive=True)
        if os.sep + "libultra" + os.sep not in p)
    if tag == "-":
        # several structs at once, uses only: map lines are `TAG OLD NEW`
        uses_only = True
        tmaps = {}
        for line in open(mapfile):
            line = line.split("#", 1)[0].strip()
            if line:
                t, old, new = line.split()
                tmaps.setdefault(t, {})[old] = new
    else:
        tmaps = {tag: read_map(mapfile)}
    mapping = tmaps[tag] if tag != "-" else {}
    incdir = os.path.join(ROOT, "include")
    if listing:
        incdir = os.path.join(ROOT, "work/fieldrename/inc")
        shutil.rmtree(incdir, ignore_errors=True)
        shutil.copytree(os.path.join(ROOT, "include"), incdir)
        header = os.path.join(incdir, os.path.basename(header))
    if not uses_only:
        rename_decls(header, tag, mapping)
    errpat = re.compile(r"^(.*?):(\d+):(\d+): error: no member named '(\w+)' in 'struct (\w+)'"
                        r"(; did you mean '\w+'\?)?$")
    seen_total = 0
    for rnd in range(20):
        errs = clang_errors(files, incdir)
        hits = {}
        other = []
        for e in errs:
            m = errpat.match(e)
            if m and m.group(5) in tmaps and m.group(4) in tmaps[m.group(5)]:
                key = (m.group(1), int(m.group(2)), int(m.group(3)))
                hits[key] = (m.group(4), tmaps[m.group(5)][m.group(4)])
            elif " error: " in e:
                other.append(e)
        if listing:
            for (f, ln, col), (old, new) in sorted(hits.items()):
                src = open(os.path.join(ROOT, f)).read().split("\n")[ln - 1].strip()
                print("%s:%d:%d %s: %s" % (f, ln, col, old, src))
            if other:
                print("OTHER ERRORS:\n" + "\n".join(other))
            print("%d uses (first round only: nested accesses behind an error are not listed)"
                  % len(hits))
            return
        if not hits:
            if other:
                print("OTHER ERRORS:\n" + "\n".join(other))
                sys.exit(1)
            print("done: %d uses rewritten in %d rounds" % (seen_total, rnd))
            return
        byfile = {}
        for (f, ln, col), (old, new) in hits.items():
            byfile.setdefault(f, []).append((ln, col, old, new))
        for f, lst in byfile.items():
            path = os.path.join(ROOT, f)
            lines = open(path).read().split("\n")
            for ln, col, old, new in sorted(lst, reverse=True):
                s = lines[ln - 1]
                i = col - 1
                if s[i:i + len(old)] != old:
                    sys.exit("%s:%d:%d: expected %s, found %r" % (f, ln, col, old, s[i:i + 20]))
                lines[ln - 1] = s[:i] + new + s[i + len(old):]
            open(path, "w").write("\n".join(lines))
        seen_total += len(hits)
    sys.exit("still errors after 20 rounds")


if __name__ == "__main__":
    main()
