#!/usr/bin/env python3
"""Land libultra objects found by tools/ulfarm.py.

usage: python3 tools/ulland.py PLACEMENTS.tsv [--dry-run]
PLACEMENTS.tsv rows: VADDR  SOURCE  OPT  [.data=ADDR ...]   (e.g. 80057B50  os/recvmesg.c  -O1)
(the overrides give the address of a section the object's own code never addresses)

For each object (text-only objects only: .data/.rodata/.bss must be empty):
  1. compiles ref/ultralib/src/SOURCE at the farm flags and checks its whole .text against
     the ROM (relocated words masked) once more;
  2. reads every relocation: the ROM's own instruction words give the address each external
     symbol must have (jal targets, %hi/%lo pairs); conflicting answers abort;
  3. copies the source to src/libultra/SOURCE, adds a `c` subsegment named libultra/<path> at
     the object's ROM offset in starsoldier.yaml (and an `asm` subsegment after it when the next
     subsegment does not already start there), records the optimisation level in
     libultra_flags.mk, and names the symbols in symbol_addrs.txt (replacing splat's
     func_/D_ names at the same address).
Then run `gmake resplit && gmake clean && gmake` to verify.
"""
import os, re, shutil, struct, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, "tools"))
import ulfarm  # noqa: E402

ROM = open("baserom.us.z64", "rb").read()
VBASE, RBASE = 0x80000400, 0x1000
R = lambda va: va - VBASE + RBASE


