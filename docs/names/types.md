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

### include/game.h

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

## Tags left (to do)

The course (S_D_800A0C30 and its node, point, tween, layer records), the entity, the player,
gGfx and the display state, the stage, the game state, the screen scratch union, and the
smaller records listed in the brief. The S_18EC0_7 / S_23060_3 byte triples (axis orders).

## Aliases

None converted yet.
