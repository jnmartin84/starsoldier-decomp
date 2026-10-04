#!/usr/bin/env python3
"""Replace a file's GLOBAL_ASM functions with candidates, carrying their declarations.

usage: python3 tools/landall.py FILE FUNC...

For each FUNC, work/cand/FUNC.c's definition replaces the file's
`#pragma GLOBAL_ASM("asm/nonmatchings/FILE/FUNC.s")` line, and every extern or prototype
line of the candidate whose symbol the file does not declare yet is added after the file's
`#include "common.h"`. Used when a file is completed in one step (its rodata gets paired,
so tools/landcands.sh's one-at-a-time landing cannot be gated in between).
"""
import os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
f = sys.argv[1]
path = f"src/{f}.c"
s = open(path).read()
for fn in sys.argv[2:]:
    c = open(f"work/cand/{fn}.c").read()
    m = re.search(r"^[A-Za-z_][\w\s\*]*\b%s\(" % fn, c, re.M)
    head = c[:m.start()]
    # the function alone: up to its closing brace in column 0 (a candidate file can hold several)
    end = c.find("\n}\n", m.start())
    body = c[m.start():end + 3] if end >= 0 else c[m.start():]
    for line in head.split("\n"):
        line = line.rstrip()
        sym = re.search(r"\b((?:D|func)_[0-9A-F]{8})\b", line)
        # declarations only (a candidate file holding several functions has their headers too)
        if not sym or line.startswith("#") or line.lstrip().startswith(("/*", "*")) or not line.endswith(";"):
            continue
        if not re.search(r"^[^\n]*\b%s\b[^\n]*;" % sym.group(1), s.split("#pragma")[0] if False else s, re.M) \
                or not re.search(r"^(extern |[A-Za-z_][\w\s\*]*\b%s\()" % sym.group(1), s, re.M):
            s = s.replace('#include "common.h"\n', '#include "common.h"\n' + line + "\n", 1)
    pragma = '#pragma GLOBAL_ASM("asm/nonmatchings/%s/%s.s")\n' % (f, fn)
    assert pragma in s, fn
    s = s.replace(pragma, body.rstrip("\n") + "\n")
    print("landed", fn)
open(path, "w").write(s)
