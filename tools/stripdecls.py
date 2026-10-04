#!/usr/bin/env python3
"""Drop a draft's local prototypes for functions the shared headers already declare.

usage: python3 tools/stripdecls.py IN.c OUT.c

m2c drafts carry their own guessed prototypes (`s32 func_8003F344();`). Once
include/functions.h or include/game.h declares the function, the draft's guess is at best a
duplicate and often a conflicting redeclaration that stops cfe. This keeps every other line.
"""
import os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
known = set()
for h in ("include/functions.h", "include/game.h"):
    for m in re.finditer(r"\b(func_[0-9A-F]{8})\s*\(", open(os.path.join(ROOT, h)).read()):
        known.add(m.group(1))
proto = re.compile(r"^[A-Za-z_][\w\s\*]*?\b(func_[0-9A-F]{8})\s*\([^;{]*\)\s*;\s*(/\*.*\*/\s*)?$")
asdata = re.compile(r"^extern [\w\s\*]*?\b(func_[0-9A-F]{8})\s*;\s*$")   # m2c: address-taken function as data
out = []
for line in open(sys.argv[1]).read().split("\n"):
    m = proto.match(line) or asdata.match(line)
    if m and m.group(1) in known:
        continue
    out.append(line)
open(sys.argv[2], "w").write("\n".join(out))
