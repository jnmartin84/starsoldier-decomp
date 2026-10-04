#!/usr/bin/env python3
"""First pass over a game file: compile each function's m2c draft as it stands and keep the
exact ones.

usage: python3 tools/autom2c.py FILE [--max-words N] [--only fn,fn,...]

For every function still GLOBAL_ASM in src/FILE.c (up to N instruction words, default 200):
  1. m2c drafts it alone, WITHOUT the file's rodata, so constants and strings stay named
     after their rodata slots (alias externs, which a partial file needs);
  2. the draft is cleaned mechanically: declarations the shared headers already have are
     dropped; an f64 slot named at its low word is renamed to the double's real address;
     `?` types become s32; an untyped stack object only passed by address becomes f32[3]
     (or a char buffer when it is bytes);
  3. it is compiled standalone at the file's flags (tools/trycc.sh; -mips1 for MIPS1_FILES in
     the Makefile) and compared with the ROM (tools/fncmp.py; the full-ROM gate stays the
     judge);
  4. when it does not compile, m2c runs again with a struct of unknown layout for each pointer
     it could not type, so it infers and declares the fields; when it compiles but differs,
     single-assignment temporaries that only hold a plain read are put back inline.
Writes work/auto/FILE.ok.c (exact functions with their declarations) and prints a report.
Adapted from the Quake 64 tool of the same name (its entity-specific retries removed).
This verifies m2c's output; it searches nothing.
"""
import argparse, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
PY = ".venv/bin/python"
MIPS1 = set(re.search(r"^MIPS1_FILES := (.*)$", open("Makefile").read(), re.M).group(1).split())


def m2c(asm, ctx="work/ctx.c"):
    r = subprocess.run([PY, "ref/m2c/m2c.py", "--target", "mips-ido-c", "--context", ctx, asm],
                       capture_output=True, text=True)
    return r.stdout


def trycc(probe, fn, unit):
    env = dict(os.environ)
    if unit in MIPS1:
        env["MIPS"] = "-mips1"
    return subprocess.run(["tools/trycc.sh", probe, "-f", fn], capture_output=True, text=True, env=env)


def infer_retry(fn, asm, out):
    """m2c could not type some pointers (parameters, extern globals). Give each one a struct of
    unknown space (`char unk_0[N]`) in the context: m2c then infers the fields it uses and the
    draft carries their declarations."""
    m = re.search(r"^(\w[\w\s\*]*?)\b%s\(([^)]*)\) \{$" % fn, out, re.M)
    if not m:
        return None
    extra = []
    params = m.group(2)
    used = set(re.findall(r"\b(arg\d|D_[0-9A-F]{8})->", out))
    for p in [x.strip() for x in params.split(",")]:
        pm = re.match(r"(?:void \*|s32 |u32 )(arg\d)$", p)
        if pm and pm.group(1) in used:
            params = params.replace(p, f"struct S_{fn}_{pm.group(1)} *{pm.group(1)}")
            extra.append(f"struct S_{fn}_{pm.group(1)} {{ char unk_0[0x800]; }};")
    for g in sorted(u for u in used if u.startswith("D_")):
        if re.search(r"^extern (?:void \*|s32 |u32 |\? )%s;" % g, out, re.M):
            extra.append(f"struct S_{g} {{ char unk_0[0x800]; }};")
            extra.append(f"extern struct S_{g} *{g};")
    # a global used as a struct (`D_X.unk8`)
    for g in sorted(set(re.findall(r"\b(D_[0-9A-F]{8})\.unk", out))):
        extra.append(f"struct S_{g} {{ char unk_0[0x800]; }};")
        extra.append(f"extern struct S_{g} {g};")
    # a pointer a callee returns (`temp_v0 = func_X(...); temp_v0->unk34C`)
    for t, callee in re.findall(r"^\s*(temp_\w+) = (func_[0-9A-F]{8})\(", out, re.M):
        if re.search(r"\b%s->" % t, out) and callee != fn:
            dm = re.search(r"^(?:\w[\w\s\*]*?)\b%s\(([^)]*)\);" % callee, out, re.M)
            args = dm.group(1) if dm else ""
            extra.append(f"struct S_{callee}_ret {{ char unk_0[0x800]; }};")
            extra.append(f"struct S_{callee}_ret *{callee}({args});")
    if not extra:
        return None
    ctx = f"work/auto/{fn}.infer.c"
    open(ctx, "w").write(open("work/ctx.c").read() + "\n" + "\n".join(extra) +
                         f"\n{m.group(1).strip()} {fn}({params});\n")
    out2 = m2c(asm, ctx)
    # m2c defines the inferred structs in the draft but does not repeat the context's
    # declarations of the globals and callees that use them: carry those over
    carried = [l for l in extra if not l.startswith("struct S_") or l.endswith(");")]
    carried = [l for l in carried if re.search(r"\b%s\b" % decl_name(l), out2)]
    m2 = re.search(r"^[\w\s\*]+\b%s\(.*?\) \{$" % fn, out2, re.M)
    if m2 and carried:
        out2 = out2[:m2.start()] + "\n".join(carried) + "\n\n" + out2[m2.start():]
    return out2


