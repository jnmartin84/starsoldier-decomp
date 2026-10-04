#!/usr/bin/env python3
"""Put the exact drafts tools/autom2c.py found into src/FILE.c.

usage: python3 tools/autoland.py FILE [--only fn,fn,...] [--skip fn,fn,...]

Replaces each function's `#pragma GLOBAL_ASM` with its draft and merges the drafts'
declarations into one block after `#include "common.h"`: duplicates are dropped, and so is any
declaration of a function this file defines in C. A symbol declared with two different types
is reported and the later function is skipped (land it by hand). Run the full build after.
"""
import argparse, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)


STRUCTS = {}   # struct definitions the drafts carry (name -> text), emitted before the declarations


FIELD = re.compile(r"/\* 0x([0-9A-F]+) \*/ (\w[\w\s\*]*?) ?\b(unk[0-9A-F]+)(\[[^\]]*\])?;")
SIZE = {"f32": 4, "s32": 4, "u32": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1, "f64": 8, "s64": 8, "u64": 8,
        # libultra types m2c infers for fields
        "OSTask": 0x40, "OSMesgQueue": 0x18, "OSMesg": 4, "OSIoMesg": 0x18, "OSThread": 0x1B0,
        "OSContPad": 6, "OSContStatus": 4, "Mtx": 0x40, "Gfx": 8, "Vp": 0x10, "OSTimer": 0x20,
        "OSPfs": 0x68, "OSScTask": 0x58}


def field_size(t, arr):
    n = 4 if "*" in t else SIZE.get(t)
    if n is None:
        return None
    for d in re.findall(r"\[([^\]]*)\]", arr):
        n *= int(d, 0)
    return n


def merge_struct(name, old, new):
    """Two drafts inferred the same placeholder struct (a global's, `S_D_xxx`) with different
    fields: the union of both, by offset. Codegen depends only on the offsets and types of the
    fields a function uses. A clash (two types at one offset, or an unsized field type) keeps
    the first definition and is reported."""
    if old == new:
        return old
    fields = {}
    for text in (old, new):
        for fm in FIELD.finditer(text):
            off, t, arr = int(fm.group(1), 16), fm.group(2).strip(), fm.group(4) or ""
            if fm.group(3) != "unk%X" % off:
                continue
            prev = fields.get(off, (t, arr))
            if prev != (t, arr) and prev[1] == arr and prev[0].lstrip("su") == t.lstrip("su") and prev[0][1:] == t[1:]:
                # s16 against u16 (and the like): each draft was exact with its own; take the
                # later one and let the full-ROM gate judge
                print(f"struct {name}: field 0x{off:X} is {prev[0]} in one draft and {t} in another; using {t}")
                prev = (t, arr)
            if prev != (t, arr) or field_size(t, arr) is None:
                print(f"struct {name}: cannot merge field at 0x{off:X}; kept the first definition")
                return old
            fields[off] = (t, arr)
    total = max(int(m, 16) for m in re.findall(r"size = 0x([0-9A-F]+)", old + new) or ["800"])
    lines, pos = [], 0
    for off in sorted(fields):
        t, arr = fields[off]
        if off < pos:
            print(f"struct {name}: overlapping fields at 0x{off:X}; kept the first definition")
            return old
        if off > pos:
            lines.append(f"    /* 0x{pos:03X} */ char pad{pos:X}[0x{off - pos:X}];")
        lines.append(f"    /* 0x{off:03X} */ {t} unk{off:X}{arr};")
        pos = off + field_size(t, arr)
    if total > pos:
        lines.append(f"    /* 0x{pos:03X} */ char pad{pos:X}[0x{total - pos:X}];")
    return f"struct {name} {{\n" + "\n".join(lines) + f"\n}};                                                  /* size = 0x{total:X} */\n"


def parse_ok(path):
    out = []
    for chunk in open(path).read().split("/* ==== ")[1:]:
        fn, rest = chunk.split(" */\n", 1)
        for sm in re.finditer(r"^struct (\w+) \{\n.*?^\};[^\n]*\n", rest, re.M | re.S):
            if sm.group(1) in STRUCTS:
                STRUCTS[sm.group(1)] = merge_struct(sm.group(1), STRUCTS[sm.group(1)], sm.group(0))
            else:
                STRUCTS[sm.group(1)] = sm.group(0)
        rest = re.sub(r"^struct (\w+) \{\n.*?^\};[^\n]*\n", "", rest, flags=re.M | re.S)
        m = re.search(r"^[\w\s\*]+\b%s\(.*?\) \{$" % fn, rest, re.M)
        out.append((fn, rest[:m.start()], rest[m.start():].rstrip() + "\n"))
    return out


