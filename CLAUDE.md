# Star Soldier: Vanishing Earth (N64, US) matching decompilation

Started 2026-10-03. Sixth project by this user and Claude, after Tetrisphere, Top Gear Rally,
the Grand Theft Auto (1997) decompilation, Beetle Adventure Racing and Quake 64. The working
contract below carries over from those projects (Quake 64's CLAUDE.md, without its
Quake-specific reference-source rule).

## Layout

- **Repo:** `~/starsoldier-decomp` on the Mac (git; remote `origin` =
  git@github.com:jnmartin84/starsoldier-decomp.git, a PRIVATE repository (user, 2026-10-04);
  if it is ever made public, rule 19's scrub comes first: the home paths here and the RAM-disk
  path /Volumes/StarRAM in the Makefile, tools and one commit message). ROM `baserom.us.z64`
  (gitignored), 12,582,912 bytes, SHA-1 14dfd0172567b47c819b3e61d1ce13281e0ffed6, game code
  NS6E, libultra 2.0I (ROM header release word 0x1449).
- **Build:** `gmake` (GNU make 4; Apple's make 3.81 is refused). IDO 5.3 recomp in
  `tools/ido5.3/` (`tools/setup_ido.py`), mips binutils from Homebrew, splat venv `.venv`
  pinned in `tools/requirements.txt`. `gmake` builds and runs `tools/rom.py verify`
  (`FULL ROM MATCH`).
- **Gate = clean rebuild:** `tools/gate.sh` (genproto, dedupe_decls, `gmake clean && gmake -j8`; exits non-zero unless the ROM matches) before every commit, chained: `tools/gate.sh && git commit ...`.
- **RAM disk (user, 2026-10-03):** `build/` and `work/` are symlinks to `/Volumes/StarRAM`
  (`tools/ramdisk.sh`; run it again after a reboot, it restores from the checkpoint), and
  compiler temp files go there (`TMPDIR`). Regular checkpoints go back to the real disk:
  `tools/checkpoint.sh` mirrors both into `checkpoint/` (gitignored); git's post-commit hook
  runs it after every commit, and it is run by hand at the end of every landing round.
- **Scratch:** probe variants, m2c drafts and scratch objects go in `work/` (gitignored), never
  in the session scratchpad or `/tmp`. `ref/` (gitignored) holds tool checkouts (m2c,
  ultralib). Anything that took thinking goes in `docs/` or `pending/` (local, gitignored, on
  the SSD).
- **Method and ROM layout:** `docs/setup-and-method.md`.

## ROM structure (MEASURED 2026-10-03)

- Entry stub 0x80000400 (ROM 0x1000): clears .bss 0x80087FD0 (size 0x3D370), sets the stack to
  0x800C17B8 and jumps to the boot function 0x80055D60.
- One code segment, ROM 0x1050 -> 0x80000450:
  - .text 0x80000450-0x8006B700: game code to 0x800577B0, then libultra (first: `__cosf`;
    last: libc `ldiv`).
  - RSP microcode text 0x8006B700-0x8006F210: rspboot, aspMain, F3DLX.NoN 1.23, S2DEX 1.07.
  - .data 0x8006F210-0x800820B0; .rodata 0x800820B0-0x80087150 (libultra's from 0x80086850).
  - Microcode data 0x80087150-0x80087FD0.
- Asset region ROM 0x88BD0-0xC00000 (`assets/assets.bin`).

## Compiler

IDO 5.3 only. Game code: `-O2 -g0 -mips2 -G 0` (MEASURED 2026-10-03). The vector-math files at
the end of the game code (src/56BE0.c to src/58140.c, `MIPS1_FILES` in the Makefile) are
`-mips1`. libultra is 2.0I. If a function refuses under every 5.3 flag set, the C is wrong,
not the compiler.

## Hard rules the user has set (verbatim intent, not negotiable)

1. **m2c first, always.** Never start a function without an m2c pass. Before m2c, check for a
   template sibling among functions already matched in this project.
2. **No stochastic search of any kind.** No permuter, no hillclimbers, no autobank.
3. **Never say impossible.** The ROM was compiled from C; a preimage exists.
4. **An unnatural spelling that byte-matches is correct and ships.** The match gate is the
   only gate.
5. **No NON_MATCHING banks.** A blocked function stays as `#pragma GLOBAL_ASM` with its best
   candidate in `pending/`.
6. **Agents:** confirm before spawning any; ask the per-session ceiling. A new round is always
   a fresh agent from the banked dossier, never a resumed one.
7. **Checkpoint every round.** Leave everything resumable from a clean context.
8. **Four-hour cap per round on one function**; then move on. There are no walls.
9. **Never stop sweeping flags.** A uniformly inert sweep means the axis is wrong.
10. **No behaviour-modifying tool patches** to the match toolchain. Observation-only
    (trace-printing) probes are fine.
11. **Terminal replies terse.** Mechanism write-ups go in commits and dossiers.
12. **No shorthand in any recorded medium.** Spell terms out; gloss IDO-internal names.
13. **Never send prose through a shell.** Write files with the Write tool.
14. **Briefs mark every claim MEASURED (with the measurement) or INFERRED.**
15. **TU-level retypes and declaration changes are in scope.**
16. **IDO 5.3 only.** Never try, sweep, suggest or keep IDO 7.1.
17. **Landing loop is autonomous:** verify, full-ROM gate, commit, one line per commit.
18. **Never blame the tools.** A residue is a spelling not yet found.
19. **Public repositories:** no absolute paths, home paths or hostnames in anything published.
20. **Fake idioms need no report on this project (user, 2026-10-03).** An unnatural spelling
    that byte-matches ships under rule 4 like any other; no list is kept.

libultra C comes from ultralib (`ref/ultralib`, the decompals checkout), as on Quake 64; the
game code is derived from the ROM.

## Memory

`~/.claude/projects/-Users-jnmartin-starsoldier-decomp/memory/`. The IDO laws measured on the
earlier projects are in `~/.claude/projects/-Users-jnmartin-tgr-decomp/memory/`, the Quake 64
directory and `~/quake64-decomp/docs/setup-and-method.md`; verify a law on this ROM before
relying on it.
