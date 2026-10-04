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
- Read-only data while a file still has GLOBAL_ASM (worker z, 2026-10-04, MEASURED on nine
  units): every game unit's .rodata is paired (`[0x..., .rodata, <file>]`) and its C
  functions use literals. `migrate_rodata_to_functions: True`: splat writes the rodata a
  GLOBAL_ASM function alone references into the top of its .s file (strings in a `.rodata`
  block, floats, doubles and jump tables in a `.late_rodata` block, with the unreferenced bytes
  up to the next symbol), and asm-processor places it in the C object's pool at the pragma's
  position, so the object's .rodata is byte-exact (8-byte-aligned doubles and a 54-word jump
  table included). Jump-table labels inside migrated functions are local `.L` labels. Before
  this pass (until commit fde1c66) the rodata stayed a plain assembly file
  `asm/data/rodata_<file>.rodata.s` until the file was whole, and functions needing a real
  literal were banked; work/agent_z/ holds the sandbox split and link used to verify it.
- IDO 5.3 .rodata order in one object (worker z, MEASURED): the strings of the .data
  initialisers in definition order, then each function's strings in function order, then each
  function's late pool (floats, doubles, jump tables in order of use), padded to 16. Equal
  literals are never merged, within a function or across strings. An unreferenced zero word
  right after a string can be that string's own tail (src/3FBA0.c: `"CONTROL PAD\0"`).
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
- 2026-10-04 (worker o): 17 more objects placed from modified copies (tools/ulland.py with
  `src=` rows, pending/libultra/placements.tsv): most are the 2.0J revision (each file defines
  BUILD_VERSION as VERSION_J before its headers), some with local differences (pfsinitpak
  without __osPfsCheckRamArea; contpfs's __osRepairPackId returning PFS_ERR_ID_FATAL;
  pfschecker's corrupted_init index without `& 0x7F`; leodiskinit without its PI domain 2
  writes; pimgr with a static that reads the PI domain timing registers). The library is
  therefore a mix of 2.0I and 2.0J objects (MEASURED per object); the 2.0J objects call the
  PI raw DMA routines by their 2.0J names, aliased to the 2.0I objects in undefined_syms.txt.
  0x8005E580 is osUnmapTLBAll (hand-written), not __createSpeedParam.
- Splitting a residue between the code generator and the scheduler (worker o, MEASURED):
  `cc -S` gives ugen's text; `as0` then `as1 -elf -G 0 -p0 -mips2 -r4300_mul -EB -g0 -O2`
  rebuild the object word for word (on a .s input cc passes -noglobal to as1, which
  differs, so run as0/as1 by hand: work/agent_o/o_ugen.sh, o_asm.sh). Hand-editing that text
  shows whether the source must change what uopt hands ugen or only the schedule.
- Still assembly in the library (2026-10-04, final): only ultralib's hand-written .s code, 26
  routines in 19 objects (27 counted with the padding below): the exception handler
  (asm/617E0.s, os/exceptasm.s, with its .data __osHwIntTable and .rodata __osIntOffTable/__osIntTable; func_80061124 is its static
  send_mesg), __osDisableInt/__osRestoreInt, __osProbeTLB, osMapTLBRdb, osUnmapTLBAll,
  osSetIntMask (with its .rodata __osRcpImTable), __osSetSR/__osGetSR, __osSetFpcCsr,
  __osGetFpcCsr, __osSetCompare, osGetCount, the cache routines (osInvalDCache, osInvalICache,
  osWritebackDCache, osWritebackDCacheAll), bcopy, bzero, bcmp. gu/libm_vals.s has only
  .rodata (__libm_qnan_f). func_8005D5E0 is 24 nops with no return: padding, not a function.
