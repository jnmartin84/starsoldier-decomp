#!/usr/bin/env python3
"""Which functions (or data symbols) differ between the built ROM and the original?

usage: python3 tools/romdiff.py [--limit N]

Compares build/starsoldier.us.z64 with baserom.us.z64 word by word and names the symbol each
differing word falls in, from the linked ELF (mips-linux-gnu-nm). Prints one line per symbol
with its number of differing words; the first differing word is what moved first.
"""
import argparse, bisect, os, re, subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
VBASE, RBASE, MAIN_END = 0x80000400, 0x1000, 0x88BD0

ap = argparse.ArgumentParser()
ap.add_argument("--limit", type=int, default=40)
a = ap.parse_args()
base = open("baserom.us.z64", "rb").read()
built = open("build/starsoldier.us.z64", "rb").read()
nm = subprocess.run(["mips-linux-gnu-nm", "-n", "build/starsoldier.us.elf"], capture_output=True, text=True).stdout
syms = []
for line in nm.splitlines():
    p = line.split()
    if len(p) == 3 and p[1] in "TtDdRrBb" and not re.fullmatch(r"L8[0-9A-F]{7}", p[2]) \
            and not re.search(r"_(VRAM|ROM_START|ROM_END|SIZE|START|END)$", p[2]):
        syms.append((int(p[0], 16), p[2]))
syms.sort()
addrs = [s[0] for s in syms]
if len(built) != len(base):
    print(f"length differs: built {len(built):#x}, original {len(base):#x}")
counts, order = {}, []
for off in range(0, min(len(base), len(built)), 4):
    if base[off:off + 4] == built[off:off + 4]:
        continue
    if RBASE <= off < MAIN_END:
        va = off - RBASE + VBASE
        i = bisect.bisect_right(addrs, va) - 1
        name = f"{syms[i][1]}+{va - syms[i][0]:#x}" if i >= 0 else f"{va:08X}"
        key = syms[i][1] if i >= 0 else "?"
    else:
        key = f"ROM {off:#x}"
        name = key
    if key not in counts:
        order.append((key, name, off))
        counts[key] = 0
    counts[key] += 1
for key, name, off in order[:a.limit]:
    print(f"{key:28s} {counts[key]:5d} words  first at ROM {off:#x} ({name})")
print(f"{len(order)} symbols differ")
