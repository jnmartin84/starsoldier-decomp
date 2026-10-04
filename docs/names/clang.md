# Clang-clean (readability pass, phase D)

The game code compiles under clang without errors and with as few warnings as the match
allows, and every object stays byte-identical to its object before the pass (.text, .data,
.rodata, .bss size and every relocation: work/agent_clang_i/chk.sh, which also runs every
function against the ROM), then the main window's full-ROM gate. Brief: pending/clang-brief.md.

## How the diagnostics are counted

`clang -fsyntax-only -ferror-limit=0 --target=mips-linux-gnu $(cat compile_flags.txt) src/FILE.c`
for every src/*.c (work/agent_clang_i/cl.sh; categories by work/agent_clang_i/cats.py). Clang's
default limit of 20 errors per file hides most of src/29F40.c's and src/1C530.c's diagnostics,
so the count needs `-ferror-limit=0`. A count is the number of `warning:` and `error:` lines
(notes not counted).

## Counts

| category | before (2026-10-04, work/clang-all.txt) | after the shared step |
| --- | ---: | ---: |
| integer to pointer conversion initialising (data tables) | 532 | 532 |
| other integer/pointer conversions (calls, assignments) | 110 | 44 |
| incompatible redeclaration of a library function | 207 | 0 |
| incompatible pointer types | 177 | 61 |
| format (`-Wformat`, `-Wformat-extra-args`) | 41 | 41 |
| pointer sign | 14 | 8 |
| implicit function declaration | 10 | 0 |
| old-style definitions and calls (`-Wdeprecated-non-prototype`) | 10 | 9 |
| other (too many arguments, tautological compare, missing return) | 3 | 4 |
| **total** | **1104** | **699** |

The "other" count rose by one: src/18EC0.c's old-style `s32 Obj_Destroy(obj)` returns no value
(`-Wreturn-type`). Clang runs its flow analyses (missing return and the like) only in a file
without errors, so a file whose last error goes away can show new warnings of this kind.

## Shared step (worker i)

### compile_flags.txt (clang's view only; the IDO build is unchanged)

- `--target=mips-linux-gnu` (group a step): clangd reads compile_flags.txt alone, and without a
  target it parsed for the host, where `size_t` is `unsigned long`, so it reported include/libc.h's
  memcpy and strlen as incompatible redeclarations (main window's report). With the target
  `clangd --check=src/3C010.c` reports 0 errors (MEASURED 2026-10-04); the counts above already
  passed the target on the command line, so they do not change.
- `-DMODERN_CC`: ultralib's <PR/os_libc.h> declares bcopy, bcmp and bzero with `int` sizes
  unless MODERN_CC is defined, and with `size_t` when it is (its own switch for modern
  compilers). The three `int` declarations were 189 of the 207 library redeclaration warnings
  (3 in each of the 63 files).
- `-funsigned-char`: IDO's plain `char` is unsigned (MEASURED: Kanji_DrawString compiles the
  same with `u8 *str` and `char *str`); clang's MIPS target makes it signed unless told. With
  the flag clang reads `*str >= 0x81` on a `char *` the way IDO does instead of as always false.
  It changed no count by itself (MEASURED 2026-10-04: 810 before and after).

### include/libc.h (new, included by include/common.h)

The C library and math functions of libultra the game calls, declared once with the standard
types:

| function | declaration | local declarations removed (they differed: `void *memcpy(void *, void *, s32)`, `s32 memcpy(s32 *, s32, s32)`, `s32 strlen(const char *)` ...) |
| --- | --- | --- |
| memcpy | `void *memcpy(void *dst, const void *src, size_t size)` | 21 files |
| strlen | `size_t strlen(const char *s)` | src/4FFE0.c, src/55920.c (both compare or scale the length without a signed use) |
| __sinf, __cosf | `f32 __sinf(f32 angle)`, `f32 __cosf(f32 angle)` | 11 files; the game calls the strong names (sinf and cosf are weak aliases in libultra's src/gu) |
| sprintf | <PR/os_libc.h>'s `int sprintf(char *s, const char *fmt, ...)` | 11 identical local copies removed |

Every object identical (MEASURED, all 63 files).

### ROM addresses are `void *`

The file loaders now take pointers, like the model loaders and the table fields already did:
`void *File_Load(void *romStart, void *romEnd)` and `void *File_LoadCompressed(void *romStart,
void *romEnd)` (src/53FD0.c; File_LoadCompressed was an old-style definition with `u32`
parameters and every caller declared it its own way, six not at all). The file cache's
`LoadedFile.romStart/romEnd`, `File_FindLoaded`'s parameters and `CutsceneShipScript.romStart/
romEnd` (src/1050.c's table now names `D_9DA470`, `D_A06900` without `(s32)` casts) are `void *`
too. src/53FD0.c computes a size as `(u32) romEnd - (u32) romStart`. The callers that cast a
linker symbol to `(u32)` for the loaders pass it as the pointer it is (src/18EC0.c, 29030, 3D010,
3FBA0, 445B0, DF80, E6C0, F440).

MEASURED, the other direction (ROM addresses as `u32` everywhere) does not match: a linker
symbol cast to `(u32)` becomes an integer IDO may keep in a register or on the stack across a
call, where its address as a pointer is rebuilt with lui/addiu at each use. With `(u32)` casts
Entity_Init changed 41 of 41 words, Obj_InitPool 69 of 79, CutsceneShip_Init 20 of 45,
Credits_Init 20 of 65 and Player_LoadShipModels 5 of 61. And a conversion between the field's
type and the parameter's type costs a register move: Stage_Init with `u32` StageInfo fields and a
`void *` parameter changed 6 of 157 words (the earlier worker's measurement, reproduced); with
both `u32` or both `void *` it matches.

So a table that writes a ROM address as a number into one of these `void *` fields (gObjKinds
in src/1C530.c, gStageTable in src/800B0.c: the 532 initialiser errors) needs the cast in the
data, `(void *) 0x81A2D0`, as src/3D010.c's, src/547E0.c's and src/10B20.c's tables already
write it; a cast in an initialiser emits no code.

### Prototypes that take what the callers pass

| function | was | now | evidence |
| --- | --- | --- | --- |
| Math_MtxFTransformPoint (src/571D0.c) | `MtxFScalars *mf` | `f32 mtx[4][4]`, read through a local `MtxFScalars *mf = (MtxFScalars *) mtx` | 59 callers passed a matrix; the object is identical (MEASURED), so the scalar reads the match needs stay inside the function. The seven callers that cast to `MtxFScalars *` now pass the matrix (`gGfx.cameraMtx` for `(MtxFScalars *) gGfx.cameraMtx[0]`) |
| Gfx_LoadSprite (src/B6B0.c) | `s32 seg` | `void *block`, `(s32) block` in the segment sum | 7 callers pass a loaded block (MEASURED identical) |
| Kanji_DrawString (src/1D060.c) | `u8 *str` | `char *str` | 6 callers pass `char` strings; IDO's char is unsigned (MEASURED identical) |
| Script_Start, Script_ResolveAddress (src/29F40.c) | `s32 base` | `u8 *base` (Obj.file's type), `(u32) base + (addr & SCRIPT_ADDR_OFFSET_MASK)` | 11 callers pass the object's file. MEASURED: `(u32) (base + (addr & mask))` swaps the addu operands (1 of 12 words) |
| Script_ReadWord (src/29F40.c) | `s32 *word` | `f32 *word`, returns `*(s32 *) word` | the script stream is `f32 *pc`; 51 callers (MEASURED identical) |
| Gfx_SetupHilite, Gfx_SetupEnvMap (src/205C0.c) | `f32 (*mtx)[4]` | `f32 mtx[4][4]` (the same type) | tools/genproto.py skipped definitions with parentheses in a parameter, so src/23060.c called them undeclared; with the prototypes it is identical (MEASURED) |

tools/genproto.py now accepts one level of parentheses inside a parameter, so function-pointer
parameters get their prototype too (AnimPlayer_ForEachPart, Model_WalkJoints, and the two
above); three local copies of AnimPlayer_ForEachPart's declaration went with
tools/dedupe_decls.py.

src/10110.c declares `s32 __osMotorAccess(OSPfs *pfs, s32 flag)` itself: libultra 2.0J's rumble
access, which <PR/os_motor.h> declares only when BUILD_VERSION is VERSION_J or later, and the
game is compiled without BUILD_VERSION (identical object, MEASURED).

### Left for the file owners (not header matters)

- `-Wformat` (41): ultralib's `s32` is `long`, and `%d` expects `int`. The format strings are
  .rodata bytes and cannot change; the argument needs an `int` spelling.
- `Entity_Spawn(&gPlayer, ...)` (src/10B20.c, 44310): Entity.owner is an `Obj *` that the
  entity code dereferences as an object; the player's shots pass the player.
- `AnimPlayer_Update(&obj->anim.model)` and similar: the address of the player's first member
  where the player is meant.
- src/B6B0.c line 170: memcpy's source is the `s32` task cursor (before the shared step the same
  line warned about its destination instead).

## Group a (worker i): src/29F40.c, 3B280, 3C010, 3D010, 3F880, 3FBA0, 41080, 41380, 41890

| file | before | after the shared step | after |
| --- | ---: | ---: | ---: |
| src/29F40.c | 139 | 47 | 0 |
| src/3B280.c | 10 | 1 | 0 |
| src/3C010.c | 4 | 0 | 0 |
| src/3D010.c | 5 | 0 | 0 |
| src/3F880.c | 3 | 0 | 0 |
| src/3FBA0.c | 11 | 6 | 0 |
| src/41080.c | 3 | 0 | 0 |
| src/41380.c | 9 | 6 | 0 |
| src/41890.c | 11 | 6 | 0 |

Every object identical to its object before the pass (MEASURED with work/agent_clang_i/chk.sh),
tools/trycc.sh all OK. No diagnostic is kept in these files.

src/29F40.c (the script interpreter):

- Script_AllocScratch and Script_FreeScratch take `void **scratch` (Obj.scratch's address) and
  the allocation returns `void *`; the nine callers' casts of the result went (identical).
- The 25 command handlers declared `(s32 obj)` take `Obj *obj` like the others; four used the
  integer for an address, `obj + 0x64` and `obj + 0x70`, now `&obj->pos` and `&obj->worldPos`,
  ScriptCmd_SetStageEndScript stores it in gObjPool.stageEndObj, and the 20 others never read
  it (identical).
- A script word that is an address keeps the integer the script reads and gets the pointer type
  where it is used: `(StageTimedCall *) Script_ReadWord(...)`, `(ObjDef *)`, `(LensFlareDesc *)`,
  `(Vec3 *)` at the call; ScriptCmd_SpawnTextSmall/Large, ScriptCmd_PlayFreeSound and
  ScriptCmd_LoadStageBank keep the resolved address in a `TextBox *`, `s16 *` or `void *` local
  (identical).
- ScriptCmd_SpawnRepeated passes `&buf->def` (the ObjDef at the start of its SpawnRepeat);
  `Mem_FreeDeferred(obj->thrusters)` without the `(s32)` cast; the animation calls pass the
  AnimPlayer (`&obj->anim`, `&point->anim`) instead of the address of its first member.
- ObjTask_ClearAll (an old-style definition in src/B6B0.c): src/29F40.c declares it
  `void ObjTask_ClearAll(Obj *obj)` and ScriptCmd_StopMotion, which called it with no argument,
  passes `obj` (identical: the object is already in the first argument register there). Every
  caller now passes the object, so src/B6B0.c's definition can take a prototype too.

The other files:

- src/3F880.c: Lib_MemSet takes `void *dst` (its byte cursor `u8 *p = dst` already did the
  work), so src/E6C0.c's `Lib_MemSet(&gController.input, ...)` passes the PadInput as it is
  (identical: src/3F880.c and every caller, 10110, 29F40, 56810, E6C0).
- src/3B280.c: `AnimPlayer_Update(&point->anim)`.
- src/3FBA0.c: Password_Encode is a prototyped definition `(s32 score, u16 maxHits, u8 ship,
  u8 mode, u8 key)`, the types src/445B0.c's declaration already gave it (it was old-style;
  identical, MEASURED, and so is src/445B0.c); its cursor over gPassword is `char *`;
  `gGfx.bg.b.imagePtr = (u64 *) 0x1000008` (libultra's uObjBg field is a pointer).
- src/41380.c: DebugStageSelect_Draw and DebugObjectSelect_Draw take `(void)` and their callers
  pass nothing. MEASURED: the callers' `buttons` argument was not needed (identical without it),
  while a named parameter `s32 buttons` in the definitions makes IDO store a0 in the frame
  (83 of 85 and 98 of 100 words change). The debug object list prints `(int) kind->score` and
  `(int) kind->hp`.
- src/41890.c: sPlayerRespawnPath and sPlayerEntryPath are `SplineKey` arrays (they were
  `f32 [n][4]`; the .data words are the same); `AnimPlayer_Update(&gPlayer.shipModels[i])`;
  `Effect_AddThruster(&gPlayer.thruster, ...)`; the combo bonus and the next extend print
  through `(int)`.

The `-Wformat` spelling in these files: an `s32` argument of a `%d` gets `(int)` at the call
(IDO emits nothing for it); ultralib's `s32` is `long`, and the format strings are .rodata.

## Group b (worker j): src/1850.c, 2A70, 44310, 445B0, 45860, 483C0, 4EFD0, 4FFE0, 530E0, 53FD0, 547E0, 55920, 56810, 800B0 and the vector-math files src/56A20.c to src/58140.c

Counted with work/agent_clang_j/cl.sh (worker i's cl.sh with an `INC` switch: an include
directory used in place of include/, so a file can be counted against pending header changes)
and checked with work/agent_clang_j/chk.sh (every object against its object before the pass:
.text, .data, .rodata, .bss size and every relocation; every function against the ROM).

| file | before | after |
| --- | ---: | ---: |
| src/800B0.c | 195 | 0 |
| src/4FFE0.c | 23 | 1 (kept, below) |
| src/445B0.c | 9 | 0 |
| src/2A70.c | 6 | 0 |
| src/55920.c | 4 | 0 |
| src/44310.c | 2 | 0 |
| src/530E0.c | 2 | 0 |
| src/45860.c | 1 | 0 |
| src/483C0.c | 1 | 0 |
| src/53FD0.c | 1 | 0 |
| src/1850.c, 4EFD0, 547E0, 56810, and src/56A20.c to src/58140.c (19 files) | 0 | 0 |
| **total** | **244** | **1** |

By category, before and after: integer to pointer conversion initialising 192 to 0; other
integer/pointer conversions 12 to 0; incompatible pointer types 8 to 0; format 32 to 1.

The "after" column includes the three header changes below (commit a015271). Every object is
identical to its object before the pass (MEASURED).

### Header changes (sent to the main window)

| header | field | was | now | evidence |
| --- | --- | --- | --- | --- |
| include/audio.h | AudioConfig.fxParams | `s32` | `s32 *` | the synthesizer's effect parameters: Audio_SetConfig copies it to ALSynConfig.params (`s32 *`), Audio_GetConfig back; only src/2A70.c uses it |
| include/entity.h | EntitySpawnRequest.counter | `s32` | `s8 *` | the owner's live count, passed on to Entity_Spawn's `s8 *counter`; Entity_QueueSpawn's parameter is `s8 *counter` too (its callers in src/18EC0.c, 29F40 and B6B0 pass 0) |
| include/sched.h | Scheduler.hiResBuffer | `s32` | `void *` | the Heap_Alloc block of the high-resolution frame buffer, freed with Mem_FreeDeferred; only src/530E0.c uses it |

MEASURED with the three changes in a copy of include/ (work/agent_clang_j/mkinc.py): all 63
src/*.c objects are identical to their objects built against the current include/, every header
compiles on its own under clang and IDO (work/agent_clang_j/hdrchk.sh), and the clang count
over src/*.c falls by 6 (2A70, 45860, 530E0 each 2 to 0) with no new diagnostic elsewhere.

### Changes by file

- src/800B0.c: gStageTable writes its ROM addresses as `(void *) 0x7DEDD0` in the `void *`
  fields (model, course, spawn file and the two extra blocks), as src/3D010.c's table does; a
  cast in an initialiser emits no code (192 errors). gHudImages' three gray-palette entries
  write `(u32) sHudGrayPalette`: StripImage.palette is a `u32` that holds segment addresses
  (0x01000090 and the like) everywhere else, so the one array address gets the cast, not the
  field.
- src/2A70.c (sound): sOscFreeList is an `AudioOsc *` (it was `s32 *`, cast at each use), and
  Audio_StopOsc takes `void *oscState`, libultra's ALOscStop type, read through a local
  `AudioOsc *osc` as Audio_UpdateOsc does. `sSynConfig.params = sReverbParams` without the
  `(s32)` cast. `Audio_DmaRead((u32) seqEntry->offset, ...)`: ALSeqData.offset is libultra's
  `u8 *`, and the DMA read takes a ROM address as a number, as its other callers pass it.
  `alBnkfNew((ALBankFile *) sSfxSounds, ...)`, as the file's other uses of the bank cast it.
- src/44310.c: `Entity_Spawn((Obj *) &gPlayer, ...)`. The player is not an Obj (its first
  member is the ShipStats pointer), but the entity code stores it as the owner and compares it
  with `(void *) &gPlayer` (src/45860.c, Entity_CullOrphans), so the cast says what the
  original code does.
- src/445B0.c (options screen): `sprintf(gTextBuffer, ...)` and `Text_DrawLarge(..., gTextBuffer,
  ...)` instead of `&gTextBuffer`; `gGfx.bg.b.imagePtr = (u64 *) 0x01000008`, as src/25990.c
  writes it.
- src/483C0.c: `Math_MtxFMul(gGfx.billboardMtx, mtx, mtx)` (the matrix, not its first row).
- src/530E0.c: hiResBuffer is assigned and freed as the pointer it is; the 0x100 alignment of
  gFramebuffers[4] goes through `(u32)` casts.
- src/53FD0.c: `osCreatePiManager(..., sPiMsgs, ...)` (the array, not its address).
- src/45860.c: Entity_QueueSpawn's `s8 *counter`.

### Format arguments (src/4FFE0.c, 445B0, 55920)

The format strings are .rodata bytes, so the argument gets the type the conversion expects:
`(int)` on an `s32`, `(unsigned int)` on a `u32` (a cast that keeps the signedness).

MEASURED: `(int)` on a `u32` is not always free. In Stage_BuildResults the fields
rollingBonusCount, enemyMaxHits and bossMaxHits (`u32`) are loaded once for both the bonus
multiply and the sprintf argument. `(int)` on any one of them changes 2 of 474 words; with all
three, 6 of 474 words differ. `(unsigned int)` on the same three leaves the object identical.
Clang's `-Wformat` does not flag `%d` with an `unsigned int` (that is `-Wformat-signedness`,
off by default). So every `u32` argument of a `%d` in group b is `(unsigned int)`, for one
rule. src/55920.c's `%08x` arguments (`u32`) are `(unsigned int)` and the thread id (`OSId`, a
`long`) is `(int)`.

### Kept

- src/4FFE0.c, Stage_DrawDemoRanking: `sprintf(gTextBuffer, "%d%s %s %9d  ", i + 1,
  gRankSuffixes[i], entry->name, (unsigned int) entry->score, entry->hits)` passes one argument
  more than the format converts (`-Wformat-extra-args`). The next line prints entry->hits on
  its own. MEASURED: without the extra argument, 114 of 215 words of the function differ. A
  one-line comment at the call says the match needs it.

## Group c (worker k): src/1050.c, 10110, 10B20, 18EC0, 1C530, 1CB70, 1D060, 1FCA0, 205C0, 23060, 25990, 26A20, 28A20, 29030, A640, B230, B6B0, D750, DF80, E6C0, F440

Counted with work/agent_clang_k/cl.sh and checked with work/agent_clang_k/chk.sh (worker i's
tools with worker k's paths; chk.sh takes an `INC` include directory, as worker j's does). The
"before" column is work/clang-all.txt (before the shared step), the middle one is the same files
measured after the shared step (commit a7edd40).

| file | before | after the shared step | after |
| --- | ---: | ---: | ---: |
| src/1C530.c | 342 | 340 | 0 |
| src/10B20.c | 30 | 15 | 0 |
| src/18EC0.c | 22 | 4 | 0 |
| src/205C0.c | 10 | 7 | 0 |
| src/25990.c | 9 | 5 | 0 |
| src/26A20.c | 7 | 3 | 0 |
| src/B6B0.c | 6 | 5 | 0 |
| src/E6C0.c | 6 | 4 | 0 |
| src/1D060.c | 5 | 5 | 0 |
| src/23060.c | 5 | 0 | 0 |
| src/DF80.c | 3 | 1 | 0 |
| src/F440.c | 3 | 0 | 0 |
| src/10110.c, 29030 | 2 each | 0 | 0 |
| src/1FCA0.c, 28A20 | 1 each | 0 | 0 |
| src/1050.c, 1CB70, A640, B230, D750 | 0 | 0 | 0 |
| **total** | **454** | **389** | **0** |

By category, after the shared step and after: integer to pointer conversion initialising 340 to
0; other integer/pointer conversions 10 to 0; incompatible pointer types 23 to 0; format 5 to 0;
pointer sign 5 to 0; old-style definitions 4 to 0; other (a missing return, an always-false
compare) 2 to 0. No diagnostic is kept in these files. With them and src/29F40.c's two handlers
below, clang over every src/*.c reports one diagnostic (src/4FFE0.c's, kept above; MEASURED
2026-10-04).

Every object is identical to its object before the pass (MEASURED, .text, .data, .rodata, .bss
size and every relocation, every function against the ROM); tools/trycc.sh all OK. The
include/effect.h change was checked against all 63 src/*.c objects (identical) and every header
still compiles on its own (work/agent_types_d/hdrchk.sh's check).

### Header change (applied with the main window's approval)

- include/effect.h: Effect.data's union has `Obj *owner` (EFFECT_KIND_DELAYED_SHOT: the object
  whose shot it spawns), and the header includes obj.h for it (obj.h does not include effect.h).
  Effect_SpawnDelayedShot stores `p->data.owner = owner` and Effect_UpdateDelayedShot passes
  `effect->data.owner` to Entity_Spawn (it passed the `s32 *image` member).

### Old-style definitions that take a prototype now

The script handlers that called them with no argument run with the object in the first
argument register, so passing it on emits nothing (MEASURED: src/29F40.c identical):

| function | was | now | callers |
| --- | --- | --- | --- |
| Obj_Destroy (src/18EC0.c) | `s32 Obj_Destroy(obj) Obj *obj;`, returning no value | `void Obj_Destroy(Obj *obj)` | src/29F40.c's ScriptCmd_FreeSelf takes `Obj *obj` and passes it (it was `(void)` calling `Obj_Destroy()`); the local `s32 Obj_Destroy();` declarations in src/18EC0.c and src/29F40.c went |
| Effect_SpawnDelayedShot (src/10B20.c) | `void Effect_SpawnDelayedShot(owner) s32 owner;` | `void Effect_SpawnDelayedShot(Obj *owner)` | src/29F40.c's ScriptCmd_SpawnDelayedShot takes `Obj *obj` and passes it; its local `void Effect_SpawnDelayedShot();` went |
| ObjTask_ClearAll (src/B6B0.c) | `void ObjTask_ClearAll(obj) Obj *obj;` | `void ObjTask_ClearAll(Obj *obj)` | every caller passes the object since worker i's step; src/18EC0.c's local `s32 ObjTask_ClearAll(Obj *)` (wrong return type) went |

### Changes by file

- src/1C530.c: gObjKinds' romStart and romEnd (`void *`) are written `(void *) 0x81A2D0`, and
  `NULL` where the kind has no file of its own (297 rows, 340 values); modelOffset stays a `u32`
  number. The .data words are the same.
- src/10B20.c: the model effects draw and free `effect->data.model` (the `AnimPlayer *` member,
  as Effect_Destroy already did; Effect_Free: `Model_Free(effect->data.model->model)`) instead of
  the `s32 *image` member; `Math_MtxFMul(gGfx.billboardMtx, m, m)` (the matrix, not its first
  row).
- src/B6B0.c: ObjTask_Oscillate, ObjTask_SpawnBurst and ObjTask_BlendAnimation take `Obj *obj`
  (they took `s32`): `&obj->worldPos` for `obj + 0x70`, `&obj->anim` for `obj + 0x170`.
  ObjTaskSpawnBurst.list and cursor stay `s32` (src/29F40.c fills them from
  Script_ResolveAddress), so the template copy is `memcpy(&gSpawnTemplate, (void *) tmpl, 0x38)`.
- src/1D060.c: sKanjiFont is the `void *` File_LoadCompressed returns (it was `s32`), with
  `(u32) sKanjiFont + 0x80000000` for the segment as the other files write it; the text cursors
  of TextBox_DrawSmall and TextBox_DrawLarge are `char *` (TextBox.text's type), and so is
  Text_GetLineLength's parameter (its only callers); Ticker_Clear's cursor is `u8 *` (Ticker.ring's
  type; it only stores zeros).
- src/205C0.c: `gGfx.cameraMtx` and `gGfx.billboardMtx` for the matrices (not `[0]`);
  `task->sched.doneMsg = (OSMesg) 3`.
- src/25990.c: the name cursor is `char *` (ScoreEntry.name's type); `gMatrixStack[0]` for the
  result matrix; the `u32` score of a `%9d` is `(unsigned int)`, worker j's rule.
- src/26A20.c: `body = sCollisionBodies` (the array, not its address).
- src/DF80.c, src/E6C0.c: `gGfx.bg.b.imagePtr = (u64 *) 0x1000008`.
- src/18EC0.c, src/E6C0.c: the `s32` arguments of a `%d` are `(int)` (bonus, gPlayer.score,
  gPlayer.bestScore).

### Casts the match needs (no diagnostic left, a comment at each)

- src/10B20.c, Effect_UpdateLensFlare: `Math_Vec3Normalize((Vec3 *) c)` and `((Vec3 *) b)` on
  `f32 [3]` locals. MEASURED: with `Vec3` locals (`c.x` for `c[0]`) the dot product's loads come
  in another order, 9 of 71 words differ.
- src/26A20.c, Collision_ExtendBounds: `Math_MtxFTransformPoint(sCollisionMatrix, (Vec3 *) v,
  (Vec3 *) v)` on an `f32 [3]` local. MEASURED: with a `Vec3` local 109 of 112 words differ (IDO
  fills and lays out the struct local differently).
- src/205C0.c, Gfx_EndFrame: `if ((s32) gGfx.disp->mtxCount >= 0x100)`. mtxCount is a `u8`, so
  the check can never fire (`-Wtautological-constant-out-of-range-compare` without the cast), but
  IDO emits the load and the compare (MEASURED: `lbu`, `slti at, t2, 256`, `bnel`), so the
  check stays; the explicit cast tells clang it is meant.