- Libultra data (worker ff, MEASURED): osViModeTable is io/vitbl.c at the 2.0J revision (56
  modes, 0x1180 bytes; 2.0I's is 0xD20); the vimodes pallan1, mpallan1, ntsclan1 are C;
  __osThreadSave is debug/kdebugserver.c (_FINALROM: only the thread). Record:
  pending/libultra-data-ff.md.

## Completing a file (MEASURED 2026-10-04 on 3B280, 573B0, 1850, 530E0)

1. Land the banked candidates that waited for the pairing (`cp pending/func_X.c work/cand/`,
   `tools/landall.py FILE func_X ...`; landall skips comment lines since 2026-10-04).
2. `tools/literalize.py FILE` turns the rodata alias externs into literals.
3. `tools/trycc.sh src/FILE.c` (all OK), then `mips-linux-gnu-objdump -s -j .rodata
   work/trycc/FILE.o` against the ROM bytes of the file's range.
4. Change the yaml entry to `[addr, .rodata, FILE]`. When the object's .rodata is shorter
   than the assigned range, split the rest off as `[end, rodata, rodata_<end>]`.
5. Resplit in place, delete the asm files the linker script no longer names, genproto,
   dedupe_decls, clean gate.

What came up: a six-entry jump table is 0x18 bytes padded to 0x20 (src/530E0.c), so the
strings after it in the assigned range are another unit's. A string a .data table points to
belongs to the unit that defines the table: src/41380.c's range opens with "" and "81_4",
which .data at 0x8007C3D8 points to, so that unit owns .data too and is paired with
tools/unitchk.py (not done yet). A function ending in an endless loop scores a few words off
standalone and matches in the full build (func_80052EAC).

A unit with .data (MEASURED on src/18EC0.c, 2026-10-04): find the .data table that points at
the strings opening the unit's .rodata (a word search of .data for their addresses), read
the unit's .data range from the code's references and the 16-byte padding, define every
object in C in address order (the strings of an initialiser come first in .rodata, in
definition order, before the functions' own), keep the code's existing extern declarations
of symbols that fall inside a defined array and give them linker aliases in
undefined_syms.txt, then `tools/unitchk.py OBJ --text A --rodata A --data A` until ALL MATCH
before touching the yaml (`[rom, .data, FILE]` plus a `[end, data, data_<end>]` continuation).
Arrays written with their trailing zeros (`s16 x[10] = { ..., 0 }`) make the layout
independent of IDO's alignment of the next object.

A unit's .bss (MEASURED on src/10110.c, 2026-10-04): when a match needs a variable DEFINED in
its unit (one shared `lui $at` across stores to a global's fields only happens for a
definition), find the unit's .bss range from the references around it (the previous unit's
block padded to 16, the next unit's first symbol), define every object in declaration order
(`u8 D_X[size];` for one only assembly reads), add linker aliases for interior symbols the code
or the remaining assembly names, pin it in the yaml (`{ type: .bss, vram: A, name: FILE }`
plus a `{ type: bss, vram: END, name: bss_END }` continuation), and check with the full gate
and `mips-linux-gnu-nm` (tools/unitchk.py on a tools/trycc.sh object is off by the missing
GLOBAL_ASM bodies while the file still has some).

The .data pass (worker p, MEASURED 2026-10-04 with tools/unitchk.py ALL MATCH on each):
every .rodata start assigned earlier from %hi/%lo references was wrong for units with .data
string tables: a unit's .rodata opens with the strings its .data initialisers point to, so
the "unreferenced" strings before a unit's first code reference are its own, and a "" or
zero word between two ranges is usually the padding of the previous string. src/41380.c
(.data 0x80077950-0x8007C3E0, .rodata 0x80083D00-0x80084B40), src/445B0.c (.data
0x8007D5B0-0x8007DB70, .rodata 0x80084BF0-0x80084EB0), src/800B0.c (a unit with no code: the
stage data, .data 0x8007F4B0-0x8007FFC0, .rodata 0x80085CA0-0x80085D60) and src/4EFD0.c (the
credits, .data 0x8007E900-0x8007F4B0, .rodata 0x80084F40-0x80085CA0). IDO pads a unit's
.data to 16 itself. Worker p's generators are work/agent_p/gen_*.py; its dossiers
pending/data-pass-*.md.

Split units: src/483C0.c was two units: src/483C0.c and the credits, src/4EFD0.c (text from
0x8004E3D0, INFERRED: the five page drawers are reached only through the credits' table
D_8007F480 and share its state; first split at 0x8004EC60, moved after the .data pass).

The .data/.bss pass 2 (worker q, MEASURED 2026-10-04, unitchk ALL MATCH): src/547E0.c was two
units (src/55920.c from 0x80054D20, INFERRED; 0x80054E20 also fits): a float between two runs
of strings (0x8008617C) ends a unit. IDO puts every .bss definition of 8 bytes or more on an
8-byte boundary, so an "object" at an address 4 mod 8 is a field of a larger one (src/23060.c's
D_800A0554 is D_800A0540.unk14). In src/2A70.c every file-scope definition precedes the first
function in address order, and each function static closes its section: a definition moved
below a function with a static lands after the static. tools/unitchk.py stops on the
R_MIPS_PC16 relocations of GLOBAL_ASM branches (work/agent_q/q_unitchk.py handles them).
src/23060.c is two units (strings after doubles at 0x80082F90; the first unit's .bss is
0x8009F860-0x800A0540; text boundary one of 0x80024A60, 0x80024AD0, 0x80024B40, 0x80024B50,
0x80024D90): not split yet.

The .data/.bss ownership pass (worker t, 2026-10-04, three batches, unitchk ALL MATCH on every
unit; dossier pending/data-pass-t.md, tools work/agent_t/refmap.py, chk.py, aliases.py):
every game unit defines its own .data and .bss in C; no game data or bss assembly is left
(0x8006F210-0x80080940, 0x80087FD0-0x800C17D0), and each unit's sections, added to its
start, land exactly on the next unit's start. src/26A20.c and src/23060.c were two units
each (src/28A20.c from 0x80027E20, src/25990.c from 0x80024D90; both INFERRED). Unnamed holes
inside a unit's range are definitions of their own (A640's 4 bytes at 0x80089134, 29F40's spawn
templates, 3FBA0's 29 messages, 56810's thread stacks): an assembly piece cannot sit in the
middle of a unit's section. The owners decided by judgement are listed in the dossier
(D_80070380, D_800765F0, D_800AB920, D_800C17C0, D_800ABC28, the 45860/483C0 .data boundary).
Defining an object in its unit changed no instruction anywhere in this pass.

A function whose address is taken anywhere in its unit (a .data table of function pointers,
a static table, a store in code; not a plain initialised scalar) is scheduled differently by
as1's cross-block pass (MEASURED by worker s with a trace-printing build of as1, output
byte-identical: block weights 1, 4, 7 with a 10-candidate limit become 1, 2, 5 with a limit of
100). func_80003CB8's last 9 words came from it: it matched once src/2A70.c's .data, which
holds its address, was defined in C. A blocked function that a .data table points to may match
once that .data is in C; standalone, add `void *D_tbl[] = { func_X };` to test.
fncmp masks jump-table relocations: a switch function can score EXACT with a case label on the
wrong body (func_80006DA0 needed an empty `case 2: break;`); tools/unitchk.py compares the
tables.

