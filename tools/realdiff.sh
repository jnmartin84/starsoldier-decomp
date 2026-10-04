#!/bin/sh
# usage: tools/realdiff.sh FILE.c FUNC
# Count the words that really differ between a candidate and the ROM. tools/trycc.sh reports a
# trailing "length differs" word whenever the ROM listing for FUNC runs past the function
# (jump-table functions, end-of-file padding); fncmp marks that word "~~". Relocated words are
# compared through their symbol's address when the name carries it (fncmp), so a neighbouring
# symbol or a wrong offset counts. This prints "FUNC: EXACT" when no word is marked "!=",
# otherwise "FUNC: N real" and the real lines.
f=$1; fn=$2
[ -f "$f" ] || { echo "$fn: NO FILE $f"; exit 1; }
out=$(tools/trycc.sh "$f" -f "$fn" -v --context 0 2>&1)
case "$out" in *"COMPILE FAILED"*) echo "$fn: COMPILE FAILED"; exit 1;; esac
case "$out" in *"$fn: OK"*|*"words differ"*) ;; *) echo "$fn: NO RESULT"; printf '%s\n' "$out" | tail -3; exit 1;; esac
# fncmp marks a word "!=" only when it really differs (a relocated word whose symbol address
# is known must come out as the ROM's), and "~~" for the trailing word it flags when the ROM
# function's length differs
real=$(printf '%s\n' "$out" | grep ' != ')
n=$(printf '%s' "$real" | grep -c .)
if [ "$n" -eq 0 ]; then echo "$fn: EXACT"; else echo "$fn: $n real"; printf '%s\n' "$real" | head -8; fi
# splat folds an empty function (`jr ra; nop`) that follows into this listing: it has to be
# written as its own empty function, or the file comes out 8 bytes short
asm=$(ls asm/nonmatchings/*/"$fn".s 2>/dev/null | head -1)
if [ -n "$asm" ] && [ "$(grep -v '^$' "$asm" | tail -4 | grep -c 'jr  *\$ra')" -ge 2 ]; then
  echo "$fn: note: the listing ends with a folded empty function"
fi
