#!/bin/sh
# Compile one candidate C file standalone (no asm-processor) and compare its functions with the ROM.
#
# usage: tools/trycc.sh FILE.c [fncmp options...]
# env:   OPT (default -O2)  GFLAG (default -g0)  MIPS (default -mips2)  CFLAGS_EXTRA
# The object goes to work/trycc/<basename>.o; it is deleted first so a failed
# compile can never be scored as the previous variant.
ROOT=$(cd "$(dirname "$0")/.." && pwd)
src=$1; shift
[ -f "$src" ] || { echo "usage: $0 FILE.c [fncmp options]"; exit 2; }
CC=$(python3 "$ROOT/tools/setup_ido.py" --cc-path)
out="$ROOT/work/trycc/$(basename "${src%.c}").o"
mkdir -p "$ROOT/work/trycc"
rm -f "$out"
[ -d /Volumes/StarRAM/tmp ] && export TMPDIR=/Volumes/StarRAM/tmp
"$ROOT/$CC" -c -Wab,-r4300_mul -non_shared -G 0 -Xcpluscomm -fullwarn -nostdinc \
  ${GFLAG:--g0} ${OPT:--O2} ${MIPS:--mips2} -32 \
  -woff 624,649,838,712,516,513,596,564,594,709,807,835 \
  -D_LANGUAGE_C -D_FINALROM -DNDEBUG -DF3DEX_GBI \
  -I "$ROOT/include" -I "$ROOT/tools/ultralib/include" -I "$ROOT/tools/ultralib/include/PR" \
  $CFLAGS_EXTRA -o "$out" "$src" || { echo "COMPILE FAILED"; exit 2; }
exec "$ROOT/.venv/bin/python" "$ROOT/tools/fncmp.py" "$out" "$@"