`cc -S` prints the code generator's output before as1 schedules it, with the final register
numbers, reload points and alias directives (worker n; helper work/agent_n/n_s.sh): the
instrument for register-allocation residues. A unit's .rodata is its own constants after another unit's strings when
the strings come from .data initialisers of the other unit.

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
| (retired 2026-10-04) `tools/ramdisk.sh`, `tools/checkpoint.sh` | during the decompilation build/ and work/ lived on a RAM disk, mirrored to checkpoint/ after every commit; both are plain directories on the SSD now |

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

## IDO laws measured on this ROM (round 1 workers, 2026-10-03; IDO 5.3 -O2 -mips2)

- `0.0f` and an integer `0` in one function are two constants in two registers; two of the
  same kind share one (worker c: func_80049968, func_8004974C, func_8004BC5C; worker a:
  func_8002AB94). An ABS macro written with `0` beside a `0.0f` test explains the pairs.
- `d = c ? -1 : 1` folds into float constants; `(c ? -1 : 1) * f` keeps the integer and a
  run-time `cvt.s.w` (func_8004986C, func_8004BC5C).
- An integer `* 2` (or `x *= 2`) keeps `mul.s` by 2.0; `* 2.0f` becomes `add.s x, x`
  (Quake 64's law, seen on func_8002E060).
- Comparison operand order: `a == b` on integers gives `bne b, a`, on floats `c.eq.s b, a`
  (worker a: func_80034730, func_8002AB14, func_8002CC04, func_80029D70, func_8002BA3C;
  worker c: func_80018310, func_800183BC).
- A walk over a global struct array becomes a pointer walk only with `p++` in the source
  (s16 counter; func_80018634, func_8001AE18, func_8001AE48).
- A constant 4-iteration loop is fully unrolled; a 3-iteration loop is unrolled by two with a
  remainder test (func_80022560, func_80022630).
- A u8 argument taken from an s16 field loads only the low byte (`lbu`, func_8004B7AC).
- A `?:` inside a call argument takes a frame slot (func_8004CC24).
- `move $a3, $a0` before a call is IDO's register choice, not a fourth argument
  (func_8004A298).
- A Vec3 local written field by field is kept in registers; `f32 v[3]` stays on the stack
  (func_8002E354).
- `e = &arr[i]` gives `addu e, index, base`; `arr[i].f` gives `base + index` (func_80033B34,
  func_80033A34, func_800374F4).
- `X = *p++` into a global or field: load, store, reload, increment; `t = *p; p++; X = t`:
  load, increment, store (func_800344DC).
- A chained assignment stores the leftmost target first (func_80030524).
- IDO does not merge identical if/else bodies (func_800301C0).
- Locals take stack slots in declaration order from the top, unused ones included
  (func_8002E534, func_8002DC38, func_8002F38C; Quake 64's law).
- A u64 copy loads both halves before either store (func_8002CFA4).
- A callee that reads `$a0` while a caller passes nothing is defined old-style
  (func_8001080C, called with no argument by func_80035780).
- Worker b (src/10B20.c, src/2A70.c):
  - An alias extern used several times with stores in between is reloaded each time; a local
    copy `k = D_x;` gives one load (func_80011078, func_8001123C).
  - `p = &a[i]; if (...) continue;` lets IDO run the loop on a byte offset as the ROM does;
    nested ifs keep the index (func_80005474, func_800066A0).
  - Explicit count locals (`n = x->count; for (i = 0; i < n; ...)`) give the ROM's registers
    (func_800058AC, func_80005924, func_800059B8).
  - `while (i > 0) { i--; ... }` gives `blez`/`bgtzl` (func_80007CC4); `x / 2U` on a u8
    gives `srl` (func_80004BD8).
  - A pair table indexed flat (`t[i * 2]`) uses one more temporary than `t[i].a`
    (func_80017910); indexing with a just-stored u8 field adds `andi 0xFF` (func_800105B4).
  - s32 instead of s16 indices changed the allocation of a whole recursive function
    (func_80005E28); its self tail call becomes a loop.
  - A switch case can fall through into `default` (func_80003040); three `||` tests give a
    `beq, beq, bne` layout where a switch puts the default first (func_80008054).
  - A global struct's vectors declared `f32[3]` fixed an add's operand order
    (func_80016E0C); its dot product needed `c[2]*b[2] + (c[1]*b[1] + b[0]*c[0])`.
  - Two linker symbols at one address (a segment's end and the next one's start) compile
    differently from one symbol used twice: IDO keeps the single address in a saved register
    across the call (func_80017EA4).
- Worker d (src/1FCA0.c, src/4FFE0.c, src/1D060.c, src/45860.c):
  - Constants share a register only when their types match: `2` and `2.0f`, `12 * x` and
    `12.0f * x`, a u32 field's 2 (func_800463EC, func_8001C4C4, func_8001F0A0). A ROM `mul.s`
    by a shared 2.0 came from writing every 2 as the integer `2`.
  - `(c - 0x20) * 2` reassociates to `(c << 1) - 0x40`; `<< 1` does not (func_8001F000).
  - Copying an s16 local into another s16 still emits sll/sra (func_80044CC4); a narrowing
    cast that is optimised away still consumes temporary register numbers (func_80020678).
  - `a = b = c = 0.0f` into global fields re-reads each stored field; into a local Vec3 it
    does not (func_80020B70, func_80020DFC).
  - `OS_K0_TO_PHYSICAL(&s->arr[i])` folds the field offset into the 0x8000xxxx constant;
    `(u32) &... + 0x80000000` does not (func_80046B60).
  - A u64 field compared with 0 loads both words before branching; `>=` on it is unsigned
    (func_80050ACC, func_80050BF0).
  - Named pointer locals get `$a` registers where common-subexpression temporaries get `$t`
    registers (func_80046F18).
  - `p++` in the loop body or in the for-increment decides whether the increment is
    scheduled before the stores (func_800472C8 body, func_80046A24 for; INFERRED: it depends
    on the number of stores).
  - A switch needs an explicit `case 0` when the ROM's jump table starts at 0
    (func_80020808).
- Worker e (src/41890.c, src/3D010.c, src/26A20.c, src/547E0.c, src/B6B0.c):
  - A call result compared with a constant: `bne $const, $v0` when the callee returns u8,
    `bne $v0, $const` for s8, s16 or int returns (probe; func_80027010, func_800271E0 needed
    func_8002608C to return u8).
  - A local pointer initialised to a global's address is constant-propagated (each access its
    own lui/%lo); direct `global.field` code shares one base register once there are two or
    more accesses (func_8003DFF4, func_8003D918).
  - Moves between two fields of one global keep their order; between two globals the loads
    are hoisted above the stores (func_8003DFF4).
  - A Vec3 local kept in registers still reserves its 12-byte slot (func_800413FC).
  - After an endless loop IDO pads the dead epilogue with nops to a 16-byte boundary of the
    object (probe; func_80055368, func_800555E8): such functions only match in the real
    build, where asm-processor gives every function its final offset; land them under the
    full-ROM gate.
  - `x op= c` on a global keeps the address in one register; separate lui/%lo pairs for the
    load and the store mean the two sides name the address through different symbols
    (`D_800A94B0.unk68 = D_800A9518 ^ 1`, func_80041E84).
  - With stack array elements, `a = b = x` stores b first (func_8000AF80): the opposite of
    func_80030524's global fields, where the leftmost target is stored first.
  - `ABS(x += c)` (an argument with a side effect) reproduces the ROM's double add-and-store
    (func_8004163C).
- Worker h (round 2: src/29F40.c, src/1FCA0.c, src/45860.c):
  - An array access whose index is a local assigned in an earlier basic block keeps the
    absolute `lui $at`/`%lo` form, and its store kills cached globals (func_800332E4,
    func_800334AC); so does a pointer local set to a constant address in an earlier block
    (func_80033674). `X -= y` on a global always puts the address in a register.
  - `if (!c) continue; body; break;` and `if (c) { body; break; }` allocate differently
    (func_8002B5BC); `a = b = call()` costs an 8-byte stack temporary (func_80030C74).
  - With no local needing memory, register-only locals take no slots (func_800394BC);
    otherwise small locals declared after arrays or structs grow the frame by 8 (declare
    them first; func_8002FEA0, func_80030A48).
  - Spills around a call follow where the pointer local was created (func_8002D850).
  - A float stored into a byte or s16 field goes through the unsigned path only with a
    `(u16)`/`(u32)` cast or an unsigned target; otherwise `trunc.w.s`.
  - `else if (flag) a; else b;` gives the ROM's redundant branch to the join (func_8002DE98).
  - A literal float and an alias extern for the same constant allocate float registers
    differently (func_800214C4): such functions land with the file's pairing.
- Workers g and i (round 2):
  - `if (x) continue;` instead of nested ifs in a loop changes which hoisted constants and
    addresses get saved registers (func_80008284: 11 words to EXACT; func_80008850: 136;
    func_8004F1AC, func_8004E4D0, func_8004E838).
  - Every declared scalar takes a 4-byte slot even in a register: declared before arrays and
    structs it sits at the top of the frame, after them just above the saved registers, which
    can grow the frame by 8 (most "frame 8 bytes off" residues).
  - `(T *) ((u32) base + i * sizeof(T))` evaluates the base before the index; `&base[i]`
    and `base + i` the index first (func_8000562C).
  - An inner loop's `i = 0` is hoisted to the top of the outer body (making i live across
    calls); reusing i for an earlier value keeps the reset in place (func_80011CB8).
  - The front end folds float literal arithmetic; uopt only simplifies `x - 0` and `x - x`
    for constants held in variables, so a run-time `div.s` of two constants came from
    variables (func_80015E68).
  - A float alias extern read inside a loop is reloaded every iteration where the ROM hoists
    the literal: such functions wait for the pairing (func_80011970, func_800112B4).
  - A switch whose cases `goto` a common tail, with the default code after the switch, gives
    `b default` after the compare chain; a `default:` label puts the default body first
    (func_80002550).
  - A signed `i % 32` is `i - i / 32 * 32` into an s16; `(s32) ((x < 0) ? -1 : 1)` keeps the
    integer select.
  - A vector kept in its own `Vec3` local gets its loads hoisted into $f20 and up; inside a
    `struct { Vec3 d; Vec3 tmp; }` it stays in memory with the ROM's operand order.
  - The vector library's sqrtf wrapper (src/56E50.c) is -mips2: sqrt.s is a MIPS II
    instruction.
