# Star Soldier decompilation: setup, ROM layout and matching method

Written 2026-10-03 during the setup session. Every claim is marked MEASURED (with how) or
INFERRED. The matching method and the IDO laws come from the Quake 64 project
(`~/quake64-decomp/docs/setup-and-method.md`); a law is only relied on here once it has been
seen on this ROM.

## ROM

- `baserom.us.z64`: 12,582,912 bytes, SHA-1 14dfd0172567b47c819b3e61d1ce13281e0ffed6,
  SHA-256 e80af976102089a2f1ed401b74f8082b591a4b350983c3a5647e21064a764813, game code NS6E.
  The header's release word is 0x00001449: libultra 2.0I (INFERRED from the header; the
  library's code shapes match ultralib built at VERSION_I, MEASURED by tools/ulmatch.py).
- MEASURED (entry stub disassembly): the entry point 0x80000400 clears .bss 0x80087FD0 (size
  0x3D370), sets the stack to 0x800C17B8 and jumps to 0x80055D60. The boot function there
  clears .bss again (0x80087FD0-0x800C07B0), clears 3 MB at 0x80100000, calls
  func_8005E580 (INFERRED: 2.0I's `__createSpeedParam`) and `osInitialize`, and starts the
  idle thread.
- MEASURED (lui/addiu reference scan of the code, work/refs.py; the microcode table at
  0x800754D8 in .data, which pairs each microcode's text and data addresses): one code image
  loaded at 0x80000400 from ROM 0x1000:

| range (VRAM) | ROM | contents |
| --- | --- | --- |
| 0x80000400-0x80000450 | 0x1000 | entry stub (hand-written, `hasm`) |
| 0x80000450-0x80055FE0 | 0x1050 | game code, IDO -mips2 |
| 0x80055FE0-0x800577B0 | 0x56BE0 | vector-math files, IDO -mips1 |
| 0x800577B0-0x8006B700 | 0x583B0 | libultra 2.0I (first: `__cosf`; last: libc `ldiv`) |
| 0x8006B700-0x8006F210 | 0x6C300 | RSP microcode text: rspboot, aspMain, F3DLX.NoN 1.23, S2DEX 1.07 |
| 0x8006F210-0x800820B0 | 0x6FE10 | .data (ends with libultra's VI mode tables and digit strings) |
| 0x800820B0-0x80087150 | 0x82CB0 | .rodata (game units, then libultra from 0x80086850) |
| 0x80087150-0x80087FD0 | 0x87D50 | microcode data: aspMain, F3DLX.NoN, S2DEX |
| 0x80087FD0-0x800C5340 | - | .bss |

- The asset region is ROM 0x88BD0 to the end (`assets/assets.bin`). The first .data words are
  a table of ROM offsets into it (0x9DA470, 0xA06900, ...).

## Compiler (MEASURED 2026-10-03)

- Game code: IDO 5.3 `-O2 -g0 -mips2 -G 0`. Probes (work/probe/g1-g5.c): func_800031C4,
  func_80018864, func_8001FFBC and func_80008004 exact at `-mips2 -O2 -g0` (and `-O3 -g0`,
  which ties on these); -mips1, -O1 and every -g level miss. func_80002300 is 5 words off
  on a register choice (a spelling question). The giveaways: branch-likely instructions,
  `ldc1`/`sdc1`, `trunc.w.s`, no load-delay `nop` after `lwc1`.
- The vector-math files src/56BE0.c to src/58140.c: IDO 5.3 `-O2 -g0 -mips1`. Probes
  (work/probe/t*.c): func_80056260, func_80057130 and func_800570A0 exact; func_800570F0 and
  func_800561D0 3 words off, each a commutative multiply whose operands come out in the other
  order. The giveaways: a `nop` after each `lwc1` (MIPS I load delay), the MIPS I
  float-to-int rounding-mode sequence (`cfc1`, `ori 3`, `xori 2`, `ctc1`), no branch-likely.
  `-O3` ties `-O2` on these. They take `struct { f32 x, y, z; } *` vectors: with `f32 *`
  indexing the dot product and the add-scaled product came out in the other operand order.
- src/56810.c, src/56A20.c and src/56AD0.c (before the vector files) use branch-likely, so
  they are -mips2 game code (INFERRED from the instruction census; not yet probed).
- libultra: per-object flags not yet measured. tools/ulmatch.py's exact hits came at -O1
  (os/, io/), -O2/-O3 (gu/, audio/, libc/), the pattern of Top Gear Rally and Quake 64.

## Build

- `gmake` (GNU make 4) builds and verifies (`FULL ROM MATCH`). The gate before every commit is
  `gmake clean && gmake -j8`.
- `starsoldier.yaml` is the splat configuration. After a yaml change: `rm -rf asm`,
  `.venv/bin/splat split starsoldier.yaml`, `.venv/bin/python tools/postsplit.py`.
- Game files are `c` subsegments named by ROM offset (src/1050.c ...), at splat's padding
  boundaries (MEASURED: 57 files). A function still in assembly is a `#pragma GLOBAL_ASM`
  that asm-processor (`tools/asm-processor`, with `include/prelude.inc`) assembles into the C
  object. Quake 64 found that padding boundaries undercount translation units; the rodata
  string/double interleave finds the hidden ones.
- Read-only data while a file still has GLOBAL_ASM: the file's rodata is a plain assembly
  file `asm/data/rodata_<file>.rodata.s` (`[0x..., rodata, rodata_<file>]` in the yaml). C
  functions reach its constants through alias externs; jump-table targets in the GLOBAL_ASM
  bodies are global (`jlabel`, made linkable by tools/postsplit.py). Once a file is whole,
  switch its entry to `[0x..., .rodata, <file>]` and use literals.
- The rodata ranges per game file were assigned from the %hi/%lo references of each text file
  (INFERRED boundaries): a range nobody references by %hi/%lo (strings reached through .data
  pointer tables) went to the previous owner. Check a file's range before pairing it.
- libultra (farmed 2026-10-03): `tools/ulfarm.py` compiles every ultralib source at VERSION_I
  (-O1/-O2/-O3) and finds whole objects at the library's function starts; `tools/ulland.py
  PLACEMENTS.tsv` copies each source to src/libultra/, adds its `c` subsegment and its pinned
  .data/.rodata/.bss to the yaml, its optimisation level to libultra_flags.mk and its symbols
  to symbol_addrs.txt. A row may add `src=PATH` (a modified copy of the source) and
  `.data=ADDR`/`.bss=ADDR` (a section the object's own code never addresses). Resplit without
  `rm -rf asm` while workers run (they read asm/nonmatchings); delete the asm files the new
  linker script no longer names. MEASURED: 136 objects, 239 of 301 library functions, placed
  whole. Placements were accepted only where every function in the object agreed with the
  names tools/ulmatch.py had found; tiny getters were told apart by the hardware register or
  global they read.
- MEASURED differences from ultralib's 2.0I: io/leointerrupt.c stores LEO_ERROR_23 (not 24)
  after the track-mode C2 check (src/libultra/io/leointerrupt.c carries the change); the
  exception handler is the older branch, which points `$sp` at leoDiskStack (0x800C42C0)
  directly. alSynSetPan (0x80055E20) and alSynStartVoiceParams (0x80055ED0) are linked before
  the vector library, in src/56A20.c and src/56AD0.c, and match no ultralib build.
- Still assembly in the library: ultralib's hand-written .s code (exception and interrupt
  handling, bcopy, bzero, cache and CP0 routines) and objects that differ from 2.0I (EEPROM
  and Controller Pak code around 0x80063E80-0x80066FF0, 0x8005BA80-0x8005E580, the two
  synthesizer functions above).

## Tools

| tool | what it does |
| --- | --- |
| `tools/trycc.sh FILE.c [fncmp options]` | compiles a candidate standalone (no asm-processor) at the game flags (`MIPS=-mips1` for the vector files) and runs fncmp |
| `tools/fncmp.py OBJ [-f NAME] [-v]` | per-function word comparison against the ROM; `-v` prints a side-by-side listing |
| `tools/realdiff.sh FILE.c FUNC` | counts the words that really differ |
| `tools/m2c_batch.sh [FILE...]` | m2c drafts of every GLOBAL_ASM function of a file into work/m2c/ |
| `tools/ulmatch.py` | identifies libultra functions by code shape (ultralib at VERSION_I, -O1/-O2/-O3) |
| `tools/progress.py` | functions and words in C, from the linked ELF |
| `tools/postsplit.py` | after splat: makes jump-table target labels global |
| `tools/rom.py` | checks the ROM, extracts the binary blobs, verifies the build |
| `tools/autom2c.py FILE` | drafts every GLOBAL_ASM function of a file with m2c (no rodata, so constants keep their slot names), cleans the draft, retries with inferred placeholder structs (untyped pointer parameters, struct globals `D_x.unk`, pointers a callee returns) and with single-use temporaries inlined; writes the exact ones to work/auto/FILE.ok.c |
| `tools/mergestructs.py FILE` | merges one file's parameter and return placeholder structs whose fields agree into `struct S_<FILE>_<n>` |
| `tools/autoland.py FILE --prefer-file` | puts the exact drafts into src/FILE.c (declarations merged, same-named placeholder structs merged by field union) |
| `tools/genproto.py`, `tools/dedupe_decls.py` | include/functions.h from every C definition; drop local declarations it supersedes |
| `tools/landctx.py FILE CAND.c [--land]` | scores a candidate inside its file (GLOBAL_ASM replaced) and lands it when EXACT |
| `tools/arity.py FUNC` | argument registers a function reads, following pass-through calls |
| `tools/romdiff.py` | after a failed gate: the symbols the differing ROM words fall in |
| `tools/ramdisk.sh`, `tools/checkpoint.sh` | build/ and work/ on /Volumes/StarRAM; mirror them to checkpoint/ (post-commit hook) |

## The automated pass (MEASURED 2026-10-03)

`autom2c` on every file (`--max-words 300`), `mergestructs`, `autoland --prefer-file`,
`genproto`, `dedupe_decls`, clean gate, then `romdiff` and fncmp on the objects it names. The
first pass landed 217 functions. What the gate caught, and the rules that follow:

- A placeholder field typed differently by two drafts (here the object at 10B20's +0: a float
  for one kind of object, a handle for another) is merged to one type and silently converts
  in the other function (func_80017580 grew by 3 words). Such objects are unions; the
  function stays assembly until the type is written by hand.
- A callee m2c drafted with `s8` parameters makes a caller's 0xFF argument -1: when a caller
  passes 0xFF, the parameters are `u8` (func_80020B44).
- An `s32` global passed to a pointer parameter adds a `move` (Quake 64's law, seen on
  func_80042F04): declare the global as the pointer type.
- A caller that leaves its own `$a0` untouched up to a call passes it on: m2c drafts the call
  without the argument (func_80017BE4's three callers).

## Open residues from the flag probes

- func_80002300 (`return size - (cur - start)` on a global struct): the ROM keeps the struct
  address in `$a0`, our compile in `$v1`; the pointer-difference spelling fixed the arithmetic.
- func_800570F0 (scale a vector) and func_800561D0 (normalise): the ROM multiplies
  `scalar * field`; both source orders give `field * scalar` when the product is stored
  straight to a field (it follows the source when the product feeds an add, func_800570A0).
