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
