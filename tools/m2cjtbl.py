#!/usr/bin/env python3
"""Draft a function whose switch uses a jump table, which plain m2c refuses.

usage: python3 tools/m2cjtbl.py FILE FUNC

m2c stops at `jr` through a jump table unless the table is in its input. This concatenates
asm/nonmatchings/FILE/FUNC.s with the file's rodata (asm/data/rodata_FILE.rodata.s), runs m2c
with work/ctx.c as context, and writes work/m2c/FUNC.c with `#include "common.h"` on top.

m2c also declares a double constant it cannot initialise as `static f64 D_X;` named after
the half it saw first; when X is not 8-aligned the double really starts 4 bytes lower. Those
become `extern f64 D_<start>;` alias externs with the value from the ROM in a comment, and the
body is renamed to match.
"""
import os, re, struct, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
f, fn = sys.argv[1], sys.argv[2]
rom = open("baserom.us.z64", "rb").read()
asm = open(f"asm/nonmatchings/{f}/{fn}.s").read()
rod = open(f"asm/data/rodata_{f}.rodata.s").read()
both = "\n".join(l for l in (asm + "\n" + rod).split("\n") if not l.startswith(".include"))
os.makedirs("work/m2c", exist_ok=True)
src = f"work/m2c/{fn}.s"
open(src, "w").write(both)
r = subprocess.run([".venv/bin/python", "ref/m2c/m2c.py", "--target", "mips-ido-c",
                    "--context", "work/ctx.c", src], capture_output=True, text=True)
out = r.stdout
for m in re.finditer(r"^static f64 (D_([0-9A-F]{8}));[^\n]*\n", out, re.M):
    addr = int(m.group(2), 16)
    start = addr - 4 if addr % 8 else addr
    off = start - 0x80000450 + 0x1050
    val = struct.unpack(">d", rom[off:off + 8])[0]
    name = "D_%08X" % start
    out = out.replace(m.group(0), "extern f64 %s; /* %r */\n" % (name, val))
    out = re.sub(r"\b%s\b" % m.group(1), name, out)
dst = f"work/m2c/{fn}.c"
open(dst, "w").write('#include "common.h"\n' + out)
print(dst)