def decl_name(line):
    m = re.search(r"(\w+)\s*(?:\(|;)", line)
    return m.group(1) if m else "\0"


def untyped_locals(code):
    """m2c writes `? spXX;` for a stack object it could not type; one only passed by address
    is an output vector: make it f32 [3]."""
    for name in re.findall(r"^    \? (sp[0-9A-F]+);$", code, re.M):
        code = re.sub(r"^    \? %s;$" % name, f"    f32 {name}[3];", code, flags=re.M)
        code = re.sub(r"\b%s\.unk([0-9A-F]+)\b" % name, lambda m: f"{name}[{int(m.group(1), 16) // 4}]", code)
        code = re.sub(r"&%s\b" % name, name, code)
    return code


def char_buffers(code, frame):
    """a byte local m2c only saw passed by address is a char buffer; when it is the topmost
    local it runs to the top of the frame (Quake 64 law, MEASURED there)"""
    if not frame:
        return code
    for name in re.findall(r"^    (?:s8|u8) (sp([0-9A-F]+));$", code, re.M):
        var, off = name[0], int(name[1], 16)
        rest = re.sub(r"^    (?:s8|u8) %s;$" % var, "", code, flags=re.M)
        if re.search(r"&%s\b" % var, rest) and not re.search(r"(?<![&\w])%s\b" % var, rest):
            code = re.sub(r"^    (?:s8|u8) %s;$" % var, f"    char {var}[{frame - off}];", code, flags=re.M)
            code = re.sub(r"&%s\b" % var, var, code)
    return code


def known_names():
    names = set()
    for h in ("include/functions.h", "include/game.h"):
        names |= set(re.findall(r"\b((?:func|D)_[0-9A-F]{8})\b", open(h).read()))
    return names


KNOWN = known_names()


def drop_known_decls(code):
    """the context already declares these (with their real types); a draft's guess conflicts"""
    out = []
    for line in code.split("\n"):
        m = re.match(r"^(?:extern\s+|static\s+)?[\w\s\*\?\(\)]*?\b((?:func|D)_[0-9A-F]{8})\b[^{]*;\s*(/\*.*\*/)?\s*$", line)
        if m and m.group(1) in KNOWN and not line.startswith(" "):
            continue
        out.append(line)
    return "\n".join(out)


def clean(code, frame=0):
    code = drop_known_decls(code)
    code = untyped_locals(code)
    code = char_buffers(code, frame)
    # declarations m2c could not type
    code = re.sub(r"^extern \? (\w+);", r"extern s32 \1;", code, flags=re.M)
    code = re.sub(r"^\? (\w+)\(", r"s32 \1(", code, flags=re.M)
    code = re.sub(r"\(\?\)", "(s32)", code)
    code = re.sub(r"\? \*", "s32 *", code)
    code = re.sub(r"([(,] *)\?([,)])", r"\1s32\2", code)
    code = re.sub(r"([(,] *)\?([,)])", r"\1s32\2", code)   # overlapping neighbours
    code = re.sub(r"([(,] *)\? (arg\d+)", r"\1s32 \2", code)
    code = re.sub(r"^static \? (\w+)", r"extern s32 \1", code, flags=re.M)
    # f64 rodata slots named at their low word (address 4 mod 8): rename to the double's address
    for s in set(re.findall(r"extern f64 D_(800[0-9A-F]{5});", code)):
        if int(s, 16) % 8 == 4:
            code = re.sub(r"\bD_%s\b" % s, "D_%08X" % (int(s, 16) - 4), code)
    # m2c's own markers
    code = code.replace("/* extern */", "").replace("/* static */", "")
    return code