- Worker j (round 2):
  - A switch or newline test on an unsigned narrow character (`u8`, `u16`, plain `char`)
    adds 8 bytes of frame; `s8`, `s16`, `s32` and `u32` do not (func_8001F000).
  - A constant compare: `u8 c == '\n'` gives `bne $const, $c`; s16 or s32 give
    `bne $c, $const` (func_8001C72C).
  - Reading a field through splat's alias symbol (D_800A951E for D_800A94B0.unk6E) blocks
    partial-redundancy elimination; writing the field lets IDO skip a repeated load on the
    path where it is available (func_80051494).
  - `if ((n = e) >= 10)` and `if ((x += 2) >= 40)` order instructions as the ROM does where
    separate statements do not (func_80051494, func_80051DB4).
  - A MIN inside a gbi macro argument is evaluated after the display-list pointer increment
    (func_8001D180).
- Worker l (round 3):
  - Independent stores written on one source line are emitted in reverse order; on separate
    lines in source order (probe l_probe10), unless each store has its own load.
  - Compiler temporaries share one area above the register save area, sized by the largest
    statement need; an 8-byte one comes from a float parameter arriving in an integer
    register used in float arithmetic, a call nested in a call argument, or a three-target
    chained float store.
  - Against a loaded field, IDO puts the field first whatever the source order;
    `(x * 1.0f) * field` puts x first and the 1.0f folds away.
  - `&p[i]` is strength-reduced only for an element size that is not a power of two (a
    16-byte element is when indexed through a pointer to an array).
  - Locals declared in an inner block take no stack slot even when function-scope ones do.
  - A dead `if (0) { v = w; }` takes a Vec3 local's address without code, keeping it in
    memory (func_80016F28).
  - Two symbols for one address (D_8009F674 and D_8009F670.unk4) change sharing and hoisting
    (func_8000FFFC needed every access as D_8009F670.unk4).
  - A `(s16)` cast on `a + b` stops IDO reassociating `x += a + b`.
