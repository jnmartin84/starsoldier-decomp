#!/usr/bin/env python3
"""Run after `splat split`: make jump-table target labels linkable across objects.

Rodata stays in plain assembly files (one per translation unit) while a file's functions are
GLOBAL_ASM, so a jump table in asm/data/rodata_X.rodata.s must reach labels inside the
function bodies that asm-processor compiles into src/X.o.  splat writes those labels as
`jlabel .L8XXXXXXX`, and GNU as never exports a `.L` name, so the link fails.  This renames
every jump-table target `.L8XXXXXXX` to `L8XXXXXXX` (no dot) in every assembly file; the
jlabel macro then makes it global.  Branches inside a function keep their `.L` labels.
"""
import glob, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

targets = set()
for path in glob.glob("asm/**/*.s", recursive=True):
    for m in re.finditer(r"^\s*jlabel \.L(8[0-9A-F]{7})\b", open(path).read(), re.M):
        targets.add(m.group(1))

pattern = re.compile(r"\.L(8[0-9A-F]{7})\b")
changed = 0
for path in glob.glob("asm/**/*.s", recursive=True):
    text = open(path).read()
    new = pattern.sub(lambda m: "L" + m.group(1) if m.group(1) in targets else m.group(0), text)
    if new != text:
        open(path, "w").write(new)
        changed += 1
print(f"postsplit: {len(targets)} jump-table labels made global in {changed} files")
