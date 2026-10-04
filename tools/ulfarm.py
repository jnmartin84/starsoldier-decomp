#!/usr/bin/env python3
"""Find whole libultra objects in the ROM.

Compiles every ultralib source (ref/ultralib) at VERSION_I with -O1, -O2 and -O3 (plus the
per-object options in EXTRA), and looks for the object's ENTIRE .text, relocated words
masked, at every function start in the library region. Prints one row per exact placement:
address, words, source, optimisation, and the sizes of the object's .data, .rodata and .bss
(objects with none are the easy ones to land).  Observation only: writes work/ulfarm.tsv.

usage: python3 tools/ulfarm.py [--near N]   (--near also lists objects within N differing words)
"""
import argparse, glob, os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
UL = "ref/ultralib"
ROM = open("baserom.us.z64", "rb").read()
VBASE, RBASE = 0x80000400, 0x1000
LIB_LO, LIB_HI = 0x800577B0, 0x8006B700
OUT = "work/ulfarm"
CC = subprocess.run([sys.executable, "tools/setup_ido.py", "--cc-path"], capture_output=True, text=True).stdout.strip()
COMMON = ("-c -Wab,-r4300_mul -non_shared -G 0 -Xcpluscomm -fullwarn -nostdinc -g0 "
          "-woff 516,649,838,712 -D_MIPS_SZLONG=32 -D_FINALROM -DNDEBUG "
          "-DBUILD_VERSION=VERSION_I -DBUILD_VERSION_STRING=\"2.0I\" "
          f"-I {UL}/include -I {UL}/include/compiler/ido -I {UL}/include/PR -o32").split()
EXTRA = {"io/sptask.c": ["-DF3DEX_GBI"]}
MIPS = {"libc/ll.c": "-mips3", "libc/llcvt.c": "-mips3"}
OPTS = ["-O1", "-O2", "-O3"]


def sections(path):
    e = open(path, "rb").read()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]
    def nm(off):
        b = secs[shstrndx][4] + off
        return e[b:e.index(b"\0", b)].decode()
    out, rel = {}, set()
    for s in secs:
        n = nm(s[0])
        out[n] = (e[s[4]:s[4] + s[5]] if s[1] != 8 else b"", s[5])
        if n == ".rel.text":
            for k in range(s[5] // 8):
                off, _ = struct.unpack(">II", e[s[4] + k * 8:s[4] + k * 8 + 8])
                rel.add(off // 4)
    return out, rel


def build(job, src=None):
    """compile one ultralib source (or SRC, a modified copy of it standing in for REL)"""
    rel, opt = job
    src = src or f"{UL}/src/{rel}"
    o = f"{OUT}/{rel.replace('/', '_')}{opt}.o"
    args = [CC] + COMMON + [MIPS.get(rel, "-mips2")] + EXTRA.get(rel, []) + ["-I", os.path.dirname(src), "-I", os.path.dirname(f"{UL}/src/{rel}"), opt, "-o", o, src]
    if subprocess.run(args, capture_output=True).returncode or not os.path.exists(o):
        return None
    secs, relw = sections(o)
    text = secs.get(".text", (b"", 0))[0]
    if len(text) < 8:
        return None
    sizes = {k: secs.get(k, (b"", 0))[1] for k in (".data", ".rodata", ".bss")}
    return rel, opt, text, relw, sizes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--near", type=int, default=0)
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)
    starts = []
    for f in sorted(glob.glob("asm/*.s")):
        for m in re.finditer(r"^glabel \w+\n\s*/\* [0-9A-F]+ (8[0-9A-F]{7}) ", open(f).read(), re.M):
            va = int(m.group(1), 16)
            if LIB_LO <= va < LIB_HI:
                starts.append(va)
    starts.sort()
    srcs = sorted(os.path.relpath(p, f"{UL}/src") for p in glob.glob(f"{UL}/src/**/*.c", recursive=True))
    with ThreadPoolExecutor(os.cpu_count()) as ex:
        objs = [r for r in ex.map(build, [(s, o) for s in srcs for o in OPTS]) if r]
    rows = []
    for rel, opt, text, relw, sizes in objs:
        n = len(text) // 4
        # IDO pads .text to 16 bytes with zero words; trailing pad may be absent at the ROM site
        while n > 1 and text[4 * n - 4:4 * n] == b"\0\0\0\0":
            n -= 1
        for va in starts:
            ro = va - VBASE + RBASE
            d = 0
            for i in range(n):
                if i not in relw and ROM[ro + 4 * i:ro + 4 * i + 4] != text[4 * i:4 * i + 4]:
                    d += 1
                    if d > a.near:
                        break
            if d <= a.near:
                rows.append((va, n, rel, opt, d, sizes))
    rows.sort()
    with open("work/ulfarm.tsv", "w") as f:
        f.write("vaddr\twords\tsource\topt\tdiff\tdata\trodata\tbss\n")
        for va, n, rel, opt, d, s in rows:
            f.write(f"{va:08X}\t{n}\t{rel}\t{opt}\t{d}\t{s['.data']}\t{s['.rodata']}\t{s['.bss']}\n")
            print(f"{va:08X} {n:4d} {rel:28s} {opt} diff={d} data={s['.data']:#x} rodata={s['.rodata']:#x} bss={s['.bss']:#x}")


if __name__ == "__main__":
    main()
