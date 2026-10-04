#!/usr/bin/env python3
"""Apply readable names across the sources, keeping the build matching (from the Quake 64 project).

usage: python3 tools/rename.py NAMES.txt [--dry-run]

NAMES.txt lines: `OLD NEW` (whitespace separated), `#` starts a comment. OLD is an existing
identifier: a splat name (func_8XXXXXXX, D_8XXXXXXX), a struct tag or a typedef. NEW must not
exist yet anywhere in src/ or include/.

For each pair this replaces OLD with NEW as a whole word in src/**/*.c, include/*.h and
undefined_syms.txt, and for names that carry an address (func_8XXXXXXX, D_8XXXXXXX) appends
`NEW = 0xADDR; // type:func` (data: no type) to symbol_addrs.txt, so splat, tools/fncmp.py and
tools/progress.py keep finding the symbol. asm/ is not touched: run `gmake resplit` and the
clean gate afterwards. docs/ keeps the old names (they are the history); names.txt files are the
record of what became what.
"""
import glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    dry = "--dry-run" in sys.argv[2:]
    pairs = []
    for n, line in enumerate(open(sys.argv[1]), 1):
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        f = line.split()
        if len(f) != 2:
            sys.exit(f"{sys.argv[1]}:{n}: expected `OLD NEW`")
        pairs.append(tuple(f))
    olds = [o for o, _ in pairs]
    news = [w for _, w in pairs]
    if len(set(olds)) != len(olds) or len(set(news)) != len(news):
        sys.exit("duplicate OLD or NEW names")
    files = sorted(glob.glob("src/**/*.c", recursive=True) + glob.glob("include/*.h")) + ["undefined_syms.txt"]
    text = {p: open(p).read() for p in files}
    # the in-use and not-found checks look at code only: a string literal is not an identifier
    code = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//[^\n]*', re.S)
    allsrc = "\n".join(code.sub(" ", t) for t in text.values())
    bad = False
    for o, w in pairs:
        if not re.search(r"\b%s\b" % re.escape(o), allsrc):
            print(f"{o}: not found"); bad = True
        if re.search(r"\b%s\b" % re.escape(w), allsrc):
            print(f"{w}: already in use"); bad = True
        if not re.fullmatch(r"[A-Za-z_]\w*", w):
            print(f"{w}: not an identifier"); bad = True
    if bad:
        sys.exit(1)
    pat = re.compile(r"\b(%s)\b" % "|".join(map(re.escape, olds)))
    m = dict(pairs)
    changed = 0
    for p, t in text.items():
        u = pat.sub(lambda x: m[x.group(1)], t)
        if u != t:
            changed += 1
            if not dry:
                open(p, "w").write(u)
    # a name symbol_addrs.txt already lists (an earlier rename) is renamed in place
    if not dry:
        s = open("symbol_addrs.txt").read()
        for o, w in pairs:
            s = re.sub(r"^%s(\s*=)" % re.escape(o), w + r"\1", s, flags=re.M)
        open("symbol_addrs.txt", "w").write(s)
    lines = []
    for o, w in pairs:
        a = re.fullmatch(r"(func|D)_(8[0-9A-F]{7})", o)
        if a:
            # splat knows `type:func`; data symbols take no type
            lines.append(f"{w} = 0x{a.group(2)};" + (" // type:func" if a.group(1) == "func" else ""))
    if lines and not dry:
        s = open("symbol_addrs.txt").read()
        if not s.endswith("\n"):
            s += "\n"
        open("symbol_addrs.txt", "w").write(s + "\n".join(lines) + "\n")
    print(f"{len(pairs)} names, {changed} files {'would change' if dry else 'changed'}, "
          f"{len(lines)} symbol_addrs lines")


if __name__ == "__main__":
    main()
