#!/bin/sh
# Compile one candidate C file standalone (no asm-processor) and compare its functions with the ROM.
#
# usage: tools/trycc.sh FILE.c [fncmp options...]
# env:   OPT (default -O2)  GFLAG (default -g0)  MIPS (default -mips2, or -mips1 for the units in
#        the Makefile's MIPS1_FILES and for a candidate defining a vector-math placeholder
#        function, 0x80055FE0-0x800577B0)  CFLAGS_EXTRA
# The object goes to work/trycc/<basename>.o; it is deleted first so a failed
# compile can never be scored as the previous variant.
ROOT=$(cd "$(dirname "$0")/.." && pwd)
src=$1; shift
[ -f "$src" ] || { echo "usage: $0 FILE.c [fncmp options]"; exit 2; }
CC=$(python3 "$ROOT/tools/setup_ido.py" --cc-path)
# the vector-math units (MIPS1_FILES in the Makefile) are -mips1: pick it by the file's unit name
# when MIPS is not set (since the readability pass their functions have real names)
unit=$(basename "${src%.c}")
if [ -z "$MIPS" ] && grep -E '^MIPS1_FILES *:?=' "$ROOT/Makefile" | grep -qw "$unit"; then MIPS=-mips1; fi
# a candidate file still using placeholder names: -mips1 when it defines a function in
# 0x80055FE0-0x800577B0 (a definition: the line ends with "{"; a declaration ends with ";")
if [ -z "$MIPS" ] && grep -Eq '^[A-Za-z].*\bfunc_8005[5-7][0-9A-F]{3} *\(.*\) *\{ *$' "$src"; then
  for a in $(grep -E '^[A-Za-z].*\bfunc_8005[5-7][0-9A-F]{3} *\(.*\) *\{ *$' "$src" | grep -Eo '\bfunc_8005[5-7][0-9A-F]{3}' | sed 's/func_//' | sort -u); do
    # func_80056250 (src/math_sqrtf.c, the sqrt.s wrapper) is -mips2
    [ "$a" = 80056250 ] && continue
    if [ $((0x$a)) -ge $((0x80055FE0)) ] && [ $((0x$a)) -lt $((0x800577B0)) ]; then MIPS=-mips1; break; fi
  done
fi
out="$ROOT/work/trycc/$(basename "${src%.c}").o"
mkdir -p "$ROOT/work/trycc"
rm -f "$out"
"$ROOT/$CC" -c -Wab,-r4300_mul -non_shared -G 0 -Xcpluscomm -fullwarn -nostdinc \
  ${GFLAG:--g0} ${OPT:--O2} ${MIPS:--mips2} -32 \
  -woff 624,649,838,712,516,513,596,564,594,709,807,835 \
  -D_LANGUAGE_C -D_FINALROM -DNDEBUG -DF3DEX_GBI \
  -I "$ROOT/include" -I "$ROOT/tools/ultralib/include" -I "$ROOT/tools/ultralib/include/PR" \
  $CFLAGS_EXTRA -o "$out" "$src" || { echo "COMPILE FAILED"; exit 2; }
exec "$ROOT/.venv/bin/python" "$ROOT/tools/fncmp.py" "$out" "$@"