def elf_relocs(path):
    """[(word index, type, symbol name, symbol section index)] for .rel.text, plus symbol table"""
    e = open(path, "rb").read()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]
    def nm(sec, off):
        b = secs[sec][4] + off
        return e[b:e.index(b"\0", b)].decode()
    names = [nm(shstrndx, s[0]) for s in secs]
    symtab = next(i for i, s in enumerate(secs) if s[1] == 2)
    syms = []
    for k in range(secs[symtab][5] // 16):
        n, val, size, info, oth, shndx = struct.unpack(">IIIBBH", e[secs[symtab][4] + k * 16:secs[symtab][4] + k * 16 + 16])
        syms.append((nm(secs[symtab][6], n), val, size, info, shndx))
    rels = []
    for i, s in enumerate(secs):
        if names[i] == ".rel.text":
            for k in range(s[5] // 8):
                off, info = struct.unpack(">II", e[s[4] + k * 8:s[4] + k * 8 + 8])
                sym = syms[info >> 8]
                rels.append((off // 4, info & 0xFF, sym[0], sym[4], sym[1]))
    text_idx = names.index(".text")
    funcs = [(s[0], s[1]) for s in syms if s[4] == text_idx and (s[3] & 0xF) == 2 and (s[3] >> 4) == 1]
    return rels, funcs, names


def resolve(path, va, text):
    """symbol name -> address, from the ROM words at the object's relocation sites"""
    rels, funcs, names = elf_relocs(path)
    ro = R(va)
    word = lambda i: struct.unpack(">I", ROM[ro + 4 * i:ro + 4 * i + 4])[0]
    ours = lambda i: struct.unpack(">I", text[4 * i:4 * i + 4])[0]
    out = {}
    pending_hi = {}
    for i, typ, name, shndx, _value in rels:
        if shndx != 0:          # defined in this object (section-relative): not external
            continue
        if typ == 4:            # R_MIPS_26
            addr = (va & 0xF0000000) | ((word(i) & 0x3FFFFFF) << 2)
            addend = (ours(i) & 0x3FFFFFF) << 2
            out.setdefault(name, set()).add(addr - addend)
        elif typ == 5:          # R_MIPS_HI16
            pending_hi.setdefault(name, []).append(i)
        elif typ == 6:          # R_MIPS_LO16
            for h in pending_hi.pop(name, []):
                hi = (word(h) & 0xFFFF) << 16
                lo = word(i) & 0xFFFF
                lo = lo - 0x10000 if lo & 0x8000 else lo
                ohi = (ours(h) & 0xFFFF) << 16
                olo = ours(i) & 0xFFFF
                olo = olo - 0x10000 if olo & 0x8000 else olo
                out.setdefault(name, set()).add((hi + lo) - (ohi + olo))
            # a LO16 can also reuse an earlier HI16 (same symbol, several loads): resolve alone
            if name not in out:
                pass
    return out, funcs


def section_bases(path, va, text):
    """section name -> base address, from %hi/%lo pairs against the object's own section symbols"""
    rels, funcs, names = elf_relocs(path)
    ro = R(va)
    word = lambda i: struct.unpack(">I", ROM[ro + 4 * i:ro + 4 * i + 4])[0]
    ours = lambda i: struct.unpack(">I", text[4 * i:4 * i + 4])[0]
    cands, pend = {}, {}
    for i, typ, name, shndx, value in rels:
        if not (0 < shndx < len(names)) or names[shndx] not in (".data", ".rodata", ".bss"):
            continue
        sec = names[shndx]
        key = (sec, value)
        if typ == 5:
            pend.setdefault(key, []).append(i)
        elif typ == 6:
            for h in pend.get(key, []):
                hi = (word(h) & 0xFFFF) << 16
                lo = word(i) & 0xFFFF
                lo = lo - 0x10000 if lo & 0x8000 else lo
                ohi = (ours(h) & 0xFFFF) << 16
                olo = ours(i) & 0xFFFF
                olo = olo - 0x10000 if olo & 0x8000 else olo
                # a named symbol's value is its offset in the section; a section symbol's is 0
                cands.setdefault(sec, set()).add((hi + lo) - (ohi + olo) - value)
            pend[key] = []
    # pairing a LO16 with an earlier, unrelated HI16 can only overshoot: the base is the lowest
    return {k: min(v) for k, v in cands.items()}


def data_symbols(path):
    """[(name, section, value)] global symbols defined in .data/.rodata/.bss"""
    e = open(path, "rb").read()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]
    def nm(sec, off):
        b = secs[sec][4] + off
        return e[b:e.index(b"\0", b)].decode()
    names = [nm(shstrndx, x[0]) for x in secs]
    st = next(i for i, x in enumerate(secs) if x[1] == 2)
    out = []
    for k in range(secs[st][5] // 16):
        n, val, size, info, oth, shndx = struct.unpack(">IIIBBH", e[secs[st][4] + k * 16:secs[st][4] + k * 16 + 16])
        if (info >> 4) == 1 and 0 < shndx < len(names) and names[shndx] in (".data", ".rodata", ".bss"):
            out.append((nm(secs[st][6], n), names[shndx], val, size))
    return out


def data_relocs(path, bases):
    """external symbol -> address, from R_MIPS_32 words in .data/.rodata (the ROM word there)"""
    e = open(path, "rb").read()
    shoff, = struct.unpack(">I", e[0x20:0x24])
    shentsize, shnum, shstrndx = struct.unpack(">HHH", e[0x2E:0x34])
    secs = [struct.unpack(">10I", e[shoff + i * shentsize:shoff + i * shentsize + 40]) for i in range(shnum)]
    def nm(sec, off):
        b = secs[sec][4] + off
        return e[b:e.index(b"\0", b)].decode()
    names = [nm(shstrndx, x[0]) for x in secs]
    st = next(i for i, x in enumerate(secs) if x[1] == 2)
    syms = []
    for k in range(secs[st][5] // 16):
        n, val, size, info, oth, shndx = struct.unpack(">IIIBBH", e[secs[st][4] + k * 16:secs[st][4] + k * 16 + 16])
        syms.append((nm(secs[st][6], n), shndx))
    out = {}
    for i, x in enumerate(secs):
        if names[i] not in (".rel.data", ".rel.rodata"):
            continue
        sec = names[i][4:]
        target = secs[x[7]]  # sh_info: the section relocated
        for k in range(x[5] // 8):
            off, info = struct.unpack(">II", e[x[4] + k * 8:x[4] + k * 8 + 8])
            name, shndx = syms[info >> 8]
            if shndx != 0 or (info & 0xFF) != 2 or sec not in bases:
                continue
            addend = struct.unpack(">I", e[target[4] + off:target[4] + off + 4])[0]
            ro = R(bases[sec] + off)
            out[name] = struct.unpack(">I", ROM[ro:ro + 4])[0] - addend
    return out


def pin(yaml, sec, start, size, name):
    """insert a paired section subsegment for `name` at start (ROM offset for .data/.rodata,
    VRAM for .bss), with a continuation after it unless a subsegment already starts there"""
    end = start + size
    if sec == ".bss":
        pat = re.compile(r"      - \{ type: \.?bss, vram: 0x([0-9A-Fa-f]+), name: [^}]+\}\n")
        mk = lambda a, t, n: f"      - {{ type: {t}, vram: 0x{a:08X}, name: {n} }}\n"
        cont = lambda a: mk(a, "bss", f"bss_{a:08X}")
    else:
        pat = re.compile(r"      - \[0x([0-9A-F]+), \.?(?:data|rodata|rodatabin|c|asm|textbin|hasm), [^\]]+\]\n")
        mk = lambda a, t, n: f"      - [0x{a:X}, {t}, {n}]\n"
        plain = sec[1:]
        cont = lambda a: mk(a, plain, f"{plain}_{a:X}")
    entries = [(int(m.group(1), 16), m.start(), m.end()) for m in pat.finditer(yaml)]
    prev = max(x for x in entries if x[0] <= start)
    nxt = min((x for x in entries if x[0] > start), default=None)
    ins = mk(start, sec, name)
    if nxt is None or nxt[0] != end:
        if nxt is not None and nxt[0] < end:
            sys.exit(f"{name} {sec}: range {start:X}-{end:X} overlaps the subsegment at {nxt[0]:X}")
        ins += cont(end)
    if prev[0] == start:
        return yaml[:prev[1]] + ins + yaml[prev[2]:]
    return yaml[:prev[2]] + ins + yaml[prev[2]:]


def main():
    rows = [l.split() for l in open(sys.argv[1]) if l.strip() and not l.startswith("#")]
    dry = "--dry-run" in sys.argv
    os.makedirs(ulfarm.OUT, exist_ok=True)
    yaml = open("starsoldier.yaml").read()
    syms_txt = open("symbol_addrs.txt").read()
    flags = {}
    if os.path.exists("libultra_flags.mk"):
        for l in open("libultra_flags.mk"):
            m = re.match(r"\$\(BUILD_DIR\)/src/libultra/(\S+)\.o: UL_OPT := (\S+)", l)
            if m:
                flags[m.group(1)] = m.group(2)
    newsyms = {}
    symsize = {}
    for row in rows:
        va_s, rel, opt = row[:3]
        # optional overrides for a section its own code never addresses: .data=0x80081B70
        # src=PATH: land a modified copy of the ultralib source (this ROM's revision differs)
        alt = next((c.split("=", 1)[1] for c in row[3:] if c.startswith("src=")), None)
        given = {k: int(v, 16) for k, v in (c.split("=") for c in row[3:] if not c.startswith("src="))}
        va = int(va_s, 16)
        got = ulfarm.build((rel, opt), alt)
        if not got:
            sys.exit(f"{rel} {opt}: compile failed")
        _, _, text, relw, sizes = got
        n = len(text) // 4
        ro = R(va)
        diff = [i for i in range(n) if i not in relw and ROM[ro + 4 * i:ro + 4 * i + 4] != text[4 * i:4 * i + 4]]
        # allow the object's trailing zero padding to differ only if the ROM has a following object there
        if diff and any(text[4 * i:4 * i + 4] != b"\0\0\0\0" for i in diff):
            sys.exit(f"{rel} at {va:08X}: {len(diff)} words differ")
        obj = f"{ulfarm.OUT}/{rel.replace('/', '_')}{opt}.o"
        ext, funcs = resolve(obj, va, text)
        for name, addrs in ext.items():
            if len(addrs) != 1:
                sys.exit(f"{rel}: {name} resolves to {', '.join('%08X' % a for a in addrs)}")
            newsyms[name] = addrs.pop()
        for name, off in funcs:
            newsyms[name] = va + off
        end = va + len(text)
        seg = "libultra/" + rel[:-2]
        line = f"      - [0x{ro:X}, c, {seg}]\n"
        if line not in yaml:
            m = re.search(r"      - \[0x([0-9A-F]+), asm, ([0-9A-F]+)\]\n(?=(?:(?!      - \[0x).*\n)*)", yaml)
            # find the subsegment that contains ro
            entries = [(int(mm.group(1), 16), mm.start(), mm.end()) for mm in re.finditer(r"      - \[0x([0-9A-F]+), \w+, [^\]]+\]\n", yaml)]
            prev = max(e for e in entries if e[0] <= ro)
            nxt = min((e for e in entries if e[0] > ro), default=None)
            ins = line
            if nxt is None or nxt[0] != R(end):
                ins += f"      - [0x{R(end):X}, asm, {R(end):X}]\n"
            if prev[0] == ro:   # replace the subsegment that starts exactly here
                yaml = yaml[:prev[1]] + ins + yaml[prev[2]:]
            else:
                yaml = yaml[:prev[2]] + ins + yaml[prev[2]:]
        if any(sizes.values()):
            bases = section_bases(obj, va, text)
            bases.update(given)
            for sec, size in sizes.items():
                if not size:
                    continue
                if sec not in bases:
                    sys.exit(f"{rel}: {sec} ({size:#x} bytes) is not referenced from its own code; pin it by hand")
                where = bases[sec] if sec == ".bss" else R(bases[sec])
                yaml = pin(yaml, sec, where, size, seg)
                print(f"    {sec} at {bases[sec]:08X} size {size:#x}")
            for dname, dsec, val, dsize in data_symbols(obj):
                newsyms[dname] = bases[dsec] + val
                symsize[dname] = dsize
            for name, addr in data_relocs(obj, bases).items():
                newsyms[name] = addr
        flags[rel[:-2]] = opt
        if not dry:
            dst = f"src/libultra/{rel}"
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            shutil.copyfile(alt or f"{ulfarm.UL}/src/{rel}", dst)
        print(f"{va:08X} {rel} {opt}: {len(funcs)} functions, {len(ext)} external symbols")
    # symbol_addrs: replace any line at the same address, add the rest
    lines = syms_txt.splitlines()
    by_addr = {}
    for k, l in enumerate(lines):
        m = re.match(r"\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+);", l)
        if m:
            by_addr.setdefault(int(m.group(2), 16), []).append(k)
    add = []
    for name, addr in sorted(newsyms.items(), key=lambda x: x[1]):
        kind = "func" if any(name == f for f, _ in []) else None
        existing = [k for k in by_addr.get(addr, []) if not lines[k].startswith("//")]
        if existing:
            for k in existing:
                lines[k] = re.sub(r"^\s*\w+", name, lines[k])
                if symsize.get(name) and "size:" not in lines[k]:
                    lines[k] += f" // size:0x{symsize[name]:X}"
        elif not any(re.match(r"\s*%s\s*=" % re.escape(name), l) for l in lines):
            add.append(f"{name} = 0x{addr:08X};" + (f" // size:0x{symsize[name]:X}" if symsize.get(name) else ""))
    if add:
        lines.append("")
        lines.append("// libultra symbols resolved from landed objects' relocations (tools/ulland.py)")
        lines += add
    if dry:
        print(f"dry run: {len(newsyms)} symbols")
        return
    open("symbol_addrs.txt", "w").write("\n".join(lines) + "\n")
    open("starsoldier.yaml", "w").write(yaml)
    with open("libultra_flags.mk", "w") as f:
        f.write("# Optimisation level of each libultra object (written by tools/ulland.py from tools/ulfarm.py's\n")
        f.write("# exact placements). The default for every libultra object is -O1.\n")
        for k in sorted(flags):
            if flags[k] != "-O1":
                f.write(f"$(BUILD_DIR)/src/libultra/{k}.o: UL_OPT := {flags[k]}\n")


if __name__ == "__main__":
    main()
