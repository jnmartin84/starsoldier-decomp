#!/usr/bin/env python3
"""Link one compiled unit at planned section addresses and compare it with the ROM.

usage: tools/unitchk.py OBJ --text ADDR [--rodata ADDR] [--data ADDR] [--bss ADDR]
                        [--text-end ADDR] [--rodata-end ADDR] [--data-end ADDR] [--bss-end ADDR]

Every relocation is resolved: against the object's own sections from the planned bases,
against a symbol the object defines from its section base plus value, against an undefined
symbol by the address its name carries (D_/func_/jtbl_8XXXXXXX), else symbol_addrs.txt, else
the linked ELF build/starsoldier.us.elf. Then .text, .rodata and .data are compared with the ROM
word by word (fully relocated) and .bss is checked for size and for every defined symbol whose
name carries its address. Observation only.
"""
import argparse, os, re, struct, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VBASE, RBASE = 0x80000400, 0x1000


def known_syms():
    out = {}
    for line in open(os.path.join(ROOT, "symbol_addrs.txt")):
        m = re.match(r"\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)", line)
        if m:
            out[m.group(1)] = int(m.group(2), 16)
    elf = os.path.join(ROOT, "build", "starsoldier.us.elf")
    if os.path.exists(elf):
        nm = subprocess.run(["mips-linux-gnu-nm", elf], capture_output=True, text=True).stdout
        for line in nm.splitlines():
            p = line.split()
            if len(p) == 3 and p[2] not in out:
                out[p[2]] = int(p[0], 16)
    return out


