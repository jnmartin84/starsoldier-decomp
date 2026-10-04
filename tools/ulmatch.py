#!/usr/bin/env python3
"""Identify libultra functions in the ROM by code shape, not by name.

Compiles every ultralib source (ref/ultralib, the decompals checkout) at VERSION_I once per
optimisation level, takes each global function out of the object by its symbol, masks the
words its own relocations touch, and compares it against every function start splat found
in the library region of the ROM.  Observation only: writes work/ulmatch.tsv.

usage: python3 tools/ulmatch.py [--lo 0x80050000] [--hi 0x80067C40] [--max-ratio 0.25]
"""
import argparse, glob, os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
UL = "ref/ultralib"
ROM = open("baserom.us.z64", "rb").read()
VBASE, RBASE = 0x80000400, 0x1000
OUT = "work/ulmatch"
CC = subprocess.run([sys.executable, "tools/setup_ido.py", "--cc-path"],
                    capture_output=True, text=True).stdout.strip()
COMMON = ("-c -Wab,-r4300_mul -non_shared -G 0 -Xcpluscomm -fullwarn -nostdinc -g0 "
          "-woff 516,649,838,712 -D_MIPS_SZLONG=32 -D_FINALROM -DNDEBUG "
          "-DBUILD_VERSION=VERSION_I -DBUILD_VERSION_STRING=\"2.0I\" "
          f"-I {UL}/include -I {UL}/include/compiler/ido -I {UL}/include/PR -mips2 -o32").split()
EXTRA = {"io/sptask.c": ["-DF3DEX_GBI"]}
OPTS = ["-O1", "-O2", "-O3"]


def elf(path):
    """(text bytes, {func: (offset, size)}, set of relocated word indices)"""
    e = open(path, "rb").read()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]
    def nm(off, tab):
        b = secs[tab][4] + off
        return e[b:e.index(b"\0", b)].decode()
    names = [nm(s[0], shstrndx) for s in secs]
    if ".text" not in names:
        return None
    ti = names.index(".text")
    text = e[secs[ti][4]:secs[ti][4] + secs[ti][5]]
    funcs, rel = {}, set()
    for i, s in enumerate(secs):
        if s[1] == 2:  # SHT_SYMTAB
            for k in range(s[5] // 16):
                n, val, size, info, oth, shndx = struct.unpack(">IIIBBH", e[s[4] + k * 16:s[4] + k * 16 + 16])
                if shndx == ti and (info & 0xF) == 2 and size:
                    funcs[nm(n, s[6])] = (val, size)
        if names[i] == ".rel.text":
            for k in range(s[5] // 8):
                off, _ = struct.unpack(">II", e[s[4] + k * 8:s[4] + k * 8 + 8])
                rel.add(off // 4)
    return text, funcs, rel


def build(job):
    rel, opt = job
    src = f"{UL}/src/{rel}"
    o = f"{OUT}/{rel.replace('/', '_')}{opt}.o"
    r = subprocess.run([CC] + COMMON + EXTRA.get(rel, []) + ["-I", os.path.dirname(src), opt, "-o", o, src],
                       capture_output=True, text=True)
    if r.returncode or not os.path.exists(o):
        return None
    got = elf(o)
    return (rel, opt, got) if got else None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--lo", type=lambda x: int(x, 16), default=0x80050000)
    ap.add_argument("--hi", type=lambda x: int(x, 16), default=0x8006B700)
    ap.add_argument("--max-ratio", type=float, default=0.25)
    ap.add_argument("--min-words", type=int, default=6)
    a = ap.parse_args()
    os.makedirs(OUT, exist_ok=True)

    starts = []
    for f in sorted(glob.glob("asm/*.s")):
        for m in re.finditer(r"^glabel (\w+)\n\s*/\* [0-9A-F]+ (8[0-9A-F]{7}) ", open(f).read(), re.M):
            va = int(m.group(2), 16)
            if a.lo <= va < a.hi:
                starts.append((va, m.group(1), os.path.basename(f)))
    starts.sort()

    srcs = sorted(os.path.relpath(p, f"{UL}/src") for p in glob.glob(f"{UL}/src/**/*.c", recursive=True))
    jobs = [(s, o) for s in srcs for o in OPTS]
    with ThreadPoolExecutor(os.cpu_count()) as ex:
        objs = [r for r in ex.map(build, jobs) if r]
    print(f"{len(starts)} function starts; {len(objs)} objects from {len(srcs)} sources", file=sys.stderr)

    fns = []
    for rel, opt, (text, funcs, relw) in objs:
        for name, (off, size) in funcs.items():
            n = size // 4
            if n < a.min_words:
                continue
            words = [text[off + 4 * i:off + 4 * i + 4] for i in range(n)]
            mask = {i - off // 4 for i in relw if off // 4 <= i < off // 4 + n}
            fns.append((name, rel, opt, words, mask))

    rows = []
    for va, sname, seg in starts:
        ro = va - VBASE + RBASE
        best = []
        for name, rel, opt, words, mask in fns:
            n = len(words)
            lim = int(n * a.max_ratio)
            d = 0
            for i in range(n):
                if i not in mask and ROM[ro + 4 * i:ro + 4 * i + 4] != words[i]:
                    d += 1
                    if d > lim:
                        break
            if d <= lim:
                best.append((d / n, d, n, name, rel, opt))
        best.sort()
        for ratio, d, n, name, rel, opt in best[:3]:
            rows.append((va, sname, seg, name, rel, opt, d, n))
    with open("work/ulmatch.tsv", "w") as f:
        f.write("vaddr\tsplat_name\tsegment\tfunction\tsource\topt\tdiffwords\twords\n")
        for r in rows:
            f.write("%08X\t%s\t%s\t%s\t%s\t%s\t%d\t%d\n" % r)
    for r in rows:
        print("%08X %-14s %-10s %-26s %-26s %-4s diff=%-3d words=%d" % r)


if __name__ == "__main__":
    main()
