#!/bin/sh
# Regenerate the m2c context (IDO -E of include/common.h) and an m2c draft of every game file.
# usage: tools/m2c_batch.sh [FILE ...]   (default: every directory in asm/nonmatchings)
# Output: work/ctx.c and work/m2c/<file>.c. Each file's rodata is passed along so
# jump tables decompile.
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT" || exit 1
CC=$(python3 tools/setup_ido.py --cc-path)
mkdir -p work/m2c
$CC -E -D_LANGUAGE_C -D_FINALROM -DNDEBUG -DF3DEX_GBI -D_MIPS_SZLONG=32 -I include \
  -I tools/ultralib/include -I tools/ultralib/include/compiler/ido -I tools/ultralib/include/PR \
  include/common.h > work/ctx.c || exit 1
[ $# -eq 0 ] && set -- $(ls asm/nonmatchings)
for f in "$@"; do echo "$f"; done | xargs -P 8 -I{} sh -c '
  R=asm/data/rodata_{}.rodata.s; [ -f "$R" ] || R=
  .venv/bin/python ref/m2c/m2c.py --target mips-ido-c --context work/ctx.c asm/nonmatchings/{}/*.s $R > work/m2c/{}.c 2> work/m2c/{}.err'
