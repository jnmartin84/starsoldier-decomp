#!/usr/bin/env python3
"""Count functions and instruction words in C versus assembly.

Every function comes from the linked ELF's symbol table (splat stops writing assembly for a
function once it is defined in C, so asm/ alone undercounts). A function is in assembly when a
src/*.c file still has its `#pragma GLOBAL_ASM`, or when an assembly subsegment (asm/*.s:
libultra and the hand-written code) defines it. Sizes run to the next function's start.
"""
import glob, os, re, subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
TEXT_LO, TEXT_HI, LIB_LO = 0x80000450, 0x8006B700, 0x800577B0

asm_defined = {}
for path in glob.glob("asm/**/*.s", recursive=True):
    if "/data/" in path:
        continue
    for m in re.finditer(r"^glabel (\w+)$", open(path).read(), re.M):
        asm_defined[m.group(1)] = path
nm = subprocess.run(["mips-linux-gnu-nm", "build/starsoldier.us.elf"], capture_output=True, text=True).stdout
starts = {}
for line in nm.splitlines():
    addr, kind, name = line.split()
    va = int(addr, 16)
    if kind not in "Tt" or not (TEXT_LO <= va < TEXT_HI) or re.fullmatch(r"L8[0-9A-F]{7}", name):
        continue
    if re.search(r"_(VRAM|ROM_START|ROM_END|TEXT_START|TEXT_END|DATA_START|DATA_END|RODATA_START|RODATA_END|BSS_START|BSS_END|SIZE)$", name) or name.endswith("_VRAM_END"):
        continue  # linker-script labels
    # an assembly definition wins over any other name at the same address
    if va not in starts or (name in asm_defined and starts[va][1] == ""):
        starts[va] = (name, asm_defined.get(name, ""))
order = sorted(starts) + [TEXT_HI]
size = {a: (b - a) // 4 for a, b in zip(order, order[1:])}

pragmas = set()
for path in glob.glob("src/**/*.c", recursive=True):
    for m in re.finditer(r'GLOBAL_ASM\("([^"]+)"\)', open(path).read()):
        pragmas.add(m.group(1))

stats = {"game": [0, 0, 0, 0], "libultra": [0, 0, 0, 0]}  # c fns, c words, all fns, all words
for va, (name, path) in starts.items():
    region = "libultra" if va >= LIB_LO else "game"
    in_asm = path in pragmas or (path != "" and "/nonmatchings/" not in path)
    s = stats[region]
    s[2] += 1
    s[3] += size[va]
    if not in_asm:
        s[0] += 1
        s[1] += size[va]
for region, (cf, cw, af, aw) in stats.items():
    print(f"{region:9s} {cf:5d} / {af:5d} functions in C   {cw:6d} / {aw:6d} words ({100 * cw / aw:6.2f}%)")
cf = sum(s[0] for s in stats.values()); af = sum(s[2] for s in stats.values())
cw = sum(s[1] for s in stats.values()); aw = sum(s[3] for s in stats.values())
print(f"{'total':9s} {cf:5d} / {af:5d} functions in C   {cw:6d} / {aw:6d} words ({100 * cw / aw:6.2f}%)")