def inline_temps(body):
    """Put m2c's single-assignment temporaries that only hold a plain read (no call) back into
    their uses: m2c names a value the compiler kept in a register, which the source usually
    wrote as the expression itself."""
    changed = False
    for name in re.findall(r"^    \w[\w\s\*]*?\b((?:temp|var)_\w+);$", body, re.M):
        assigns = re.findall(r"^\s*%s = (.+);$" % name, body, re.M)
        if not assigns or len(set(assigns)) != 1 or len(re.findall(r"\b%s\b" % name, body)) < 3:
            continue
        expr = assigns[0]
        if re.search(r"\w\s*\(", expr.replace("(f32)", "").replace("(s32)", "").replace("(s16)", "")) or "=" in expr:
            continue
        body = re.sub(r"^\s*%s = .+;\n" % name, "", body, flags=re.M)
        body = re.sub(r"^    \w[\w\s\*]*?\b%s;\n" % name, "", body, count=1, flags=re.M)
        body = re.sub(r"\b%s\b" % name, "(" + expr + ")" if " " in expr else expr, body)
        changed = True
    return body if changed else None


def split_decls(code, fname):
    m = re.search(r"^[\w\s\*]+\b%s\(.*?\) \{$" % fname, code, re.M)
    if not m:
        return None, None
    return code[:m.start()], code[m.start():]


def status_of(r):
    res = (r.stdout + r.stderr).strip().splitlines()
    return res[-1] if res else "?"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("file")
    ap.add_argument("--max-words", type=int, default=200)
    ap.add_argument("--only")
    a = ap.parse_args()
    unit = a.file
    src = open(f"src/{unit}.c").read()
    funcs = re.findall(r'#pragma GLOBAL_ASM\("asm/nonmatchings/%s/(\w+)\.s"\)' % re.escape(unit), src)
    if a.only:
        funcs = [f for f in funcs if f in a.only.split(",")]
    os.makedirs("work/auto", exist_ok=True)
    ok, report = [], []
    for fn in funcs:
        asm = f"asm/nonmatchings/{unit}/{fn}.s"
        asmtext = open(asm).read()
        words = len(re.findall(r"^\s*/\* [0-9A-F]+ 8[0-9A-F]{7} [0-9A-F]{8} \*/", asmtext, re.M))
        if words > a.max_words:
            report.append((fn, words, "skipped (size)"))
            continue
        out = m2c(asm)
        if "Decompilation failure" in out or "M2C_ERROR" in out or not out.strip():
            report.append((fn, words, "m2c failed"))
            continue
        fm = re.search(r"addiu\s+\$sp, \$sp, -0x([0-9A-F]+)", asmtext)
        code = clean(out, int(fm.group(1), 16) if fm else 0)
        decls, body = split_decls(code, fn)
        if body is None:
            report.append((fn, words, "no body"))
            continue
        probe = f"work/auto/{fn}.c"
        open(probe, "w").write('#include "common.h"\n' + decls + body)
        r = trycc(probe, fn, unit)
        status = status_of(r)
        if not status.endswith(": OK") and "COMPILE FAILED" not in r.stdout:
            b3 = inline_temps(body)
            if b3:
                open(probe, "w").write('#include "common.h"\n' + decls + b3)
                r3 = trycc(probe, fn, unit)
                if status_of(r3).endswith(": OK"):
                    body, status, r = b3, status_of(r3) + " (temporaries inlined)", r3
                else:
                    open(probe, "w").write('#include "common.h"\n' + decls + body)
        if "COMPILE FAILED" in r.stdout:
            again = infer_retry(fn, asm, out)
            if again and "Decompilation failure" not in again:
                d4, b4 = split_decls(clean(again), fn)
                if b4 is not None:
                    open(probe, "w").write('#include "common.h"\n' + d4 + b4)
                    r4 = trycc(probe, fn, unit)
                    if "COMPILE FAILED" not in r4.stdout:
                        r, decls, body = r4, d4, b4
                        status = status_of(r) + " (inferred structs)"
        if "COMPILE FAILED" in r.stdout:
            err = [l for l in r.stderr.splitlines() if "Error" in l][:1]
            status = "compile failed: " + (err[0].split("Error:")[-1].strip() if err else "")
        report.append((fn, words, status))
        if re.search(r": OK( \(.*\))?$", status):
            ok.append((fn, decls, body))
    with open(f"work/auto/{unit}.ok.c", "w") as f:
        for fn, decls, body in ok:
            f.write(f"/* ==== {fn} */\n{decls}{body}\n")
    for fn, words, status in report:
        print(f"{fn} {words:4d}  {status}")
    print(f"{unit}: {len(ok)} of {len(funcs)} exact as drafted")


if __name__ == "__main__":
    main()