- Worker m (round 3):
  - Integer temporaries are handed out in rotation: the optimiser drops a cast that cannot
    change the value but keeps an explicit `& mask`; the assembler then deletes the mask the
    result makes redundant, but its temporary is gone, so every later one shifts by one
    (func_8001DF74, func_8001E92C); a `|=` on a known-zero field does the same (func_80043270).
  - Each conditional expression takes a 4-byte frame slot from a float or an int pool, sized
    by the most one statement needs at once (func_8004190C).
  - Each gbi macro's `Gfx *_g` uses a caller-saved register, so statement order in a loop
    decides which value spills into a callee-saved one (func_8003DA8C: `vtx += 0x40` after
    gSP2Triangles).
  - A pointer parameter versus u32 decides whether an argument's address is hoisted to the
    function entry (func_8001C460: func_800534D4 takes `void *`).
  - Writing `d * 5` twice makes it a shared temporary with lower register priority than a
    named local (func_80042BC0).
  - The register of a function's first float load can depend on code much later in it
    (func_80025E20, MEASURED by truncating scratch copies).
- Worker r (round 5):
  - Temporary numbering is a FIFO queue: the code generator hands out $8-$15, $24, $25 first
    in, first out, a register going to the back of the queue at its last read (operands left
    to right). It predicts every temporary of a full `cc -S` listing (work/agent_r/r_fifo.py).
  - as1 forwards copies: `move v, t` into the next instruction reading v.
  - A chain whose middle target is a stack-array element and whose value is loaded
    (`vals[0] = vals[1] = x;`) takes a 4-byte temporary slot; `vals[1] = d = x; vals[0] = d;`
    does not (func_8003B8A4).
  - A float read once and used both in a float compare and as an integer-register argument
    takes a 4-byte slot (func_8003B8A4).
  - A u8 local used in int arithmetic or an equality test takes a temporary slot; s32 does
    not (func_8001F000). `if (*p == 0) ...; c = *p;` with `u8 c` gives `andi c, load, 0xFF`
    and the switch compares c directly (func_8001D180).