def decl_key(line):
    # a pointer to function or an array of them: `extern void (*name[])(void);`
    m = re.match(r"\s*(?:extern\s+)?[\w\s\*]*?\(\s*\*+\s*(\w+)\s*(?:\[[^\]]*\])*\s*\)\s*\(", line)
    if m:
        return m.group(1)
    m = re.match(r"\s*(?:extern\s+)?[\w\s\*]*?\b(\w+)\s*(\(|\[|;)", line)
    return m.group(1) if m else None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("file")
    ap.add_argument("--only")
    ap.add_argument("--skip")
    ap.add_argument("--prefer-file", action="store_true",
                    help="on a declaration conflict keep the file's declaration instead of skipping the draft")
    a = ap.parse_args()
    only = set(a.only.split(",")) if a.only else None
    skip = set(a.skip.split(",")) if a.skip else set()
    path = f"src/{a.file}.c"
    src = open(path).read()
    drafts = [d for d in parse_ok(f"work/auto/{a.file}.ok.c") if (only is None or d[0] in only) and d[0] not in skip]
    head_end = re.search(r"^(#pragma GLOBAL_ASM|[\w][\w\s\*]*\b\w+\([^;]*\) \{$)", src, re.M).start()
    head, rest = src[:head_end], src[head_end:]
    # a unit's file-scope variable definitions (the .bss layout depends on their order) are
    # carried verbatim and their names are never redeclared
    defs_re = r"/\* This unit's file-scope variables.*?\*/\n(?:[^\n]+;\n)+"
    m = re.search(defs_re, head, re.S)
    definitions = m.group(0) if m else ""
    head = re.sub(defs_re, "", head, flags=re.S)
    defined = {decl_key(l) for l in definitions.splitlines()} - {None}
    decls = {}
    for line in head.splitlines():
        k = decl_key(line)
        if k and not line.startswith("#") and k not in defined:
            decls[k] = line
    def own_decls(fn, dblock):
        mine = {}
        for line in dblock.splitlines():
            line = line.rstrip()
            if line and not line.startswith("#"):
                k = decl_key(line)
                if k and k != fn:
                    mine[k] = line
        return mine
    # pass 1: which drafts land (a symbol two drafts declare differently skips the later one)
    landed, conflicts, seen = [], [], dict(decls)
    for fn, dblock, body in drafts:
        mine = own_decls(fn, dblock)
        clash = [k for k, l in mine.items() if k in seen and re.sub(r"\s+", " ", seen[k]) != re.sub(r"\s+", " ", l)]
        if clash and a.prefer_file and all(k in decls for k in clash):
            for k in clash:
                mine[k] = decls[k]
            clash = []
        if clash:
            conflicts.append((fn, clash))
            continue
        for k, l in mine.items():
            seen.setdefault(k, l)
        landed.append((fn, mine, body))
    landed_names = {fn for fn, _, _ in landed}
    # pass 2: declarations of everything the landed drafts use, except what this file defines in C
    for fn, mine, body in landed:
        for k, l in mine.items():
            if k not in landed_names and k not in decls and k not in defined:
                decls[k] = l
        pragma = f'#pragma GLOBAL_ASM("asm/nonmatchings/{a.file}/{fn}.s")\n'
        if pragma not in rest:
            sys.exit(f"{fn}: pragma not found")
        # the file-scope stand-ins for an assembly function's statics go when it lands
        # (the C function declares them itself; see pending/global-promotion-pattern.md)
        rest = re.sub(r"/\* %s's statics \(the function is still assembly\).*?\*/\n(?:\w+ D_\w+;\n)+" % fn, "", rest, flags=re.S)
        rest = rest.replace(pragma, body)
    landed = [fn for fn, _, _ in landed]
    # prototypes for functions defined here and used before their definition are left to the
    # drafts' own forward declarations of not-yet-C functions
    # a prototype, from its definition line, for every function this file defines in C
    for m in re.finditer(r"^([\w][\w\s\*]*\b(func_[0-9A-F]{8})\([^;{]*\)) \{$", rest, re.M):
        decls[m.group(2)] = m.group(1) + ";"
    existing = set(re.findall(r"^struct (\w+) \{$", head, re.M))
    # a struct keeps the comment block written directly above it
    head_structs = "".join(re.findall(r"(?:^/\*(?:[^*]|\*(?!/))*\*/\n)?^struct \w+ \{\n.*?^\};[^\n]*\n", head, re.M | re.S))
    # a placeholder struct the file already has gains the fields the new drafts inferred
    def grow(m):
        n = m.group(1)
        return merge_struct(n, m.group(0), STRUCTS[n]) if n in STRUCTS and n.startswith("S_") else m.group(0)
    head_structs = re.sub(r"^struct (\w+) \{\n.*?^\};[^\n]*\n", grow, head_structs, flags=re.M | re.S)
    # headers besides common.h, from the file and from the landed drafts
    includes = []
    for line in head.splitlines() + [l for _, d, _ in drafts for l in d.splitlines()]:
        if line.startswith("#include") and line != '#include "common.h"' and line not in includes:
            includes.append(line)
    used_text = rest + "\n".join(decls.values())
    # a struct is needed when the code uses it or when another needed struct does
    needed = {n for n in STRUCTS if re.search(r"\b%s\b" % n, used_text)}
    while True:
        more = {n for n in STRUCTS if n not in needed
                and any(re.search(r"\b%s\b" % n, STRUCTS[m]) for m in needed)}
        if not more:
            break
        needed |= more
    new_structs = "".join(t for n, t in STRUCTS.items() if n not in existing and n in needed)
    decls = {k: v for k, v in decls.items() if not v.startswith(("    ", "struct", "};"))}
    # macros keep their place after the declarations, with the comment block directly above
    macros = "".join(re.findall(r"(?:^/\*(?:[^*]|\*(?!/))*\*/\n)?^#define (?:[^\n]*\\\n)*[^\n]*\n", head, re.M))
    block = '#include "common.h"\n' + "".join(l + "\n" for l in includes) + "\n" + head_structs + new_structs + "\n".join(decls[k] for k in decls) + "\n" + macros + "\n" + (definitions + "\n" if definitions else "")
    open(path, "w").write(block + rest)
    print(f"landed {len(landed)}: {' '.join(landed)}")
    for fn, clash in conflicts:
        print(f"skipped {fn}: conflicting declaration of {', '.join(clash)}")


if __name__ == "__main__":
    main()
