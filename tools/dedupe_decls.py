#!/usr/bin/env python3
"""Remove local declarations of functions that include/functions.h already declares.

Each game file carries the declarations its m2c drafts guessed. Once a function is defined
in C its real prototype is in include/functions.h (tools/genproto.py), and a differing local
guess is a compile error. Run after tools/genproto.py.
"""
import glob, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
protos = set(re.findall(r"^[A-Za-z_][\w\s\*]*?\b([A-Za-z_]\w*)\s*\(", open("include/functions.h").read(), re.M))
for path in sorted(p for p in glob.glob("src/**/*.c", recursive=True) if "/libultra/" not in p):
    text = open(path).read()
    sigs = {m.group(2): m.group(1) for m in re.finditer(
        r"^([A-Za-z_][\w\s\*]*\b([A-Za-z_]\w*)\s*\([^;{]*\))\s*\{", text, re.M)}
    defined = set(sigs)
    out, removed = [], 0
    for line in text.split("\n"):
        m = re.match(r"^(?:extern\s+)?[A-Za-z_][\w\s\*]*\b([A-Za-z_]\w*)\s*\([^;{]*\);\s*$", line)
        if m and m.group(1) in protos and m.group(1) not in defined:
            removed += 1
            continue
        # m2c declares a function used only by address as data (`extern s32 func_X;`); once
        # the function is in C that clashes with its prototype
        d = re.match(r"^extern\s+[A-Za-z_][\w\s]*?\s([A-Za-z_]\w*);\s*$", line)
        if d and (d.group(1) in protos or d.group(1) in defined):
            removed += 1
            continue
        if m and m.group(1) in defined and line != sigs[m.group(1)] + ";":
            line = sigs[m.group(1)] + ";"   # a forward declaration follows its definition
            removed += 1
        out.append(line)
    if removed:
        open(path, "w").write("\n".join(out))
        print(f"{path}: {removed} removed")
