#!/usr/bin/env python3
"""Which argument registers does a function read before writing them?

usage: python3 tools/arity.py FUNC [FUNC ...]     (names or 8-digit addresses)

Scans the function's assembly in program order (ignoring control flow) and reports the
argument registers ($a0-$a3, $f12, $f14) read before any write. A register read only after a
call is not an argument. This is a heuristic: a read on one path and a write on another can
mislead it, so confirm with the listing when it matters. Works on functions still in
assembly (asm/ and asm/nonmatchings/).
"""
import glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ARGS = ["a0", "a1", "a2", "a3", "f12", "f14"]
# spimdisasm's named float registers -> numbers (rabbitizer prints numbers)
NORM = {"fa0": "f12", "fa0f": "f13", "fa1": "f14", "fa1f": "f15", "fv0": "f0", "fv0f": "f1", "fv1": "f2", "fv1f": "f3"}
SHOW = {"a0": "$a0", "a1": "$a1", "a2": "$a2", "a3": "$a3", "fa0": "$f12", "f12": "$f12", "f14": "$f14", "fa0f": "$f13",
        "fa1": "$f14", "fa1f": "$f15"}
STORE = re.compile(r"^(sb|sh|sw|swc1|sdc1|swl|swr)$")


_ELF = None


def from_rom(name):
    """disassemble a function straight from the ROM, bounded by the linked ELF's symbols"""
    global _ELF
    import subprocess, struct
    if _ELF is None:
        elf = os.path.join(ROOT, "build/starsoldier.us.elf")
        out = subprocess.run(["mips-linux-gnu-nm", "-n", elf], capture_output=True, text=True).stdout if os.path.exists(elf) else ""
        _ELF = [(int(a, 16), n) for a, k, n in (l.split() for l in out.splitlines() if len(l.split()) == 3)
                if k in "Tt" and not re.fullmatch(r"L8[0-9A-F]{7}", n) and not n.endswith(("_START", "_END", "_VRAM"))]
    addrs = [a for a, n in _ELF if n == name]
    m = re.fullmatch(r"func_(8[0-9A-F]{7})", name)
    if not addrs and m:
        addrs = [int(m.group(1), 16)]
    if not addrs:
        return None
    start = addrs[0]
    # function starts: the linked ELF when there is one, else every func_ name in the census
    starts = [a for a, n in _ELF] or []
    census = os.path.join(ROOT, "work", "census.tsv")
    if os.path.exists(census):
        starts += [int(l.split()[0], 16) for l in open(census) if l.strip()]
    end = min((a for a in starts if a > start), default=start + 0x400)
    rom = open(os.path.join(ROOT, "baserom.us.z64"), "rb").read()
    import rabbitizer
    lines = []
    for va in range(start, end, 4):
        off = va - 0x80000400 + 0x1000
        w = struct.unpack(">I", rom[off:off + 4])[0]
        ins = rabbitizer.Instruction(w, vram=va)
        d = ins.disassemble()
        parts = d.split(None, 1)
        lines.append(f"/* {off:X} {va:08X} {w:08X} */  {parts[0]} {parts[1] if len(parts) > 1 else ''}")
    return "\n".join(lines)


def find(name):
    for path in glob.glob(os.path.join(ROOT, "asm", "**", "*.s"), recursive=True):
        text = open(path).read()
        m = re.search(r"^glabel %s\n(.*?)(?=^glabel |\Z)" % re.escape(name), text, re.M | re.S)
        if m:
            return m.group(1)
    return from_rom(name)


MEMO = {}


def arity_of(name, depth=0):
    """argument registers (internal names) a function reads, following pass-through calls"""
    if name in MEMO:
        return MEMO[name]
    MEMO[name] = []  # recursion guard
    body = find(name)
    MEMO[name] = [] if body is None else arity(body, depth)
    return MEMO[name]


def arity(body, depth=0):
    written, read = set(), []
    lines = body.splitlines()
    for k, line in enumerate(lines):
        m = re.search(r"\*/\s+(\S+)\s*(.*)$", line)
        if not m:
            continue
        op, args = m.group(1), [a.strip() for a in m.group(2).split(",")] if m.group(2) else []
        regs = [[NORM.get(r, r) for r in re.findall(r"\$(\w+)", a)] for a in args]
        if op in ("jal", "jalr"):
            # the delay slot executes before the call: its reads count (an argument homed with
            # `sw $a0, home($sp)` in the delay slot, func_8001080C), then its writes
            for line2 in lines[k + 1:k + 2]:
                m2 = re.search(r"\*/\s+(\S+)\s*(.*)$", line2)
                if m2 and m2.group(2):
                    a2 = [a.strip() for a in m2.group(2).split(",")]
                    g2 = [[NORM.get(r, r) for r in re.findall(r"\$(\w+)", a)] for a in a2]
                    if STORE.match(m2.group(1)):
                        srcs2 = [r for rs in g2 for r in rs]
                    else:
                        srcs2 = [r for rs in g2[1:] for r in rs]
                    for r in srcs2:
                        if r in ARGS and r not in written and r not in read:
                            read.append(r)
                    r2 = g2[0] if g2 else []
                    if not STORE.match(m2.group(1)):
                        written.update(r2)
            # registers not yet written travel into the callee: they are arguments here if the
            # callee reads them
            if op == "jal" and depth < 6:
                for r in arity_of(args[0], depth + 1):
                    if r not in written and r not in read:
                        read.append(r)
            break
        if STORE.match(op) or op.startswith("b") or op in ("jr", "mtc1", "ctc1") or op.startswith("c."):
            srcs = [r for rs in regs for r in rs]
            dsts = []
            if op == "mtc1":
                srcs, dsts = regs[0], regs[1]
        else:
            dsts = regs[0] if regs else []
            srcs = [r for rs in regs[1:] for r in rs]
        for r in srcs:
            if r in ARGS and r not in written and r not in read:
                read.append(r)
        written.update(dsts)
    return [r for r in ARGS if r in read]


for name in sys.argv[1:]:
    if re.fullmatch(r"[0-9A-Fa-f]{8}", name):
        name = "func_" + name.upper()
    if find(name) is None:
        print(f"{name}: unknown function")
        continue
    print(f"{name}: " + (" ".join(SHOW[r] for r in arity_of(name)) or "no argument registers"))
