# Types (readability pass, phase B; worker d)

Shared typedef'd structs in include/, replacing the per-file views m2c wrote (each file declared
only the fields it used, under its own tag `S_<file>_<n>` or `S_D_<address>`). Every step keeps
the ROM: each file touched compiles to an object identical to the one before the pass (.text,
.data, .rodata, .bss size and every relocation; work/agent_types_d/chk.sh, which also runs
tools/trycc.sh), then the main window's full-ROM gate.

Field names come from the phase-A struct maps (docs/names/a-structs.md, b-structs.md,
c-structs.md), where each is marked MEASURED or INFERRED with its evidence; where the two maps
proposed different names for one field, the choice is noted below. A field without evidence
stays `unkXX`.

## Method

work/agent_types_d/typeunify.py TYPE FILE:TAG ...: for each view, reads the view's layout with
clang (-fdump-record-layouts), deletes the view's definition (and the comment block directly
above it), replaces `struct TAG` by TYPE, then rewrites every access clang reports ("no member
named 'unk64' in 'struct Obj'") to the shared member at the same offset whose type matches
(any depth: `anim.frame`, `tasks.named.spawnBurst.left`); an access chain on a view member
(`unk174.x`) is followed down to the matching shared member; an array view member with a
variable subscript becomes a shifted subscript of the shared array. Members whose types differ
only in signedness, or pointer versus s32, are rewritten and reported, and the object
comparison decides. work/agent_types_d/retag.py then replaces the tag in the files that only
named it (prototypes, casts). tools/genproto.py and tools/dedupe_decls.py regenerate
include/functions.h after each step (its prototypes carry the parameter types).

## Measured laws of this pass (IDO 5.3, MEASURED by the object comparison)

- An array field and separate scalar fields at the same offsets compile differently:
  gObjPool's primitive colour as `u8 tint[3]` changed Obj_DrawTinted, Obj_InitPool and
  ScriptCmd_SetPoolColor; three u8 fields `tintR, tintG, tintB` match (2026-10-04).
- A field's signedness matters where a float is converted into it: BonusGroup.bonus is u32
  (ScriptCmd_CreateBonusGroup converts a script float to it; s32 changed 29 words), and the
  s32 reader in src/18EC0.c is unaffected. ObjTaskSpawnBurst.flags is u16 (ObjTask_SpawnBurst
  loads it with lhu). ObjTaskAnim.anim is s8 (ObjTask_SetAnimation reads it signed);
  ScriptCmd_StartBlendAnimation stores a script float into it through an explicit `(u8)`
  cast, which keeps its unsigned conversion.
- Retyping a field from s32 to a pointer (Obj.scratch, Obj.file, seen as s32 by all of
  src/29F40.c) and from void * to a typed pointer changed nothing.
- `tasks.slot[i + 3]` for a view's `unk1F0[i]` (an array starting at slot 3) and
  `splineKeys[i]` for `unkD0[i + 2]` compile identically.

## Types made

### include/model.h (models and animation, src/23060.c and its users)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| ModelHeader | 0x24 | S_23060_4 (23060, 25990) | c-structs: MEASURED |
| ModelPart | 0xC | S_23060_5 (18EC0, 23060, 25990), S_26A20_5 (26A20, 28A20), S_29F40_7 (29F40) | `joint` (s16 at 0x4) MEASURED: AnimPlayer_ForEachPart walks the joints from it for kind 1; a mesh part's display list is the word at 0x4 (Model_DrawPart reads it through a cast) |
| Joint | 0x2C | S_23060_6 (23060, 25990) | c-structs |
| Model | 0x30 | S_23060_0 (18EC0, 23060, 25990, 26A20, 28A20, 483C0), S_29F40_6 (29F40) | c-structs |
| AnimPlayer | 0x14 | S_23060_2 (1050, 18EC0, 23060, 25990, 29030, 3D010, 3FBA0, 41890, 45860, 483C0), S_10B20_3 (10B20) | 0x10 `rootPart`, 0x12 `anim`: MEASURED (AnimPlayer_ForEachPart finds the root part when 0x10 is -1; AnimPlayer_Update indexes the Anim table with 0x12); a-structs' "anim, nextAnim" for 0x10/0x12 does not hold |
| Anim, AnimTrack, AnimKey, FloatKey, PoseEntry, JointPose | 0xC, 0x14, 0x8, 0x8, 0x8, 0x28 | S_23060_13, _8, _9, _10, _11, _12 (23060, 25990) | c-structs |

Math_SetAxisOrder now takes `u8 *order` (m2c had typed the triple as a model pointer and cast
inside); the object, the course and gGfx pass their byte triples.

### include/game.h (SplineKey; moved to include/vec.h in step 2)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| SplineKey | 0x10 | S_29F40_8 (29F40), S_D750_1 (D750), S_1CB70_4 (1CB70) | `value`, `time` (c-structs; a-structs called the value pos) |

### include/obj.h (the script objects, src/18EC0.c, src/29F40.c, src/B6B0.c)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| BonusGroup | 0xC | S_18EC0_2 (18EC0), S_29F40_13 (29F40) | MEASURED: Obj_CountGroupKill raises 0xA for every member killed and 0xB for those killed by the player; Obj_CheckGroupBonus awards when 0xA reaches 0x9: names `count`, `killed`, `killedByPlayer` |
| Emitter | 0x24 | S_18EC0_8 (18EC0), S_29F40_3 (29F40), S_41890_C4E8 (41890, sPlayerSmokePoints) | c-structs names |
| Thruster | 0x1C | S_18EC0_9 (18EC0), S_10B20_7 (10B20), S_29F40_5 (29F40) | c-structs names; the function names say Thruster (Effect_AddThruster) |
| ObjTask | 0x24 | S_18EC0_3 (18EC0), S_29F40_2 (29F40), S_B6B0_3, S_B6B0_4 and the task half of S_B6B0_0 (B6B0) | generic slot: `a`, `unkC`, `b`, `timer`, `value` (both maps) |
| ObjTaskTurnTo | 0x24 | S_B6B0_7 | slot 1 |
| ObjTaskSpawnBurst | 0x24 | S_29F40_11, S_B6B0_1 | slot 6 (a-structs, c-structs) |
| ObjTaskAnim | 0x24 | S_29F40_12, S_B6B0_2 | slots 7 and 10; 0x10 `speed` MEASURED (ObjTask_SetAnimation copies it to anim.speed; ScriptCmd_PlayAnimThenReverse negates it) |
| ObjTasks (union) | 0x18C | S_29F40_0's per-slot fields | `slot[11]` for the handler loop, `named.<task>` for one task: `obj->tasks.named.spawnBurst.left` |
| ScriptState | 0x34 | S_D_800A0C20 (18EC0, 29F40) | a-structs names |
| Obj | 0x350 | S_18EC0_0 (18EC0, 45860, 483C0), S_1050_1 (1050), S_26A20_0 (26A20, 28A20), S_29F40_0 (29F40), S_41890_obj (41890), S_B6B0_0 and S_B6B0_6 (B6B0), the object half of S_1C530_0 (1C530) | see below |
| ObjDef | 0x28 | S_18EC0_5 (18EC0, 483C0), S_1C530_5 (1C530), S_41380_3 (41380) and the definition half of S_1C530_0 | c-structs names; sTimedSpawnDef's initialisers rewritten for the fields (bytes unchanged) |
| PendingSpawn | 0x2C | S_1C530_1 (1C530), S_18EC0_6 (18EC0) | `def` then `timer`, `remaining` |
| SpawnList | 0x2DC | S_D_8009E130 (1C530) | c-structs names |
| ObjPool | 0xD538 | S_D_80090BF0 (18EC0, 26A20, 28A20, 29F40, 41890, 45860) | 0xD524..0xD529 `branchTable`, `branchCount`, `branchIndex` MEASURED (ScriptCmd_SetSharedBranchTable sets the count and cycles the index) |

Obj field choices where the maps differed: 0x004 `file` (c: file; a: dataBase), 0x00C
`resumePoint` (a), 0x088 `heading` (a; c: targetRot), 0x094 `spawnOffset` (a), 0x0AC
`worldVel` (a), 0x0B8 `pivot` (a), 0x0C4 `aimOrigin` (a), 0x0D0..0x13F three SplineKey
fields `rotVel`, `headingVel`, `splineKeys[5]` (a; src/29F40.c had one array of seven), 0x140
the union `aux` (`childCount` / `f`), 0x166 `pathNode`, 0x16C `offscreenTimer` (a), 0x16E
`soundId` (a), 0x344 `rotOrder[3]`, 0x347 `mirror[3]`, 0x34A `subtype` (a), 0x34B
`childCapacity` (c), 0x34C `spawnIndex` (a). The flag bits are listed after the struct in
include/obj.h.

src/B6B0.c's S_B6B0_0 was one view of both the object and its task (m2c merged them): the task
parameters were split off first. src/1C530.c's S_1C530_0 was one view of both an ObjDef and the
object Obj_Spawn returns: SpawnList_SpawnOne now takes an ObjDef and keeps the result in an
Obj.

### include/vec.h

Vec3 (moved from game.h) and SplineKey. Every header in include/ includes what it uses
(ultra64.h, vec.h and the headers of the types it embeds) and compiles on its own (main window's
request, 2026-10-04; work/agent_types_d/hdrchk.sh compiles each one alone with clang and IDO).

### include/entity.h (src/45860.c, src/483C0.c, src/44310.c)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| EntityAttach | 0xC | S_45860_2 (45860, 29F40); src/483C0.c's three fields at 0xB0 | b-structs |
| EntityTemplate | 0x38 | S_D_800A9470 (18EC0, 29F40, 44310, 45860, 483C0); the `u32 [14]` arrays gShotBurstTemplate, gLightningTemplate and the 14 words of every shot pattern line | b-structs names; colours as three u8 fields (the array law above). sSpiralShotTemplate (src/18EC0.c, written as bytes) and src/44310.c's word arrays rewritten as field initialisers (work/agent_types_d/tmplconv.py; .data unchanged) |
| Entity | 0xBC | S_483C0_0 (483C0, 45860, 18EC0), S_26A20_9 and S_26A20_10 (26A20, 28A20), S_44310_2 (44310) | b-structs; 0x70/0x74/0x78 are three f32 `size`, `homingTimer`, `targetDepth` (src/45860.c's view; src/483C0.c viewed them as one Vec3: Entity_UpdateKind36 copies the three as a rotation, now `*(Vec3 *) &entity->size`); 0x8C `phase` (b: per-kind phase or timer) |
| EntityPool | 0x4690 | S_D_800A38E0 (45860, 483C0) | b-structs |
| EntitySpawnRequest | 0x54 | S_45860_1 (45860) | b-structs |
| ShotPattern | 0x3C | S_44310_1 (44310) | b-structs: `limit`, `level`, `cooldown`, `tmpl` |

### include/player.h (src/41890.c)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| ShipStats | 0x8 | S_41890_C4A0 (41890), S_3FBA0_1 (3FBA0) | a-structs |
| PlayerMessage | 0x42 | S_41890_160 (41890), S_4FFE0_7 (4FFE0) | a-structs |
| Player | 0x268 | S_D_800A3580 in 1050, 10B20, 23060, 25990, 26A20, 28A20, 29F40, 3FBA0, 41380, 41890, 44310, 45860, 4FFE0 | a-structs names; 0x094 `stepLimit` MEASURED: src/1050.c's title ship moves at most this far once and clears it to -1, which ScriptCmd_WaitPlayerSignalCleared waits for (a-structs' scriptSignal named only the script side; c-structs: path step limit); 0x0E0 is a Thruster (`thruster`) |

### include/stage.h, include/course.h (src/3B280.c, src/3C010.c, src/3D010.c)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| StageSpawnFile | 0x14 | S_1C530_2 (1C530) | SpawnList_Init takes its address |
| StageInfo | 0x48 | S_3B280_5 (3B280), S_4FFE0_3 (4FFE0), S_800B0_3 (800B0, gStageTable), S_1C530_3 (1C530) | ROM addresses are `void *`: Stage_Init tests the optional blocks against NULL, and with u32 fields that test compiled differently (6 words of Stage_Init); `void *` fields keep every user and gStageTable's integer initialisers. 0x00/0x04 `modelRom*`: Stage_Init and Course_Init both load that range, and Course_Init loads the point models from it |
| CourseNode | 0x18 | S_3B280_3, S_29F40_1, S_18EC0_10, S_3D010_14 | a-structs |
| CoursePoint | 0x28 | S_3B280_4, S_29F40_9, S_18EC0_11 | a-structs |
| CourseTween | 0x30 | S_3B280_6, S_3C010_1, S_29F40_4 | a-structs |
| CourseLayer | 0xAC | S_3B280_1, S_3D010_0 | a-structs; the wave grid points (S_3D010_C410) are the libultra Vtx: `v.ob[0..2]`, `v.tc[1]` match the view's separate s16 fields |
| CourseQueuedModel | 0x44 | S_3B280_2 | a-structs |
| Course | 0xB34 | S_D_800A0C30 in 3B280, 3C010, 3D010, 29F40, 41890, 18EC0, 1C530 | a-structs; 0x08C is the embedded Obj `obj` (its script at gCourse.obj.script) |

### include/sched.h (src/530E0.c), include/gfx.h (src/1FCA0.c, src/205C0.c)

| type | size | replaces | notes |
| --- | --- | --- | --- |
| SchedTask | 0x58 | S_D_800A9C60 (530E0), S_A640_4 (A640), the flat fields 0x08-0x5F of S_1FCA0_2 | b-structs names; 0x54 bytes of fields, OSTask aligns the struct to 8 |
| SchedTaskQueue | 0x8 | S_530E0_1 (530E0) | Sched_ClearQueue's parameter is one (m2c had typed it as a client; the code is identical) |
| SchedClient | 0x120 | S_530E0_0 (530E0, 55920, A640, E6C0) | b-structs |
| Scheduler | 0x270 | S_D_800A9A20 (530E0, 55920, A640) | b-structs; 0x267 `preNmi` |
| GfxTask | 0x68 | S_1FCA0_2 (1FCA0, 205C0) | c-structs; its 0x08 is a SchedTask |
| DisplayState | 0xE360 | S_D_8009F674 in 25 files | c-structs; gGfx.disp points at one |
| GfxGlobals | 0x1D8 | S_D_8009F670 in 29 files | c-structs; see below |
| Vec3Array (vec.h) | 0xC | | union of a Vec3 and an f32[3] |

GfxGlobals: 0x008 `eye` and 0x014 `lookAt` are Vec3Array unions. MEASURED: src/10B20.c and
src/23060.c index them as f32[3] (an earlier worker measured that Camera_ClipPoint and
func_80016E0C need the array), src/205C0.c copies and passes them as Vec3; each file keeps its
spelling through `.a[i]` or `.v`, and every object is unchanged. 0x148..0x164 (viewport and
fade colour) and the fog and hilite colours are separate scalar fields (every view had them
separate; the array law above). 0x000 `prevFrameBuffer` is an s32 address (src/205C0.c adds
0x80000000 to it). 0x189 `axisOrder[3]`. `bg` and `bgTlut` are the libultra uObjBg and
uObjTxtr: the four screens' private views of them (S_3FBA0_4/5, S_445B0_4/5, S_DF80_1/2,
S_E6C0_4/5) are gone, accessed as `bg.b.imageX` and `bgTlut.tlut.phead`. include/gfx.h
includes <PR/gs2dex.h>; the three files that defined gSPObjLoadTxtr and gSPBgRectCopy
themselves now use gs2dex.h's (objects unchanged).

