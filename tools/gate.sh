#!/bin/sh
# The integration gate: regenerate include/functions.h, drop the local declarations it
# supersedes, rebuild from clean and verify the full ROM. Exits non-zero unless the ROM
# matches, so `tools/gate.sh && git commit ...` never commits a mismatch. On a mismatch it
# prints the symbols the differing words fall in.
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT" || exit 1
.venv/bin/python tools/genproto.py >/dev/null || exit 1
.venv/bin/python tools/dedupe_decls.py
gmake clean
mkdir -p work
gmake -j8 > work/gate.log 2>&1
if grep -q "FULL ROM MATCH" work/gate.log; then
  grep "FULL ROM MATCH" work/gate.log
  exit 0
fi
grep -E "Error|undefined reference|MISMATCH" work/gate.log | sort -u | head -10
[ -f build/starsoldier.us.z64 ] && python3 tools/romdiff.py --limit 10
echo "GATE FAILED"
exit 1
