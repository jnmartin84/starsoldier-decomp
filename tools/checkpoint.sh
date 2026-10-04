#!/bin/sh
# Copy the RAM disk's build/ and work/ back to the real disk (the user's arrangement,
# 2026-10-03: everything churny on the RAM disk, regular checkpoints on the SSD).
#
# usage: tools/checkpoint.sh [TREE]      (default: this checkout)
#
# Mirrors TREE/build and TREE/work (symlinks into /Volumes/StarRAM) to TREE/checkpoint/build and
# TREE/checkpoint/work (gitignored). Runs after every commit (.git/hooks/post-commit) and at the
# end of every landing round. A tree that is not on the RAM disk, or a RAM copy without the
# marker tools/ramdisk.sh writes (a disk that was wiped and not set up again), is skipped, so an
# empty RAM disk can never overwrite a good checkpoint.
T=$(cd "${1:-$(dirname "$0")/..}" && pwd) || exit 1
for name in build work; do
  src="$T/$name"
  [ -L "$src" ] || continue
  [ -e "$src/.starram" ] || { echo "checkpoint: $name skipped (RAM copy not set up; run tools/ramdisk.sh)"; continue; }
  mkdir -p "$T/checkpoint/$name"
  rsync -a --delete "$src/" "$T/checkpoint/$name/" || exit 1
done
echo "checkpoint: $(du -sh "$T/checkpoint" 2>/dev/null | cut -f1) in checkpoint/ ($(date '+%Y-%m-%d %H:%M'))"