### include/stage.h (gStage), include/gamestate.h

| type | size | replaces | notes |
| --- | --- | --- | --- |
| StageTimedCall | 0x10 | S_4FFE0_9, S_800B0_2 | b-structs |
| StageRule | 0xC | S_4FFE0_1, S_800B0_1 | b-structs |
| ResultLine | 0x4A | S_4FFE0_2 | b-structs |
| StageState | 0x3C0 | S_D_800A94B0 in 15 files | b-structs names; 0x02C `playerXLimit` (a), 0x030/0x03C `ambientArea`, `ambientVel` (MEASURED: Effect_SpawnDriftModel(area, vel)), 0x058..0x05C `spawnTimer0..2` (a, c), 0x06A `demoShip` MEASURED (cycled 0-2 and copied to gPlayer.ship before a demonstration, src/547E0.c, src/B230.c), 0x070 `chainIndex` MEASURED (indexes gChainBonusScores, src/29F40.c) |
| GameState | 0x20 | S_D_800ABC00 in 9 files | b-structs; 0x04..0x0C u32 (Save_Pack shifts them unsigned; the s32 readers are unchanged), 0x1A u8 `sfxVolume` (Sound_PlayDucking), 0x1C `paused` (Stage_Update sets it while the stage is paused; b), 0x1D u8 `firstBoot` MEASURED (Game_ThreadMain sets it, Logos_Init picks the first image by it and clears it) |
| MenuState | 0x10 | S_D_800AB920 (547E0, 55920); the `s16`/`u16 gMenuState` externs of 8 files (now `gMenuState.returnMode`; HintScreen_Update returns it through `(u16)`, which keeps its lhu) | b-structs |
| CreditEntry | 0xC | S_B230_1 | c-structs |
| ScreenScratch (union) | 0x28 | S_D_800ABC28 in 12 files; src/55920.c's `u8 gScreenScratch[0x28]` | one member per screen: `opening`, `logos`, `continueMenu`, `staffRoll`, `hardEnd`, `hint`, `shipSelect`, `options`, `credits`, and `bytes[0x28]` (the size). Field names from a- and c-structs |