- Worker u (round 6):
  - New instrument: uopt's own colouring trace. Stock uopt (the IDO global optimiser) has
    `-zdbug:5` (the live-range table: priority, forbidden colours, interference, live blocks)
    and `-zdbug:6` (the colouring order), but the recompiled binary aborts printing floats.
    work/agent_u/uopttrace/uopt_trace is the same recompiled uopt relinked with worker s's
    observation C library (host ecvt/fcvt); its output is byte-identical to the stock uopt
    (MEASURED). Wrapper work/agent_u/u_uopt.sh FILE.c FUNC. Colours: 1 $v0, 2 $v1, 3-6
    $a0-$a3, 7-12 $t0-$t5, 13 $ra; floats from 24 = $f0.
  - `(b & 0xFF)` on a byte load: the code generator emits an `and`, the assembler deletes it
    and renames the load to the `and`'s destination, so each masked byte uses one hidden
    temporary; on a one-term first statement the mask is what moves the first byte off the
    target's register (func_80053904, func_80053748, func_8000FAF4: one statement per term,
    every byte masked).
  - In a leaf function uopt colours live ranges in order of first mention, each taking the
    lowest free colour, so statement order picks the registers (func_8001DC60; the Top Gear
    Rally law, confirmed here).
  - In a non-leaf function ranges are coloured highest priority first; interference is by
    shared uopt blocks; call arguments close $a0/$a1 to ranges live in the call's block; a
    parameter keeps its arrival register while it is free.
  - `(u8)(x * 2)` uses one hidden temporary; `(x & 0xFF) * 2` leaves a visible `move`.
    `code = lo; code += t[i];` puts lo first in the add; both orders of `lo + t[i]` put the
    table value first (func_8001DC60).
  - An absolute-value `?:` takes its own named-local slot; a call nested in a call argument
    adds an 8-byte temporary area; an expression written twice and live across a call becomes
    a compiler temporary just below the named locals; `f32 d[3]` stays in memory where
    `Vec3 d` goes to registers (func_800244D8).
  - Straight-line code is cut into uopt blocks every 20 local-variable reads; each gbi macro's
    `_g` costs 2 (func_80028680; the Top Gear Rally law, confirmed here).
