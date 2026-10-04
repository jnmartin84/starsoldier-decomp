# Structs of worker b's files (names pass, phase A, 2026-10-04)

Every struct tag the files of group b define or use: what it is, its size, the tags in other
files that are the same struct, and the fields with proposed names. MEASURED means read from
the code (the access, the table, the call); INFERRED means a reading of the behaviour. Offsets
are hexadecimal. Several tags here were written by m2c with a trailing pad to 0x800 bytes
(`pad...[0x7C4]` and the like): the real size is the one given below, and phase B should drop
the pad. Proposed global names are the ones in docs/names/b.txt.

## Identities (the part phase B needs first)

| struct | size | tags that are the same struct |
| --- | --- | --- |
| entity (shot or bullet) | 0xBC | S_483C0_0 (src/483C0.c, src/45860.c, src/18EC0.c, src/28A20.c's note) = S_26A20_10 (src/26A20.c, src/28A20.c, through the alias D_800A38F0 = gEntityPool + 0x10) = S_44310_2 (src/44310.c, the flags word only) |
| entity attachment | 0xC | S_45860_2 (src/45860.c, src/29F40.c); embedded in the entity at 0xB0 (src/483C0.c spells it as three fields unkB0, unkB4, unkB8) |
| entity pool | 0x4690 | S_D_800A38E0 (src/45860.c, src/483C0.c) |
| spawn template | 0x38 | S_D_800A9470 (src/44310.c, 45860.c, 483C0.c and the other users of D_800A9470); the 14-word `u32 unk4[0xE]` of S_44310_1 and the `u32 [14]` arrays D_8007C5A8/D_8007C5E0 are this layout written as words |
| spawn request | 0x54 | S_45860_1 (src/45860.c) |
| score entry | 0xC | S_53FD0_3 (src/53FD0.c) = S_10110_1 (src/10110.c) = S_23060_7 (src/23060.c, src/25990.c) = S_41890_9CA0 (src/41890.c) = S_445B0_2 (src/445B0.c) = S_4FFE0_5 (src/4FFE0.c) |
| option item | 0x34 | S_445B0_1 (src/445B0.c) = S_10110_2 (src/10110.c) = S_3FBA0_2 (src/3FBA0.c) = S_D_8007D750 (src/4FFE0.c, the selection byte only) |
| HUD or menu image | 0x18 | S_800B0_0 (src/800B0.c) = S_4FFE0_4 (src/4FFE0.c) = S_445B0_3 (src/445B0.c) = S_B6B0_8 (src/B6B0.c), drawn by func_8000C4B8 (Gfx_DrawImageCI4) |
| stage | 0x48 | S_800B0_3 = S_4FFE0_3 |
| stage rule | 0xC | S_800B0_1 = S_4FFE0_1 |
| timed call | 0x10 | S_800B0_2 = S_4FFE0_9 |
| stage state | 0x3C0 | every S_D_800A94B0 (src/4FFE0.c is the fullest; 1050, 10B20, 18EC0, 1CB70, 23060, 25990, 29F40, 41380, 41890, 44310, 45860, 547E0, 55920 hold partial copies) |
| game state | 0x20 | every S_D_800ABC00 (src/55920.c, 1850, 10110, 3FBA0, 445B0, 4FFE0, 53FD0, 547E0, DF80) |
| menu state | 0x10 | S_D_800AB920 (src/547E0.c, 55920.c); other files declare it `s16`/`u16` and touch only the return mode at 0 |
| screen scratch | 0x28 | every S_D_800ABC28 (one view per screen: 445B0, 483C0/4EFD0, 26A20, 28A20, 3FBA0, E6C0, B230, F440, DF80, 205C0, 1FCA0); a union of per-screen layouts |
| scheduler | 0x270 | S_D_800A9A20 (src/530E0.c; partial in src/55920.c and src/A640.c, `u8 []` in src/1850.c) |
| scheduler task | 0x54 | S_D_800A9C60 (src/530E0.c) = S_A640_4 (src/A640.c) |
| scheduler client | 0x120 | S_530E0_0 (src/530E0.c, 55920.c, A640.c, E6C0.c) |
| task queue | 0x8 | S_530E0_1 (src/530E0.c) |
| audio-manager config | 0x20 | S_D_8006F3D8 (src/2A70.c) = S_A640_6 (src/A640.c, 0-0x13) + S_A640_1 (src/A640.c, 0x14-0x1F) |
| sound-channel state | 0x7 | S_2A70_1 (src/2A70.c, src/1850.c) |
| vector | 0xC | Vec3 = S_56E60_0 (src/56E60.c, src/1850.c) = S_57AC0_0 = S_57CA0_0 = S_57D30_0 (each m2c-padded to 0x800) |
| float matrix | 0x40 | S_571D0_0 (src/571D0.c) is f32[4][4] for the first parameter of Math_MtxFTransformPoint and Vec3 for the other two (m2c merged them); the callers in src/45860.c cast both ways |
| credits page | 0x28 | S_483C0_1 (src/4EFD0.c; a stale copy remains in src/483C0.c, unused there since the split) |
| credits line | 0xC | S_483C0_3 (src/4EFD0.c, stale copy in src/483C0.c) |
| crash flag name | 0xC | S_547E0_5630 (src/55920.c) |

Structs owned by other groups that these files use through partial copies: S_D_800A3580 (the
player, gPlayer), S_D_8009F670 and S_D_8009F674 (the graphics state and display state, worker
c), S_D_8009E4B0 (gTextMetrics, worker c), S_D_800899D0 (gController, worker c), S_18EC0_0
(the 0x350-byte pool object), S_18EC0_5 (its 0x28-byte definition), S_D_80090BF0 (the object
pool), S_23060_0 and S_23060_2 (the model and its animation player), S_B6B0_9 (a texture
descriptor, the element of gEntityTextures).

## The sound layer (src/2A70.c, src/1850.c)

### S_D_80088D44: sound handle (0x2C, sSfxHandles[13])
| off | type | name | evidence |
| --- | --- | --- | --- |
| 00 | ALSound * | sound | MEASURED: Sfx_StartHandle passes it to alSndpAllocate |
| 04 | f32 | basePitch | MEASURED: the sample rate / output rate; times the cents ratio in alSndpSetPitch |
| 08 | s32 | flags | MEASURED: 1 pitch, 2 volume, 4 pan, 8 fx mix dirty; 0x10 fx mix locked; 0x20 echo copy; 0x40 stop on pause; 0x80 retrigger delay; 0x1000 start pending; 0x2000 stopping |
| 0C | s32 | state | MEASURED: 0 free, 1 playing, 2 stopping (alSndpGetState) |
| 10 | s32 | playerState | MEASURED: the raw alSndpGetState |
| 14 | s16 | soundId | MEASURED: Sfx_FindHandle compares it |
| 16 | s16 | sndpId | MEASURED: alSndpAllocate's result, -1 when none |
| 18 | s16 | scriptPitch | MEASURED: cents from Sfx_ScriptUpdatePitch |
| 1A | s16 | pitch | MEASURED: cents (Sfx_SetPitch) |
| 1C | f32 | pitchRatio | MEASURED: the Doppler ratio (Sfx_SetPitchRatio) |
| 20 | s16 | baseVolume | MEASURED: the table volume, expanded |
| 22 | s8 | volume | MEASURED: Sfx_SetVolume |
| 23 | s8 | distanceVolume | MEASURED: Sfx_SetDistanceVolume |
| 24 | u8 | scriptPan | MEASURED: Sfx_ScriptUpdatePan |
| 25 | u8 | pan | MEASURED: Sfx_SetPan |
| 26 | u8 | priority | MEASURED: high nibble of the table priority byte; alSndpSetPriority(+0xB) |
| 27 | u8 | age | MEASURED: the stamp Sfx_AllocHandle sorts by |
| 28 | u8 | fxMix | MEASURED: alSndpSetFXMix |
| 29 | s8 | scriptRole | MEASURED: 0 none, 1 no script, 2 owns a script, 3 a script's child |

### S_D_80088D6C: sound script state (0x54, one per handle, sSfxScripts)
| off | type | name | evidence |
| --- | --- | --- | --- |
| 00 | u8 * | pc | MEASURED: Sfx_RunScript's read pointer |
| 04 | s32 | flags | MEASURED: 2 vibrato on, 8/0x10 pan sweep up/down, 0x20 envelope on, 0x100/0x200 ended |
| 08 | s16 | scriptId | MEASURED: -1 when stopped |
| 0A | s16 | parent | MEASURED: the handle whose script started this one, -1 |
| 0C | s16 | wait | MEASURED: frames to the next opcode |
| 0E | s16 | pitch | MEASURED: opcodes 0xA0/0xA1 |
| 10 | s16 | volume | MEASURED: opcodes 0x90/0x91 |
| 12 | s16 | pan | MEASURED: opcodes 0x98/0x99 |
| 14 | s16[3] | children | MEASURED: handles started by opcode 0x83 |
| 1A | s16 | childCount | MEASURED |
| 1C | u8 | loopCount | MEASURED: opcode 0x84 |
| 1D | u8 | vibratoShape | MEASURED: opcode 0x88; 1 sine, 2 triangle, 3 saw, 4 square, 5 random |
| 1E | u8 | vibratoDepth | MEASURED: Audio_DepthToCents |
| 1F | u8 | vibratoRate | MEASURED |
| 20 | s16 | vibratoTime | MEASURED |
| 22 | s16 | vibratoPeriod | MEASURED: 0x105 - rate |
| 24 | s16 | vibratoCents | MEASURED |
| 26 | s16 | vibratoPhase | MEASURED |
| 28 | f32 | randomValue | MEASURED: guRandom, -200 when unset |
| 2C | f32 | vibratoScale | MEASURED: opcode 0x89 / 100 |
| 30 | s16 | sweepOn | MEASURED: opcode 0xA3 |
| 32 | s16 | sweepCents | MEASURED |
| 34 | s16 | sweepTime | MEASURED |
| 36 | s16 | sweepFrames | MEASURED |
| 38 | u8 * | envPc | MEASURED: opcode 0xA4 |
| 3C | u8 * | envStart | MEASURED |
| 40 | f32 | envScale | MEASURED: opcode 0xA5 / 100 |
| 44 | s16 | envDelay | MEASURED |
| 46 | s16 | envBase | MEASURED |
| 48 | s16 | envStep | MEASURED |
| 4A | s16 | envValue | MEASURED |
| 4C | s16 | envCount | MEASURED |
| 4E | s16 | panSweepValue | MEASURED: opcode 0x9A |
| 50 | s16 | panSweepFrames | MEASURED |
| 53 | s8 | skipCount | MEASURED: sSfxScriptFrameSkip countdown |

### Smaller sound structs
| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_2A70_0 | 0x3C | audio config (Audio_SetConfig, Audio_GetConfig) | 00 maxVVoices, 04 maxPVoices, 08 maxUpdates, 0C outputRate, 10 fxType (u8), 14 fxParams, 18 seqMaxVoices, 1C seqMaxEvents, 20 sfxSharedHandles, 24 sfxFixedHandles, 28 sfxMaxEvents, 2C dmaBufferCount (u16), 30 dmaBufferSize, 34 framesPerUpdate, 38 maxCmdListLength (MEASURED: the copies) |
| S_D_8006F3B4 | 0x24 | ALSynConfig | use the libultra type (MEASURED: field order, alInit) |
| S_D_8006F3D8 | 0x20 | audio-manager config | 00 dmaBufferCount (u16), 04 dmaBufferSize, 08 framesPerUpdate, 0C maxCmdListLength, 10 outputRate, 14 sched, 18 threadPri, 1C threadId (MEASURED: src/A640.c's reads, osCreateThread's argument order) |
| S_D_8006F3F8 | 0x1C | ALSeqpConfig | use the libultra type (MEASURED) |
| S_D_800888FC | 4 + 8n | sequence table ('S1', 'S2') | 00 type (s16), 02 count (s16), 04 entries: S_2A70_5 {00 rom (offset, relocated), 04 size} (MEASURED; INFERRED: the ALSeqFile layout, alSeqFileNew reads it) |
| S_D_80088900 | 0x10 | 'S2' bank entry | 00 bank (u8), 01 volume (s8), 04 bankRom, 08 bankSize, 0C tblRom (MEASURED: Music_Init, Music_LoadAndPlay) |
| S_2A70_1 | 0x7 | channel state | 00 program (s32), 04 volume, 05 pan, 06 fxMix (MEASURED: alCSPGetChl*) |
| S_D_80088D40 | 4 + 8n | sound table ('T1', 'T2', 'T3') | 00 type (s16), 02 count (s16), 04 entries S_2A70_4 (MEASURED) |
| S_2A70_4 | 0x8 | sound table entry | 'T1': 00 bank, 01 instrument, 02 sound. 'T2'/'T3': 00 pan (>= 0) or script id high bits, 01 volume (& 0x7F) or script id low byte, 02 minVolume; all: 03 priority (high nibble) and channel (low nibble), 04 soundIndex (& 0x1FFF) with flags 0x8000/0x4000/0x2000, 06 sampleRate (MEASURED: Sfx_GetParams) |
| S_D_80088D48 | 0x8 | extra per sound ('T3') | 00 fxMix, 01 echoVolume (MEASURED: Sfx_GetParams, Sfx_AddEcho) |
| S_2A70_2 | 0x18 | sound parameters | 00 sound, 04 basePitch, 08 flags, 0C soundId, 0E scriptId, 10 volume, 12 pan, 13 priority, 14 minVolume, 15 fxMix, 16 echoVolume (MEASURED: Sfx_GetParams) |
| S_2A70_3 | 0x24 | 'T2'/'T3' header | 00 soundCount, 04 soundsRom, 08 soundsSize, 0C tblRom, 14 scriptRom, 18 scriptSize, 1C extraRom, 20 extraSize (MEASURED: the loaders) |
| S_D_80088D68 | 0x8 | script bank header | 00 scriptOffsets (u16 *), 04 envelopeTable (u8 *) (MEASURED: relocated, read by opcodes 0xA4 and the start) |
| S_D_80088D70 | 0x10 | position record | 00 listenerSpeed, 04 sourceSpeed, 08 lastDist, 0C rampCount (s16), 0E minVolume (s8) (MEASURED: Sfx_SetPosition) |
| S_D_80088D90 | 0xC | echo slot | 00 soundId, 02 handle, 04 volume, 05 distanceVolume, 06 pan, 07 firstVolume, 08 delay, 09 count (MEASURED: Sfx_AddEcho, Sfx_UpdateEchoes) |
| S_D_80088928 | 0x14 | oscillator state | 00 next, 04 type, 05 phase, 06 period, 08 time, 0C union of four bytes / f32 / s32 (depth, centre), 10 union f32 / s32 (MEASURED: Audio_InitOsc, Audio_UpdateOsc) |
| S_1850_0 | 0x4 | cooldown | 00 soundId, 02 frames (MEASURED) |
| S_1850_2 | 0x10 | tracked sound | 00 pos (Vec3 *), 04 lastDist, 08 pan (360 = not yet set), 0C soundId, 0E handle (MEASURED) |
| S_1850_3 | 0x6 | fading sound | 00 soundId, 02 handle, 04 volume, 05 step (MEASURED) |
| S_1850_4 | 0xC | panning sound | 00 angle, 04 step, 08 soundId, 0A handle (MEASURED) |

## The entities (src/45860.c, src/483C0.c, src/44310.c)

### S_483C0_0: entity (0xBC; 0x60 in gEntityPool from +0x10)
| off | type | name | evidence |
| --- | --- | --- | --- |
| 00 | s8 * | counter | MEASURED: the owner's live count, decremented by Entity_Destroy |
| 04 | S_18EC0_0 * | owner | MEASURED: the spawning object (the player for the player side) |
| 08 | Vtx * | vtx | MEASURED: Entity_AllocTrail, Entity_InitLaser |
| 0C | Vec3 * | trail | MEASURED: the position ring |
| 10 | Vec3 * | anchor | MEASURED: the position passed to Entity_Spawn; beams and lasers ride it |
| 14 | Vec3 | pos | MEASURED |
| 20 | Vec3 | prevPos | MEASURED: Entity_Move |
| 2C | Vec3 | vel | MEASURED |
| 38 | Vec3 | work | MEASURED: per kind: timers, spin angles, scale (0x38.x the curve value) |
| 44 | Vec3 | rot | MEASURED: 0x44.z the heading in degrees, 0x44.x tilt, 0x44.y spin |
| 50 | Vec3 | offset | MEASURED: from the anchor |
| 5C | Vec3 | spawnPos | MEASURED: Entity_UpdateAll culls at 1000 from it |
| 68 | f32 | speed | MEASURED |
| 6C | f32 | baseSpeed | MEASURED |
| 70 | Vec3 | scale | MEASURED: 0x70.x the size; 0x70.z the depth Entity_MoveStraight eases toward (src/45860.c spells 0x70-0x78 as three f32) |
| 74 | f32 | homingTimer | MEASURED: Entity_UpdateHoming (src/45860.c's view) |
| 78 | f32 | targetDepth | MEASURED: Entity_ApproachDepth |
| 7C | f32 | depthFrames | MEASURED |
| 80 | f32 | timer | MEASURED: per-kind timers |
| 84 | s32 | flags | MEASURED: 1 active, 2 player side, 4 enemy side, 8 fading, 0x10 homing, 0x20 delayed homing, 0x40 aim at the player, 0x100 owner-bound, 0x200/0x400 depth approach, 0x800 attached, 0x10000 dies when homing ends, 0x20000 no target, 0x40000 no distance cull, 0x100000 stage tint, 0x4000000 protected; INFERRED: 0x2000 billboard (Entity_DrawSprite skips the heading and applies D_8009F778), 0xF0000000 split generations (kinds 7 and 30 shift them) |
| 88 | s16 | param | MEASURED: the template's 0x24; an angle offset from the owner for flag 0x200000 (Entity_UpdateAll); Entity_SpawnChild hands it to the child as its sound |
| 8A | s16 | alpha | MEASURED |
| 8C | s16 | counter2 | MEASURED: per-kind phase or timer |
| 8E | s8 | kind | MEASURED: indexes gEntityInitFuncs, gEntityUpdateFuncs, gEntityDrawFuncs |
| 8F | s8 | side | MEASURED: the template's 0x2B (negative: enemy) |
| 90 | s8 | trailHead | MEASURED: the ring index |
| 91 | s8 | texture | MEASURED: index into gEntityTextures, -1 for a model |
| 92 | s8 | anim | MEASURED: index into sEntityAnimRanges, -1 for none |
| 93 | s8 | target | MEASURED: pool index of the homing target |
| 94 | u8[3] | color | MEASURED |
| 97 | s8 | segments | MEASURED: trail segments |
| 98 | s8 | segmentSpacing | MEASURED |
| 99 | s8 | quadVertices | MEASURED: vertices per frame buffer half |
| 9A | s8 | trailLength | MEASURED: ring entries |
| 9C | S_23060_2 | animPlayer | MEASURED: the model and its animation |
| B0 | S_45860_2 | attach | MEASURED |

### Other entity structs
| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_45860_2 | 0xC | attachment | 00 animPlayer (S_23060_2 *), 04 partMatrix (f32 (*)[4]), 08 part (s16) (MEASURED: AnimPlayer_GetPartMatrix(animPlayer, part)) |
| S_D_800A38E0 | 0x4690 | entity pool | 00 textures0, 04 textures1 (the two loaded blocks), 08 count (s16), 0C maxDist, 10 entities[0x60] (MEASURED: Entity_Init, Entity_UpdateAll) |
| S_D_800A9470 | 0x38 | spawn template | 00 rot (Vec3), 0C offset (Vec3), 18 speed, 1C size, 20 flags, 24 param (s16, copied to the entity's 0x88), 26 alpha, 28 soundId (played by Entity_Spawn), 2A kind, 2B side, 2C texture, 2D anim, 2E color[3], 31 segments, 32 segmentSpacing, 33 quadVertices, 34 trailLength (MEASURED: Entity_Spawn's copies; the 4 bytes at 0x31 are copied to the entity's 0x97 as one memcpy) |
| S_45860_1 | 0x54 | spawn request | 00 owner, 04 pos, 08 counter, 0C template (S_D_800A9470), 44 attach (S_45860_2), 50 flags (u16; 1 used, 2 attached, 4 owner angle, 8 offset angle, 0x10-0x40 owner rotation axes, 0x80 parent rotation, 0x100 protected, 0x200/0x400 difficulty, 0x800 no mirror) (MEASURED: Entity_ProcessSpawnQueue) |
| S_44310_1 | 0x3C | shot pattern line | 00 limit (s8, ends the list when negative), 01 level, 02 cooldown, 04 template (S_D_800A9470 as 14 words) (MEASURED: Player_FireShots) |

## The stage (src/4FFE0.c, src/800B0.c)

### S_D_800A94B0: stage state (0x3C0, gStage)
| off | type | name | evidence |
| --- | --- | --- | --- |
| 00 | void * | stageBlock | MEASURED: gStageTable entry 0x00-0x04 |
| 04 | void * | hudBlock | MEASURED: ROM 0x7CBA50-0x7CE180, the HUD images' segment |
| 08 | void * | extraBlock0 | MEASURED: entry 0x30-0x34 |
| 0C | void * | extraBlock1 | MEASURED: entry 0x38-0x3C |
| 10 | void * | commonBlock | MEASURED: ROM 0x7D4480-0x7DEDD0 |
| 14 | S_4FFE0_9 * | timedCalls | MEASURED: Stage_Update walks it |
| 18 | u64 | startTime | MEASURED: subtracted from the scheduler's retrace time |
| 20 | u64 | remainingMs | MEASURED: the time shown ("%01llu'%02llu\"%03llu") |
| 28 | S_4FFE0_3 * | stageInfo | MEASURED: &gStageTable[stage] |
| 30 | Vec3 | ambientPos | MEASURED: Effect_SpawnDriftModel's region |
| 3C | Vec3 | ambientSize | MEASURED |
| 48 | s32 | clearColor | MEASURED: Gfx_SetClearColor |
| 4C | u16 | flags | MEASURED: 1 paused, 0x10, 0x40 cleared, 0x80 timer stopped, 0x200 clear the frame, 0x400 pause allowed, 0x800 demonstration, 0x1000/0x8000, 0x2000 end ready, 0x4000 timer running |
| 4E | u16 | flags2 | MEASURED: 1 route change, 8, 0x10, 0x100 ambient, 0x200 skip allowed |
| 50 | s16 | stage | MEASURED: 1 and 2 the caravan modes, 3-9 MISSION 1 to FINAL, 10-12 SPECIAL, 13 DEBUG (gStageNames) |
| 52 | u16 | route | MEASURED: Stage_GetNextMode's key |
| 54 | u16 | routeAccum | MEASURED |
| 56 | s16 | endTimer | MEASURED |
| 5E | s16 | demoTimer | MEASURED: 0x708 frames of demonstration |
| 60 | s16 | pendingMusic | MEASURED |
| 62 | s16 | rankingTimer | MEASURED: Stage_DrawDemoRanking |
| 64 | s16 | bannerAlpha | MEASURED |
| 66 | u8 | resultPhase | MEASURED |
| 67 | u8 | endState | MEASURED: 1 stage clear (results, then gStageRules), 2 game over, 3 time up in a caravan mode, 4 a timed mission cleared (the FINAL MISSION has the 120000 ms limit; mode 11, the credits, follows), 5 a timed mission's time up (mode 13 follows) |
| 68 | u8 | hudOn | MEASURED |
| 69 | s8 | difficulty | MEASURED: gOptionsDifficulty's selection, 1 in the caravan modes |
| 6B | u8 | demoStart | MEASURED: set by the title before a demonstration |
| 6C | u8 | ambientMask | MEASURED: a frame mask |
| 6D | u8 | continueLevel | MEASURED: Stage_ResetRun |
| 6E | u8 | rankingMode | MEASURED |
| 70 | u8 | chainIndex | INFERRED: indexes gChainBonusScores (src/29F40.c) |
| 71 | u8 | pauseBlink | MEASURED |
| 72 | u8 | pauseCursor | MEASURED |
| 73 | s8 | pauseLock | MEASURED: 30 frames after unpausing |
| 74 | u8 | progress | MEASURED: copied to gGame + 0x19 and saved |
| 78 | s16 | resultTop | MEASURED |
| 7A | s16 | resultBottom | MEASURED |
| 7C | s16 | resultAlpha | MEASURED |
| 80 | s32 | bonusTotal | MEASURED |
| 84 | S_4FFE0_2 * | bonusLine | MEASURED |
| 88 | S_4FFE0_2 * | scoreLine | MEASURED |
| 8C | s8 | hitRateTimer | MEASURED |
| 8D | s8 | hitCount | MEASURED |
| 8E | s8 | hitRate | MEASURED |
| 90 | S_4FFE0_2[11] | resultLines | MEASURED |

| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_4FFE0_2 | 0x4A | result line | 00 text[0x40], 40 x, 42 y, 44 alpha, 46 r, 47 g, 48 b (MEASURED: Stage_SetResultLine) |
| S_800B0_3 / S_4FFE0_3 | 0x48 | stage | 00 romStart, 04 romEnd, 08-14 more ROM ranges and segment addresses, 18 s16 -1, 1C-2C data ROM ranges and segment addresses, 30/34 extra block 0, 38/3C extra block 1, 40 timeLimitMs (u64) (MEASURED: Stage_Init) |
| S_800B0_1 / S_4FFE0_1 | 0xC | stage rule | 00 stage (s16, -1 ends), 02 routeMask, 04 routeValue, 06 nextStage, 08 routeBits, 0A nextMode (MEASURED: Stage_GetNextMode) |
| S_800B0_2 / S_4FFE0_9 | 0x10 | timed call | 00 timeMs (u64, 0 ends), 08 soundId (MEASURED: Stage_Update, Sound_PlayDucking) |
| S_800B0_0 / S_4FFE0_4 | 0x18 | image | 00 image, 04 palette, 08 scale, 0C x, 0E y, 10 width, 12 height, 14 format (MEASURED: positions written by the drawers; INFERRED: 0x14 from the values 8, 0x10, 0x14) |
| S_4FFE0_7 | 0x42 | player status line | 00 timer (s16, shown when >= 0), 02 text[0x40] (MEASURED: Stage_DrawHud) |
| S_4FFE0_8 | 0xC | player type entry (D_8007C4B8) | 00 name (MEASURED: drawn by the HUD) |

## Game, menus and screens

### S_D_800ABC00: game state (0x20, gGame)
| off | type | name | evidence |
| --- | --- | --- | --- |
| 00 | s32 | frameCount | MEASURED: incremented per processed frame |
| 04 | s32 | normalPlays | MEASURED: "NORMAL  MODE" in WAR CAREER |
| 08 | s32 | caravanPlays | MEASURED: "CARAVAN MODE" |
| 0C | u32 | caravanRestarts | MEASURED: "CARAVAN RESTART", raised by the pause menu's RESTART |
| 10 | u16 | mode | MEASURED: Game_UpdateMode |
| 12 | u16 | prevMode | MEASURED |
| 14 | u16 | pendingMode | MEASURED |
| 16 | s8 | transitionTimer | MEASURED |
| 18 | u8 | clearRank | MEASURED: Game_RecordClear; unlocks the title's extra items |
| 19 | u8 | progress | MEASURED: gStage + 0x74, saved |
| 1A | s8 | sfxVolume | MEASURED: Options_Apply |
| 1B | u8 | sfxCurVolume | MEASURED: the ducked volume (Sound_PlayDucking) |
| 1C | s8 | pauseActive | MEASURED: set while paused; Rumble_Start does nothing while it is set |
| 1D | s8 | unk1D | set to 1 by Game_ThreadMain; no reader in these files |

| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_D_800AB920 | 0x10 | menu state | 00 returnMode (s16), 02 idleTimer, 04 lastDemoStage, 06 alpha, 08 phase, 09 cursor, 0A missionCursor, 0B demoToggle, 0C itemEnd, 0D itemStart, 0E firstRow (MEASURED: src/547E0.c) |
| S_547E0_01F0 | 0x8 | title menu item | 00 text, 04 mode (u16), 06 stage (s16) (MEASURED: Title_Update) |
| S_547E0_0230 | 0x10 | title background | 00 romStart, 04 romEnd, 08 image, 0C palette (MEASURED: Title_Init) |
| S_547E0_5630 | 0xC | crash flag name | 00 mask, 04 value, 08 name (MEASURED: Crash_PrintFlags) |
| S_445B0_1 | 0x34 | option item | 00 action (0 value, 1 back, 2 confirm), 01 drawer (sOptionsValueDrawers index), 02 value, 03 valueCount, 04 help (s8, -1 none), 08 label, 0C values[10] (MEASURED: Options_HandleInput, Options_Draw) |
| S_445B0_6 | 0x8 | submenu | 00 items, 04 count (MEASURED) |
| S_445B0_4 / S_445B0_5 | 0x28 / 0x18 | uObjBg and uObjTxtrTLUT | use the S2DEX types (src/547E0.c already does: `uObjBg`, `uObjTxtr`) |
| S_D_800ABC28 (options) | 0x8 used | screen scratch, options view | 00 iconBlock, 04 phase, 05 mainCursor, 06 subCursor (MEASURED) |
| S_D_800ABC28 (credits) | 0x1B used | screen scratch, credits view | 00 imageBlock0, 04 imageBlock1, 08 backdropBlock, 0C scroll, 10 endTimer, 14 backdropAlpha, 18 phase, 19 backdropIndex, 1A backdropState (MEASURED: src/4EFD0.c) |
| S_483C0_1 | 0x28 | credits page | 00 scrollPos, 04 height (-1 ends), 08 topMargin, 0C kind (sCreditsPageDrawers index), 10 lines[2] (MEASURED: Credits_Init, Credits_Draw) |
| S_483C0_3 | 0xC | credits line | 00 text, 04 x (s16, < 0 centred), 06 y, 07 r, 08 g, 09 b, 0A a (MEASURED: Credits_DrawTextPage) |

### S_53FD0_3: score entry (0xC)
| off | type | name | evidence |
| --- | --- | --- | --- |
| 0 | s32 | score | MEASURED: "%9d" |
| 4 | s16 | hits | INFERRED: the second number printed ("%5d"); a count |
| 6 | u8 | flags | MEASURED: & 3 the ship icon, >> 2 & 3 a second field passed to the password generator |
| 7 | char[3] | name | MEASURED: printed; src/25990.c writes it from gLastName |
| A | u8 | rank | MEASURED: src/23060.c's comment |
| B | u8 | cursor | MEASURED: src/23060.c's comment |

### File loading (src/53FD0.c)
| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_53FD0_1 | 0x10 | loaded file | 00 romStart, 04 romEnd, 08 buf, 0C refCount (MEASURED) |
| S_53FD0_2 | 0x8 | deferred free | 00 buf, 04 frames (s8, -1 free) (MEASURED) |

## The scheduler (src/530E0.c)

### S_D_800A9A20: scheduler (0x270, gScheduler)
| off | type | name | evidence |
| --- | --- | --- | --- |
| 000 | OSMesg[0x40] | eventMsgs | MEASURED |
| 100 | OSMesgQueue | eventQueue | MEASURED: retrace (0), SP (1), DP (2), PRENMI (4), fault (5) |
| 118 | OSMesg[0x40] | taskMsgs | MEASURED |
| 218 | OSMesgQueue | taskQueue | MEASURED: Sched_GetTaskQueue; tasks are sent here |
| 230 | S_530E0_1 | gfxTasks | MEASURED |
| 238 | S_530E0_1 | audioTasks | MEASURED: flag 8 tasks |
| 240 | S_D_800A9C60 * | curRspTask | MEASURED (alias D_800A9C60) |
| 244 | S_D_800A9C60 * | curRdpTask | MEASURED |
| 248 | s32 | hiResBuffer | MEASURED: Sched_EnterHiRes |
| 24C | S_530E0_0 * | clients | MEASURED |
| 250 | u64 | retraceTime | MEASURED: osGetTime (alias D_800A9C70) |
| 258 | f32 | yScale | MEASURED |
| 25C | s32 | retraceCount | MEASURED |
| 260 | s32 | meterRetrace | MEASURED |
| 264 | u16 | flags | MEASURED: 1 blanking, 2 high resolution, 4 waiting for the frame buffers |
| 266 | s8 | blankFrames | MEASURED |
| 267 | u8 | preNmi | MEASURED |
| 268 | u8 | faulted | MEASURED |

| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_D_800A9C60 | 0x54 | task | 00 next, 04 framebuffer, 08 doneMsg, 0C doneQueue, 10 task (OSTask), 50 flags (4 graphics, 8 audio, 0x10 yield requested, 0x20 yielded, 0x40 frees the frame buffer, 0x80 swaps, 0x100 RSP done, 0x200 RDP done) (MEASURED) |
| S_530E0_1 | 0x8 | task queue | 00 head, 04 tail (MEASURED) |
| S_530E0_0 | 0x120 | client | 000 next, 004 msgs (OSMesg[0x40] from 4), 104 queue, 11C pauseOnModeChange, 11D fullRate, 11E enabled (MEASURED: Sched_AddClient, Sched_HandleRetrace) |

## The vector library

| tag | size | what | fields (proposed) |
| --- | --- | --- | --- |
| S_56E60_0, S_57AC0_0, S_57CA0_0, S_57D30_0 | 0xC | Vec3 | x, y, z (MEASURED: three floats; replace with Vec3) |
| S_571D0_0 | 0x40 / 0xC | first parameter f32[4][4], others Vec3 | (MEASURED: offsets 0x00-0x38 read as a 4x4 row matrix) |
| S_57D70_0 | 0x14 | perspective parameters | 00 fovy, 04 aspect, 08 near, 0C far, 10 scale (MEASURED, already named) |
| S_D_800754FC | 0x44 | look-at hilite parameters | eye, at, up, l1, l2, twidth, theight (MEASURED, already named) |