### Step 4: the smaller shared records

| type | header | size | replaces | notes |
| --- | --- | --- | --- | --- |
| TextMetrics | text.h | 0x10 | S_D_8009E4B0 in 14 files | c-structs |
| TextBox | text.h | 0x20 | S_1D060_0, S_10B20_4, S_3FBA0_box | c-structs; colours as separate fields; 0x0E `done` u8 (src/10B20.c reads it unsigned; the s8 readers are unchanged) |
| PadInput | input.h | 0x2A | S_41890_9A14 (41890: Player_Move, Player_UpdateControl, Player_Autopilot's copy) | the block at gController + 0x44; MEASURED: the controller code in src/E6C0.c keeps the current buttons at +0x1A (`held`) and (cur ^ prev) & cur at +0x1C (`pressed`); the old comment in src/41890.c had them the other way round |
| Controller | input.h | 0x80 | S_D_800899D0 in 7 files | c-structs; 0x44 is the PadInput `input`; 0x7A `presentAtBoot` u8. src/10110.c's view ran past the end into sRumblePfs (gController + 0x80): those accesses now name `sRumblePfs`, defined as an OSPfs (the relocation names change, the bytes do not; trycc OK) |
| ScoreEntry, NewScoreEntry, Results | score.h | 0xC, 0xC, 0x20 | S_53FD0_3, S_10110_1, S_23060_7, S_41890_9CA0, S_445B0_2, S_4FFE0_5; S_D_800A0554; S_D_800A0540 | b-, c-structs; a table row ends with the name's NUL at 0xA (`nameEnd`, Save_Unpack writes it); the results' new entry keeps signed letter indices, its rank at 0xA and the name cursor at 0xB, so it is its own type |
| OptionItem, OptionMenu | gamestate.h | 0x34, 0x8 | S_445B0_1, S_3FBA0_2, S_10110_2, S_D_8007D750; S_445B0_6 | b-structs; src/10110.c and src/4FFE0.c now declare the tables as `OptionItem g...[]` and read `[i].value` (src/10110.c's view had seen three items as one struct with fields at 0x36 and 0x6A). The padding after `help` is left implicit: an explicit pad member would take the initialisers' label |
| StripImage | gfx.h | 0x18 | S_800B0_0, S_4FFE0_4, S_445B0_3, S_B6B0_8, S_26A20_7, S_D_80070004 | c-structs; the initialisers of gHudImages, sHintBoxes, sShipIcons and sScreenImages rewritten for the fields (src/10B20.c had seen x and y as one s32, two files the strip height as a u32: `0x10000000` is the byte 0x10) |
| SpriteTexture | gfx.h | 0x14 | S_B6B0_9 (B6B0, 45860), S_D_8006F7F0 (10B20) | c-structs ("Sprite" is libultra's sp.h type); sEffectSprites' initialisers split the first word into depth and format |
| AudioMgrConfig, MusicChannelState | audio.h | 0x20, 0x8 | S_D_8006F3D8, S_A640_6, S_A640_1; S_2A70_1 (2A70, 1850) | b- and c-structs; 0x08 `numFields` (c: the frame size is numFields * outputRate / 60); `outputRate` s32 (Sfx_GetParams converts it signed) |
| ALSynConfig, ALSeqpConfig | libultra | 0x24, 0x1C | S_D_8006F3B4, S_D_8006F3F8 | b-structs |
| Vec3 | vec.h | 0xC | S_56E60_0, S_57AC0_0, S_57CA0_0, S_57D30_0, S_23060_1, S_D_800A0528, S_18EC0_1 | m2c's padded copies |
| MtxFScalars | vec.h | 0x40 | S_571D0_0's matrix use | Math_MtxFTransformPoint reads its matrix as sixteen scalars; as `f32 mf[4][4]` 19 of its 40 words change (MEASURED), so the scalar struct stays, named |
| ObjKind | obj.h | 0x2C | S_D_80070380 (18EC0, 1C530, 29F40, 41380), S_29030_2 | c-structs |
| CutsceneShipScript, CutsceneShip | obj.h | 0x10, 0x710 | S_1050_2; S_D_80087FD8 (1050, 29F40) | c-structs |
| HiliteLookAt, UcodeEntry, PerfRecord, PerfMeter | gfx.h | 0x44, 0x8, 0xC8, 0x30 | S_D_800754FC (1FCA0, 205C0, 573B0), S_1FCA0_3, S_1FCA0_1, S_D_8009ECE0 | names from src/573B0.c's view and c-structs |
| CollisionBody, PartBox | collision.h | 0x34, 0x24 | S_26A20_8, S_26A20_box (26A20, 28A20) | c-structs |
| CreditsLine, CreditsPage | gamestate.h | 0xC, 0x28 | S_483C0_3, S_483C0_1 (4EFD0) | b-structs; src/483C0.c's stale copies and seven unused extern declarations left from the split are removed |

Obj_SetMirror and Math_SetAxisOrder take `u8 *` (the byte triples S_18EC0_7 and S_23060_3 are
gone; their callers pass `obj->mirror`, `obj->rotOrder`, `gCourse.rotOrder`, `gGfx.axisOrder`).

### Step 6: the file-local records

Every m2c placeholder struct tag is gone from src/ (none left). The records one file used got
names too, from the struct maps (MEASURED there unless noted):

| header | types |
| --- | --- |
| audio.h | AudioConfig, MusicBankEntry, AudioOsc, SfxTableEntry, SfxTable, SfxExtra, SfxPosition, SfxHandle, SfxScript, SfxParams, SfxBankHeader, SfxScriptBank, SfxEcho (src/2A70.c); SoundCooldown, TrackedSound, FadingSound, PanningSound (src/1850.c); AudioFrame, AudioDmaBuffer, AudioDmaState, AudioStats, AudioBuffers (src/A640.c); the sequence table is libultra's ALSeqFile / ALSeqData |
| sched.h | SchedMsg |
| effect.h (new) | Effect (its first word is the union `data`: life, image, verts, model, box), Particle, EffectState, LensFlareDesc (pos, offset, scale, state, frame: MEASURED from Effect_SpawnLensFlare's copies), AnimRange (first, end: MEASURED, the frame wraps to first at end) |
| camera.h (new) | CameraScene, SceneChannel; a channel's path is read as `((SplineKey *) chan->path)[0..1]` (the old S_1CB70_3 view of two keys) |
| sys.h (new) | HeapBlock, RandState, RandMag01 (Rand_Next's local constant pair; kept a struct: it is copied as one), LoadedFile, DeferredFree, CrashFlagName |
| text.h | Ticker |
| gamestate.h | ModelViewerEntry, ModelViewer, DebugMenu (src/1C530.c's `s16 gDebugMenu` extern became `gDebugMenu.objectCursor`), DebugStage, TitleMenuItem, TitleBackground, StaffLine |
| obj.h | SpawnRepeat (ScriptCmd_SpawnRepeated's scratch), DebugObjectEntry (gDebugObjectList), ExplosionSoundRow (the rows src/29F40.c reads through D_800702BC) |
| entity.h | EntityVolley |
| stage.h | StageStart (rotation order kept as three u8 fields) |
| course.h | CourseImage, CourseModelDef |
| player.h | ShipModel: 0x4 `rootPart` MEASURED (Player_LoadModel copies it to the animation player's root part; a-structs had anim) |
| vec.h | PerspParams |

Records with an initialiser keep an explicit pad member where the initialiser fills the pad
(ModelViewerEntry, ShipModel); elsewhere padding before a pointer is left to alignment
(OptionItem, OptionMenu) so the initialisers keep their shape.

Redundant casts: 52 casts whose target type is the operand's own type (clang's NoOp
CStyleCastExpr, mostly `(Vec3 *)` and `(Obj *)` left from the per-file views) are removed
(work/agent_types_d/noopcasts.py); every file still matches.

### Step 7: shared globals declared once

Every game global that another file uses is declared once, in the header of its subsystem,
with the definition's type (a `/* Globals. */` block at the end of each header names the
defining file): 57 globals (gGfx, gStage, gPlayer, gCourse, gObjPool, gController, gGame,
gScheduler, the score, stage and option tables, the thread stacks and the rest), and 257 local
extern declarations of them are gone (work/agent_types_d/hoistext.py). Where a file had
declared one with another type, the declaration was made to agree and the file still matches: src/1850.c
(`u8 gScheduler[]`, now `(s32) &gScheduler`), src/10B20.c and src/B6B0.c (gSpawnTemplate as
`u8[]` and `s32`), nine files that declared gMatrixStack as its first matrix
(`f32 gMatrixStack[4][4]`, now `gMatrixStack[0]`), gTextBuffer (defined `u8[0x80]`, now
`char[0x80]`; three files had declared it `s8` and used `(char *) &gTextBuffer`), gBootStack and
gSchedThreadStack (`s32`, passed as `&x`), src/483C0.c's gEntityTextures (`u8 [][0x14]` read as
words 2 and 3, now `.texture` and `.palette`). 42 extern declarations nothing used (left from
the file splits: src/1FCA0.c/205C0.c, 23060/25990, 26A20/28A20, 483C0/4EFD0) are removed.

Kept local on purpose: gLastName is `u8 [3]` in src/10110.c (Save_Pack and Save_Unpack copy it
bytewise) and `s8 [3]` in src/25990.c (the name entry compares its letter indices with 0),
and the two loads differ (lbu, lb). Not hoisted: sCutsceneShip (src/1050.c, also read by
src/29F40.c) and the `s`-named objects src/25990.c and src/28A20.c read from their split
partners (their names say file-local; a naming matter for phase A), and D_80087FD0 (a
placeholder name, src/56810.c).

## Aliases (step 5)

150 of the 175 interior-address aliases in undefined_syms.txt became field accesses
(work/agent_types_d/aliasconv.py: for each alias and file, the field at the alias's offset whose
type matches the file's extern declaration replaces every use; tools/trycc.sh must stay OK and
the file's .data/.rodata must resolve to the same words, else the functions that change keep
the alias and the rest of the file is converted, else the file is put back). Also converted by
hand: the scheduler-client and scheduler queues (`&gGameSchedClient.queue`,
`&gScheduler.taskQueue`, `&sAudioSchedClient.queue`, `&sPadSchedClient.queue`),
`&gController.siMsg`, `&gController.input`, `gObjPool.signals`, `&gGfx.bgTlut`,
`&gHudImages[15]`, `gSpeedLevels[i].factor/.sound` (src/41890.c had read the table from +4) and
src/18EC0.c's `sExplosionSounds[... + 4]`. Unused extern declarations of aliases were removed.

Kept (each function changes when the access is spelled as the field; MEASURED with
tools/trycc.sh; evidence that the original named a separate object there):

| alias | base | functions that need it |
| --- | --- | --- |
| D_800702BC | sExplosionSounds + 4 | ScriptCmd_PlayKindSound0, 1, 2 (src/29F40.c; rows of three: `sExplosionSounds[sound * 3 + 2]` changes 8 of 34 words) |
| D_80089AC0, D_80089AC1 | sRumbleSave + 8, + 9 | Save_Pack, Save_Unpack (D_80089AC0); Save_Read (D_80089AC1, 4 of 55 words); the rest of src/10110.c uses `sRumbleSave.eeprom` |
| D_800899EE, D_800899FC, D_800899FE, D_800899FF, D_80089A00, D_80089A15, D_80089A16, D_80089A2E | gController + 0x1E .. 0x5E | PadMgr_ThreadEntry, PadMgr_UpdateInput (src/E6C0.c; 54 to 162 words each) |
| D_80089A48 | gController + 0x78 | ModelViewer_Update (src/29030.c, 111 of 195 words); the nine other files use `gController.pressedAll` |
| D_800A10FC .. D_800A117C (12) | gCourse + 0x4CC .. 0x54C (tweens 5-7) | ScriptCmd_TweenCoursePosX, Y, Z (src/29F40.c, 4 to 44 words each) |
| D_800C17B8 | gBootStack + 0x1008 | the entry code (asm/1000.s) |

undefined_syms.txt keeps them in one block with this explanation.

Correction (main window, 2026-10-04, MEASURED): D_800702BC was not inside sExplosionSounds in
any meaningful sense. ScriptCmd_PlayKindSound0..2 index it with the kind's death sound, which
is negative (-2, -3 or -4), so every read lands in the table before it, src/obj.c's
D_800702A4 (three rows of three sounds and a zero); 0x800702BC is D_800702A4 + 4 rows of 6
bytes, the constant IDO folds `D_800702A4[sound + 4]` into. Spelled that way, through an
`extern ExplosionSoundRow D_800702A4[]` in src/script.c, every function matches and the
alias is gone. So this alias was an array indexed with an offset, not a separate global; the
inference above should be re-measured for each of the others before splitting anything.

sRumbleSave, tried (main window, 2026-10-04, MEASURED, not kept): splitting the EEPROM image
out as its own `u8 [SAVE_SIZE]` array at 0x80089AC0 keeps the unit's .bss exact (tools/unitchk.py
ALL MATCH: the 8-byte rumble state, then the 8-aligned array) and Save_Pack, Save_Unpack and
Save_Checksum still match, but Save_Read then differs in 50 of 53 words. With a separate array
IDO keeps the image's address in $s0 and reuses it for its five uses; the ROM rebuilds
`sRumbleSave + 8` with lui/addiu at each use, which is what the struct field spelling gives. So
the measurement supports the image being a field of the struct, against the split. Why Save_Read
still needs the separate symbol D_80089AC1 for the magic byte, and Save_Pack and Save_Unpack
D_80089AC0, is not explained; both aliases stay.

gController and gCourse, ruled out (main window, 2026-10-04): the separate-globals inference above
contradicts a law measured earlier on this ROM (docs/setup-and-method.md: IDO puts every .bss
definition of 8 bytes or more on an 8-byte boundary, so an object at an address 4 mod 8 is a
field of a larger one). The controller pieces the aliases address would start at 0x800899EC
(status[4], 16 bytes), 0x800899FC (pad[4], 24 bytes) and 0x80089A14 (input, 0x2A bytes), and
course tweens 5, 6 and 7 (0x30 bytes each) at 0x800A10FC, 0x800A112C and 0x800A115C: all 4 mod 8.
None of them can be a separate .bss definition, so neither object splits. What the aliases do
reflect is open: gKindSoundRows showed one kind of cause (an offset index IDO folds into a
constant address); whether the others have a spelling like that has not been looked at.

What the kept aliases suggest (INFERRED from the measurements above): IDO only produces these
functions' code when the address is named through a symbol of its own, so the original
program most likely had separate globals there: the controller thread's raw read buffers and
input block inside what is now gController (0x1E..0x5E: the OSContStatus/OSContPad copies and
the processed stick and buttons), course tweens 5 to 7 inside gCourse (the three position
tweens ScriptCmd_TweenCoursePosX/Y/Z start), the EEPROM image inside sRumbleSave, and a table
of sound rows starting 4 bytes into sExplosionSounds. Splitting those objects changes the .bss
and .data layout definitions and is left to a later pass.
