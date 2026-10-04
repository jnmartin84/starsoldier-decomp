#!/usr/bin/env python3
"""Merge the placeholder structs m2c inferred for one file's drafts (from the Quake 64 project;
same-named definitions are now merged by field union).

usage: python3 tools/mergestructs.py FILE

tools/autom2c.py's inference retry gives every untyped pointer parameter its own struct
(`struct S_<func>_<arg>`). Functions of one file often take the same object, so this groups
the parameter structs whose inferred fields agree (same type at every shared offset) into one
struct per group, `struct S_<FILE>_<n>`, rewrites work/auto/FILE.ok.c to use them and to carry
one definition per group in the first draft that needs it. Global structs (`struct S_D_xxx`)
are left alone. Codegen depends only on the fields' offsets and types, so the drafts stay
exact; the merged size is the placeholder 0x800 until the real size is known.
"""
import collections, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
f = sys.argv[1]
path = f"work/auto/{f}.ok.c"
txt = open(path).read()
defs = {}
for m in re.finditer(r"struct (S_func_\w+) \{\n(.*?)\n\};[^\n]*\n", txt, re.S):
    fields = {}
    for fm in re.finditer(r"/\* 0x([0-9A-F]+) \*/ (\w[\w\s\*]*?) ?\b(unk[0-9A-F]+)(\[[^\]]*\])?;\s*/\* inferred \*/", m.group(2)):
        fields[int(fm.group(1), 16)] = (fm.group(2).strip(), fm.group(4) or "")
    # the same placeholder (a callee's return struct) can be inferred in several drafts, each
    # with the fields its function uses: take the union
    for o, t in fields.items():
        if defs.setdefault(m.group(1), {}).get(o, t) != t:
            print(f"{m.group(1)}: field 0x{o:X} typed {defs[m.group(1)][o]} and {t}; kept the first")
            continue
        defs[m.group(1)][o] = t
groups = []   # [merged fields, [names]]
for name in sorted(defs):
    for g in groups:
        if all(g[0].get(o, t) == t for o, t in defs[name].items()):
            g[0].update(defs[name])
            g[1].append(name)
            break
    else:
        groups.append([dict(defs[name]), [name]])
size = {"f32": 4, "s32": 4, "u32": 4, "s16": 2, "u16": 2, "s8": 1, "u8": 1}
rename, text_defs = {}, {}
for i, (fields, names) in enumerate(groups):
    gname = f"S_{f}_{i}"
    lines, pos = [], 0
    for off in sorted(fields):
        t, arr = fields[off]
        if off > pos:
            lines.append(f"    /* 0x{pos:03X} */ char pad{pos:X}[0x{off - pos:X}];")
        lines.append(f"    /* 0x{off:03X} */ {t} unk{off:X}{arr};")
        n = size.get(t, 4)
        if arr:
            n *= int(arr.strip("[]"), 0)
        pos = off + n
    lines.append(f"    /* 0x{pos:03X} */ char pad{pos:X}[0x{0x800 - pos:X}];")
    text_defs[gname] = f"struct {gname} {{\n" + "\n".join(lines) + "\n};\n"
    for n in names:
        rename[n] = gname
# drop the per-function definitions, rename uses, put each group definition before first use
txt = re.sub(r"struct S_func_\w+ \{\n.*?\n\};[^\n]*\n", "", txt, flags=re.S)
for old, new in rename.items():
    txt = re.sub(r"\b%s\b" % old, new, txt)
chunks = txt.split("/* ==== ")
out, emitted = [chunks[0]], set()
for c in chunks[1:]:
    head, body = c.split(" */\n", 1)
    need = [g for g in text_defs if re.search(r"\b%s\b" % g, body) and g not in emitted]
    out.append(f"{head} */\n" + "".join(text_defs[g] for g in need) + body)
    emitted.update(need)
open(path, "w").write("/* ==== ".join(out))
print(f"{len(defs)} parameter structs -> {len(groups)} merged: " +
      ", ".join(f"S_{f}_{i} ({len(g[1])})" for i, g in enumerate(groups)))
