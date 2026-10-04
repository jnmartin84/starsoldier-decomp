# Struct identities and fields, worker a (phase A)

Files: src/29F40.c, src/3B280.c, src/3C010.c, src/3D010.c, src/3F880.c, src/3FBA0.c,
src/41080.c, src/41380.c, src/41890.c. Every tag these files define or use is listed below,
grouped by identity (one object, several views). MEASURED means read from the code (the
function or table named); INFERRED means a reading of behaviour that the code does not prove
on its own. Offsets are hexadecimal. Proposed names follow the phase-B convention (typedef
PascalCase, camelCase fields, unknown fields stay `unkXX`).

## 1. ScriptObject: the 0x350-byte pool object (proposed `Object`)

Identity (MEASURED): S_29F40_0 (src/29F40.c, the view of all 291 script commands, declared
0x800 by m2c) = S_18EC0_0 (src/18EC0.c, pool D_80090BF0 + 0x18, 64 entries, 0x350 each) =
S_41890_obj (src/41890.c, the autopilot's walk of the same pool) = src/45860.c's S_18EC0_0 view
= S_B6B0_0 and S_B6B0_6 (src/B6B0.c, the task handlers; declared 0x800) = the two objects of
src/1050.c's D_80087FD8 + 0x48 (title scripts, func_800004EC calls func_8001867C on them) =
the object embedded in gCourse at 0x8C (src/3B280.c: Course_Update runs Script_Run on
&gCourse + 0x8C; the course's position, rotation, heading and speed at gCourse + 0xF0, 0x108,
0x114, 0x1D0 are this object's 0x64, 0x7C, 0x88, 0x144). Size 0x350 MEASURED (pool stride,
gCourse 0x8C + 0x350 = 0x3DC, the first tween slot).

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x000 | void * | scratch | MEASURED: Script_AllocScratch/Script_FreeScratch; multi-frame commands keep arguments here |
| 0x004 | u8 * | dataBase | MEASURED: base of 24-bit script addresses (Script_ResolveAddress callers); the spawn loads it (func_800535FC) |
| 0x008 | s32 | deathScript | MEASURED: ScriptCmd_SetDeathScript/SetDamageScript; object kill and damage restart there |
| 0x00C | s32 | resumePoint | MEASURED: ScriptCmd_SetResumePoint, ScriptCmd_RestartFamily |
| 0x010 | S_29F40_13 * | bonusGroup | MEASURED: ScriptCmd_CreateBonusGroup, func_800183BC |
| 0x014 | S_18EC0_8 * | emitters | MEASURED: ScriptCmd_SetEmitterList; pool update emits from entries in state 1 |
| 0x018 | S_29F40_5 * | thrusters | MEASURED: ScriptCmd_AllocThrusters (count at 0x34D); func_80011970 per record with flag 0x100 |
| 0x01C | Object * | parent | MEASURED: func_80018864 sets it; many commands walk it |
| 0x020 | Object ** | children | MEASURED: ScriptCmd_AllocChildren (count 0x34B) |
| 0x024 | f32[4][4] | mtx | MEASURED: func_80018CE8 builds it |
| 0x064 | Vec3 | pos | MEASURED: ScriptCmd_SetPos; local position (relative to parent when attached) |
| 0x070 | Vec3 | worldPos | MEASURED: func_80018CE8 output (mtx * pivot) |
| 0x07C | Vec3 | rot | MEASURED: ScriptCmd_SetRot; rotation angles applied in the order at 0x344 |
| 0x088 | Vec3 | heading | MEASURED: ScriptCmd_SetHeading; speed moves along its -Y (func_800194F8) |
| 0x094 | Vec3 | spawnOffset | MEASURED: from the definition (func_8001879C, +0x14) |
| 0x0A0 | Vec3 | prevWorldPos | MEASURED: saved before the script runs (func_8001B360) |
| 0x0AC | Vec3 | worldVel | MEASURED: worldPos - prevWorldPos (func_8001B360) |
| 0x0B8 | Vec3 | pivot | MEASURED: ScriptCmd_SetPivot; mapped to worldPos |
| 0x0C4 | Vec3 | aimOrigin | MEASURED: ScriptCmd_SetAimOrigin; func_800194F8 aims from it with flag 0x20 |
| 0x0D0 | S_29F40_8 | rotVel | MEASURED: Vec3 rate + time (-2 off, -1 forever) added to rot (func_800194F8); ScriptCmd_SetSpin |
| 0x0E0 | S_29F40_8 | headingVel | MEASURED: the same for heading; time -3 means random each frame |
| 0x0F0 | S_29F40_8[5] | splineKeys | MEASURED: 29F40 views 0xD0 as S_29F40_8[7]; keys 2..6 belong to Script_PushSplineKey/ScriptCmd_SplineMove (18EC0 views 0x0F0 as padding) |
| 0x140 | union U_29F40_140 | scratch140 | MEASURED: s8 child count func_80018864 increments; also a command's float/byte scratch (ScriptCmd_WaitPlayerNearX, ScriptCmd_WaitChildGone) |
| 0x144 | f32 | speed | MEASURED: ScriptCmd_SetSpeed; course speed when flag 0x80 |
| 0x148 | f32 | splineTime | MEASURED: ScriptCmd_SplineMove |
| 0x14C | f32 | turnRate | MEASURED: ScriptCmd_SetTurnRate (2 * value); the per-frame clamp in turning |
| 0x150 | f32 | alpha | MEASURED: ScriptCmd_SetAlpha; pool draw primitive alpha with flags2 2 |
| 0x154 | f32 | scale | MEASURED: ScriptCmd_SetScale; func_80018CE8 scales when not 1 |
| 0x158 | s32 | flags | MEASURED: bits below |
| 0x15C | s32 | score | MEASURED: kind table +0xC; func_8001A014 awards it on destruction |
| 0x160 | s32 | hp | MEASURED: kind table +0x10 scaled by difficulty; func_8001A014 subtracts damage |
| 0x164 | u16 | flags2 | MEASURED: 1 timeout spiral (func_800184A4), 2 use alpha |
| 0x166 | s16 | placementIndex | MEASURED: the gCourse path node the object sits on (flag 4, func_80018CE8) |
| 0x168 | s16 | kind | MEASURED: index into D_80070380 (ScriptCmd_SetKind); -1 none |
| 0x16A | s16 | hitFlashTimer | MEASURED: set to 8 on damage, counted down (func_80019DA0) |
| 0x16C | s16 | offscreenTimer | MEASURED: func_800193AC |
| 0x16E | s16 | soundId | MEASURED: ScriptCmd_PickSoundFromSet, ScriptCmd_PlayFreeSound |
| 0x170 | S_23060_2 | anim | MEASURED: model + animation player (func_800240B0, func_80023598); 29F40 names its parts unk170 (model), unk174 (frame, ?, speed), unk180, unk182 |
| 0x184 | S_29F40_2[11] | tasks | MEASURED: func_8000B508 runs task i (timer at +0x1C >= 0) with D_8006F530[i]; 29F40 views them as 0x184..0x2EC fields (S_29F40_2 unk1F0[3], S_29F40_11 at 0x25C, S_29F40_12 at 0x280, unk2A4[2], 0x2EC..0x30F) |
| 0x310 | S_D_800A0C20 | script | MEASURED: Script_Run points sCurScript here |
| 0x344 | u8[3] | rotOrder | MEASURED: func_80022480; ScriptCmd_SetRotationOrder |
| 0x347 | u8[3] | mirrorAxes | MEASURED: func_800185B8/func_800185D4; ScriptCmd_SetMirrorAxes |
| 0x34A | u8 | subtype | MEASURED: ScriptCmd_SetSubtype; the item kind of an item object (Player_CollectItem), tested with kinds 0x8F/0x90 |
| 0x34B | s8 | childSlots | MEASURED: ScriptCmd_AllocChildren |
| 0x34C | s8 | spawnIndex | MEASURED: set by ScriptCmd_SpawnRepeated; ScriptCmd_CallBranchByIndex |
| 0x34D | s8 | thrusterCount | MEASURED: ScriptCmd_AllocThrusters |

Tasks (0x24 each from 0x184; worker c names the handlers ObjTask_*): 0 wobble (0x184), 1 turn-to
(0x1A8, a Vec3 pointer at +0), 2 push (0x1CC), 3 spline speed (0x1F0), 4 oscillate (0x214; its
+0..+8 output is added to the position, func_80018C94), 5 spline depth (0x238), 6 spawn burst
(0x25C, S_29F40_11), 7 blend animation (0x280, S_29F40_12), 8 move (0x2A4), 9 ramp alpha
(0x2C8), 10 set animation (0x2EC). MEASURED from D_8006F530 and the script commands that start
each.

Flag bits at 0x158 (MEASURED from the pool code and commands): 0x80000000 active; 0x40000000
has a kind model; 0x20000000 scale joint translations (func_80024B50); 0x10000000 damage script
armed; 0x08000000 drives the parent's position (func_80019DA0); 0x04000000 follows the parent's
transform; 0x02000000 rides a parent joint; 0x01000000 freed once the course passes its node;
0x00080000 dead; 0x00008000 trails explosions; 0x00002000 free at the end of the frame (also
stops Script_Run); 0x00000200 moves along its rotation's Z; 0x00000100 thrusters on; 0x80 speed
follows the course; 0x40 mirrored; 0x20 turns towards the player; 0x10 rotation follows heading
(also 0x20000); 0x08 an item (src/26A20.c collects it with Player_CollectItem(subtype); the autopilot steers to it); 0x04 placed on a course
node; 0x02 freed after 60 frames off screen; 0x01 waiting to appear.

## 2. ScriptState (0x34, proposed `ScriptState`)

Identity (MEASURED): S_D_800A0C20 (src/29F40.c, the target of sCurScript) = src/18EC0.c's
S_D_800A0C20 view = Object + 0x310 = gCourse + 0x39C (src/3B280.c's unk39C[0x40] byte view) =
src/1050.c's D_80087FD8.unk48[i].unk310.

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x00 | f32 * | pc | MEASURED: every command reads and advances it |
| 0x04 | f32 *[4] | callStack | MEASURED: ScriptCmd_Call/Return |
| 0x14 | s32 * | branchTable | MEASURED: ScriptCmd_SetBranchTable |
| 0x18 | f32 *[2] | loopStart | MEASURED: ScriptCmd_LoopStart |
| 0x20 | f32 | timer | MEASURED: the wait commands' countdown (2 per frame) |
| 0x24 | f32[2] | loopCount | MEASURED: ScriptCmd_LoopEnd |
| 0x2C | s16 | cmd | MEASURED: current command, -1 fetch next (Script_Run) |
| 0x2E | u8 | cmdFlags | MEASURED: bit 0 set on a command's first frame |
| 0x2F | s8 | queuedBranch | MEASURED: ScriptCmd_QueueChildBranch, ScriptCmd_CallQueuedBranch |
| 0x30 | s8 | curBranch | MEASURED: ScriptCmd_EndBranch, ScriptCmd_WaitChildrenIdle |
| 0x31 | s8 | callDepth | MEASURED: ScriptCmd_Call |

## 3. Course (0xB34, proposed `Course`)

Identity (MEASURED): S_D_800A0C30 in src/3B280.c (the definition of gCourse, the fullest
view) = the S_D_800A0C30 views in src/3C010.c, src/3D010.c, src/29F40.c, src/41890.c and
src/18EC0.c ("the scene state") and src/1C530.c. Size 0xB34 MEASURED (undefined_syms.txt
comment; 0xA68 + 3 * 0x44).

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x000 | void * | modelBank | MEASURED: Course_Init func_80053904 of the stage's first range |
| 0x004 | u8 * | data | MEASURED: Course_Init func_800535FC; base of path, point and script offsets (also the course object's 0x310 script base, D_800A0C34) |
| 0x008 | void * | preloadedImages | MEASURED: CourseLayer_PreloadImageBank; never read |
| 0x00C | S_3B280_5 * | stageDesc | MEASURED: copy of the stage entry pointer (D_800A94D8) |
| 0x010 | S_3B280_4 * | points | MEASURED: course points, flag 0x80 ends |
| 0x014 | S_3B280_3 * | path | MEASURED: Course_BuildPath |
| 0x018 | f32[4][4] | mtx | MEASURED: Course_DrawPath |
| 0x058 | Vec3 | spin | MEASURED: angles of flag-0x40 points, += 0x64 each frame |
| 0x064 | Vec3 | spinSpeed | MEASURED: 0.1, 0.2, 0.4 at init |
| 0x070 | f32 | distance | MEASURED: scrolled distance (CourseTween_UpdateScroll, Course_FindSegment) |
| 0x074 | f32 | totalDistance | MEASURED: sum of |speed*2| |
| 0x078 | f32 | rotYBase | MEASURED: copy of rotation Y for the bank (slots 3, 4, 16) |
| 0x07C | f32 | tilt | MEASURED: CourseTween_UpdateHeadingX; the player matrix and func_80018CE8 rotate by it |
| 0x080 | u16 | flags | MEASURED: 1 heading X turns rotation X, 2 bank on heading Z, 4/8 wave anchored |
| 0x082 | s16 | curNode | MEASURED: Course_FindSegment (-1 none); ScriptCmd_WaitCourseNode |
| 0x084 | s16 | nodesDrawn | MEASURED: Course_DrawPath draws curNode .. curNode + this |
| 0x086 | s16 | nodeCount | MEASURED: Course_BuildPath |
| 0x088 | u8[3] | rotOrder | MEASURED: Course_SetRotationOrder |
| 0x08C | Object | object | MEASURED: the embedded course object (section 1): 0xF0 position, 0x108 rotation, 0x114 heading, 0x1D0 speed, 0x39C script |
| 0x3DC | S_3B280_6[17] | tweens | MEASURED: gCourseTweenHandlers per slot |
| 0x70C | S_3B280_1[5] | layers | MEASURED: Course_DrawLayers, gCourseLayerUpdateHandlers |
| 0xA68 | S_3B280_2[3] | modelQueue | MEASURED: Course_QueueModel |

## 4. Course path node (0x18, proposed `CourseNode`)

Identity (MEASURED, same 0x18 stride over gCourse + 0x14): S_3B280_3 = S_29F40_1 = S_18EC0_10
= S_3D010_14.

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x00 | Vec3 | pos | MEASURED: Course_BuildPath; objects placed on a node use it (func_80018CE8) |
| 0x0C | f32 | length | MEASURED: added to the distance (Course_BuildPath) |
| 0x10 | f32 | distance | MEASURED: running distance; the camera tweens key on it |
| 0x14 | s16 | drawCount | MEASURED: ScriptCmd_SetCourseNodeDrawCount, copied to gCourse.nodesDrawn |
| 0x16 | s16 | point | MEASURED: index into gCourse.points; -1 ends the path |

## 5. Course point (0x28, proposed `CoursePoint`)

Identity (MEASURED, gCourse + 0x10 entries): S_3B280_4 = S_29F40_9 = S_18EC0_11. Its first
0x14 bytes are an animation player (S_23060_2): Course_Update calls func_800240B0 on the point
and Course_DrawPath func_80023598; ScriptCmd_SetCoursePointPose writes 0x04 (frame) and 0x12
(animation).

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x00 | S_23060_2 | anim | MEASURED: model at 0 (Course_Init), frame 0x4, speed 0xC, animation 0x12 |
| 0x14 | s32 | modelOffset | MEASURED: Course_Init loads it when non-zero |
| 0x18 | Vec3 | offset | MEASURED: Course_BuildPath adds it per node |
| 0x24 | u8 | flags | MEASURED: 0x80 ends the table, 0x40 spins, low bits 0 draw / 1 queue |

## 6. Course tween (0x30, proposed `CourseTween`)

Identity (MEASURED, gCourse + 0x3DC): S_3B280_6 = S_3C010_1 = S_29F40_4 (and D_800A100C,
D_800A10FC.. are linker aliases into it).

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x00 | f32 | duration | MEASURED: -2 free, -1 forever (scroll), else frames |
| 0x04 | f32 | startDistance | MEASURED: distance-keyed slots 8-15 (or a 1/0 state in slot 16) |
| 0x08 | f32 | endDistance | MEASURED |
| 0x0C | f32 | from | MEASURED: distance-keyed start value (slot 16: target X) |
| 0x10 | f32 | to | MEASURED |
| 0x18 | f32 | startValue | MEASURED: time-keyed slots 0-7 |
| 0x1C | f32 | endValue | MEASURED |
| 0x20 | f32 | time | MEASURED: += 2 per frame |
| 0x24 | f32 | startValue2 | MEASURED: slot 2 rotation X start |
| 0x28 | f32 | bank | MEASURED: slots 4 and 16 |
| 0x2C | f32 | startValue3 | MEASURED: slots 4 and 16 rotation Z start |

## 7. Course layer (0xAC, proposed `CourseLayer`)

Identity (MEASURED, gCourse + 0x70C): S_3B280_1 = S_3D010_0. Slot 0 wave, 1 backdrop, 2
model, 3/4 screen images.

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x00 | S_23060_2 | anim | MEASURED: slot 2's model (CourseModel_Init, CourseModel_Draw) |
| 0x14 | void * | imageBank | MEASURED: bank loads, freed by Course_FreeLayer |
| 0x18 | void * | vertexBank | MEASURED: backdrop strip vertices (D_972970) |
| 0x1C | Vtx * | waveVerts | MEASURED: three frames of 105 vertices (CourseWave_Init) |
| 0x20 | f32 * | waveDist0 | MEASURED: CourseWave_ComputeDistances |
| 0x24 | f32 * | waveDist1 | MEASURED |
| 0x28 | f32[4][4] | mtx | MEASURED: slot 2 |
| 0x68 | Vec3 | pos | MEASURED: wave/backdrop angles or position; screen image Y at 0x6C |
| 0x74 | Vec3 | vec74 | MEASURED: wave rotation, backdrop rotation speed, image target Y (0x78) |
| 0x80 | Vec3 | vec80 | MEASURED: wave drift offset, backdrop scale |
| 0x8C | Vec3 | spin | MEASURED: slot 2 |
| 0x98 | f32 | wavePhase | MEASURED |
| 0x9C | f32 | amplitude | MEASURED: wave amplitude, backdrop depth, image scroll step |
| 0xA0 | f32 | driftTimer | MEASURED: CourseWave_Update |
| 0xA4 | f32 | phase | MEASURED: texture phase; slots 1/3/4 keep their image index here (s8 cast) |
| 0xA8 | u8 | active | MEASURED: Course_Update and the draws test it |

S_3B280_2 (0x44, gCourse + 0xA68, proposed `CourseQueuedModel`): +0 S_23060_2 * model, +4
f32[4][4] mtx. MEASURED (Course_QueueModel).

## 8. Stage description (proposed `StageDef`)

S_3B280_5 (src/3B280.c, the first 0x1C bytes) = S_4FFE0_3 = S_800B0_3 (src/800B0.c, the
0x48-byte stage table D_8007F7B0) = src/1C530.c's S_1C530_3 (which reads +0x1C). MEASURED
(gCourse.stageDesc = D_800A94D8 = &D_8007F7B0[stage]). Fields used here: 0x00/0x04 model bank
ROM range, 0x08/0x0C course data ROM range, 0x10 points offset, 0x14 course script offset,
0x18 s16 pointCount (written by Course_Init).

## 9. Heap block (0x20, proposed `HeapBlock`)

S_D_800A1770 (src/3F880.c only). MEASURED (Heap_Alloc, Heap_Free).

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x00 | u8 * | data | MEASURED: the header + 0x20, returned to the caller |
| 0x04 | u32 | size | MEASURED: bytes taken, header included |
| 0x08 | u32 | free | MEASURED: free bytes after the block |
| 0x0C | HeapBlock * | prev | MEASURED |
| 0x10 | HeapBlock * | next | MEASURED |

## 10. Random generator (0x9C8, proposed `RandState`)

S_D_800A1810 (src/41080.c only): +0x000 u32 seed, +0x004 u32 mt[624], +0x9C4 s16 index.
MEASURED (Rand_Seed, Rand_Next). S_D_80077940 (8 bytes) is Rand_Next's local {0, 0x9908B0DF}
(the Mersenne Twister's mag01 table), not a global: proposed to become `u32 mag01[2]`.

## 11. Player (0x268, proposed `Player`)

Identity (MEASURED): S_D_800A3580 in src/41890.c (the definition of gPlayer) = the views of
the same name in src/29F40.c, src/3FBA0.c, src/41380.c, src/4FFE0.c, src/25990.c, src/10B20.c,
src/45860.c and others (13 files use gPlayer). Size 0x268 MEASURED (undefined_syms.txt; four
0x42-byte message lines end at 0x268). src/41890.c passes it as a `struct S_18EC0_0 *` to
func_80046914 and func_80046660 (entity ownership): only the address is compared there, it is
not an Object.

| off | type | proposed name | evidence |
| --- | --- | --- | --- |
| 0x000 | S_41890_C4A0 * | stats | MEASURED: &gShipStats[ship] (Player_Init) |
| 0x004 | f32[4][4] | mtx | MEASURED: Player_UpdateMatrix |
| 0x044 | Vec3 | pos | MEASURED: Player_Move; enemies read it (D_800A35C4 alias) |
| 0x050 | Vec3 | prevPos | MEASURED: Player_Update |
| 0x05C | Vec3 | rot | MEASURED: Y is the bank (Player_Move) |
| 0x068 | Vec3 | vel | MEASURED |
| 0x074 | f32 | pushFromX | MEASURED: Player_Push |
| 0x078 | f32 | pushFromY | MEASURED |
| 0x07C | f32 | pushStrength | MEASURED |
| 0x080 | Vec3 | targetPos | MEASURED: Player_GetTargetPos |
| 0x08C | f32 | rollStick | MEASURED: Player_UpdateRoll |
| 0x090 | f32 | rollAngle | MEASURED: Player_StartRoll, Player_UpdateMatrix |
| 0x094 | f32 | scriptSignal | MEASURED: only ScriptCmd_SetPlayerSignal / WaitPlayerSignalCleared touch it |
| 0x098 | f32 | pathTime | MEASURED: entry/respawn paths, game-over fall |
| 0x09C | f32 | exArmsWobble | MEASURED: Player_UpdateMatrix |
| 0x0A0 | f32 | exArmsTimer | MEASURED: Player_SetExArms (120) |
| 0x0A4 | s32 | score | MEASURED: Player_AddScore |
| 0x0A8 | s32 | nextExtend | MEASURED: Player_Update, sExtendScores |
| 0x0AC | s32 | flags | MEASURED: 1 invincible, 2 respawning, 4 game over fall, 8 rolling, 0x10 pushed, 0x20 thruster flame, 0x40 firing, 0x80 ExArms, 0x100 roll cool-down, 0x800 smoking, 0x20000 entry, 0x100000 stick roll option, 0x200000 retired, 0x400000 no controller |
| 0x0B0 | u32 | rollingBonusCount | MEASURED: Player_AddRollingBonus |
| 0x0B4 | s32 | attackBonusCount | MEASURED: Player_AddAttackBonus |
| 0x0B8 | u32 | enemyMaxHits | MEASURED: Player_UpdateMaxHits |
| 0x0BC | u32 | bossMaxHits | MEASURED |
| 0x0C0 | s16 | invincibleTimer | MEASURED |
| 0x0C2 | s16 | blinkTimer | MEASURED |
| 0x0C4 | s16 | hits | MEASURED: Player_AddHits |
| 0x0C6 | s8 | rollSpeed | MEASURED |
| 0x0C7 | s8 | hitsTimer | MEASURED: 0x30 per hit |
| 0x0C8 | s8 | lives | MEASURED: Player_Hit, extends |
| 0x0C9 | s8 | exArmsStock | MEASURED: Player_SetExArms, items (max 3) |
| 0x0CA | u8 | speedLevel | MEASURED: C-down, gSpeedLevels |
| 0x0CB | s8 | speedCooldown | MEASURED |
| 0x0CC | u8 | ship | MEASURED: sShipModels, gShipStats |
| 0x0CD | u8 | exArmsVariant | MEASURED: 0 attack 1 (Z/L), 1 attack 2 (B) |
| 0x0CE | u8[10] | shotCounters | MEASURED: func_80043710 |
| 0x0D8 | s8 | power | MEASURED: Player_CollectItem, Player_LoseLife |
| 0x0D9 | s8 | powerStep | MEASURED: three steps per level |
| 0x0DA | s8 | fireCooldown | MEASURED: func_80043710/func_80043868 |
| 0x0DB | s8 | exArmsShots | MEASURED: func_80043868 counts |
| 0x0DC | s8 | shipCursor | MEASURED: ShipSelect_Update |
| 0x0DD | u8 | rumble | MEASURED: ScriptCmd_SetPlayerRumble, Player_Update |
| 0x0E0 | S_29F40_5 | thrusterFlame | MEASURED: Player_IgniteThruster; func_80011970 record (flags at 0xF8) |
| 0x0FC | S_23060_2 | model | MEASURED: Player_LoadModel (D_800A367C alias) |
| 0x110 | S_23060_2[3] | shipModels | MEASURED: Player_LoadShipModels |
| 0x14C | s32 | bestScore | MEASURED: Player_FinishRun; Password_Generate |
| 0x150 | s16 | maxHits | MEASURED: Player_UpdateCombo ("MAXHIT", src/4FFE0.c) |
| 0x152 | u16 | routeFlags | MEASURED: Player_TryFinishStage; func_8004F3E0 |
| 0x154 | s8 | bestScoreShip | MEASURED |
| 0x158 | u32 | nextRankScore | MEASURED: Player_FindRank |
| 0x15C | s8 | rank | MEASURED |
| 0x15D | s8 | rankPlace | MEASURED |
| 0x160 | S_41890_160[4] | messages | MEASURED: Player_ShowMessage (lines 0 combo, 1 hit bonus, 2 bonus/item, 3 extend) |

S_41890_160 (0x42, proposed `PlayerMessage`): +0 s16 timer, +2 char text[0x40]. MEASURED.

## 12. Small tables of src/41890.c, src/3FBA0.c and src/41380.c

- S_41890_C4A0 = S_3FBA0_1 (8 bytes, gShipStats; proposed `ShipStats`): +0 f32 moveSpeed,
  +4 f32 rollSpeed. MEASURED (Player_Move, Player_StartRoll; ShipSelect_Draw bars).
- S_41890_C4B8 (0xC, gSpeedLevels; proposed `SpeedLevel`): +0 char *name, +4 f32 factor, +8 s16
  sound. S_41890_C4BC is the same table seen from +4 (f32 factor, s16 sound). Same as
  src/4FFE0.c's entry struct (which reads the name). MEASURED.
- S_41890_C3E0 (8, sShipModels; proposed `ShipModel`): +0 s32 modelOffset, +4 s16 anim.
- S_41890_C4E8 (0x24, sPlayerSmokePoints) = S_18EC0_8 (src/18EC0.c, the emitter record) =
  S_29F40_3 (src/29F40.c, the emitter list, only +0x22 used): +0x00 Vec3 offset, +0x0C Vec3 rot,
  +0x18 f32 length, +0x1C f32 size, +0x20 s16 joint (-1 none), +0x22 s8 state/kind (-1 ends).
  MEASURED (identical layout and the -1 terminator at 0x22; proposed `Emitter`).
- S_41890_9A14 (0x2A, the controller copy; proposed `PadInput`): +0x01 s8 stickX, +0x02 s8
  stickY, +0x1A u16 pressed, +0x1C u16 held. D_80089A14 is gController + 0x44 (worker c's
  D_800899D0), so this is a field of that struct. MEASURED.
- S_41890_9CA0 (0xC, D_800A9CA0 score table rows of five): +0 u32 score. MEASURED.
- S_41890_obj and S_D_80090BF0 (src/41890.c): views of the Object and the pool (section 1).
- S_3FBA0_box (0x20) = src/1D060.c's S_1D060_0 (the text box; gTextBoxes): +0 char *text, +4
  f32 scale, +8/+0xA s16 x/y, +0xC s16 shown, +0xE s8 done, +0xF u8 speed, +0x10 u8 fade,
  +0x12..+0x18 s16 colours, +0x1A..+0x1C u8. MEASURED by layout; field meanings from the
  file's comment (INFERRED, worker c owns src/1D060.c).
- S_3FBA0_4 = libultra uObjBg (0x28), S_3FBA0_5 = uObjTxtrTLUT (0x18): gGfx + 0x198/0x1C0.
  MEASURED (guS2DInitBg, gSPObjLoadTxtr).
- S_3FBA0_2 = src/445B0.c's S_445B0_1 (0x34 option item: +2 u8 value, +0xC char *choices[10]).
  MEASURED (same table D_8007D888).
- S_41380_1 (8, sDebugStageList; proposed `DebugStage`): +0 s16 stage, +2 s16 routeFlags, +4
  char *name. MEASURED (DebugStageSelect_Update).
- S_41380_3 (0x28) = S_18EC0_5 (src/18EC0.c, the object definition func_8001879C spawns) =
  src/1C530.c's spawn entry (S_1C530_4): +0x08/+0x0C ROM range, +0x10 script offset, +0x14 Vec3
  spawnOffset, +0x22 s16 placement, +0x24 s32 flags. MEASURED (proposed `ObjectDef`).
- S_41380_2 (0x30, gDebugObjectList): +0 ObjectDef def, +0x28 char *label, +0x2C s16 kind.
  MEASURED.
- S_D_80070380 (0x2C, the object kind table D_80070380 defined in src/1C530.c; views in
  src/29F40.c, src/41380.c, src/18EC0.c, src/29030.c): +0 model offset, +4/+8 ROM range, +0xC
  score, +0x10 hit points, +0x14 s16 anim, +0x16 s16 sound, +0x18..0x20 f32 sizes, +0x24 u8
  compressed flag (ScriptCmd_SetKind picks func_80022CF0), +0x28 char *name. MEASURED (file
  comment and ScriptCmd_SetKind, DebugObjectSelect_Draw).
- S_D_800A3570 (gDebugMenu): +0 s16 objectCursor, +2 s8 stageCursor. MEASURED.

## 13. Script command records (src/29F40.c)

- S_29F40_8 (0x10, proposed `SplineKey`) = src/D750.c's S_D750_1 (a Vec3 key with its time,
  func_8000CE14): +0 Vec3 pos, +0xC f32 time. MEASURED (Object rotVel/headingVel/splineKeys).
- S_29F40_2 (0x24, proposed `ObjTask`) = S_18EC0_3 = src/B6B0.c's S_B6B0_3/S_B6B0_4/S_B6B0_7
  views: +0 Vec3 a (or a Vec3 pointer, task 1), +0x10 Vec3 b, +0x1C f32 timer (< 0 off), +0x20
  f32 value. MEASURED.
- S_29F40_11 (0x24) = S_B6B0_1 (task 6, spawn burst): +0 s32 list, +4 s32 cursor, +8 s16 flags,
  +0xA s8 perBurst, +0xB s8 left, +0xC s8 repeats, +0x1C f32 timer, +0x20 f32 interval.
  MEASURED (ScriptCmd_StartSpawnBurst, func_8000B214).
- S_29F40_12 (0x24) = S_B6B0_2 (task 7, blend animation): +0 u8 anim, +0x1C f32 timer, +0x20 f32
  duration. MEASURED.
- S_29F40_5 (0x1C, proposed `ThrusterFlame`) = src/10B20.c's S_10B20_7: +0 Vec3 pos, +0xC f32
  size, +0x10 f32 phase, +0x14 f32 step, +0x18 u8 flags (1/2/4 flatten an axis, 8 burn out).
  MEASURED (func_80011970). The player's +0xE0 is one.
- S_29F40_13 (0xC, proposed `BonusGroup`): +0 f32 time, +4 u32 points, +8 u8 kind, +9 u8
  members, +0xA u8 membersDone, +0xB u8 membersDestroyed (func_800183BC checks once +0xA
  reaches +9; func_80018310 awards when +0xB equals +9). MEASURED (ScriptCmd_CreateBonusGroup,
  func_800183BC).
- S_29F40_14 (0x30): an ObjectDef copy (0x28) plus +0x28 s16 timer, +0x2A s16 left, +0x2C u8
  atSelf, +0x2D u8 asChild. MEASURED (ScriptCmd_SpawnRepeated scratch).
- S_29F40_15 (0x18): +0 entity template *, +4 f32 angleBase, +8 f32 speedFactor, +0xC f32
  speedStep, +0x10 f32 interval, +0x14 s16 angleRange, +0x16 s8 count. MEASURED
  (ScriptCmd_SpawnEntityVolley scratch).
- S_29F40_6 / S_29F40_7: views of the model (src/23060.c's S_23060_0: +4 animation table, +0x28
  f32 translation scale) and its 0xC-byte animation entry (S_23060_5: +0 u16 flags, 0x4000
  set by ScriptCmd_SpawnPart / FlagParentJoint). MEASURED.
- U_29F40_140: Object + 0x140 (section 1).
- S_45860_2 (0xC, the entity attachment, src/45860.c): +0 S_23060_2 *anim, +4 f32 (*mtx)[4],
  +8 s16 joint. MEASURED (ScriptCmd_SpawnEntitiesAtJoint).
- S_D_800A9470 (0x38, the entity template slot D_800A9470; src/483C0.c's templates have the same
  layout): +0 Vec3 (z read as an angle), +0xC Vec3, +0x18 f32 speed, +0x1C f32, +0x20 u32 flags
  (0x400000 not on easy, 0x2000000 hard only). MEASURED (func_80047338, the volley commands).
- S_D_80076410 (0x28, sStageStartTable; proposed `StageStart`): +0 f32 courseSpeed, +4 f32
  distance, +8/+0xC/+0x10 f32 course position, +0x14 Vec3 playerPos, +0x20 s16 node, +0x22..
  +0x24 u8 rotOrder[3]. MEASURED (ScriptCmd_ResetStageStart).
- S_D_800702BC (6 bytes): three s16 sounds, a row of src/18EC0.c's D_800702B8 table seen
  through the alias D_800702BC. MEASURED (ScriptCmd_PlayKindSound0..2).
- S_D_80090BF0 (0xD538, the object pool, src/18EC0.c): fields used here 0xD518..0xD51A signal
  bytes, 0xD51C/0xD520 stage-end object and script, 0xD524 shared branch table, 0xD528 count,
  0xD529 index, 0xD52C..0xD530 timeout spiral timers, 0xD532..0xD534 primitive colour, 0xD535
  explosion sound row. MEASURED.
- S_D_80087FD8 (0x710, src/1050.c's title scripts): +0x6E8 an animation player (the title ship),
  +0x6EC frame/?/speed, +0x6FA animation. MEASURED (ScriptCmd_SetAnimPose's selector).

## 14. Course layer tables (src/3D010.c)

- S_3D010_6640 (0x14, sCourseImageTable): +0/+4 ROM range, +8 image offset, +0xC palette offset,
  +0x10..+0x12 u8 rgb, +0x13 u8 format (0 CI4, 1 CI8). MEASURED.
- S_3D010_66B8 (0xC, sCourseModelTable): +0 model offset, +4/+8 ROM range. MEASURED.
- S_3D010_C410 (0x10) = the libultra Vtx (ob[3] at 0..4, tc[1] at 0xA, colour at 0xC): the
  wave grid points (CourseWave_Draw passes them to gSPVertex). MEASURED.
- S_3D010_14: course node view (section 4).
- S_23060_2 (src/3D010.c, src/3FBA0.c, src/41890.c copies): the animation player of
  src/23060.c (worker c: AnimPlayer): +0 model, +4 f32 frame, +8 f32, +0xC f32 speed, +0x10 s16
  anim, +0x12 s16 nextAnim. MEASURED (func_800240B0).

## 15. Other files' globals viewed here (identity only)

- S_D_800A94B0 (src/29F40.c, src/41380.c, src/41890.c): the stage state of src/4FFE0.c (0x800
  declared). Fields used here: 0x14 time announcement list (S_800B0_2), 0x18 u64 start time,
  0x2C f32 player X limit, 0x30/0x3C Vec3 drifting model area/velocity, 0x48 s32 clear colour,
  0x4C u16 state flags (0x800 demo, 0x200 clear colour, 0x100 X limit, 0x80/0x4000 time limit),
  0x4E u16 event flags, 0x50 s16 stage, 0x52/0x54 route flags, 0x58/0x5A/0x5C timed spawn
  timers, 0x67 clear state, 0x69 difficulty, 0x6C frame mask, 0x6D u8, 0x70 ZEG count, 0x74
  secret paths found, 0x8D shot counter. MEASURED.
- S_D_8009F670 / S_D_8009F674 (src/29F40.c, src/3C010.c, src/3D010.c, src/3FBA0.c,
  src/41890.c): worker c's gGfx and its display state. Fields used here: 0x2C camera shake,
  0x30 Vec3 camera position, 0x3C Vec3 camera angles, 0x178/0x17A screen width/height, 0x184
  fade mode, 0x190 background bank, 0x198 uObjBg, 0x1C0 uObjTxtrTLUT; display state +8 Gfx *,
  +0xA020 Mtx[0x100], +0xE060 view matrix, +0xE358 frame counter, +0xE35C matrix index, +0xE35F
  frame buffer index. MEASURED.
- S_D_800899D0 (src/41380.c) = worker c's gController: +0x78 u16 buttons pressed (START
  0x1000 confirms), +0x56 u16 OR-ed in for Up/Down (INFERRED: the repeat). MEASURED (the debug
  menus).
- S_D_800ABC28 (src/3FBA0.c) = src/55920.c's per-screen scratch D_800ABC28 (u8[0x28]): the ship
  select uses +0 rotation X, +4 rotation Y, +8, +0xE s16 page timer, +0x10 state, +0x11 page,
  +0x12 OK/EXIT cursor, +0x13 blink timer. MEASURED.
- S_D_800ABC00 (src/3FBA0.c) = src/55920.c's game globals: +4/+8 play counters (9999999 cap).
- S_D_8009E4B0 (src/3FBA0.c) = worker c's gTextMetrics (+4 s16 glyph width). MEASURED.
- S_23060_0, S_56E60_0, S_571D0_0, S_18EC0_5, S_18EC0_0: other units' tags used through
  pointers here (model; vector library Vec3 views; object definition; object).