def addr_of(name, known):
    m = re.fullmatch(r"(?:D|func|jtbl)_(8[0-9A-Fa-f]{7})", name)
    if m:
        return int(m.group(1), 16)
    return known.get(name)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("obj")
    for s in ("text", "rodata", "data", "bss"):
        ap.add_argument("--" + s, type=lambda x: int(x, 16))
        ap.add_argument("--" + s + "-end", type=lambda x: int(x, 16))
    a = ap.parse_args()
    bases = {".text": a.text, ".rodata": a.rodata, ".data": a.data, ".bss": a.bss}
    ends = {".text": a.text_end, ".rodata": a.rodata_end, ".data": a.data_end, ".bss": a.bss_end}
    e = open(a.obj, "rb").read()
    rom = open(os.path.join(ROOT, "baserom.us.z64"), "rb").read()
    known = known_syms()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]

    def nm(off, tab):
        b = secs[tab][4] + off
        return e[b:e.index(b"\0", b)].decode()
    names = [nm(s[0], shstrndx) for s in secs]
    st = [i for i, s in enumerate(secs) if s[1] == 2][0]
    syms = []
    for k in range(secs[st][5] // 16):
        n, val, size, info, oth, shndx = struct.unpack(">IIIBBH", e[secs[st][4] + k * 16:secs[st][4] + k * 16 + 16])
        syms.append((nm(n, secs[st][6]), val, size, info, shndx))
    data = {}
    for i, s in enumerate(secs):
        if names[i] in bases and s[1] == 1:
            data[names[i]] = bytearray(e[s[4]:s[4] + s[5]])
        elif names[i] in bases and s[1] == 8:
            data[names[i]] = None
    sizes = {names[i]: secs[i][5] for i in range(shnum)}
    # sections the object has that we were not told about
    for i, s in enumerate(secs):
        if s[5] and (s[2] & 2) and names[i] not in bases:
            print(f"WARNING: allocated section {names[i]} size 0x{s[5]:X} not checked")
    for sec, b in bases.items():
        if sizes.get(sec, 0) and b is None:
            print(f"WARNING: object has {sec} (0x{sizes[sec]:X} bytes) but no base was given")

    def sym_value(si):
        name, val, size, info, shndx = syms[si]
        if shndx == 0:
            v = addr_of(name, known)
            if v is None:
                raise SystemExit(f"unknown external symbol {name}")
            return v
        sec = names[shndx]
        if bases.get(sec) is None:
            raise SystemExit(f"relocation against {sec} without a base")
        return bases[sec] + val

    bad = 0
    for i, s in enumerate(secs):
        if s[1] != 9 or not names[i].startswith(".rel"):
            continue
        tgt = names[s[7]]
        buf = data.get(tgt)
        if buf is None or bases.get(tgt) is None:
            continue
        rels = [struct.unpack(">II", e[s[4] + k * 8:s[4] + k * 8 + 8]) for k in range(s[5] // 8)]
        w = lambda off: struct.unpack(">I", buf[off:off + 4])[0]
        put = lambda off, v: buf.__setitem__(slice(off, off + 4), struct.pack(">I", v & 0xFFFFFFFF))
        for k, (off, info) in enumerate(rels):
            si, typ = info >> 8, info & 0xFF
            S = sym_value(si)
            P = bases[tgt] + off
            if typ == 2:
                put(off, w(off) + S)
            elif typ == 4:
                A = (w(off) & 0x3FFFFFF) << 2
                t = S + A
                put(off, (w(off) & 0xFC000000) | ((t >> 2) & 0x3FFFFFF))
            elif typ == 5:
                # find the paired LO16 (next LO16 against the same symbol)
                lo = None
                for off2, info2 in rels[k + 1:]:
                    if info2 >> 8 == si and info2 & 0xFF == 6:
                        lo = off2
                        break
                if lo is None:
                    raise SystemExit(f"HI16 at 0x{off:X} without LO16")
                lv = w(lo) & 0xFFFF
                lv = lv - 0x10000 if lv & 0x8000 else lv
                v = S + ((w(off) & 0xFFFF) << 16) + lv
                hi_fix = ((v + 0x8000) >> 16) & 0xFFFF
                buf_hi_new = (w(off) & 0xFFFF0000) | hi_fix
                # LO16 is fixed when its own record comes
                pend = getattr(main, "pend", {})
                pend[off] = buf_hi_new
                main.pend = pend
            elif typ == 6:
                lv = w(off) & 0xFFFF
                lv = lv - 0x10000 if lv & 0x8000 else lv
                v = S + lv
                # the matching HI16 records contributed their high half; the low half is S + lo
                put(off, (w(off) & 0xFFFF0000) | ((v) & 0xFFFF))
            else:
                raise SystemExit(f"relocation type {typ} not handled")
        for off, v in getattr(main, "pend", {}).items():
            put(off, v)
        main.pend = {}

    for sec in (".text", ".rodata", ".data"):
        if bases.get(sec) is None:
            continue
        buf = data.get(sec) or bytearray()
        b = bases[sec]
        n = len(buf)
        msg = f"{sec}: 0x{b:08X}-0x{b + n:08X} (0x{n:X} bytes)"
        if ends.get(sec) is not None:
            msg += " size OK" if b + n == ends[sec] else f" SIZE DIFFERS: ROM range ends 0x{ends[sec]:08X}"
            if b + n != ends[sec]:
                bad += 1
        ro = b - VBASE + RBASE
        diffs = [off for off in range(0, n, 4) if buf[off:off + 4] != rom[ro + off:ro + off + 4]]
        msg += f", {len(diffs)} words differ"
        print(msg)
        for off in diffs[:20]:
            print(f"   0x{b + off:08X}: ours {buf[off:off + 4].hex()} rom {rom[ro + off:ro + off + 4].hex()}")
        bad += len(diffs)
    if bases.get(".bss") is not None:
        b = bases[".bss"]
        n = sizes.get(".bss", 0)
        msg = f".bss: 0x{b:08X}-0x{b + n:08X} (0x{n:X} bytes)"
        if ends.get(".bss") is not None:
            ok = b + n == ends[".bss"]
            msg += " size OK" if ok else f" SIZE DIFFERS: ROM range ends 0x{ends['.bss']:08X}"
            bad += not ok
        print(msg)
    # defined symbols: name-carried address against section base + value
    for name, val, size, info, shndx in syms:
        if shndx == 0 or shndx >= 0xFF00 or not name or (info & 0xF) == 3:
            continue
        if ":" in name:
            print(f"   {name}: 0x{bases.get(names[shndx]) + val if bases.get(names[shndx]) is not None else 0:08X} ({names[shndx]}+0x{val:X}), function static")
            continue
        sec = names[shndx]
        if bases.get(sec) is None:
            continue
        m = re.fullmatch(r"(?:D|func|jtbl)_(8[0-9A-Fa-f]{7})", name)
        want = int(m.group(1), 16) if m else known.get(name)
        got = bases[sec] + val
        if want is None:
            print(f"   {name}: 0x{got:08X} ({sec}+0x{val:X}), address not known")
        elif want != got:
            print(f"   SYMBOL {name}: ours 0x{got:08X}, expected 0x{want:08X}")
            bad += 1
    print("ALL MATCH" if bad == 0 else f"{bad} problems")


if __name__ == "__main__":
    main()
