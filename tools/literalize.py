#!/usr/bin/env python3
"""Turn a completed file's rodata alias externs back into the literals they stand for.

usage: python3 tools/literalize.py FILE

While a file still has asm functions its .rodata stays in asm and the C reaches constants
through alias externs (`extern f64 D_80082710; /* ... */`). Once every function is in C the
file's .rodata is paired with the C (yaml `[addr, .rodata, FILE]`) and the compiler must emit
the constants itself, in its own order (all strings first, then each function's constants
and jump tables in function order). This rewrites src/FILE.c:

- `extern f64 D_X;` uses become the shortest decimal that rounds to the same double;
- `extern f32 D_X;` uses become the shortest `...f` that rounds to the same single;
- `extern char/s8/u8 D_X[]` or scalar strings used as `&D_X` / `D_X` become string literals;
- m2c's `(f32) ((f64) A + lit)` casts collapse to `A + lit` (same conversions in C);
- the extern lines go.

Values are read from the ROM at each symbol's address. The full-ROM gate is the judge.
"""
import os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
f = sys.argv[1]
rom = open("baserom.us.z64", "rb").read()
path = f"src/{f}.c"
s = open(path).read()


def off(addr):
    return addr - 0x80000450 + 0x1050


def dlit(addr):
    v = struct.unpack(">d", rom[off(addr):off(addr) + 8])[0]
    r = repr(v)
    return r if ("." in r or "e" in r or "inf" in r) else r + ".0"


def flit(addr):
    raw = rom[off(addr):off(addr) + 4]
    v = struct.unpack(">f", raw)[0]
    for n in range(1, 10):
        t = "%.*g" % (n, v)
        if struct.pack(">f", float(t)) == raw:
            break
    if "." not in t and "e" not in t:
        t += ".0"
    return t + "f"


def slit(addr):
    o = off(addr)
    e = rom.index(b"\0", o)
    b = rom[o:e]
    out = ""
    for c in b:
        ch = chr(c)
        if ch == "\\":
            out += "\\\\"
        elif ch == '"':
            out += '\\"'
        elif ch == "\n":
            out += "\\n"
        elif 32 <= c < 127:
            out += ch
        else:
            out += "\\%03o" % c
    return '"%s"' % out


def is_string(addr):
    o = off(addr)
    e = rom.find(b"\0", o, o + 256)
    return e > o and all(32 <= c < 127 or c in (9, 10) for c in rom[o:e])


done = []
for m in re.finditer(r"^extern (f64|f32|char|s8|u8|s32|u32) (D_([0-9A-F]{8}))(\[\])?;[^\n]*\n", s, re.M):
    typ, name, addr = m.group(1), m.group(2), int(m.group(3), 16)
    if not (0x800820B0 <= addr < 0x80086850):
        continue  # only .rodata
    if typ in ("s32", "u32"):
        # m2c types a string it only saw by address as a word: accept it when every use takes
        # the address and the ROM holds printable text there
        uses = re.findall(r"(&?)\b%s\b" % name, s[m.end():])
        if not uses or any(u != "&" for u in uses) or not is_string(addr):
            continue
        typ = "char"
    if typ == "f64":
        lit = dlit(addr)
    elif typ == "f32":
        lit = flit(addr)
    else:
        lit = slit(addr)
    done.append((m.group(0), name, lit, typ))
for decl, name, lit, typ in done:
    s = s.replace(decl, "", 1)
    if typ in ("char", "s8", "u8"):
        s = re.sub(r"&%s\b" % name, lambda _m: lit, s)
    # a lambda: re.sub would turn the literal's own backslash escapes into characters
    s = re.sub(r"\b%s\b" % name, lambda _m: lit, s)
s = re.sub(r"\(f32\) \(\(f64\) ([\w.\->\[\]]+) \+ (\d[\d.e+-]*)\)", r"\1 + \2", s)
s = re.sub(r"\(f64\) (func_[0-9A-F]{8}\(\)) < (\d[\d.e+-]*)", r"\1 < \2", s)
open(path, "w").write(s)
for decl, name, lit, typ in done:
    print(name, typ, lit)
