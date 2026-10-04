#!/usr/bin/env python3
"""Try a candidate function inside its file's context, and land it there when it matches.

usage: tools/landctx.py FILE CAND.c [--land]

Some functions only match in their file: IDO skips writing promoted statics back around a
call to a function it has already compiled in the same file (pending/global-promotion-pattern.md),
so a standalone compile with a prototype differs. This builds work/probe/ctx_FILE.c from
src/FILE.c with the function's GLOBAL_ASM pragma replaced by the candidate's definition (and the
file-scope stand-ins for its statics removed), scores it with tools/realdiff.sh, and with --land
copies it over src/FILE.c when it is EXACT. Declarations the candidate needs must already be in
the file. Run the clean gate afterwards.
"""
import re
import subprocess
import sys


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    unit, cand = sys.argv[1], sys.argv[2]
    land = "--land" in sys.argv[3:]
    src = open(f"src/{unit}.c").read()
    text = open(cand).read()
    # a prototyped definition `T f(...) {`, or an old-style one `T f(a, b) T a; T b; {`
    m = re.search(r"^[\w][\w\s\*]*\b(func_[0-9A-F]{8})\([^;{)]*\)\s*(?:[^{};()]+;\s*)*\{\n", text, re.M)
    if not m:
        sys.exit(f"{cand}: no function definition found")
    fn = m.group(1)
    end = text.index("\n}\n", m.start()) + 3
    body = text[m.start():end]
    pragma = f'#pragma GLOBAL_ASM("asm/nonmatchings/{unit}/{fn}.s")\n'
    if pragma not in src:
        sys.exit(f"{fn}: pragma not found in src/{unit}.c")
    src = re.sub(r"/\* %s's statics \(the function is still assembly\).*?\*/\n(?:\w+ D_\w+;\n)+" % fn,
                 "", src, flags=re.S)
    src = src.replace(pragma, body)
    probe = f"work/probe/ctx_{unit}.c"
    open(probe, "w").write(src)
    out = subprocess.run(["tools/realdiff.sh", probe, fn], capture_output=True, text=True).stdout
    first = out.splitlines()[0] if out else f"{fn}: no output"
    print(first)
    if land and first.endswith("EXACT"):
        open(f"src/{unit}.c", "w").write(src)
        print(f"{unit}: landed {fn} (run the clean gate)")


if __name__ == "__main__":
    main()
