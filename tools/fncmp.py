#!/usr/bin/env python3
"""Compare the functions of a compiled object against the ROM, word by word.

usage: python3 tools/fncmp.py OBJ [-f NAME ...] [-v] [--unmasked]

Each global function in OBJ's .text is located in the ROM by its name: func_8XXXXXXX names
carry their address, other names are looked up in symbol_addrs.txt.  Words the object's own
relocations touch are masked (their immediate fields depend on the link) unless the symbol's
address is known from its name (D_8XXXXXXX, func_8XXXXXXX, jtbl_8XXXXXXX) or symbol_addrs.txt:
then the relocated field must come out as the ROM's (a %hi/%lo pair or a jal target). Section
symbols (a unit's own statics, rodata) stay masked: the full-ROM gate is the judge, this is a
fast probe.  -v prints a side-by-side listing of the differing region.
Exit status 0 when every compared function is exact.
"""
import argparse, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VBASE, RBASE = 0x80000400, 0x1000
TEXT_HI = 0x8006B700


def symbol_addrs():
    out = {}
    for line in open(os.path.join(ROOT, "symbol_addrs.txt")):
        m = re.match(r"\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)", line)
        if m:
            out[m.group(1)] = int(m.group(2), 16)
    return out


def rom_sizes():
    """function start -> size in words, from every glabel splat wrote (asm/ and nonmatchings)"""
    import glob
    starts = set()
    for f in glob.glob(os.path.join(ROOT, "asm", "**", "*.s"), recursive=True):
        for m in re.finditer(r"^glabel \w+\n\s*/\* [0-9A-F]+ (8[0-9A-F]{7}) ", open(f).read(), re.M):
            starts.add(int(m.group(1), 16))
    starts = sorted(s for s in starts if VBASE <= s < TEXT_HI) + [TEXT_HI]
    return {a: (b - a) // 4 for a, b in zip(starts, starts[1:])}


def read_elf(path):
    e = open(path, "rb").read()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]
    def nm(off, tab):
        b = secs[tab][4] + off
        return e[b:e.index(b"\0", b)].decode()
    names = [nm(s[0], shstrndx) for s in secs]
    ti = names.index(".text")
    text = e[secs[ti][4]:secs[ti][4] + secs[ti][5]]
    funcs, rel, relsym = [], {}, {}
    symnames = []
    for i, s in enumerate(secs):
        if s[1] == 2:
            for k in range(s[5] // 16):
                n, val, size, info, oth, shndx = struct.unpack(">IIIBBH", e[s[4] + k * 16:s[4] + k * 16 + 16])
                symnames.append(nm(n, s[6]))
                if shndx == ti and (info & 0xF) == 2:
                    funcs.append((val, size, nm(n, s[6])))
    for i, s in enumerate(secs):
        if names[i] == ".rel.text":
            symtab = secs[s[6]]
            for k in range(s[5] // 8):
                off, info = struct.unpack(">II", e[s[4] + k * 8:s[4] + k * 8 + 8])
                rel[off // 4] = info & 0xFF
                idx = info >> 8
                relsym[off // 4] = symnames[idx] if idx < len(symnames) else ""
    funcs.sort()
    # sizes: IDO gives every function its size; fall back to the next symbol for asm-processor stubs
    fixed = []
    for i, (val, size, name) in enumerate(funcs):
        if not size:
            size = (funcs[i + 1][0] if i + 1 < len(funcs) else len(text)) - val
        fixed.append((val, size, name))
    return text, fixed, rel, relsym


def dis(word, vram):
    try:
        import rabbitizer
        return rabbitizer.Instruction(word, vram=vram).disassemble()
    except ImportError:
        return f".word 0x{word:08X}"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("obj")
    ap.add_argument("-f", "--func", action="append")
    ap.add_argument("-v", "--verbose", action="store_true")
    ap.add_argument("--context", type=int, default=3)
    a = ap.parse_args()
    rom = open(os.path.join(ROOT, "baserom.us.z64"), "rb").read()
    syms = symbol_addrs()
    text, funcs, rel, relsym = read_elf(a.obj)
    sizes = rom_sizes()
    allok = True
    for val, size, name in funcs:
        if re.fullmatch(r"L8[0-9A-F]{7}", name) or (a.func and name not in a.func):
            continue
        m = re.fullmatch(r"func_(8[0-9A-Fa-f]{7})", name)
        va = int(m.group(1), 16) if m else syms.get(name)
        if va is None or not (VBASE <= va < TEXT_HI):
            print(f"{name}: no ROM address")
            continue
        ro = va - VBASE + RBASE
        n = size // 4
        ours = [struct.unpack(">I", text[val + 4 * i:val + 4 * i + 4])[0] for i in range(n)]
        # the ROM function's length: up to the next glabel in asm/ is unknown here, so compare n words
        theirs = [struct.unpack(">I", rom[ro + 4 * i:ro + 4 * i + 4])[0] for i in range(n)]
        # a relocated word still has to agree outside its relocated field: the opcode and
        # registers of a %hi/%lo instruction (upper 16 bits), the opcode of a jal (upper 6)
        def symaddr(k):
            # the address of a relocation's symbol when its name carries one (D_8XXXXXXX,
            # func_8XXXXXXX, jtbl_8XXXXXXX) or symbol_addrs.txt has it; None for section
            # symbols and unknown names (their link address is not known here)
            s = relsym.get(val // 4 + k, "")
            m2 = re.fullmatch(r"(?:D|func|jtbl|L)_?(8[0-9A-F]{7})", s)
            return int(m2.group(1), 16) if m2 else syms.get(s)

        def sext(x):
            return x - 0x10000 if x & 0x8000 else x

        def same(i):
            t = rel.get(val // 4 + i)
            if t is None:
                return ours[i] == theirs[i]
            mask = 0xFC000000 if t == 4 else 0xFFFF0000 if t in (5, 6) else 0
            if (ours[i] & mask) != (theirs[i] & mask):
                return False
            # where the symbol's address is known, the relocated field must come out as the
            # ROM's: a neighbouring symbol or a wrong addend in the same shape is a difference
            sa = symaddr(i)
            if sa is None:
                return True
            if t == 4:
                return ((sa + ((ours[i] & 0x3FFFFFF) << 2)) >> 2 & 0x3FFFFFF) == (theirs[i] & 0x3FFFFFF)
            if t == 6:
                return ((sa + sext(ours[i] & 0xFFFF)) & 0xFFFF) == (theirs[i] & 0xFFFF)
            if t == 5:
                # the %lo half is the next same-symbol %lo whose base register is this lui's
                reg = (ours[i] >> 16) & 0x1F
                for j in range(i + 1, min(n, i + 64)):
                    if (rel.get(val // 4 + j) == 6 and relsym.get(val // 4 + j) == relsym.get(val // 4 + i)
                            and (ours[j] >> 21) & 0x1F == reg):
                        full = sa + ((ours[i] & 0xFFFF) << 16) + sext(ours[j] & 0xFFFF)
                        return ((full + 0x8000) >> 16 & 0xFFFF) == (theirs[i] & 0xFFFF)
            return True
        diff = [i for i in range(n) if not same(i)]
        real = set(diff)
        # a function that ends early or late shows as a tail mismatch: check the ROM's next word
        rn = sizes.get(va)
        if rn is not None and rn != n:
            # trailing alignment nops after the ROM function are not part of it
            tail = rn
            while tail > n and struct.unpack(">I", rom[ro + 4 * (tail - 1):ro + 4 * tail])[0] == 0:
                tail -= 1
            if tail != n:
                diff = diff or [n - 1]
                print(f"{name}: length differs: ours {n} words, ROM {tail}")
        status = "OK" if not diff else f"{len(diff)}/{n} words differ"
        if diff:
            allok = False
        print(f"{name}: {status}")
        if diff and a.verbose:
            shown = set()
            for i in diff:
                shown.update(range(max(0, i - a.context), min(n, i + a.context + 1)))
            last = -2
            for i in sorted(shown):
                if i != last + 1:
                    print("   ...")
                last = i
                # "~~": flagged only because the ROM function is longer or shorter
                mark = "  " if i not in diff else "!=" if i in real else "~~"
                r = " (reloc)" if (val // 4 + i) in rel else ""
                print(f"   {va + 4 * i:08X} {mark} ours {dis(ours[i], va + 4 * i):34s} rom {dis(theirs[i], va + 4 * i)}{r}")
    sys.exit(0 if allok else 1)


if __name__ == "__main__":
    main()
