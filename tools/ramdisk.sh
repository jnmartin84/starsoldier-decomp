#!/bin/sh
# Keep build output, scratch files and compiler temp files on a RAM disk, to spare the SSD.
# The user's arrangement (2026-10-03): build/ and work/ live on the RAM disk, and regular
# checkpoints go back to the real disk (tools/checkpoint.sh, run by git's post-commit hook).
#
# usage: tools/ramdisk.sh [TREE ...]      (default: this checkout)
#
# Mounts a RAM disk at /Volumes/StarRAM if it is not mounted (size STAR_RAMDISK_MB, default
# 4096), then makes TREE/build and TREE/work symlinks to /Volumes/StarRAM/<tree name>/{build,work}.
# A directory already on the SSD is copied across first. When the RAM copy is new (after a
# reboot) and TREE/checkpoint/<name> exists, the checkpoint is restored into it.
# The Makefile exports TMPDIR=/Volumes/StarRAM/tmp when the RAM disk is mounted, which IDO's
# cc and asm-processor both honour.
VOL=/Volumes/StarRAM
SIZE_MB=${STAR_RAMDISK_MB:-4096}
MAIN=$(cd "$(dirname "$0")/.." && pwd)

if [ ! -d "$VOL" ]; then
  dev=$(hdiutil attach -nomount "ram://$((SIZE_MB * 2048))" | awk '{print $1}') || exit 1
  diskutil erasevolume HFS+ StarRAM "$dev" >/dev/null || exit 1
  mdutil -i off "$VOL" >/dev/null 2>&1
  echo "mounted $VOL ($SIZE_MB MB, $dev)"
fi
mkdir -p "$VOL/tmp"

move_to_ram() {   # move_to_ram TREE NAME
  src="$1/$2"
  dest="$VOL/$(basename "$1")/$2"
  fresh=no
  [ -e "$dest/.starram" ] || fresh=yes
  mkdir -p "$dest"
  if [ -d "$src" ] && [ ! -L "$src" ]; then
    cp -Rp "$src/." "$dest/" && mv "$src" "$src.ssd-old" && ln -s "$dest" "$src" && rm -rf "$src.ssd-old"
  else
    ln -sfn "$dest" "$src"
    if [ $fresh = yes ] && [ -d "$1/checkpoint/$2" ]; then
      rsync -a "$1/checkpoint/$2/" "$dest/" && echo "restored $2 from checkpoint/$2"
    fi
  fi
  # marker: tools/checkpoint.sh only mirrors a tree that this script set up
  touch "$dest/.starram"
  echo "$src -> $dest"
}

[ $# -eq 0 ] && set -- "$MAIN"
for t in "$@"; do
  t=$(cd "$t" && pwd) || continue
  move_to_ram "$t" build
  move_to_ram "$t" work
done