- Worker v (round 6):
  - Commutative operand order: IDO swaps the operands of an expression's top node and of the
    right child of any swapped node, and keeps a left child in source order; the ROM's
    `ap1*ab2 - ap2*ab1` is written `ap[1] * ab[2] - ab[1] * ap[2]`, a three-term sum
    `x2 + (x1 + x0)` (func_80025E20). Not context-free: in the first square-root argument the
    plain order matched until the second argument was rewritten.
  - Two tests inline in one `&&` condition instead of nested ifs moved a register-promoted
    reload below a later load, as in the ROM (func_80025E20).
  - Comparing a call's result with a constant: u8 and u16 return types give `bne $const, $v0`;
    s32, u32, s16 and s8 give `$v0` first; `1 == f()` changes nothing (func_800275E0).
  - Float temporaries rotate first in, first out through $f4, $f6, $f8, $f10, $f16, $f18,
    leaving out registers the optimiser took; without spills every function starts at $f4
    (MEASURED by probes). After a code-generator spill the starting register depends on code
    after the spill (INFERRED: the function is restarted without resetting the queue).
  - A loop-invariant constant with priority 1.43 is not given a fresh saved register where a
    variable at 2.2 is; a constant can reuse a saved register another range already paid for
    (worker w's allocation dump, work/agent_w/w_ra.py).
  - `if ((a[i] = b[i]) == -1)` makes the loop test the destination pointer; separate
    statements test the source pointer. An s32 index with `[k - 1]` merges two induction
    pointers into one with a folded offset; a u32 index or `[k - 1U]` keeps them separate
    (func_8001F31C).
- Worker w (round 6; instrument work/agent_w/uoptdbg/uopt, the stock uopt recompiled with its
  float-to-text routine implemented so `-zdbug:5` runs, output object byte-identical; dump
  with work/agent_w/w_ra.py CAND.c FUNC):
  - `x / 2.0f` becomes a multiply by 0.5 rebuilt with `lui/mtc1` at each use; `x * 0.5f` is one
    hoisted, shared constant.
  - Commutative float operand order is set by the front end by operand weight, not source
    order (-O1 gives the same order): a sum of two pointer loads outweighs a named local and a
    quotient of locals; `(k + 0.0f * t[0])` makes k the heavier operand at no cost, the
    multiply by zero folding away (func_8000CB50's last two words).
  - Expressions containing pointer loads are not forward-propagated: `mid = (t[1] + t[2]) *
    0.5f` stays where written; with local copies it is sunk into both arms of the if.
  - Spill slots for common-subexpression temporaries sit just below the named locals; the
    parity of the named-local word count moves that pool by 4.
  - `if (1) { ... }` around code referencing a live range adds a live block to the range and
    lowers its colouring priority.
  - A callee-saved register not used before costs 0.25 times the function's block count
    (func_80000858: a range worth 11 refused at 44 blocks, coloured at 43 after merging two
    `return 1` paths).
  - Struct copies between fields of a defined global each get their own address constant;
    scalar field reads join the global's base-address range, which can then claim $fp.
  - A constant pointer local (`o = &D.unk48[0]`) is propagated into some uses as direct
    `lui`/`%lo` loads while the in-loop reload keeps it in a register.
  - An s16 register variable assigned from a float-to-int conversion and used in a later loop
    is built step by step in its own register, one temporary fewer, shifting the code
    generator's queue for the rest of the function.
- Worker y (round 7):
  - An empty `if (v) {}` (or `if (v) return;`) at a function's end keeps v live to the end and
    stops its callee-saved register being reused; `v;` and `(void) v;` are dropped before uopt
    (func_800275E0: the struct copy's address took the dead u8 `hit`'s $s7).
  - Colouring priority = savings / N', with N' = 2 + (N - 2) / 4 for N of 3 blocks or more
    (read from the recompiled uopt; Top Gear Rally's step function). A range is split when its
    savings do not exceed the cheapest register cost; a fresh callee-saved register adds a fixed
    cost (cost times a count times 0.25, clamped to 4..60).
  - A plain copy `t = p;` in the same block removes the later reads of t from the 20-read block
    cut count (func_80021DEC); dead stores before a statement shift the cut (func_8002608C).
  - `pos = global.field;` copies through a separate address constant (global plus offset), not
    the global's base register.
  - With the code generator's output fixed, as1's schedule of independent moves changes with the
    register numbers alone (func_8003F02C).
  - The code generator's free temporaries can shrink to the four uopt left unused; reading their
    first-in, first-out rotation off the ROM gives the statement order (func_8003F02C,
    func_80021DEC).
- Worker x (round 7):
  - Range priority, read from the recompiled uopt (f_compute_save): (uses + stores) times
    block frequency, minus a move cost of 1.0 per needed reload or store, divided by N, where
    n is the number of live blocks and N = n for n < 3, else ((n - 2) >> 2) + 2. Checked
    exactly against every range of func_8001F000 and worker u's func_800244D8 table. Ties go
    to the lower range number, the variable mentioned first.
  - The 20-read block cut counts reads of constant-propagated locals, which leave no code
    (func_80028680: a line thickness `t = 2` written into each rectangle as `+ t` gives the
    ROM's cuts and its $t4/$t5/$ra). Each call ends a uopt block.
  - Copy propagation is all or nothing per definition: if any use cannot take the expression,
    the variable is kept for every use.
  - as1 and moves (MEASURED by hand-editing `cc -S` listings, work/agent_x/x_as1_t*.s): when
    the destination of `move D, S` is dead at the block's end, as1 forwards S into D's reads
    and deletes the move; when D is live out, it renames S's definition to D; when S is
    redefined before D's reads, the move stays.
- Worker aa (round 7):
  - The code generator builds a register variable's right-hand side in the variable's own
    register: the first operation goes into the variable, each later one through a temporary and
    a move (MEASURED on about 100 probes: casts, other types, intermediate variables, chains,
    dead stores, switch and conditional forms do not avoid it). func_8003C8C8's s16 phase, the
    only saved-register s16 in the ROM built wholly in temporaries, is
    `(s32) f & 0x7FF & 0xFFFF & 0x7FFF`: the redundant masks vanish from the object and move the
    conversion onto the ROM's temporaries (INFERRED: the assembler renames the chain while
    deleting them). as1 folds `li $t, 2047; and $d, $s, $t` into `andi`; a conversion's scratch
    temporary returns to the code generator's queue as soon as it is allocated.
  - Computing a base pointer first and copying it into the loop pointer (`vtx = &...; dst =
    vtx;`) splits the base's range and puts its spill store at the loop entry, after the hoisted
    float constants; `vtx = dst` keeps the store at the statement.
  - One u8 for a switch's character and its glyph index (as in func_8001D180) keeps the switch
    temporary's priority low; a separate index raises it to 27.5 and it takes $v0
    (func_8001D67C). `a = 1.0f - q; a *= 255.0f;` puts a in $f0; the same expression passed as
    the argument does the opposite.
- Worker cc (round 8):
  - as1's basic-block scheduler orders independent instructions that tie by their source line,
    lower line first (equal lines keep their order): editing only a `.loc` line in the `cc -S`
    text flips two loads, and so does putting two statements on one C line (func_800244D8:
    `l = sy; } if (limit < l) {`). Stock as1's `-xbbdbg 9` prints the cross-block moves.
  - An empty `if (v) { }` adds a use of v and an optimiser block to every range live through
    it, which can reorder two ranges of equal priority (func_800244D8).
  - The compiler area below the named locals is sized by common-subexpression homes; ranges
    that do not interfere share one. Locals declared in an inner block still took slots when
    the buffer array was at function scope (func_8001F000's 0xA8 frame needed `u8 buf[0x7C]`).
  - A parameter of an old-style definition is homed (`sw $a0/$a1`). uopt drops a same-size
    conversion of a variable (u32 or s32 to pointer), so an integer holding an address gives no
    separate copy range.
  - A copy before a dead increment (`q = e++;`) keeps q a range of its own; as1 then forwards
    e's register into q's loads and deletes the move (func_8001F000).
- Worker bb (round 8; instruments work/agent_bb/uoptprobe/uopt_probe, an observation uopt
  printing each split's block list, built at `-O2 -fno-strict-aliasing`, object identical;
  bb_nb.py, bb_mn.py):
  - Float ranges with 12 or more interfering float ranges are constrained (12 float colours):
    constrained ranges are coloured by priority first, then the unconstrained ones in order of
    first appearance, each taking the lowest free colour. N' uses integer division.
  - `continue` adds uopt blocks that produce no code, lowering a range's priority
    (func_80043270); a zero constant used only in a function's final test has a short range,
    adding one interference to the variables live there and none to the long-lived constants,
    which decides who is constrained (func_8000ABD8: integer `0` in the early tests, `0.0f`
    in the last).
  - With a nested `if` in a loop, uopt marks the blocks between that loop and the next as depth
    2, so the next loop's preheader costs ten times per entry and its invariants stay in memory;
    the `continue` form gives depth 1 (func_8001F31C).
  - Invariants hoisted into one preheader are emitted in expression-table bit order (first
    appearance); copy propagation creates late bits. The front end does not fold `x * 1` (uopt
    does, after the bits are assigned) but folds `+ 0` and `- 0`.
  - A 64-bit add narrowed to s32 still uses temporaries for the high word, deleted later by the
    assembler but shifting the temporary queue; `(u32)(q) + 1` avoids it. A u16 local loaded
    from an s32 field uses `lhu` of the low half.
  - uopt's split (f_split): the piece keeping the range's number starts at the first live-block
    node that has a reference and a free colour.
- Worker dd (round 9, func_8002608C; probes work/agent_dd/probe/):
  - Cross-block copy propagation: a variable defined as an expression is replaced by it in a
    later block only if the expression has no pointer load and fewer than 10 variable reads, and
    the variable is not one side of a multiply whose other side is an expression (`c * d` with d
    an expression is blocked; `c * wx`, `d / c`, compares, adds and plain stores are not). The
    decision is made once per variable per uopt block, at its first appearance there, so a dead
    copy `x = c;` placed first in a block makes every c in that block take the expression.
  - uopt splits a range instead of giving it a fresh saved register when (references times 2) is
    at most 0.25 times the function's uopt block count (5 references: 39 blocks gave $f20, 40
    gave the split).
  - Zero-code block makers: `if (1) {}` and `do {} while (0);` add 2 uopt blocks each;
    `while (0) {}`, `if (0) {}`, `for (;0;) {}` and `goto L; L:` add 1 each.
- Worker ee (round 10, func_8002608C, the last game function; instrument work/agent_ee/ee_ud.sh
  dumps the front end's and uopt's output ucode as text, observation only):
  - uopt rewrites `x <= y` as `y >= x` and `x > y` as `y < x` and reverses the operands of
    `!=`; `==` and `<` keep their order. A ROM `c.eq.d X, 0` from a `!=` test was written
    `0.0 != X` with X a plain variable.
  - The front end puts the heavier operand of a commutative node first only when nothing else
    waits on its stack (the first product of a sum, the root of `k = D / (a * c)`); with an
    operand already waiting it keeps source order (MEASURED on this function; general rule
    INFERRED). Naming a subexpression (`px = wx - sc * ux;`) keeps source order.
  - An expression assigned once before a branch and copy-propagated into both arms keeps the
    range number of its first appearance, which breaks ties in the colouring order.
- Not the cause of the large residues (MEASURED 2026-10-04): IDO's -Olimit. At the default
  limit no game function prints uopt's "procedure not optimized" warning; forcing
  `-Olimit 50` does, and changes the code completely (func_8000ABD8).
- The display state (src/1FCA0.c): 0xE360 bytes (Gfx list, Vp, Mtx[0x100], LookAt[8],
  Hilite[8], three task records, counters at 0xE358); D_8009F670 is the camera/view block
  (uObjBg at 0x198, uObjTxtr at 0x1C0). The entity (S_483C0_0) is exactly 0xBC bytes; the
  entity pool D_800A38E0 holds 0x60 of them from +0x10. src/4FFE0.c: D_800A94B0 is the stage
  state (stage table D_8007F7B0, rule table D_8007F650, eleven 0x4A-byte text lines at 0x90).
- The object table of src/10B20.c: D_80089CEC[0x60] of a 0x44-byte entry (S_10B20_2): +0 a
  union (f32, s32, a handle, `Vtx *`, block pointers), +4 `Vec3 *`, Vec3 at 8, 0x14, 0x20,
  0x2C, f32 at 0x38, the s8 kind at 0x3C. Particles: D_8008B66C[0x60]. src/2A70.c is the sound
  layer (ALHeap, ALBankFile, ALSound; D_80088D44 a 0x2C-byte sound handle).

## Game structures found so far (round 1)

- The script interpreter (src/29F40.c): D_800A0C20 points at a 0x34-byte script state (`f32 *`
  stream, a four-entry call stack, a jump table, two loop pointers and counts, a timer, the
  opcode, flags, a selection, the stack depth), embedded in objects at +0x310; D_80075B10 is
  the opcode handler table `void (*[])(struct S_29F40_0 *)`.
- The pool object (src/18EC0.c, S_18EC0_0): 0x350 bytes, offset 0 a pointer; the pool
  D_80090BF0 holds the objects from +0x18 and a pointer table at +0xD418.
- The entity (src/483C0.c, S_483C0_0): Vec3 fields at 0x14, 0x20, 0x2C, 0x38, 0x44, 0x50,
  0x70 and an animation player embedded at 0x9C.
- The model (src/23060.c, S_23060_0): 0x30 bytes; S_23060_2 is the animation player;
  0x2C-byte joints.

## Open residues from the flag probes

- func_80002300 (`return size - (cur - start)` on a global struct): the ROM keeps the struct
  address in `$a0`, our compile in `$v1`; the pointer-difference spelling fixed the arithmetic.
- func_800570F0 (scale a vector) and func_800561D0 (normalise): the ROM multiplies
  `scalar * field`; both source orders give `field * scalar` when the product is stored
  straight to a field (it follows the source when the product feeds an add, func_800570A0).
