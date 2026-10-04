# Struct identities and fields, worker c (phase A)

Files: src/1050.c, 10110.c, 10B20.c, 18EC0.c, 1C530.c, 1CB70.c, 1D060.c, 1FCA0.c, 205C0.c,
23060.c, 25990.c, 26A20.c, 28A20.c, 29030.c, A640.c, B230.c, B6B0.c, D750.c, DF80.c, E6C0.c,
F440.c. Names in the tables are proposals for phase B; offsets are hexadecimal. Every claim is
MEASURED (from the code cited) unless marked INFERRED. "View" means a file declares only the
fields it uses under its own tag; phase B replaces every view by the one typedef. Global names
are the ones proposed in docs/names/c.txt (gGfx = D_8009F670 and so on).

## 1. Identity summary

| proposed type | size | tags (file) | instances |
| --- | --- | --- | --- |
| `GfxGlobals` | 0x1D8 | S_D_8009F670 in 1050, 10B20, 18EC0, 1D060, 1FCA0, 205C0, 23060, 25990, 26A20, 28A20, 29030, B230, B6B0, DF80, E6C0, F440 (and other groups' files) | gGfx (D_8009F670); size MEASURED: 1FCA0's full definition ends at 0x1D8 and D_8009F848 follows at 0x8009F670 + 0x1D8 |
| `DisplayState` | 0xE360 | S_D_8009F674 in the same files | D_8010E800[3] (func_80021B08 indexes it by the frame slot); gGfx.dispState points at one |
| `GfxTask` | 0x68 | S_1FCA0_2 (1FCA0, 205C0) | DisplayState.tasks[3] at 0xE220; its 0x08-0x5B are a `SchedTask` |
| `SchedTask` | 0x54 | S_A640_4 (A640) = S_D_800A9C60 (src/530E0.c) = S_1FCA0_2 + 8 | the audio frame records' 0x08; func_80021DEC and func_8000A0BC both send the address of this part to the scheduler |
| `SchedClient` | 0x11F (0x120 with padding, INFERRED) | S_530E0_0 (A640, E6C0, src/530E0.c, src/55920.c) | D_80088DC8 (audio), D_800898B0 (controller), D_800ABAE0 (src/55920.c) |
| `UcodeEntry` | 0x8 | S_1FCA0_3 (1FCA0, 205C0) | sGfxMicrocodes[2] |
| `HiliteLookAt` | 0x44 | S_D_800754FC (1FCA0, 205C0) | sHiliteLookAt |
| `PerfMeter` / `PerfRecord` | 0x30 / 0xC8 | S_D_8009ECE0 / S_1FCA0_1 (1FCA0, 205C0) | sPerfMeter, sPerfMeterRecords[4][3] |
| `Controller` | 0x80 | S_D_800899D0 in E6C0 (0x80), 10110 (adds OSPfs at 0x80), 23060, 25990, 29030, src/41380.c, src/547E0.c | gController; 10110's 0x80 is the separate object sRumblePfs (D_80089A50 = 0x800899D0 + 0x80) |
| `RumbleSave` | 0x208 | S_D_80089AB8 (10110) | sRumbleSave |
| `ScoreEntry` | 0xC | S_10110_1 (10110) = S_23060_7 (23060, 25990) = the first 0xA bytes of S_D_800A0554 (23060, 25990) | D_800A9CA0[25], D_800A9DD0[15] (other group), sResults.newEntry |
| `ObjPool` | 0xD538 | S_D_80090BF0 (18EC0, 26A20 view) | gObjPool |
| `Obj` | 0x350 | S_18EC0_0 (18EC0) = S_1050_1 (1050) = S_26A20_0 (26A20) = S_B6B0_6 (B6B0) = the object half of S_B6B0_0 (B6B0) and of S_1C530_0 (1C530) | gObjPool.objects[64], sCutsceneShip.objects[2] |
| `ObjTask` | 0x24 | S_18EC0_3 (18EC0) = S_B6B0_3, S_B6B0_4, S_B6B0_7 (B6B0) = the task half of S_B6B0_0, S_B6B0_1, S_B6B0_2 (B6B0, padded to 0x800 by m2c) | Obj.tasks[11] at 0x184 (18EC0 names 3-9 as unk1F0[7]) |
| `ObjGroup` | 0xC | S_18EC0_2 (18EC0) | Obj.group (0x10) |
| `ObjDef` (spawn description) | 0x28 | S_18EC0_5 (18EC0) = S_1C530_5 (1C530) = the description half of S_1C530_0 (1C530) | sTimedSpawnDef, sTimedSpawnDef2, the course spawn files, the first 0x28 bytes of each `PendingSpawn` |
| `PendingSpawn` | 0x2C | S_1C530_1 (1C530) = S_18EC0_6 (18EC0) | gSpawnList.pending[16] (18EC0 names it D_8009E14C) |
| `SpawnList` | 0x2DC | S_D_8009E130 (1C530) | gSpawnList |
| `ObjKind` | 0x2C | S_D_80070380 (18EC0, 1C530) = S_29030_2 (29030) | gObjKinds[297] |
| `ObjEmitter` | 0x24 | S_18EC0_8 (18EC0) | Obj.emitters (0x14), a list ended by kind -1 |
| `Thruster` | 0x1C | S_18EC0_9 (18EC0) = S_10B20_7 (10B20) | Obj.thrusters (0x18, count 0x34D) |
| `Model` | 0x30 | S_23060_0 (23060, 18EC0, 25990, 26A20 views) | allocated by func_80022CA0 / func_80022CF0 |
| `ModelHeader` | 0x24+ | S_23060_4 (23060) | the start of a loaded model file |
| `ModelPart` | 0xC | S_23060_5 (23060, 18EC0) = S_26A20_5 (26A20) | Model.parts |
| `Joint` | 0x2C | S_23060_6 (23060) | Model.joints, poses, base joints in the file |
| `AnimPlayer` | 0x14 | S_23060_2 (23060, 1050, 18EC0, 29030, 25990) = S_10B20_3 (10B20) | Obj.anim (0x170), D_800A3580 + 0x110[3], sCutsceneShip.anims[2], sModelViewer.anim, the effect model handles |
| `AxisOrder` (byte triple) | 0x3 | S_23060_3 (23060, 1FCA0, 205C0, 25990) = S_18EC0_7 (18EC0) | Obj 0x344 and 0x347, gGfx 0x189 |
| `AnimTrack`, `AnimKey`, `FloatKey`, `PoseEntry`, `JointPose`, `Anim` | 0x14, 0x8, 0x8, 0x8, 0x28, 0xC | S_23060_8, S_23060_9, S_23060_10, S_23060_11, S_23060_12, S_23060_13 (23060, 25990) | model file data |
| (Vec3) | 0xC | S_23060_1 (23060, 25990; m2c padded it to 0x800) = S_D_800A0528 (23060, 25990) = S_18EC0_1 (18EC0, the vector func_800185D4 mirrors; padded to 0x800) | sModelScale; use Vec3 |
| `Effect` | 0x44 | S_10B20_2 (10B20) | sEffects.slots[0x60] (alias D_80089CEC) |
| `Particle` | 0x24 | S_10B20_5 (10B20) | sEffects.particles[0x60] (alias D_8008B66C) |
| `EffectState` | 0x272C | S_D_80089CC0 (10B20) | sEffects |
| `LensFlareDesc` | 0x26 at least | S_10B20_6 (10B20) | script data (func_80016D7C) |
| `AnimRange` | 0x2 | S_D_8006FF48 (10B20) | sEffectAnims[22] |
| `Sprite` | 0x14 | S_B6B0_9 (B6B0) = S_D_8006F7F0 (10B20) | sEffectSprites[94], D_8007DB70 (src/445B0.c) |
| `StripImage` | 0x18 | S_B6B0_8 (B6B0) = S_26A20_7 (26A20, 28A20) = S_D_80070004 (10B20) | sScreenImages[10], sHintBoxes[10] |
| `TextBox` | 0x20 | S_1D060_0 (1D060; m2c padded it to 0x800) = S_10B20_4 (10B20) = S_3FBA0_box (src/3FBA0.c) | D_80076788[32] (src/3FBA0.c; F440 draws entry 18, D_800769C8) |
| `TextMetrics` | 0x10 | S_D_8009E4B0 (1D060, 23060, 25990, 26A20, 28A20, B230, E6C0, F440 views) | gTextMetrics |
| `Ticker` | 0x809 | S_D_8009E4C8 (1D060) | sTicker |
| `CollisionBody` | 0x34 | S_26A20_8 (26A20, 28A20) | sCollisionBodies[30] (30 * 0x34 ends exactly at D_800A0B88) |
| `PartBox` | 0x24 | S_26A20_box (26A20) | model file data at a part's 0x8 |
| `Entity` | 0xBC | S_26A20_9 and S_26A20_10 (26A20) = S_483C0_0 (src/483C0.c; 18EC0 view) | D_800A38F0[0x60] (the entity pool D_800A38E0 + 0x10) |
| `SplineKey` | 0x10 | S_D750_1 (D750) = S_1CB70_4 (1CB70) | the camera scene key paths |
| `CameraScene` / `SceneChannel` | 0x14 / 0x8 | S_1CB70_2 / S_1CB70_1 (1CB70) | sCameraScenes[39] / sSceneChannels[4] |
| `CreditEntry` | 0xC | S_B230_1 (B230) | sOpeningCredits[12] |
| `StaffLine` | 0xC | S_F440_1 (F440) | sStaffPage1[19], sStaffPage2[18] |
| `CutsceneShipScript` / `CutsceneShip` | 0x10 / 0x710 | S_1050_2 / S_D_80087FD8 (1050) | sCutsceneShipScripts[26] / sCutsceneShip |
| `ModelViewerEntry` / `ModelViewer` | 0x18 / 0x44 | S_29030_1 / S_D_800A0BD0 (29030) | sModelViewerEntries[35] / sModelViewer |
| `Results` | 0x20 | S_D_800A0540 (23060, 25990) | sResults |
| `AudioMgrConfig` | 0x20 | S_A640_1 = S_A640_6 (A640) | D_8006F3D8 (src/2A70.c passes the same object to func_80009A40 and func_80009DE4) |
| `AudioFrame` | 0x5C (0x60 allocated) | S_A640_3 (A640) | sAudioBuffers.frames[3] |
| `AudioDmaBuffer` / `AudioDmaState` | 0x14 / 0x8 | S_A640_5 / S_D_80089140 (A640) | heap / sAudioDmaState |
| `AudioStats` / `AudioBuffers` | 0x10 / 0x14 | S_D_80088DB0 / S_D_80088EE8 (A640) | sAudioStats / sAudioBuffers |
| `SchedMsg` | 0x4 | S_A640_2 (A640) | the scheduler's messages to its clients |
| (uObjBg) | 0x28 | S_E6C0_4 (E6C0) = S_DF80_1 (DF80) | gGfx.bg (0x198); use the gs2dex.h uObjBg (1FCA0 and 205C0 already do) |
| (uObjTxtrTLUT) | 0x18 | S_E6C0_5 (E6C0) = S_DF80_2 (DF80) | gGfx.bgTlut (0x1C0); use uObjTxtr |
| `ScreenScratch` (union) | 0x28 | S_D_800ABC28 in B230, DF80, E6C0, F440, 1FCA0, 205C0, 26A20, 28A20 (and src/3FBA0.c, 445B0.c, 483C0.c, 4EFD0.c) | D_800ABC28 (src/55920.c defines it as u8[0x28]): one member per screen, see section 4 |

Foreign structs my files only view (owners in other groups): S_D_800A94B0 (stage state,
src/4FFE0.c), S_D_800A3580 (the player, src/41890.c), S_D_800ABC00 (the game mode state,
src/55920.c), S_D_800A0C30 (the course state, src/3B280.c), S_D_800A0C20 (the script state,
src/29F40.c), S_D_800A9470 (the 0x38-byte spawn template, src/45860.c), S_D_800A9A20 (the
scheduler, src/530E0.c), S_18EC0_10 and S_18EC0_11 (the course placement and path records),
S_1C530_2, S_1C530_3, S_1C530_4 (the stage table's spawn file record and D_80077A30),
S_10110_2 (the option items of src/445B0.c). Their fields as my files use them are in section 5.

## 2. My structs, field tables

### GfxGlobals (S_D_8009F670), 0x1D8, gGfx

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x000 | void * | prevFrameBuffer | func_80021DEC stores the finished display state's frame buffer; func_8001FFE8 textures from it |
| 0x004 | DisplayState * | dispState | func_80021B08 points it at D_8010E800[slot]; every draw writes through ->gfxHead |
| 0x008 | Vec3 | eye | func_800214C4 (D_8009F678 = the camera position after shake); func_80020DFC, func_800244D8 |
| 0x014 | Vec3 | lookAt | func_800214C4 sets (0, 0, -200) and transforms it; func_80016E0C |
| 0x020 | Vec3 | up | func_800214C4 sets (0, 1, 0) and transforms it |
| 0x02C | f32 | shake | func_800214C4 scales the random offset by it; effect kinds 6, 7, 26 ramp it |
| 0x030 | Vec3 | position | func_80021848; the camera scene's position path (D_8009F6A0) |
| 0x03C | Vec3 | rotation | func_80021868; the camera scene's rotation path (D_8009F6AC) |
| 0x048 | f32[4][4] | cameraMtx | D_8009F6B8, built by func_800214C4 |
| 0x088 | f32[4][4] | projMtx | func_80021740 (func_80056E20 of the projection) |
| 0x0C8 | f32[4][4] | viewProjMtx | func_80021740; func_800244D8 projects with it |
| 0x108 | f32[4][4] | billboardMtx | D_8009F778, func_800214C4 (func_80056B80); sprites and thrusters |
| 0x148 | f32[4] | viewport | scale x, y, translate x, y (func_8002076C, func_80020678) |
| 0x158 | f32[3] | fadeColor | func_8001F9C0 |
| 0x164 | f32 | fadeAlpha | func_8001FB5C |
| 0x168 | u32 | clearColor | D_8009F7D8, func_80020AB4, func_80021338 |
| 0x16C | s16[2] | fogNear, fogFar | func_80020F6C, func_80020FA8 |
| 0x170 | s16 | blurAlpha | func_8001FFBC, func_8001FFE8 |
| 0x172 | s16 | blurTarget | same |
| 0x174 | s16 | blurStep | same |
| 0x176 | s16 | flashAlpha | D_8009F7E6, func_8002053C, func_8002054C |
| 0x178 | s16 | screenWidth | func_80021B08 (320 or 640) |
| 0x17A | s16 | screenHeight | func_80021B08 (240 or 480) |
| 0x17C | u8[4] | fogColor | func_80020F6C |
| 0x180 | u8[4] | hiliteColor | func_80020B44, func_80020B70 |
| 0x184 | s8 | fadeMode | func_8001F9C0; screens wait for (fadeMode & 0xB) == 0 |
| 0x185 | s8 | fadeSpeed | func_8001F9C0 |
| 0x186 | u8 | fadeTarget | func_8001FA88 |
| 0x187 | u8 | blurWave | func_8001FFBC |
| 0x188 | u8 | dispSlot | func_80021B08 (cycles 0-2) |
| 0x189 | AxisOrder | axisOrder | D_8009F7F9, func_80021888, func_800214C4 |
| 0x190 | void * | bgImage | the screens' loaded image block (D_8009F800) |
| 0x198 | uObjBg | bg | D_8009F808, guS2DInitBg in every S2DEX screen |
| 0x1C0 | uObjTxtr | bgTlut | D_8009F830, gSPObjLoadTxtr |

Interior aliases (undefined or extern names phase B turns into fields): D_8009F674 (0x4),
D_8009F678 (0x8), D_8009F684 (0x14), D_8009F690 (0x20), D_8009F69C (0x2C), D_8009F6A0 (0x30),
D_8009F6AC (0x3C), D_8009F6B8 (0x48), D_8009F778 (0x108), D_8009F7D8 (0x168), D_8009F7E0
(0x170), D_8009F7E6 (0x176), D_8009F7F4 (0x184), D_8009F7F9 (0x189), D_8009F800 (0x190),
D_8009F808 (0x198), D_8009F830 (0x1C0).

### DisplayState (S_D_8009F674), 0xE360, D_8010E800[3]

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x0000 | void * | frameBuffer | func_80021B08 (D_8007FFC0[fb]); func_80021338 colour image |
| 0x0004 | GfxTask * | curTask | func_80021C90, func_80021D04 |
| 0x0008 | Gfx * | gfxHead | every gSP/gDP macro |
| 0x0010 | Gfx[0x1400] | gfxBuf | func_80021DEC checks gfxHead - gfxBuf >= 0x1400 |
| 0xA010 | Vp | viewport | func_80020678 |
| 0xA020 | Mtx[0x100] | mtx | indexed by mtxCount; overflow checked at 0x100 |
| 0xE020 | Mtx | projMtx | func_80021740 |
| 0xE060 | f32[4][4] | viewMtxF | func_80021740 (func_80056E00); objects multiply by it |
| 0xE0A0 | LookAt[8] | lookAt | func_80020B70, func_80020DFC |
| 0xE1A0 | Hilite[8] | hilite | func_80020B70 |
| 0xE220 | GfxTask[3] | tasks | func_80021B08, func_80021D04, func_80021DEC |
| 0xE358 | u32 | frameCount | func_80021B08 stores the frame number; blinking and alternation read it |
| 0xE35C | u8 | mtxCount | |
| 0xE35D | u8 | lookAtCount | |
| 0xE35E | u8 | fogOn | func_80020FA8, func_80021170 |
| 0xE35F | u8 | slot | func_80021B08; selects per-frame vertex buffers (10B20) |

### GfxTask (S_1FCA0_2), 0x68

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x00 | Gfx * | listStart | func_80021D04 |
| 0x04 | Gfx * | listEnd | func_80021C90 |
| 0x08 | SchedTask | sched | func_80021DEC fills it and sends &task->sched (+0x8) to D_800A9C38 |
| 0x60 | s32 | endFlags | func_80021C90 (0, or 0xC0 for the frame's last task) |
| 0x64 | s8 | ucode | func_80021D04 (-1 free, 0 F3DLX, 1 S2DEX) |

SchedTask (S_A640_4 = S_D_800A9C60): 0x00 next (src/530E0.c), 0x04 frame buffer (GfxTask 0xC),
0x08 OSMesg msg (the audio frame record), 0x0C OSMesgQueue *replyQueue, 0x10 OSTask task, 0x50
s32 flags (8 audio; graphics endFlags | 4).

### PerfMeter (S_D_8009ECE0), 0x30, and PerfRecord (S_1FCA0_1), 0xC8

PerfMeter: 0x00 s32 cur[3] (record index per meter), 0x0C s32 done[3] (-1 none), 0x18 u32
scaleHold (frames before shrinking), 0x1C s32 frames (the bar length in frames, at least 2),
0x20 x0, 0x24 y0, 0x28 x1, 0x2C y1 (the bar rectangle). PerfRecord: 0x00 u32 markCount, 0x04
s32 state (1 recording, 2 finished), 0x08 s32 color[16], 0x48 u64 time[16] (osGetTime).

### Controller (S_D_800899D0), 0x80, gController

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x00 | OSMesgQueue | siQueue | osSetEventMesg(5), osContInit, osContStartReadData |
| 0x18 | OSMesg | siMsg | D_800899E8 |
| 0x1C | OSContStatus[4] | status | D_800899EC (osContGetQuery); 0x1E D_800899EE pak bits, 0x1F errno |
| 0x2C | OSContPad[4] | pad | D_800899FC (osContGetReadData, 0x18 bytes cleared on error); 0x2C button, 0x2E D_800899FE stick x, 0x2F stick y, 0x30 D_80089A00 errno |
| 0x44 | u8 | connected | func_8000DAC0 |
| 0x45 | s8[2] | stickX, stickY | D_80089A15, D_80089A16 (dead zone 8, clamped) |
| 0x47 | u8[14] | repeatCount | func_8000DFF0 (counts by 2 to 30) |
| 0x56 | u16 | repeat | buttons whose counter reached 30 |
| 0x58 | u16 | stickHeld | the D-pad bits of the stick (func_8000DE74) |
| 0x5A | u16 | stickPressed | |
| 0x5C | u16 | stickPrev | |
| 0x5E | u16 | held | D_80089A2E |
| 0x60 | u16 | pressed | D_80089A30 |
| 0x62 | u16 | prev | |
| 0x64 | u16 | threadHeld | sampled by the thread |
| 0x66 | u16 | threadPressed | |
| 0x68 | u16 | threadPrev | |
| 0x6A | u16 | heldAccum | the thread's held since the last game frame |
| 0x6C | u16 | pressedAccum | |
| 0x70 | u32 | tick | func_8000DAC0 (every 10th tick queries, every other runs the rumble) |
| 0x74 | u16 | requests | D_80089A44: 1 save write, 2 save read, 4 pak probe (func_8000E298) |
| 0x76 | u16 | heldAll | D_80089A46: held buttons and stick directions |
| 0x78 | u16 | pressedAll | D_80089A48 |
| 0x7A | s8 | presentAtBoot | D_80089A4A (func_8000DD68) |
| 0x7B | u8 | presentBits | D_80089A4B (osContInit) |
| 0x7C | u8 | pakPlugged | func_8000DAC0, func_8000F75C |
| 0x7D | s8 | rumblePresent | func_8000F75C |
| 0x7E | s8 | eepromType | osEepromProbe |

### RumbleSave (S_D_80089AB8), 0x208, sRumbleSave

0x000 s32 pakStatus (osPfsInitPak result, 99 for a Rumble Pak), 0x004 u8 pulseActive, 0x005 u8
motorOn, 0x006 s8 countdown, 0x008 u8 eeprom[0x200]: [0] checksum (func_8000F810), [1] 0x18,
[2..0xFB] 25 score entries of 10 bytes, [0xFC..0x191] 15 entries, [0x192..0x1A7] settings
(D_800ABC00 0x18, 0x19, three 24-bit values from 0x4/0x8/0xC, the option selections, D_800A365C,
the last name D_800A9E84). Aliases D_80089ABC ... D_80089BBC.

### ScoreEntry (S_10110_1 = S_23060_7), 0xC

0x0 u32 score, 0x4 u16 hits (results "HIT"), 0x6 u8 shipAndRating (ship in bits 0-1, the
rating in bits 2-3: func_80024FD8), 0x7 char name[3] and a NUL at 0xA (func_8000FAF4 writes it).
S_D_800A0554 (the results' new entry) shares 0x0-0x9 and uses 0xA as the rank and 0xB as the
name cursor.

### ObjPool (S_D_80090BF0), 0xD538, gObjPool

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x0000 | void * | blockA | func_8001B00C (ROM 0x9A8850-0x9D5FD0, compressed) |
| 0x0004 | void * | blockB | ROM 0x9D5FD0-0x9DA470 |
| 0x0008 | void * | courseFile | ROM 0x9DA470-0xA06900 (raw) |
| 0x000C | s16 | liveCount | func_8001879C, func_80018900 |
| 0x000E | s16 | enemyCount | func_80018B18; D_80090BFE in src/1C530.c |
| 0x0010 | f32 | farthest | func_8001B360 |
| 0x0014 | f32 | spinAngle | func_8001B360 (+8 per frame), func_80018BF8 |
| 0x0018 | Obj[64] | objects | |
| 0xD418 | Obj *[64] | lateDraw | func_8001AE18, func_8001AE48, func_8001AE84 |
| 0xD51C | Obj * | pendingScriptObj | func_8001B360, func_8001A64C |
| 0xD520 | s32 | pendingScript | same |
| 0xD52C | s16 | spiralDelay | func_800184A4 |
| 0xD52E | s16 | spiralTimer | |
| 0xD530 | s16 | spiralAngle | |
| 0xD532 | u8[3] | tint | func_8001B00C (0xFF, 0x88, 0xBC), func_8001AB48 |
| 0xD535 | u8 | deathSoundSet | func_8001B360 (index into sExplosionSounds) |
| 0xD536 | u8 | cycledSound | func_8001A664 |

### Obj (S_18EC0_0), 0x350

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x000 | void * | buffer | freed with func_80053B44 (func_80018900) |
| 0x004 | void * | file | func_8001879C (func_800535FC of the definition's ROM range); the script base |
| 0x008 | s32 | deathScript | func_80019F70, func_8001A014 |
| 0x00C | s32 | unkC | cleared with deathScript |
| 0x010 | ObjGroup * | group | func_800182C0, func_800183BC |
| 0x014 | ObjEmitter * | emitters | func_8001B360 |
| 0x018 | Thruster * | thrusters | func_8001B360, func_80000858 (count at 0x34D) |
| 0x01C | Obj * | parent | func_80018864, func_8001888C |
| 0x020 | Obj ** | children | capacity 0x34B, count 0x140 |
| 0x024 | f32[4][4] | mtx | func_80018CE8 |
| 0x064 | Vec3 | pos | local position |
| 0x070 | Vec3 | worldPos | func_80018CE8 (transformed 0xB8) |
| 0x07C | Vec3 | rot | |
| 0x088 | Vec3 | targetRot | func_800194F8 turns rot towards it (flag 0x10) |
| 0x094 | Vec3 | placeOffset | the definition's position (func_8001879C) |
| 0x0A0 | Vec3 | prevWorldPos | func_8001B360 |
| 0x0AC | Vec3 | velocity | worldPos - prevWorldPos |
| 0x0B8 | Vec3 | localOffset | func_80018CE8; sCollisionOffset |
| 0x0C4 | Vec3 | aimOffset | func_800194F8 |
| 0x0D0 | Vec3 | angVel | timer 0xDC (-2 off, -1 endless) |
| 0x0DC | f32 | angVelTimer | |
| 0x0E0 | Vec3 | targetAngVel | timer 0xEC (-3 random jitter) |
| 0x0EC | f32 | targetAngVelTimer | |
| 0x140 | s8 | childCount | func_80018864 |
| 0x144 | f32 | speed | func_800194F8 moves by it; task 3 |
| 0x14C | f32 | turnRate | func_800194F8, task 1 |
| 0x150 | f32 | alpha | task 9, func_8001AE84 |
| 0x154 | f32 | scale | func_80018CE8, func_80018BF8, 26A20 |
| 0x158 | s32 | flags | 0x80000000 live, 0x40000000 drawn from its own model, 0x2000000 part of the parent's model, 0x2000 remove, 0x10000 group member, 0x100 thrusters, 0x40 mirror, 0x20 face the player, 0x10 turn to target, 4 path-bound, 8 collected on contact (func_800275E0 calls func_800429FC with 0x34A and destroys it; INFERRED: a power-up item) |
| 0x15C | s32 | score | func_8001A014 |
| 0x160 | s32 | hitPoints | func_8001A014, func_8001ABA4 |
| 0x164 | u16 | flags2 | 1 spiral emitter, 2 translucent |
| 0x166 | s16 | placement | index into the course placements |
| 0x168 | s16 | kind | index into gObjKinds |
| 0x16A | s16 | hitFlash | func_8001A014 (8), func_80019DA0 |
| 0x16C | s16 | hiddenTimer | func_800193AC |
| 0x16E | s16 | unk16E | -1 after reset |
| 0x170 | AnimPlayer | anim | |
| 0x184 | ObjTask[11] | tasks | func_8000B508 |
| 0x310 | ScriptState (0x34) | script | func_80029370, func_80029420 (src/29F40.c) |
| 0x344 | AxisOrder | axisOrder | func_8002249C |
| 0x347 | AxisOrder | mirror | func_800185B8, func_800185D4 |
| 0x34A | u8 | itemType | func_80018BF8 picks the spin and the scale (sSpinScales) by it for kinds 0x8F and 0x90; func_800275E0 passes it to func_800429FC on pick-up (INFERRED: the power-up type) |
| 0x34B | s8 | childCapacity | |
| 0x34C | s8 | groupIndex | func_8001BA70 |
| 0x34D | s8 | thrusterCount | |

### ObjTask (S_18EC0_3), 0x24

0x00 Vec3 a (base, velocity, start value, amplitude... by task), 0x0C f32 unkC, 0x10 Vec3 b
(target, direction), 0x1C f32 timer (< 0 free; counts up or down by task), 0x20 f32 rate or
duration. Task 6 (func_8000B214) reads it as S_B6B0_1: 0x0 template list start, 0x4 current
template, 0x8 u16 entity flags, 0xA s8 burst count, 0xB s8 left, 0xC s8 repeats (-1 endless).
Task 7 and 10 (S_B6B0_2): 0x0 s8 animation, 0x10 f32 frame.

### ObjGroup (S_18EC0_2), 0xC

0x0 f32 timer, 0x4 s32 bonus, 0x8 u8 kind (0 "ANNIHILATION", 1 "SIMULTANEOUS"), 0x9 u8 members,
0xA u8 destroyed, 0xB u8 destroyedByPlayer.

### ObjDef (S_18EC0_5 = S_1C530_5), 0x28; PendingSpawn (S_1C530_1), 0x2C

ObjDef: 0x00 f32 distance (list 1 trigger), 0x04 u16 listFlags (ORed into the list hold
flags), 0x06 s16 count, 0x08 ROM start, 0x0C ROM end, 0x10 s32 script (0: no spawn), 0x14 Vec3
position, 0x20 s16 interval, 0x22 s16 placement (list 2 trigger node), 0x24 s32 objFlags.
PendingSpawn: the ObjDef, then 0x28 s16 timer, 0x2A s16 remaining (-1 free).

### SpawnList (S_D_8009E130), 0x2DC

0x00 file, 0x04 list0Start, 0x08 list2Start, 0x0C list0, 0x10 list1, 0x14 list2 (ObjDef *),
0x18 u16 holdFlags (1, 2, 4 the lists; 8 wait for no enemies; 0x10 wait for the path), 0x1C
PendingSpawn[16].

### ObjKind (S_D_80070380), 0x2C, gObjKinds[297]

0x00 u32 modelHeader, 0x04 ROM start, 0x08 ROM end, 0x0C s32 score (model viewer "POWER"),
0x10 s32 hitPoints ("DEFENSE"), 0x14 s16 unk14, 0x16 s16 deathSound (< -1: a random set),
0x18 f32 blastScale, 0x1C f32 blastSpread, 0x20 f32 debrisSize, 0x24 u8 compressed (29030),
0x25 u8 lateDraw, 0x26 s8 drawMode (sObjDrawModes, -1 plain), 0x27 u8 unk27, 0x28 char *name.

### ObjEmitter (S_18EC0_8), 0x24; Thruster (S_18EC0_9 = S_10B20_7), 0x1C

ObjEmitter: 0x00 Vec3 offset, 0x0C Vec3 rot, 0x18 f32 speed, 0x1C f32 scale, 0x20 s16 part
(-1: the object origin), 0x22 s8 kind (1 blast; -1 ends), 0x23 pad.
Thruster: 0x00 Vec3 offset (also the direction the flame extends in), 0x0C f32 size, 0x10 f32
angle, 0x14 f32 angleStep, 0x18 u8 flags (1, 2, 4 drop an axis of the direction; 8 lets the
angle reach 180).

### Model (S_23060_0), 0x30, and its file

| off | type | name | evidence |
| --- | --- | --- | --- |
| 0x00 | ModelHeader * | header | func_80022B50 |
| 0x04 | ModelPart * | parts | |
| 0x08 | Joint * | joints | current |
| 0x0C | Joint * | pose0 | func_80023BB0 |
| 0x10 | Joint * | pose1 | |
| 0x14 | Joint * | savedPose | func_8002428C |
| 0x18 | f32 (*)[4][4] | partMtx | func_80024400 |
| 0x1C | u8 * | jointFlags | func_80023B68 |
| 0x20 | u8 * | file | the loaded file (segment 1) |
| 0x28 | f32 | translationScale | func_80024B40 (1.01 at init) |
| 0x2C | s16 | rootJoint | func_800240B0 |
| 0x2E | u8 | mtxValid | func_8002444C |

ModelHeader (S_23060_4): 0x00 parts offset, 0x04 s16 partCount, 0x08 baseJoints offset, 0x0C
s16 jointCount, 0x10 poses offset, 0x18 anims offset, 0x1E u8 transformOrder[3] (0 translate,
1 rotate, 2 scale), 0x21 AxisOrder rotationOrder. ModelPart (S_23060_5), 0xC: 0x0 u16 kind and
flags (0 mesh, 1 skeleton root, 2 billboard, 3 hilite, 4 environment map; 0x4000 hidden, 0x8000
fog), 0x4 the display list (a skeleton root: s16 root joint), 0x8 offset of its PartBox or
position. Joint (S_23060_6), 0x2C: 0x00 s16 part, 0x02 s16 base, 0x04 s16 siblingStep, 0x06 s16
childStep, 0x08 Vec3 translation, 0x14 Vec3 rotation, 0x20 Vec3 scale. AnimPlayer (S_23060_2),
0x14: 0x00 Model *model, 0x04 f32 frame, 0x08 f32 endFrame, 0x0C f32 speed, 0x10 s16 rootPart
(-1: find), 0x12 s16 anim (-1 none). Anim (S_23060_13), 0xC: f32 length, tracks offset, s16
trackCount. AnimTrack (S_23060_8), 0x14: u8 kind (0 key poses, 1 weight keys), f32 start, f32
length, s16 pose, s16 keyCount, keys offset. AnimKey (S_23060_9): s16 pose, f32 duration.
FloatKey (S_23060_10): f32 time, f32 value. PoseEntry (S_23060_11): keys offset, s16 count.
JointPose (S_23060_12), 0x28: path offset, Vec3 translation, rotation, scale.

### Effect (S_10B20_2), 0x44; Particle (S_10B20_5), 0x24; EffectState (S_D_80089CC0), 0x272C

Effect: 0x00 union { f32 life; AnimPlayer *model (flag 1); Vtx *verts (flag 2); void *image
(flag 4); TextBox *box } (func_80017BE4), 0x04 Vec3 *follow, 0x08 Vec3 pos, 0x14 Vec3 vel (or
per kind parameters), 0x20 Vec3 scale, 0x2C Vec3 rot (or colour), 0x38 f32 alpha, 0x3C s8 kind
(-1 free), 0x3D u8 state, 0x3E u8 anim (sEffectAnims), 0x3F u8 frame (sEffectSprites), 0x40 u8
flags (1, 2, 4 the resource; 8 skip one step; 0x10 one animation pass).
Particle: 0x00 Vec3 pos, 0x0C Vec3 vel, 0x18 f32 scale, 0x1C s16 alpha (< 0 free), 0x1E s16
fadeRate, 0x20 u8 r, g, b.
EffectState: 0x00 sprite block, 0x04 model block, 0x08 Vtx *spriteHead, 0x0C Vtx *particleVtx,
0x10 Effect *screenImage, 0x14 s8 debrisCount, 0x15 s8 blastCount, 0x16 s8 shockwaveCount,
0x18 Vtx *thrusterVtx, 0x1C Vtx *thrusterHead, 0x20 f32 flicker, 0x24 f32 flickerPhase, 0x28
s16 thrusterCount, 0x2C Effect slots[0x60] (D_80089CEC), 0x19AC Particle particles[0x60]
(D_8008B66C).

### Sprite (S_B6B0_9 = S_D_8006F7F0), 0x14; StripImage (S_B6B0_8 = S_26A20_7 = S_D_80070004), 0x18

Sprite: 0x00 u16 depth (0 CI4, else CI8), 0x02 u16 format (2 CI with palette), 0x04 u16 width,
0x06 u16 height, 0x08 texture, 0x0C palette, 0x10 segment base (0: the caller's).
StripImage: 0x00 texture, 0x04 palette, 0x08 f32 scale, 0x0C u16 x, 0x0E u16 y, 0x10 u16 width,
0x12 u16 height, 0x14 u8 stripRows (16 and 32 in sHintBoxes' words 0x10000000 and 0x20000000).

### TextBox (S_1D060_0), 0x20; TextMetrics (S_D_8009E4B0), 0x10; Ticker (S_D_8009E4C8), 0x809

TextBox: 0x00 char *text, 0x04 f32 scale, 0x08 s16 x, 0x0A s16 y, 0x0C s16 revealed, 0x0E s8
done (D_800769D6 for entry 18), 0x0F u8 speed, 0x10 u8 fadeWidth, 0x12 s16 color[4] (negative
pulses), 0x1A u8 fadeColor[3]. Size 0x20 MEASURED from D_80076788[32] (D_800769C8 is entry 18).
TextMetrics: 0x0 f32 scale, 0x4 s16 smallW (7), 0x6 smallH (8), 0x8 largeW (12), 0xA largeH
(16), 0xC kanjiSize (12), 0xE kanjiHalf.
Ticker: 0x0 s16 read, 0x2 s16 write, 0x4 u8 scroll, 0x5 u8 speed, 0x6 u8 color[3], 0x9 u8
ring[0x800] (D_8009E4D1).

### CollisionBody (S_26A20_8), 0x34; PartBox (S_26A20_box), 0x24

CollisionBody: 0x00 f32 radius, 0x04 Vec3 segStart, 0x10 Vec3 segEnd, 0x1C Vec3 boundsMax,
0x28 Vec3 boundsMin. PartBox: 0x00 Vec3 centre, 0x0C Vec3 extentPos, 0x18 Vec3 extentNeg.

### Camera scenes (1CB70), the spline key (D750)

SplineKey (S_D750_1 = S_1CB70_4), 0x10: Vec3 value, f32 time (-1 the leading key, negative
holds, -2 ends). CameraScene (S_1CB70_2), 0x14: 0x00 SplineKey *camPos, 0x04 *camRot, 0x08
*playerPos, 0x0C s16 shipScript (-1 none), 0x0E u16 fromCurrent (bits 1, 2, 4), 0x10
AxisOrder. SceneChannel (S_1CB70_1), 0x8: s32 path (or the ship script index), f32 time.
S_1CB70_3 is a view of a key path's first two keys (values at 0x0 and 0x10).

### Screens and small tables

CreditEntry (S_B230_1), 0xC: s32 time (-1 ends), char *line[2]. StaffLine (S_F440_1), 0xC: s16
x (-1 centre), s16 gap, u8 r, g, b, char *text (NULL ends). CutsceneShipScript (S_1050_2), 0x10:
ROM start, ROM end, s32 script[2]. CutsceneShip (S_D_80087FD8), 0x710: 0x000 course file, 0x004
f32 mtx[4][4], 0x044 s16 index, 0x048 Obj objects[2], 0x6E8 AnimPlayer anims[2] (aliases
D_800886C0, D_800886D4 are anims[i].model). ModelViewerEntry (S_29030_1), 0x18: Vec3 camera, s16
kind, s16 motion, s16 gridStep, char *name. ModelViewer (S_D_800A0BD0), 0x44: 0x00 block, 0x04
Vec3 angles, 0x10 Vec3 camera, 0x1C f32 maxPower, 0x20 maxDefense, 0x24 maxMobility, 0x28 s16
manual, 0x2A s16 entry, 0x2C s16 zoomMin, 0x2E s16 zoomMax, 0x30 AnimPlayer anim. Results
(S_D_800A0540), 0x20: 0x00 f32 percent, 0x04 Vec3 shipAngles (0x8 advanced by func_80025D04),
0x10 u8 mode, 0x11 u8 step, 0x12 u8 rating, 0x14 the new ScoreEntry (+0xA rank, +0xB cursor).

### Audio manager (A640)

AudioMgrConfig (S_A640_1 = S_A640_6), 0x20: 0x00 u16 dmaBufferCount, 0x04 s32 dmaBufferSize,
0x08 u32 fields (MEASURED: the frame size is fields * outputRate / 60; INFERRED: the SDK's
NUM_FIELDS), 0x0C u32 maxCmdListLen, 0x10 u32
outputRate, 0x14 scheduler (func_800532BC), 0x18 s32 threadPriority, 0x1C s32 threadId.
AudioFrame (S_A640_3): 0x00 s16 *buffer, 0x04 s16 samples, 0x08 SchedTask task. AudioDmaBuffer
(S_A640_5), 0x14: ALLink link, u32 romAddr, u32 lastFrame, u8 *buffer. AudioDmaState
(S_D_80089140): used list, free list. AudioStats (S_D_80088DB0), 0x10: u32 errorFlags, maxDma,
maxBuffersUsed, maxCmdLen. AudioBuffers (S_D_80088EE8), 0x14: Acmd *cmdList[2], AudioFrame
*frames[3]. SchedMsg (S_A640_2): s16 unk0, s16 type (0 retrace, 10 quit).

## 3. Structs that are the same across groups (for the consolidation)

- Obj (0x350): S_18EC0_0 = S_1050_1 = S_26A20_0 = S_B6B0_6 = the object views in src/29F40.c
  (scripts take `struct S_29F40_0 *` for the same objects: func_80029420 receives the Obj) and
  src/45860.c / 483C0.c where they cast to S_18EC0_0. The script state at 0x310 is
  S_D_800A0C20's layout (src/29F40.c), 0x34 bytes.
- ObjTask (0x24): S_18EC0_3 = S_B6B0_3/4/7; src/29F40.c's S_29F40_2 (its 0x1F0 and 0x2A4
  arrays) INFERRED to be the same slots seen from the script opcodes that start them.
- Entity (0xBC): S_483C0_0 (src/483C0.c) = S_26A20_9 = S_26A20_10; the pool D_800A38E0 + 0x10
  (D_800A38F0).
- AnimPlayer (0x14): S_23060_2 = S_10B20_3; embedded in the entity at 0x9C (src/483C0.c) and in
  the player at 0xFC and 0x110 (src/41890.c, the comment in src/23060.c).
- Sprite (0x14): S_B6B0_9 = S_D_8006F7F0 = the table D_8007DB70 of src/445B0.c.
- TextBox (0x20): S_1D060_0 = S_10B20_4 = S_3FBA0_box (src/3FBA0.c).
- ScoreEntry (0xC): S_10110_1 = S_23060_7 = the tables D_800A9CA0 and D_800A9DD0 (their owner).
- SchedTask (0x54): S_D_800A9C60 (src/530E0.c) = S_A640_4 = GfxTask + 8.
- SchedClient: S_530E0_0 is declared identically in A640, E6C0, src/530E0.c, src/55920.c.
- ScreenScratch D_800ABC28 (u8[0x28] in src/55920.c): every screen's S_D_800ABC28 is one member
  of a union (section 4).

## 4. ScreenScratch (D_800ABC28) members in my files

| screen (file) | layout |
| --- | --- |
| opening credits (B230) | 0x0 CreditEntry *entry, 0x4 f32 alpha, 0x8 s32 clock, 0xC s16 hold, 0xE u8 state, 0xF s8 phase |
| logos (DF80) | 0x0 s16 timer, 0x2 s16 pressWindow, 0x4 s8 pressGap, 0x5 u8 startPresses, 0x6 u8 state, 0x7 u8 image |
| continue (E6C0) | 0x0 u8 state, 0x1 u8 cursor (0 YES, 1 NO) |
| staff roll (F440) | 0x0 void *bgImage, 0x4 void *endImage, 0x8 f32 timer, 0xC f32 textAlpha, 0x10 u8 phase |
| hard-mode end image (205C0; 1FCA0's copy of the tag) | 0x0 s16 timer, 0x2 u8 state |
| hint screen (28A20; 26A20's copy) | 0x0 void *images, 0x4 s16 blink, 0x6 u8 state |

## 5. Foreign structs: the fields my files use

- S_D_800A94B0 (stage state, src/4FFE0.c): 0x30 Vec3 and 0x3C Vec3 (10B20: 0x3C.z is the scroll
  the drift models follow), 0x4C u16 flags (2, 4, 0x10, 8 camera scene channels running; 0x2000
  end of the opening stage; 0x8000 cut-scene ship; 0x1E, 0x46 checks), 0x4E u16 flags2 (0x80
  timed spawns, 0x10 and 0x200 skip scenes, 0x400 screen image ending), 0x50 s16 stage, 0x58,
  0x5A, 0x5C s16 timed-spawn timers, 0x69 s8 (MEASURED: doubles or quadruples the timed-spawn
  period and picks the results table for stages from 3; INFERRED: a stage variant or loop), 0x6A u8 opening stage cycle (% 3), 0x6B s8 demo flag.
- S_D_800A3580 (the player, src/41890.c): 0x44 Vec3 pos, 0x5C Vec3 rot, 0x94 f32 path step limit
  (-1 none), 0xAC s32 flags (0x200 second ship model, 0x400, 8 aura/deflect, 0x20, 6), 0xC6 s8
  roll, 0xE0 Vec3 offset, 0x110 AnimPlayer ships[3], 0x14C s32 score, 0x150 s16 hits, 0x154 s8
  ship.
- S_D_800ABC00 (game mode state, src/55920.c): 0x04, 0x08, 0x0C u32 saved settings (24-bit),
  0x18, 0x19 u8 saved settings, 0x1C u8 rumble off, 0x1D u8 first-boot logos flag; src/55920.c
  itself: 0x10 mode, 0x12 previous mode, 0x14 queued mode, 0x16 delay.
- S_D_800A0C30 (course state, src/3B280.c): 0x10 path records, 0x14 placements, 0x70 f32, 0x74
  f32 scroll distance (spawn list 1), 0x7C f32 tilt, 0x82, 0x84, 0x86 s16 path node window,
  0xF0, 0xF4, 0xF8 f32 scroll offset.
- S_D_800A9A20 (scheduler, src/530E0.c): 0x267 u8 reset requested (func_80009F4C quits).
