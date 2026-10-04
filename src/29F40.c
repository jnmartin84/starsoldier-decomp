#include "common.h"

struct S_D_800A0C20 {
    /* 0x00 */ f32 *unk0;
    /* 0x04 */ f32 *unk4[4];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ f32 *unk18[2];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24[2];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ char pad32[0x2];
};                                                  /* size = 0x34 */
struct S_29F40_8 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
};                                                  /* size = 0x10 */
struct S_29F40_2 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_3 {
    /* 0x00 */ char pad0[0x22];
    /* 0x22 */ s8 unk22;
    /* 0x23 */ char pad23[0x1];
};                                                  /* size = 0x24 */
struct S_29F40_5 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ char pad19[0x3];
};                                                  /* size = 0x1C */
struct S_29F40_7 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0xA];
};                                                  /* size = 0xC */
struct S_29F40_6 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ struct S_29F40_7 *unk4;
    /* 0x08 */ char pad8[0x20];
    /* 0x28 */ f32 unk28;
};
union U_29F40_140 {
    f32 f;
    s8 s;
};
struct S_29F40_11 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s8 unkA;
    /* 0x0B */ s8 unkB;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ char padD[0xF];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_12 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ char pad1[0x1B];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_13 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};                                                  /* size = 0xC */
struct S_45860_2 {
    /* 0x0 */ struct S_23060_2 *unk0;
    /* 0x4 */ f32 (*unk4)[4];
    /* 0x8 */ s16 unk8;
};
struct S_29F40_15 {
    /* 0x00 */ struct S_D_800A9470 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s8 unk16;
};                                                  /* size = 0x18 */
struct S_29F40_14 {
    /* 0x00 */ char pad0[0x6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char pad8[0xC];
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 unk2D;
};                                                  /* size = 0x30 */
struct S_29F40_0 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ struct S_29F40_13 *unk10;
    /* 0x014 */ struct S_29F40_3 *unk14;
    /* 0x018 */ struct S_29F40_5 *unk18;
    /* 0x01C */ struct S_29F40_0 *unk1C;
    /* 0x020 */ struct S_29F40_0 **unk20;
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ Vec3 unk94;
    /* 0x0A0 */ char padA0[0xC];
    /* 0x0AC */ Vec3 unkAC;
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ Vec3 unkC4;
    /* 0x0D0 */ struct S_29F40_8 unkD0[7];
    /* 0x140 */ union U_29F40_140 unk140;
    /* 0x144 */ f32 unk144;
    /* 0x148 */ f32 unk148;
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ u16 unk164;
    /* 0x166 */ s16 unk166;
    /* 0x168 */ s16 unk168;
    /* 0x16A */ char pad16A[0x2];
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ struct S_29F40_6 *unk170;
    /* 0x174 */ Vec3 unk174;
    /* 0x180 */ s16 unk180;
    /* 0x182 */ s16 unk182;
    /* 0x184 */ Vec3 unk184;
    /* 0x190 */ char pad190[0x4];
    /* 0x194 */ Vec3 unk194;
    /* 0x1A0 */ f32 unk1A0;
    /* 0x1A4 */ char pad1A4[0x4];
    /* 0x1A8 */ Vec3 *unk1A8;
    /* 0x1AC */ char pad1AC[0xC];
    /* 0x1B8 */ Vec3 unk1B8;
    /* 0x1C4 */ f32 unk1C4;
    /* 0x1C8 */ char pad1C8[0x4];
    /* 0x1CC */ Vec3 unk1CC;
    /* 0x1D8 */ char pad1D8[0x10];
    /* 0x1E8 */ f32 unk1E8;
    /* 0x1EC */ char pad1EC[0x4];
    /* 0x1F0 */ struct S_29F40_2 unk1F0[3];
    /* 0x25C */ struct S_29F40_11 unk25C;
    /* 0x280 */ struct S_29F40_12 unk280;
    /* 0x2A4 */ struct S_29F40_2 unk2A4[2];
    /* 0x2EC */ s8 unk2EC;
    /* 0x2ED */ char pad2ED[0xF];
    /* 0x2FC */ f32 unk2FC;
    /* 0x300 */ char pad300[0x8];
    /* 0x308 */ f32 unk308;
    /* 0x30C */ char pad30C[0x4];
    /* 0x310 */ struct S_D_800A0C20 unk310;
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ char pad347[0x3];
    /* 0x34A */ u8 unk34A;
    /* 0x34B */ s8 unk34B;
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ s8 unk34D;
    /* 0x34E */ char pad34E[0x4B2];
};                                                  /* size = 0x800 */
struct S_29F40_1 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ char pad16[0x2];
};                                                  /* size = 0x18 */
struct S_D_80070380 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char pad18[0xC];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x7];
};                                                  /* size = 0x2C */
struct S_D_800702BC {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
};                                                  /* size = 0x6 */
struct S_29F40_9 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ char pad10[0x2];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char pad14[0x14];
};                                                  /* size = 0x28 */
struct S_29F40_4 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
};                                                  /* size = 0x30 */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x10];
    /* 0x010 */ struct S_29F40_9 *unk10;
    /* 0x014 */ struct S_29F40_1 *unk14;
    /* 0x018 */ char pad18[0x58];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ char pad7C[0x4];
    /* 0x080 */ u16 unk80;
    /* 0x082 */ s16 unk82;
    /* 0x084 */ char pad84[0x8];
    /* 0x08C */ char unk8C[0x64];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
    /* 0x0FC */ char padFC[0xC];
    /* 0x108 */ f32 unk108;
    /* 0x10C */ f32 unk10C;
    /* 0x110 */ f32 unk110;
    /* 0x114 */ f32 unk114;
    /* 0x118 */ char pad118[0x4];
    /* 0x11C */ f32 unk11C;
    /* 0x120 */ char pad120[0xB0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x208];
    /* 0x3DC */ struct S_29F40_4 unk3DC[17];
    /* 0x70C */ char pad70C[0x68];
    /* 0x774 */ f32 unk774;
    /* 0x778 */ f32 unk778;
    /* 0x77C */ f32 unk77C;
    /* 0x780 */ Vec3 unk780;
    /* 0x78C */ char pad78C[0x1C];
    /* 0x7A8 */ f32 unk7A8;
    /* 0x7AC */ f32 unk7AC;
    /* 0x7B0 */ char pad7B0[0x50];
};                                                  /* size = 0x800 */
struct S_D_80090BF0 {
    /* 0x000 */ char pad0[0xD524];
    /* 0xD524 */ s32 *unkD524;
    /* 0xD528 */ u8 unkD528;
    /* 0xD529 */ u8 unkD529;
    /* 0xD52A */ char padD52A[0x2];
    /* 0xD52C */ s16 unkD52C;
    /* 0xD52E */ s16 unkD52E;
    /* 0xD530 */ s16 unkD530;
    /* 0xD532 */ u8 unkD532;
    /* 0xD533 */ u8 unkD533;
    /* 0xD534 */ u8 unkD534;
    /* 0xD535 */ char padD535[0x3];
};                                                  /* size = 0xD538 */
struct S_D_80076410 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x3];
};                                                  /* size = 0x28 */
struct S_D_800A9470 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[0xC];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ char pad1C[0x1C];
};                                                  /* size = 0x38 */
struct S_D_80087FD8 {
    /* 0x000 */ char pad0[0x6E8];
    /* 0x6E8 */ s32 unk6E8;
    /* 0x6EC */ Vec3 unk6EC;
    /* 0x6F8 */ char pad6F8[0x2];
    /* 0x6FA */ s16 unk6FA;
};
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x44];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ char pad50[0x5C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ char padB0[0x750];
};                                                  /* size = 0x800 */
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x18];
    /* 0x018 */ u64 unk18;
    /* 0x020 */ char pad20[0xC];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ char pad50[0x2];
    /* 0x052 */ u16 unk52;
    /* 0x054 */ u16 unk54;
    /* 0x056 */ char pad56[0x2];
    /* 0x058 */ s16 unk58;
    /* 0x05A */ s16 unk5A;
    /* 0x05C */ s16 unk5C;
    /* 0x05E */ char pad5E[0xB];
    /* 0x069 */ s8 unk69;
    /* 0x06A */ char pad6A[0x2];
    /* 0x06C */ u8 unk6C;
    /* 0x06D */ char pad6D[0x3];
    /* 0x070 */ u8 unk70;
    /* 0x071 */ char pad71[0x3];
    /* 0x074 */ u8 unk74;
    /* 0x075 */ char pad75[0x78B];
};                                                  /* size = 0x800 */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x2C];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ char pad48[0x128];
    /* 0x170 */ s16 unk170;
    /* 0x172 */ char pad172[0x12];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0x67B];
};                                                  /* size = 0x800 */
extern s32 D_800A94C4;
extern s16 D_800A9500;
void Script_Start(struct S_D_800A0C20 *script, s32 addr, s32 base);
extern u16 D_800A94FC;
extern u8 D_8009E10A;
s32 Obj_Destroy();
extern s32 D_8009E10C;
extern s32 D_8009E110;
extern u8 D_800A9517;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 gPlayer;
extern Vec3 D_800A35C4;
extern f32 D_800A3614;
extern f32 D_800A1484;
extern struct S_D_80090BF0 gObjPool;
extern struct S_D_80070380 gObjKinds[];
extern struct S_D_800702BC D_800702BC[];
extern u64 D_800A9C70;
extern s32 gChainBonusScores[];
extern s8 D_800A9519;
extern u8 D_8009E125;
extern Vec3 D_800A13A4;
extern s16 D_800A9510;
extern s8 D_800A3649;
extern struct S_D_80087FD8 sCutsceneShip;
extern struct S_29F40_4 D_800A100C[];
void *File_LoadCompressed(s32, s32);
extern void *D_800A94B8;
extern void *D_800A94BC;
extern struct S_D_800A9470 gSpawnTemplate;
void *memcpy(void *, const void *, u32);
void Effect_SpawnDelayedShot();
extern f32 D_800A10FC;
extern f32 D_800A1114;
extern f32 D_800A1118;
extern f32 D_800A111C;
extern f32 D_800A112C;
extern f32 D_800A1144;
extern f32 D_800A1148;
extern f32 D_800A114C;
extern f32 D_800A115C;
extern f32 D_800A1174;
extern f32 D_800A1178;
extern f32 D_800A117C;
extern struct S_D_800A0C30 gCourse;
extern s32 D_800A0C34;
s32 ObjTask_ClearAll();
extern s8 D_800A364D;
extern s32 D_800A362C;
extern s8 D_8009F7F4;
extern u16 D_800A94FE;
extern s32 D_8009E108;
extern u8 D_800A365D;
extern struct S_D_8009F670 gGfx;
u32 Script_ResolveAddress(u32 addr, s32 base);
s32 Script_ReadWord(s32 *word);
s32 Script_AllocScratch(s32 *scratch, s32 size);
void Script_FreeScratch(s32 *scratch);
void ScriptCmd_Halt(s32 obj);
void ScriptCmd_SetSpawnLists(s32 obj);
void ScriptCmd_SetTimeAnnouncements(s32 obj);
void ScriptCmd_ClearTicker(s32 obj);
void ScriptCmd_PlayModeMusic(s32 obj);
void ScriptCmd_RunDeathScript(struct S_29F40_0 *obj);
void ScriptCmd_Jump(struct S_29F40_0 *obj);
void ScriptCmd_WaitUntilOnScreen(struct S_29F40_0 *obj);
void ScriptCmd_WaitCameraPaths(s32 obj);
void ScriptCmd_WaitCameraSceneScripts(s32 obj);
void ScriptCmd_WaitSignal2(s32 obj);
void ScriptCmd_SetBranchTable(struct S_29F40_0 *obj);
void ScriptCmd_JumpToResumePoint(struct S_29F40_0 *obj);
void ScriptCmd_FreeSelf(void);
void ScriptCmd_SetStageEndScript(s32 obj);
void ScriptCmd_StartAppearCheck(struct S_29F40_0 *obj);
void ScriptCmd_ClearStage(s32 obj);
void ScriptCmd_UnlimitPlayerX(s32 obj);
void ScriptCmd_DisableClear(s32 obj);
void ScriptCmd_FreezeTimeLimit(s32 obj);
void ScriptCmd_StopTimedSpawns(s32 obj);
void ScriptCmd_DisableThrusters(struct S_29F40_0 *obj);
void ScriptCmd_AlignPivotDepth(struct S_29F40_0 *obj);
void ScriptCmd_MirrorIfLeftOfPlayer(struct S_29F40_0 *obj);
void ScriptCmd_SetPosXToPlayer(struct S_29F40_0 *obj);
void ScriptCmd_SetPosYToPlayer(struct S_29F40_0 *obj);
void ScriptCmd_StopTimeoutSpiral(struct S_29F40_0 *obj);
void ScriptCmd_StopMotion(struct S_29F40_0 *obj);
void ScriptCmd_StopSpawnBurst(struct S_29F40_0 *obj);
void ScriptCmd_StopCourseWave(s32 obj);
void ScriptCmd_ShutOffPlayerThruster(s32 obj);
void ScriptCmd_FirePlayerExArms2(s32 obj);
void ScriptCmd_WaitPlayerExArms(s32 obj);
void ScriptCmd_SpawnCharge(s32 obj);
void ScriptCmd_SpawnTimedCharge(s32 obj);
void ScriptCmd_SpawnLensFlare(struct S_29F40_0 *obj);
void ScriptCmd_WaitFade(s32 obj);
void ScriptCmd_SpawnVortex4(s32 obj);
void ScriptCmd_SpawnSlowRing(s32 obj);
void ScriptCmd_PlayPickedSound(struct S_29F40_0 *obj);
void ScriptCmd_FadeOutPickedSound(struct S_29F40_0 *obj);
void ScriptCmd_LeaveParent(struct S_29F40_0 *obj);
void ScriptCmd_ClearSignals(s32 obj);
void ScriptCmd_ResetScreenEffects(s32 obj);

/* The behaviours (sCurScript->unk2C indexes it). */
void (*sScriptCmdTable[292])(struct S_29F40_0 *) = {
    (void (*)(struct S_29F40_0 *)) ScriptCmd_Halt,
    ScriptCmd_SetSubtype,
    ScriptCmd_StartCameraScene,
    ScriptCmd_SetExplosionSoundBank,
    ScriptCmd_SetCameraRotationOrder,
    ScriptCmd_SetCameraPos,
    ScriptCmd_SetCameraAngles,
    ScriptCmd_SetStageEventFlags,
    ScriptCmd_ClearStageEventFlags,
    ScriptCmd_WaitStageEventFlags,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SetSpawnLists,
    ScriptCmd_SpreadJoints,
    ScriptCmd_AwardZegBonus,
    ScriptCmd_AwardBonus,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SetTimeAnnouncements,
    ScriptCmd_AddTickerMessage,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_ClearTicker,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_PlayModeMusic,
    ScriptCmd_SetScale,
    ScriptCmd_SetPlayerRumble,
    ScriptCmd_SetDeathScript,
    ScriptCmd_SetDamageScript,
    ScriptCmd_RunDeathScript,
    ScriptCmd_Call,
    ScriptCmd_Return,
    ScriptCmd_EndBranch,
    ScriptCmd_ReturnIfNoBranch,
    ScriptCmd_Jump,
    ScriptCmd_Wait,
    ScriptCmd_WaitUntilOnScreen,
    ScriptCmd_WaitCourseNode,
    ScriptCmd_WaitCourseDistance,
    ScriptCmd_WaitBonusGroup,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_WaitCameraPaths,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_WaitCameraSceneScripts,
    ScriptCmd_WaitChildGone,
    ScriptCmd_WaitGrandchildGone,
    ScriptCmd_WaitChildrenIdle,
    ScriptCmd_WaitSiblingsIdle,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_WaitSignal2,
    ScriptCmd_LoopStart,
    ScriptCmd_LoopEnd,
    ScriptCmd_SetBranchTable,
    ScriptCmd_CallBranchByIndex,
    ScriptCmd_CallQueuedBranch,
    ScriptCmd_CallBranchIfChildBusy,
    ScriptCmd_CallRandomBranch,
    ScriptCmd_SetResumePoint,
    ScriptCmd_RestartFamily,
    ScriptCmd_JumpToResumePoint,
    ScriptCmd_FreeKind,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_FreeSelf,
    ScriptCmd_WaitPlayerNearX,
    ScriptCmd_WaitPlayerNearY,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SetStageEndScript,
    ScriptCmd_BranchOnStageEnd,
    ScriptCmd_WaitKindNearX,
    ScriptCmd_WaitKindNearY,
    ScriptCmd_SetFlags,
    ScriptCmd_ClearFlags,
    ScriptCmd_SetFamilyFlags,
    ScriptCmd_ClearFamilyFlags,
    ScriptCmd_SetFlags2,
    ScriptCmd_ClearFlags2,
    ScriptCmd_StartAppearCheck,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_ClearStage,
    ScriptCmd_SetTranslationScale,
    ScriptCmd_SetStageStateFlags,
    ScriptCmd_ClearStageStateFlags,
    ScriptCmd_LimitPlayerX,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_UnlimitPlayerX,
    ScriptCmd_SetClearColor,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_DisableClear,
    ScriptCmd_SetRouteFlags,
    ScriptCmd_SetRouteFlagsIfAll,
    ScriptCmd_SetRouteFlagsIfNone,
    ScriptCmd_ClearRouteFlags,
    ScriptCmd_StartTimeLimit,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_FreezeTimeLimit,
    ScriptCmd_StartTimedSpawns,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_StopTimedSpawns,
    ScriptCmd_StartDriftModels,
    ScriptCmd_SetPos,
    ScriptCmd_AddRandomPosX,
    ScriptCmd_AddRandomPosY,
    ScriptCmd_AddRandomPosZ,
    ScriptCmd_SetRot,
    ScriptCmd_SetHeading,
    ScriptCmd_SetKind,
    ScriptCmd_ChangeModel,
    ScriptCmd_SetScreenX,
    ScriptCmd_SetScreenY,
    ScriptCmd_SetRandomScreenX,
    ScriptCmd_SetRandomScreenY,
    ScriptCmd_SetDepth,
    ScriptCmd_AddSpawnOffsetByIndex,
    ScriptCmd_AddRotByIndex,
    ScriptCmd_SetTurnRate,
    ScriptCmd_SetRotationOrder,
    ScriptCmd_AddPos,
    ScriptCmd_AddPosMirrored,
    ScriptCmd_AddRot,
    ScriptCmd_AddHeading,
    ScriptCmd_ResetStageStart,
    ScriptCmd_SetMirrorAxes,
    ScriptCmd_AllocThrusters,
    ScriptCmd_SetThruster,
    ScriptCmd_ShutOffThruster,
    ScriptCmd_EnableThrusters,
    ScriptCmd_DisableThrusters,
    ScriptCmd_SetSpeed,
    ScriptCmd_CreateBonusGroup,
    ScriptCmd_SpawnRepeated,
    ScriptCmd_Spawn,
    ScriptCmd_Unplace,
    ScriptCmd_UnplaceAndAttachChildren,
    ScriptCmd_Detach,
    ScriptCmd_SetSubtype2,
    ScriptCmd_SetPivot,
    ScriptCmd_AlignPivotDepth,
    ScriptCmd_SetAimOrigin,
    ScriptCmd_AddSpawnOffset,
    ScriptCmd_SetScreenXFacingPlayer,
    ScriptCmd_MirrorIfLeftOfPlayer,
    ScriptCmd_SetPosXToPlayer,
    ScriptCmd_SetPosYToPlayer,
    ScriptCmd_FreeWhenPassed,
    ScriptCmd_SetAlpha,
    ScriptCmd_StartTimeoutSpiral,
    ScriptCmd_StopTimeoutSpiral,
    ScriptCmd_SetSpin,
    ScriptCmd_BeginSplineMove,
    ScriptCmd_SplineMove,
    ScriptCmd_StopMotion,
    ScriptCmd_StartWobble,
    ScriptCmd_StartTurnTo,
    ScriptCmd_StartPush,
    ScriptCmd_StartSplineSpeed,
    ScriptCmd_StartOscillate,
    ScriptCmd_StartSplineDepth,
    ScriptCmd_StartMove,
    ScriptCmd_StartRampAlpha,
    ScriptCmd_PlayAnimThenReverse,
    ScriptCmd_SpawnEntities,
    ScriptCmd_SpawnEntitiesAtJoint,
    ScriptCmd_StartSpawnBurst,
    ScriptCmd_SpawnEntitiesWithFlags,
    ScriptCmd_SpawnEntityVolley,
    ScriptCmd_SpawnEntitiesIfFar,
    ScriptCmd_CancelEntities,
    ScriptCmd_CancelParentEntities,
    ScriptCmd_CancelEntityGroup,
    ScriptCmd_StopSpawnBurst,
    ScriptCmd_SetAnimPose,
    ScriptCmd_PlayAnim,
    ScriptCmd_SetCoursePointPose,
    ScriptCmd_PlayCoursePointAnim,
    ScriptCmd_StartBlendAnimation,
    ScriptCmd_BuildCoursePath,
    ScriptCmd_SetFog,
    ScriptCmd_TweenCourseSpeed,
    ScriptCmd_StartCourseScroll,
    ScriptCmd_TweenCourseHeadingX,
    ScriptCmd_TweenCourseRotationY,
    ScriptCmd_TweenCourseHeadingZ,
    ScriptCmd_SetCourseRotationOrder,
    ScriptCmd_CheckSecretPath,
    ScriptCmd_TweenCoursePosX,
    ScriptCmd_TweenCoursePosY,
    ScriptCmd_TweenCoursePosZ,
    ScriptCmd_TweenCameraPosX,
    ScriptCmd_TweenCameraPosY,
    ScriptCmd_TweenCameraPosZ,
    ScriptCmd_TweenCameraAngleX,
    ScriptCmd_TweenCameraAngleY,
    ScriptCmd_TweenCameraAngleZ,
    ScriptCmd_TweenCoursePosXByDistance,
    ScriptCmd_TweenCoursePosZByDistance,
    ScriptCmd_StartCourseTurnAtX,
    ScriptCmd_StartCourseWave,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_StopCourseWave,
    ScriptCmd_AnchorCourseWave,
    ScriptCmd_AnchorCourseWaveHere,
    ScriptCmd_SetCourseWaveDrift,
    ScriptCmd_PreloadCourseImages,
    ScriptCmd_StartCourseBackdrop,
    ScriptCmd_SetCourseBackdropDepth,
    ScriptCmd_FreeCourseLayer,
    ScriptCmd_StartCourseImage,
    ScriptCmd_ScrollCourseImage,
    ScriptCmd_StartCourseModel,
    ScriptCmd_SetCourseNodeDrawCount,
    ScriptCmd_SetPlayerSignal,
    ScriptCmd_SetPlayerFlags,
    ScriptCmd_ClearPlayerFlags,
    ScriptCmd_IgnitePlayerThruster,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_ShutOffPlayerThruster,
    ScriptCmd_WaitPlayerSignalCleared,
    ScriptCmd_SetPosToPlayer,
    ScriptCmd_FlashRingAtPlayer,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_FirePlayerExArms2,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_WaitPlayerExArms,
    ScriptCmd_RollPlayer,
    ScriptCmd_KillEffectKind,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SpawnCharge,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SpawnTimedCharge,
    ScriptCmd_SpawnTextSmall,
    ScriptCmd_SpawnTextLarge,
    ScriptCmd_SpawnScreenImage,
    ScriptCmd_SpawnSprite,
    ScriptCmd_SpawnSpriteJittered,
    ScriptCmd_SpawnParticle,
    ScriptCmd_SetEmitterList,
    ScriptCmd_EnableEmitter,
    ScriptCmd_DisableEmitter,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SpawnDelayedShot,
    ScriptCmd_SpawnShakeRamp,
    ScriptCmd_SpawnBeam,
    ScriptCmd_SpawnLensFlare,
    ScriptCmd_SpawnScreenNoise,
    ScriptCmd_StartFade,
    ScriptCmd_StartFadeToAlpha,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_WaitFade,
    ScriptCmd_SetMotionBlur,
    ScriptCmd_SetFlash,
    ScriptCmd_SpawnExplosion,
    ScriptCmd_SpawnVortex,
    ScriptCmd_SpawnTube,
    ScriptCmd_SpawnBigVortex,
    ScriptCmd_SpawnVortex2,
    ScriptCmd_SpawnVortex3,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SpawnVortex4,
    ScriptCmd_SpawnGlow,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_SpawnSlowRing,
    ScriptCmd_SpawnRingStack,
    ScriptCmd_PlaySound,
    ScriptCmd_StopSound,
    ScriptCmd_PlaySoundAtSelf,
    ScriptCmd_PlayTrackedSound,
    ScriptCmd_StopTrackedSound,
    ScriptCmd_PlayMusic,
    ScriptCmd_FadeOutMusic,
    ScriptCmd_SetSoundFxMix,
    ScriptCmd_WaitMusicChannelVolume,
    ScriptCmd_PickSoundFromSet,
    ScriptCmd_PlayPickedSound,
    ScriptCmd_FadeOutPickedSound,
    ScriptCmd_PlayKindSound0,
    ScriptCmd_PlayKindSound1,
    ScriptCmd_PlayKindSound2,
    ScriptCmd_PlayFreeSound,
    ScriptCmd_StopPickedSound,
    ScriptCmd_SetSoundDistanceModel,
    ScriptCmd_PlayPanningSound,
    ScriptCmd_QueueVoice,
    ScriptCmd_AllocChildren,
    ScriptCmd_SpawnPart,
    ScriptCmd_KillChildren,
    ScriptCmd_QueueChildBranch,
    ScriptCmd_QueueSiblingBranch,
    ScriptCmd_QueueGrandchildBranch,
    ScriptCmd_KillSibling,
    ScriptCmd_LeaveParent,
    ScriptCmd_KillParent,
    ScriptCmd_FlagParentJoint,
    ScriptCmd_LoadStageBank,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_ClearSignals,
    ScriptCmd_SetByte,
    ScriptCmd_IncrementByte,
    ScriptCmd_CallByByte,
    ScriptCmd_WaitByte,
    ScriptCmd_SetSharedBranchTable,
    ScriptCmd_AdvanceSharedBranch,
    ScriptCmd_CallSharedBranch,
    ScriptCmd_SetPoolColor,
    ScriptCmd_WaitByDifficulty,
    ScriptCmd_LoopStartByDifficulty,
    ScriptCmd_LoopEndIfEasy,
    ScriptCmd_LoopEndUnlessHard,
    ScriptCmd_CallIfHard,
    ScriptCmd_StartSpawnBurstByDifficulty,
    ScriptCmd_SpawnEntityVolleyByDifficulty,
    ScriptCmd_SpawnEntitiesByDifficulty,
    ScriptCmd_PlayAnimByDifficulty,
    ScriptCmd_SetTurnRateByDifficulty,
    ScriptCmd_StartSplineSpeedByDifficulty,
    ScriptCmd_SetSpeedByDifficulty,
    ScriptCmd_PlaySoundByDifficulty,
    ScriptCmd_WaitSkippable,
    ScriptCmd_CallIfSkipping,
    (void (*)(struct S_29F40_0 *)) ScriptCmd_ResetScreenEffects,
    NULL,
};
/* Spawn templates (0x470 bytes) that no code names: the course scripts in the asset region
 * point into them (0x80075FA0, 0x80076090, 0x80076128, 0x800761A8, 0x8007627C, ...). */
u32 sBuiltinScripts[284] = {
    0x42D20000, 0x40A00000, 0x42D40000, 0x00000000,
    0x42220000, 0xC14B3333, 0x40A9999A, 0x40400000,
    0x40A00000, 0x42D40000, 0x3F800000, 0xC2220000,
    0xC14B3333, 0x40A9999A, 0x40400000, 0x40A00000,
    0x42D40000, 0x40000000, 0x416E6666, 0xC1D4CCCD,
    0xC141999A, 0x3FC00000, 0x40A00000, 0x42D40000,
    0x40400000, 0xC16E6666, 0xC1D4CCCD, 0xC141999A,
    0x3FC00000, 0x40A00000, 0x42D40000, 0x40800000,
    0x00000000, 0xC1A33333, 0xC1233333, 0x40400000,
    0x40A00000, 0x42D80000, 0xBF800000, 0x41C00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x40000000,
    0x40400000, 0x00102240, 0x000100FF, 0x00B804FF,
    0x65FFFFFF, 0xFFFFFF00, 0x00000000, 0x43140000,
    0x3F800000, (u32) &sBuiltinScripts[41], 0x41C00000, 0x00000000,
    0x42DC0000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x438B8000, (u32) &sBuiltinScripts[55], 0x43050000,
    0x426C0000, 0x48000C00, 0x430C0000, 0x00000000,
    0x00000000, 0xBF800000, 0x41E00000, 0x41200000,
    0x42680000, 0x46000000, 0x00000000, 0x42DC0000,
    0x00000000, 0x43170000, 0x420C0000, 0x43760000,
    0x438B8000, (u32) &sBuiltinScripts[55], 0x43050000, 0x426C0000,
    0x48000C00, 0x430C0000, 0x00000000, 0x00000000,
    0xBF800000, 0x41E00000, 0x41A00000, 0x42680000,
    0x46000000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x43050000, 0x426C0000, 0x48000C00,
    0x42DC0000, 0x00000000, 0x42E40000, 0x42AE0000,
    0xC2B40000, 0x00000000, 0x00000000, 0x43020000,
    0xBF800000, 0x40000000, 0x40800000, 0x40800000,
    0x00000000, 0x43090000, 0x41A00000, 0x40800000,
    0x41E00000, 0x41A00000, 0x43090000, 0x41A00000,
    0xC0800000, 0x41E00000, 0x41A00000, 0x42680000,
    0x46000000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x43050000, 0x426C0000, 0x48000C00,
    0x42DC0000, 0x00000000, 0x42E40000, 0x42AE0000,
    0xC2B40000, 0x00000000, 0x00000000, 0x43020000,
    0xBF800000, 0x40800000, 0x40C00000, 0x40C00000,
    0x00000000, 0x43090000, 0x41F00000, 0x40C00000,
    0x41E00000, 0x41F00000, 0x43090000, 0x41F00000,
    0xC0C00000, 0x41E00000, 0x41F00000, 0x42680000,
    0x46000000, 0x00000000, 0x43740000, 0x00000000,
    0x42200000, 0x3F800000, 0x42700000, 0x43530000,
    0x00000000, 0x00000000, 0x00000000, 0x42C80000,
    0x41F00000, 0x437F0000, 0x437F0000, 0x437F0000,
    0x00000000, 0x41E00000, 0x40000000, 0x42240000,
    0x3F800000, 0x41C00000, 0x00000000, 0x43050000,
    0x426C0000, 0x48000400, 0x430C0000, 0x00000000,
    0x00000000, 0xBF800000, 0x41E00000, 0x42700000,
    0x42680000, 0x46000000, 0x00000000, 0x41A00000,
    (u32) &sBuiltinScripts[183], 0x00000000, 0x43150000, 0x43050000,
    0x42DC0000, 0x00000000, 0x42F00000, 0x00000000,
    0x00000000, 0x00000000, 0x426C0000, 0x48000C00,
    0x42C20000, 0x40000000, 0x41C00000, 0x00000000,
    0x423C0000, 0x00000000, 0x43808000, 0x42DC0000,
    0x00000000, 0x43050000, 0x42F00000, 0x00000000,
    0x00000000, 0x00000000, 0x426C0000, 0x49280300,
    0x42680000, 0x4B004010, 0x42C20000, 0x3F800000,
    0x43070000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x41C00000, 0x00000000, 0x43150000,
    0x43808000, 0x426C0000, 0x48000C00, 0x430C0000,
    0x00000000, 0x00000000, 0xBF800000, 0x41E00000,
    0x42F00000, 0x43860000, (u32) &D_8009E10A, 0xBF800000,
    0x42680000, 0x46000000, 0x00000000, 0x43150000,
    0x43808000, 0x436B0000, 0x442C4000, 0x434C0000,
    0x42DC0000, 0x00000000, 0x430C0000, 0x00000000,
    0x00000000, 0xBDCCCCCD, 0x42200000, 0x00000000,
    0x41F00000, 0x43590000, 0x437F0000, 0x42800000,
    0x42000000, 0x43480000, 0x40800000, 0x41200000,
    0x41E00000, 0x40000000, 0x42240000, 0x00000000,
    0x421C0000, 0x436B0000, 0x442CC000, 0x41C00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
struct S_D_80076410 sStageStartTable[12] = {
    { 3.0f, 0.0f, 0.0f, 0.0f, 210.0f, { 0.0f, 0.0f, 200.0f }, -1, 0, 1, 2 },
    { 3.0f, 0.0f, 0.0f, 0.0f, 210.0f, { 0.0f, 0.0f, 200.0f }, -1, 0, 1, 2 },
    { 2.0f, 184.00002f, 0.0f, 1184.0001f, 0.0f, { 0.0f, -100.0f, 200.0f }, 1, 0, 1, 2 },
    { 16.0f, 1446.0f, 0.0f, 1446.0f, 100.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 4.0f, 2745.6f, 0.0f, 2745.6f, 0.0f, { 0.0f, -100.0f, 200.0f }, 5, 0, 1, 2 },
    { 10.0f, 1020.0f, -550.0f, 1020.0f, -80.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 0.0f, 0.0f, 0.0f, 0.0f, { 0.0f, -100.0f, 200.0f }, -1, 0, 1, 2 },
    { 4.0f, 1128.0f, 0.0f, -4.9e-05f, -1128.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 1268.0f, 0.0f, 1268.0f, 0.0f, { 0.0f, -120.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 724.0f, 0.0f, 1624.0f, -80.0f, { 0.0f, -100.0f, 200.0f }, 1, 0, 1, 2 },
    { 1.2f, 650.4005f, 0.0f, 1650.4066f, 0.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 0.0f, 0.0f, -1500.0f, 0.0f, { 0.0f, -100.0f, 200.0f }, -1, 0, 1, 2 },
};
struct S_D_800A0C20 *sCurScript;

u32 Script_ResolveAddress(u32 addr, s32 base) {
    if (addr >= 0x80000000U) {
        return addr;
    }
    return base + (addr & 0xFFFFFF);
}

void Script_Start(struct S_D_800A0C20 *script, s32 addr, s32 base) {
    script->unk0 = (f32 *) Script_ResolveAddress(addr, base);
    script->unk2C = -1;
    script->unk2E = 0;
    script->unk2F = -1;
    script->unk30 = -1;
    script->unk31 = 0;
}

s32 Script_ReadWord(s32 *word) {
    return *word;
}


s32 Script_AllocScratch(s32 *scratch, s32 size) {
    return *scratch = Heap_Alloc(size);
}


void Script_FreeScratch(s32 *scratch) {
    Mem_FreeDeferred(*scratch);
    *scratch = 0;
}

void Script_Run(struct S_29F40_0 *obj) {
    sCurScript = &obj->unk310;
    if (sCurScript->unk0 != NULL) {
        do {
            if (sCurScript->unk0 == NULL || (obj->unk158 & 0x2000)) {
                break;
            }
            if (sCurScript->unk2C == -1) {
                sCurScript->unk2C = *sCurScript->unk0;
                sCurScript->unk0++;
                sCurScript->unk2E |= 1;
            }
            sScriptCmdTable[sCurScript->unk2C](obj);
        } while (sCurScript->unk2C == -1);
    }
}

void Script_PushSplineKey(struct S_29F40_0 *obj, struct S_29F40_8 *key, u8 fromScreen) {
    s16 i;
    Vec3 pos;

    for (i = 0; i < 3; i++) {
        memcpy(&obj->unkD0[i + 2], &obj->unkD0[i + 3], sizeof(struct S_29F40_8));
    }
    if (obj->unk158 & 0x40) {
        key->unk0.x = -key->unk0.x;
    }
    if (key->unkC >= 0.0f) {
        pos.z = key->unk0.z + 200.0f;
        if (fromScreen) {
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.y = Camera_SolveScreenY(&pos, key->unk0.y);
            pos.x = Camera_SolveScreenX(&pos, key->unk0.x);
        } else {
            pos.x = key->unk0.x;
            pos.y = key->unk0.y;
        }
        obj->unkD0[5].unk0 = pos;
        obj->unkD0[5].unkC = obj->unkD0[4].unkC + key->unkC;
    } else {
        obj->unkD0[5].unkC = -2.0f;
    }
    obj->unkD0[6].unk0 = obj->unkD0[5].unk0;
    obj->unkD0[6].unkC = -2.0f;
}

void ScriptCmd_Halt(s32 obj) {

}

void ScriptCmd_SetSubtype(struct S_29F40_0 *obj) {
    obj->unk34A = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCameraScene(struct S_29F40_0 *obj) {
    s16 cutscene;

    cutscene = (u16) *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        CameraScene_Start(cutscene);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetExplosionSoundBank(struct S_29F40_0 *obj) {
    D_8009E125 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCameraRotationOrder(struct S_29F40_0 *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *sCurScript->unk0++;
    axis1 = *sCurScript->unk0++;
    axis2 = *sCurScript->unk0++;
    Camera_SetRotationOrder(axis0, axis1, axis2);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCameraPos(struct S_29F40_0 *obj) {
    gGfx.unk30.x = *sCurScript->unk0;
    sCurScript->unk0++;
    gGfx.unk30.y = *sCurScript->unk0;
    sCurScript->unk0++;
    gGfx.unk30.z = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCameraAngles(struct S_29F40_0 *obj) {
    gGfx.unk3C.x = *sCurScript->unk0;
    sCurScript->unk0++;
    gGfx.unk3C.y = *sCurScript->unk0;
    sCurScript->unk0++;
    gGfx.unk3C.z = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetStageEventFlags(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *sCurScript->unk0++;
    gStage.unk4E |= flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearStageEventFlags(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *sCurScript->unk0++;
    gStage.unk4E &= ~flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitStageEventFlags(struct S_29F40_0 *obj) {
    u16 mask;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = (u32) *sCurScript->unk0;
        sCurScript->unk0++;
    }
    mask = sCurScript->unk20;
    if (mask == (D_800A94FE & mask)) {
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_SetSpawnLists(s32 obj) {
    s32 listA;
    s32 listB;

    listA = Script_ReadWord(sCurScript->unk0++);
    listB = Script_ReadWord(sCurScript->unk0++);
    SpawnList_SetLists(listA, listB, Script_ReadWord(sCurScript->unk0++));
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpreadJoints(struct S_29F40_0 *obj) {
    f32 scaleY;
    f32 scaleX;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = 200.0f;
    }
    sCurScript->unk20 -= 1.0f;
    if (sCurScript->unk20 < 0.0f) {
        sCurScript->unk2C = -1;
    }
    if (sCurScript->unk20 > 0.0f) {
        scaleX = scaleY = sCurScript->unk20;
    } else {
        scaleX = scaleY = 0.0f;
    }
    scaleX -= 100.0f;
    if (scaleX < 0.0f) {
        scaleX = 0.0f;
    }
    AnimPlayer_SpreadJoints(&obj->unk170, scaleX, scaleY);
}

void ScriptCmd_AwardZegBonus(struct S_29F40_0 *obj) {
    Obj_AwardGroupBonus(3, gChainBonusScores[gStage.unk70], 0, 0, 1.0f);
    gStage.unk70++;
    if (gStage.unk70 >= 10) {
        gStage.unk70 = 9;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_AwardBonus(struct S_29F40_0 *obj) {
    u8 kind;
    u32 points;

    kind = *sCurScript->unk0++;
    points = *sCurScript->unk0++;
    if (obj->unk158 & 0x200000) {
        Obj_AwardGroupBonus(kind, points, 0, 0, 1.0f);
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_SetTimeAnnouncements(s32 obj) {
    D_800A94C4 = Script_ReadWord(sCurScript->unk0++);
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddTickerMessage(struct S_29F40_0 *obj) {
    s32 text;
    u8 a;
    u8 b;
    u8 c;
    u8 d;

    text = Script_ReadWord(sCurScript->unk0++);
    a = *sCurScript->unk0++;
    b = *sCurScript->unk0++;
    c = *sCurScript->unk0++;
    d = *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Ticker_AddMessage((u8 *) text, a, b, c, d);
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_ClearTicker(s32 obj) {
    Ticker_Clear();
    sCurScript->unk2C = -1;
}



void ScriptCmd_PlayModeMusic(s32 obj) {
    if (D_800A9500 < 2) {
        Stage_PlayMusic(0x14);
    } else {
        Stage_PlayMusic(0x15);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetScale(struct S_29F40_0 *obj) {
    obj->unk154 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetPlayerRumble(struct S_29F40_0 *obj) {
    D_800A365D = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetDeathScript(struct S_29F40_0 *obj) {
    obj->unk8 = Script_ReadWord(sCurScript->unk0++);
    obj->unk158 &= ~0x10000000;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetDamageScript(struct S_29F40_0 *obj) {
    obj->unk8 = Script_ReadWord(sCurScript->unk0++);
    obj->unk158 |= 0x10000000;
    sCurScript->unk2C = -1;
}



void ScriptCmd_RunDeathScript(struct S_29F40_0 *obj) {
    s32 addr;

    if (obj->unk158 & 0x80000) {
        addr = obj->unk8;
        if (addr != 0) {
            Script_Start(sCurScript, addr, obj->unk4);
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_Call(struct S_29F40_0 *obj) {
    s32 addr;

    addr = Script_ReadWord(sCurScript->unk0++);
    sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
    sCurScript->unk31++;
    sCurScript->unk0 = (f32 *) Script_ResolveAddress(addr, obj->unk4);
    sCurScript->unk2C = -1;
}

void ScriptCmd_Return(struct S_29F40_0 *obj) {
    sCurScript->unk0 = sCurScript->unk4[--sCurScript->unk31];
    sCurScript->unk2C = -1;
}

void ScriptCmd_EndBranch(struct S_29F40_0 *obj) {
    sCurScript->unk30 = -1;
    sCurScript->unk0 = sCurScript->unk4[--sCurScript->unk31];
    sCurScript->unk2C = -1;
}

void ScriptCmd_ReturnIfNoBranch(struct S_29F40_0 *obj) {
    if (sCurScript->unk30 < 0) {
        sCurScript->unk30 = -1;
        sCurScript->unk0 = sCurScript->unk4[--sCurScript->unk31];
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_Jump(struct S_29F40_0 *obj) {
    sCurScript->unk0 = (f32 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    sCurScript->unk2C = -1;
}

void ScriptCmd_Wait(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    if (sCurScript->unk20 != -1.0f) {
        sCurScript->unk20 -= 2.0f;
        if (sCurScript->unk20 < 0.0f) {
            sCurScript->unk2C = -1;
        }
    }
}



void ScriptCmd_WaitUntilOnScreen(struct S_29F40_0 *obj) {
    if (!(obj->unk158 & 1)) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitCourseNode(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    if (gCourse.unk82 == sCurScript->unk20) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitCourseDistance(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    sCurScript->unk20 -= (gCourse.unk1D0 < 0) ? -gCourse.unk1D0 : gCourse.unk1D0;
    if (sCurScript->unk20 < 0.0f) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitBonusGroup(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    if (Obj_CheckGroupBonus(obj, sCurScript->unk20) == 1) {
        obj->unk158 |= 0x2000;
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_WaitCameraPaths(s32 obj) {
    if (!(D_800A94FC & 6)) {
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_WaitCameraSceneScripts(s32 obj) {
    if (!(D_800A94FC & 8)) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitChildGone(struct S_29F40_0 *obj) {
    struct S_29F40_0 *child;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        obj->unk140.s = (u8) *sCurScript->unk0;
        sCurScript->unk0++;
    }
    child = obj->unk20[obj->unk140.s];
    if (child == NULL || (child->unk158 & 0x880000)) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitGrandchildGone(struct S_29F40_0 *obj) {
    u8 *buf;
    struct S_29F40_0 *parent;
    struct S_29F40_0 *child;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        buf = (u8 *) Script_AllocScratch(&obj->unk0, 2);
        buf[0] = *sCurScript->unk0;
        sCurScript->unk0++;
        buf[1] = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    buf = (u8 *) obj->unk0;
    parent = obj->unk20[buf[0]];
    if (parent == NULL || (child = parent->unk20[buf[1]]) == NULL || (child->unk158 & 0x80000)) {
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitChildrenIdle(struct S_29F40_0 *obj) {
    s16 i;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL) {
                return;
            }
        }
        sCurScript->unk2C = -1;
    } else {
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL && obj->unk20[i]->unk310.unk30 != -1) {
                return;
            }
        }
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitSiblingsIdle(struct S_29F40_0 *obj) {
    s16 i;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        if (obj->unk1C != NULL) {
            for (i = 0; i < obj->unk1C->unk34B; i++) {
                if (obj->unk1C->unk20[i] != NULL) {
                    return;
                }
            }
        }
        sCurScript->unk2C = -1;
    } else {
        if (obj->unk1C != NULL) {
            for (i = 0; i < obj->unk1C->unk34B; i++) {
                if (obj->unk1C->unk20[i] != NULL && obj->unk1C->unk20[i]->unk310.unk30 != -1) {
                    return;
                }
            }
        }
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_WaitSignal2(s32 obj) {
    if (D_8009E10A != 0) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_LoopStart(struct S_29F40_0 *obj) {
    s16 slot;
    f32 count;

    slot = (u16) *sCurScript->unk0++;
    count = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk18[slot] = sCurScript->unk0;
    sCurScript->unk24[slot] = count;
    sCurScript->unk2C = -1;
}

void ScriptCmd_LoopEnd(struct S_29F40_0 *obj) {
    s16 slot;

    slot = (u16) *sCurScript->unk0++;
    if (sCurScript->unk24[slot] == -1.0f || --sCurScript->unk24[slot] > 0.0f) {
        sCurScript->unk0 = sCurScript->unk18[slot];
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_SetBranchTable(struct S_29F40_0 *obj) {
    sCurScript->unk14 = (s32 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    sCurScript->unk2F = -1;
    sCurScript->unk30 = -1;
    sCurScript->unk2C = -1;
}

void ScriptCmd_CallBranchByIndex(struct S_29F40_0 *obj) {
    s32 i;

    i = obj->unk34C;
    if (i < 0) {
        i = 0;
    }
    sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
    sCurScript->unk31++;
    sCurScript->unk0 = (f32 *) Script_ResolveAddress(sCurScript->unk14[i], obj->unk4);
    sCurScript->unk2C = -1;
}

void ScriptCmd_CallQueuedBranch(struct S_29F40_0 *obj) {
    if (sCurScript->unk2F != -1) {
        sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
        sCurScript->unk31++;
        sCurScript->unk0 = (f32 *) Script_ResolveAddress(sCurScript->unk14[sCurScript->unk2F], obj->unk4);
        sCurScript->unk30 = sCurScript->unk2F;
        sCurScript->unk2F = -1;
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_CallBranchIfChildBusy(struct S_29F40_0 *obj) {
    s16 i;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk2F = (u32) *sCurScript->unk0;
        sCurScript->unk0++;
        return;
    }
    for (i = 0; i < obj->unk34B; i++) {
        if (obj->unk20[i] == NULL || obj->unk20[i]->unk310.unk30 == -1) {
            continue;
        }
        sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
        sCurScript->unk31++;
        sCurScript->unk0 = (f32 *) Script_ResolveAddress(sCurScript->unk14[sCurScript->unk2F], obj->unk4);
        sCurScript->unk30 = sCurScript->unk2F;
        sCurScript->unk2F = -1;
        break;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_CallRandomBranch(struct S_29F40_0 *obj) {
    u16 range;
    u16 sel;

    range = *sCurScript->unk0++;
    sel = Math_Sqrtf((Rand_Int(0, range) + 1) * (Rand_Int(1, range) + 1)) - 1.0f;
    sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
    sCurScript->unk31++;
    sCurScript->unk0 = (f32 *) Script_ResolveAddress(sCurScript->unk14[sel], obj->unk4);
    sCurScript->unk30 = sel;
    sCurScript->unk2F = -1;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetResumePoint(struct S_29F40_0 *obj) {
    u8 flag;

    flag = *sCurScript->unk0++;
    if (flag) {
        obj->unkC = (s32) sCurScript->unk0;
    } else {
        obj->unkC = 0;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_RestartFamily(struct S_29F40_0 *obj) {
    s32 addr;
    struct S_29F40_0 *parent;
    struct S_29F40_0 *child;
    s16 i;

    addr = Script_ReadWord(sCurScript->unk0++);
    parent = obj->unk1C;
    if (parent != NULL && parent->unkC != 0) {
        Script_Start(&parent->unk310, addr, parent->unk4);
        for (i = 0; i < parent->unk34B; i++) {
            child = parent->unk20[i];
            if (child == NULL) {
                continue;
            }
            Entity_FadeOwned(child, -1);
            if (obj == child) {
                continue;
            }
            if (child->unk158 & 0x80000) {
                continue;
            }
            ObjTask_ClearAll(child);
            if (child->unkC != 0) {
                Script_Start(&child->unk310, child->unkC, child->unk4);
            }
        }
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_JumpToResumePoint(struct S_29F40_0 *obj) {
    s32 addr;

    addr = obj->unkC;
    if (addr != 0) {
        Script_Start(sCurScript, addr, obj->unk4);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_FreeKind(struct S_29F40_0 *obj) {
    Obj_DestroyKind((u32) *sCurScript->unk0++);
    sCurScript->unk2C = -1;
}



void ScriptCmd_FreeSelf(void) {
    Obj_Destroy();
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitPlayerNearX(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        obj->unk140.f = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    if (obj->unk70.x < obj->unk140.f + D_800A35C4.x && D_800A35C4.x - obj->unk140.f < obj->unk70.x) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitPlayerNearY(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        obj->unk140.f = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    if (obj->unk70.y < obj->unk140.f + D_800A35C4.y && D_800A35C4.y - obj->unk140.f < obj->unk70.y) {
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_SetStageEndScript(s32 obj) {
    D_8009E10C = obj;
    D_8009E110 = Script_ReadWord(sCurScript->unk0++);
    sCurScript->unk2C = -1;
}

void ScriptCmd_BranchOnStageEnd(struct S_29F40_0 *obj) {
    s32 *buf;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        buf = (s32 *) Script_AllocScratch(&obj->unk0, 8);
        buf[0] = Script_ReadWord(sCurScript->unk0++);
        buf[1] = Script_ReadWord(sCurScript->unk0++);
    }
    if (D_800A9517 >= 4) {
        buf = (s32 *) obj->unk0;
        Script_Start(sCurScript, buf[D_800A9517 - 4], obj->unk4);
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitKindNearX(struct S_29F40_0 *obj) {
    f32 *buf;
    Vec3 *pos;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        buf = (f32 *) Script_AllocScratch(&obj->unk0, 8);
        buf[0] = *sCurScript->unk0;
        sCurScript->unk0++;
        buf[1] = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    buf = (f32 *) obj->unk0;
    pos = Obj_FindKindPosition(buf[0]);
    if (pos != NULL && obj->unk70.x < buf[1] + pos->x && pos->x - buf[1] < obj->unk70.x) {
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_WaitKindNearY(struct S_29F40_0 *obj) {
    f32 *buf;
    Vec3 *pos;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        buf = (f32 *) Script_AllocScratch(&obj->unk0, 8);
        buf[0] = *sCurScript->unk0;
        sCurScript->unk0++;
        buf[1] = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    buf = (f32 *) obj->unk0;
    pos = Obj_FindKindPosition(buf[0]);
    if (pos != NULL && obj->unk70.y < buf[1] + pos->y && pos->y - buf[1] < obj->unk70.y) {
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_SetFlags(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    obj->unk158 |= flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearFlags(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    obj->unk158 &= ~flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetFamilyFlags(struct S_29F40_0 *obj) {
    u32 flags;
    s16 i;
    struct S_29F40_0 *child;

    flags = *sCurScript->unk0++;
    obj->unk158 |= flags;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk158 |= flags;
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearFamilyFlags(struct S_29F40_0 *obj) {
    u32 flags;
    s16 i;
    struct S_29F40_0 *child;

    flags = *sCurScript->unk0++;
    obj->unk158 &= ~flags;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk158 &= ~flags;
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetFlags2(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    obj->unk164 |= flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearFlags2(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    obj->unk164 &= ~flags;
    sCurScript->unk2C = -1;
}



void ScriptCmd_StartAppearCheck(struct S_29F40_0 *obj) {
    obj->unk16C = 0;
    obj->unk158 |= 1;
    sCurScript->unk2C = -1;
}



void ScriptCmd_ClearStage(s32 obj) {
    Stage_Clear();
    if ((s32) D_800A9517 > 0) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_SetTranslationScale(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    AnimPlayer_SetTranslationScale(&obj->unk170, value);
    obj->unk158 |= 0x20000000;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetStageStateFlags(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    gStage.unk4C |= flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearStageStateFlags(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    gStage.unk4C &= ~flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_LimitPlayerX(struct S_29F40_0 *obj) {
    gStage.unk2C = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk4C |= 0x100;
    sCurScript->unk2C = -1;
}



void ScriptCmd_UnlimitPlayerX(s32 obj) {
    gStage.unk4C &= 0xFEFF;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetClearColor(struct S_29F40_0 *obj) {
    u8 r;
    u8 g;
    u8 b;
    s32 color;

    r = *sCurScript->unk0++;
    g = *sCurScript->unk0++;
    b = *sCurScript->unk0++;
    color = GPACK_RGBA5551(r, g, b, 1);
    gStage.unk48 = (color << 16) | color;
    gStage.unk4C |= 0x200;
    sCurScript->unk2C = -1;
}



void ScriptCmd_DisableClear(s32 obj) {
    gStage.unk4C &= 0xFDFF;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRouteFlags(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *sCurScript->unk0++;
    gStage.unk54 |= flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRouteFlagsIfAll(struct S_29F40_0 *obj) {
    u16 mask;
    u16 set;

    mask = *sCurScript->unk0++;
    set = *sCurScript->unk0++;
    if (mask == (mask & gStage.unk54)) {
        gStage.unk54 |= set;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRouteFlagsIfNone(struct S_29F40_0 *obj) {
    u16 mask;
    u16 set;

    mask = *sCurScript->unk0++;
    set = *sCurScript->unk0++;
    if (!(mask & gStage.unk54)) {
        gStage.unk54 |= set;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearRouteFlags(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *sCurScript->unk0++;
    gStage.unk54 &= ~flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartTimeLimit(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        osSetTime(0);
    } else {
        gStage.unk18 = D_800A9C70;
        gStage.unk4C &= ~0x80;
        gStage.unk4C |= 0x4000;
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_FreezeTimeLimit(s32 obj) {
    gStage.unk4C |= 0x80;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartTimedSpawns(struct S_29F40_0 *obj) {
    gStage.unk58 = (u16) *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk5A = gStage.unk58;
    gStage.unk5C = (gStage.unk69 * 15 + D_800A3649 * 10) * 60 + 900;
    gStage.unk4E |= 0x80;
    sCurScript->unk2C = -1;
}



void ScriptCmd_StopTimedSpawns(s32 obj) {
    gStage.unk4E &= 0xFF7F;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartDriftModels(struct S_29F40_0 *obj) {
    gStage.unk30.x = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk30.y = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk30.z = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk3C.x = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk3C.y = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk3C.z = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk6C = *sCurScript->unk0;
    sCurScript->unk0++;
    gStage.unk4E |= 0x100;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetPos(struct S_29F40_0 *obj) {
    obj->unk64.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.z = *sCurScript->unk0;
    sCurScript->unk0++;
    if (obj->unk158 & 0x40) {
        obj->unk64.x = -obj->unk64.x;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddRandomPosX(struct S_29F40_0 *obj) {
    f32 range;
    f32 scale;

    range = *sCurScript->unk0;
    sCurScript->unk0++;
    scale = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.x += Rand_Int(1, range) * scale;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddRandomPosY(struct S_29F40_0 *obj) {
    f32 range;
    f32 scale;

    range = *sCurScript->unk0;
    sCurScript->unk0++;
    scale = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.y += Rand_Int(1, range) * scale;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddRandomPosZ(struct S_29F40_0 *obj) {
    f32 range;
    f32 scale;

    range = *sCurScript->unk0;
    sCurScript->unk0++;
    scale = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.z += Rand_Int(1, range) * scale;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRot(struct S_29F40_0 *obj) {
    obj->unk7C.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk7C.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk7C.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Obj_MirrorVector(obj, &obj->unk7C);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetHeading(struct S_29F40_0 *obj) {
    obj->unk88.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk88.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk88.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Obj_MirrorVector(obj, &obj->unk88);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetKind(struct S_29F40_0 *obj) {
    u32 kind;
    struct S_D_80070380 *kindInfo;

    kind = *sCurScript->unk0++;
    kindInfo = &gObjKinds[kind];
    if (kindInfo->unk24 != 0) {
        obj->unk170 = Model_LoadCompressed(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    } else {
        obj->unk170 = Model_LoadRaw(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    }
    obj->unk168 = kind;
    obj->unk180 = kindInfo->unk14;
    obj->unk182 = -1;
    obj->unk15C = kindInfo->unkC;
    obj->unk160 = kindInfo->unk10;
    obj->unk158 |= 0x40000000;
    if (obj->unk168 == 0x8F && obj->unk34A == 10) {
        obj->unk160 = 1500;
    }
    obj->unk160 = Obj_ScaleHitPoints(obj->unk168, obj->unk160);
    sCurScript->unk2C = -1;
}

void ScriptCmd_ChangeModel(struct S_29F40_0 *obj) {
    u32 kind;
    struct S_D_80070380 *kindInfo;

    kind = *sCurScript->unk0++;
    kindInfo = &gObjKinds[kind];
    if (obj->unk170 != NULL) {
        Model_Free(obj->unk170);
    }
    if (kindInfo->unk24 != 0) {
        obj->unk170 = Model_LoadCompressed(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    } else {
        obj->unk170 = Model_LoadRaw(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    }
    obj->unk168 = kind;
    obj->unk180 = kindInfo->unk14;
    obj->unk182 = -1;
    obj->unk158 |= 0x40000000;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetScreenX(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    if (obj->unk158 & 0x40) {
        value = -value;
    }
    obj->unk64.x = Camera_SolveScreenX(&obj->unk64, value);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetScreenY(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.y = Camera_SolveScreenY(&obj->unk64, value);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRandomScreenX(struct S_29F40_0 *obj) {
    u8 flag;
    f32 coord;

    coord = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    coord *= ((Rand_Int(1, 1000) < 0) ? -Rand_Int(1, 1000) : Rand_Int(1, 1000)) / 1000.0f;
    if (flag) {
        coord *= (Rand_Int(1, -100) < 0) ? -1 : 1;
    }
    if (obj->unk158 & 0x40) {
        coord = -coord;
    }
    obj->unk64.x = Camera_SolveScreenX(&obj->unk64, coord);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRandomScreenY(struct S_29F40_0 *obj) {
    u8 flag;
    f32 coord;

    coord = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    coord *= ((Rand_Int(1, 1000) < 0) ? -Rand_Int(1, 1000) : Rand_Int(1, 1000)) / 1000.0f;
    if (flag) {
        coord *= (Rand_Int(1, -100) < 0) ? -1 : 1;
    }
    obj->unk64.y = Camera_SolveScreenY(&obj->unk64, coord);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetDepth(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.z = 200.0f + value;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddSpawnOffsetByIndex(struct S_29F40_0 *obj) {
    Vec3 offset;

    offset = obj->unk94;
    if (obj->unk158 & 0x40) {
        offset.x = -offset.x;
    }
    obj->unk64.x += obj->unk34C * offset.x;
    obj->unk64.y += obj->unk34C * offset.y;
    obj->unk64.z += obj->unk34C * offset.z;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddRotByIndex(struct S_29F40_0 *obj) {
    u8 flag;
    Vec3 delta;
    Vec3 *dst;

    delta.x = *sCurScript->unk0;
    sCurScript->unk0++;
    delta.y = *sCurScript->unk0;
    sCurScript->unk0++;
    delta.z = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    Obj_MirrorVector(obj, &delta);
    if (obj->unk158 & 0x20010) {
        dst = &obj->unk88;
    } else if (flag) {
        dst = &obj->unk88;
    } else {
        dst = &obj->unk7C;
    }
    dst->x += obj->unk34C * delta.x;
    dst->y += obj->unk34C * delta.y;
    dst->z += obj->unk34C * delta.z;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetTurnRate(struct S_29F40_0 *obj) {
    obj->unk14C = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk14C *= 2;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetRotationOrder(struct S_29F40_0 *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *sCurScript->unk0++;
    axis1 = *sCurScript->unk0++;
    axis2 = *sCurScript->unk0++;
    Math_SetAxisOrder(obj->unk344, axis0, axis1, axis2);
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddPos(struct S_29F40_0 *obj) {
    obj->unk64.x += *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.y += *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk64.z += *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddPosMirrored(struct S_29F40_0 *obj) {
    f32 delta[3];

    delta[0] = *sCurScript->unk0;
    sCurScript->unk0++;
    delta[1] = *sCurScript->unk0;
    sCurScript->unk0++;
    delta[2] = *sCurScript->unk0;
    sCurScript->unk0++;
    if (obj->unk158 & 0x40) {
        delta[0] = -delta[0];
    }
    obj->unk64.x += delta[0];
    obj->unk64.y += delta[1];
    obj->unk64.z += delta[2];
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddRot(struct S_29F40_0 *obj) {
    obj->unk7C.x += *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk7C.y += *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk7C.z += *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddHeading(struct S_29F40_0 *obj) {
    obj->unk88.x += *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk88.y += *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk88.z += *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ResetStageStart(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_4 *tween;
    struct S_D_80076410 *start;

    gCourse.unk74 = 0.0f;
    Rand_Seed(1, 0x1105);
    Entity_DestroyAll();
    if (D_800A9500 > 0 && D_800A9500 < 13) {
        start = &sStageStartTable[D_800A9500 - 1];
        gCourse.unk1D0 = start->unk0;
        gCourse.unk70 = start->unk4;
        gCourse.unkF0 = start->unk8;
        gCourse.unkF4 = start->unkC;
        gCourse.unkF8 = start->unk10;
        gCourse.unk82 = start->unk20;
        Course_SetRotationOrder(start->unk22, start->unk23, start->unk24);
        gPlayer.unk44.x = start->unk14.x;
        gPlayer.unk44.y = start->unk14.y;
        gPlayer.unk44.z = start->unk14.z;
        tween = D_800A100C;
        for (i = 0; i < 17; i++, tween++) {
            if (i != 1 && tween->unk0 != -2.0f) {
                tween->unk0 = -2.0f;
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetMirrorAxes(struct S_29F40_0 *obj) {
    u8 keepX;
    u8 keepY;
    u8 keepZ;

    keepX = *sCurScript->unk0++;
    keepY = *sCurScript->unk0++;
    keepZ = *sCurScript->unk0++;
    Obj_SetMirror(&obj->unk344[3], keepX, keepY, keepZ);
    sCurScript->unk2C = -1;
}

void ScriptCmd_AllocThrusters(struct S_29F40_0 *obj) {
    s8 count;

    count = (u32) *sCurScript->unk0++;
    if (obj->unk18 == NULL || count != obj->unk34D) {
        if (obj->unk18 != NULL) {
            Mem_FreeDeferred((s32) obj->unk18);
        }
        obj->unk18 = (struct S_29F40_5 *) Heap_Alloc(count * 0x1C);
        obj->unk34D = count;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetThruster(struct S_29F40_0 *obj) {
    s8 i;
    struct S_29F40_5 *thruster;

    i = (u32) *sCurScript->unk0++;
    thruster = &obj->unk18[i];
    thruster->unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    thruster->unk4 = *sCurScript->unk0;
    sCurScript->unk0++;
    thruster->unk8 = *sCurScript->unk0;
    sCurScript->unk0++;
    thruster->unkC = *sCurScript->unk0;
    sCurScript->unk0++;
    thruster->unk18 = *sCurScript->unk0;
    sCurScript->unk0++;
    thruster->unk10 = 0.0f;
    thruster->unk14 = 6.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ShutOffThruster(struct S_29F40_0 *obj) {
    u8 i;

    i = *sCurScript->unk0++;
    obj->unk18[i].unk18 |= 8;
    sCurScript->unk2C = -1;
}

void ScriptCmd_EnableThrusters(struct S_29F40_0 *obj) {
    s16 value;

    value = *sCurScript->unk0++;
    if (value != -1) {
        Sound_Play(value);
    }
    obj->unk158 |= 0x100;
    sCurScript->unk2C = -1;
}



void ScriptCmd_DisableThrusters(struct S_29F40_0 *obj) {
    obj->unk158 &= ~0x100;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetSpeed(struct S_29F40_0 *obj) {
    obj->unk144 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_CreateBonusGroup(struct S_29F40_0 *obj) {
    obj->unk10 = Heap_Alloc(sizeof(struct S_29F40_13));
    obj->unk10->unk8 = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk10->unk9 = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk10->unk4 = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk10->unkA = 0;
    obj->unk10->unkB = 0;
    obj->unk10->unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnRepeated(struct S_29F40_0 *obj) {
    struct S_29F40_14 *def;
    struct S_29F40_14 *buf;
    struct S_29F40_0 *child;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        def = (struct S_29F40_14 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
        buf = (struct S_29F40_14 *) Script_AllocScratch(&obj->unk0, sizeof(struct S_29F40_14));
        buf->unk2C = *sCurScript->unk0++;
        buf->unk2D = *sCurScript->unk0;
        sCurScript->unk0++;
        buf->unk2A = def->unk6;
        buf->unk28 = 0;
        memcpy(buf, def, 0x28);
        if (buf->unk2C) {
            buf->unk14 = obj->unk94;
        }
        if ((def->unk24 & 4) && obj != (struct S_29F40_0 *) gCourse.unk8C) {
            buf->unk22 = obj->unk166;
        }
    }
    buf = (struct S_29F40_14 *) obj->unk0;
    if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
        buf->unk28 = 100;
        buf->unk2A = -1;
    }
    buf->unk28 -= 2;
    while (buf->unk28 < 0) {
        if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
            buf->unk28 = 100;
            buf->unk2A = -1;
            break;
        }
        child = (struct S_29F40_0 *) Obj_Spawn(buf);
        if (child == NULL) {
            buf->unk28 = buf->unk20;
            break;
        }
        if (buf->unk2C) {
            if (obj->unk158 & 0x2000000) {
                child->unk64 = obj->unk70;
            } else {
                child->unk64 = obj->unk64;
            }
        }
        if (obj->unk10 != NULL) {
            child->unk1C = obj;
        }
        if (buf->unk2D && obj->unk20 != NULL) {
            Obj_AddChild(obj, child);
        }
        child->unk158 |= obj->unk158 & 0x40;
        child->unk34C = buf->unk6 - buf->unk2A;
        buf->unk2A--;
        if (buf->unk2A > 0) {
            buf->unk28 = buf->unk20;
        } else {
            buf->unk2A = -1;
            break;
        }
        buf->unk28 -= 2;
    }
    if (buf->unk2A == -1) {
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_Spawn(struct S_29F40_0 *obj) {
    s32 addr;
    struct S_29F40_0 *child;
    struct S_29F40_0 *parent;
    u8 flag;

    addr = Script_ReadWord(sCurScript->unk0++);
    flag = *sCurScript->unk0++;
    child = Obj_Spawn(Script_ResolveAddress(addr, obj->unk4));
    if (child != NULL) {
        child->unk64 = obj->unk64;
        if (flag) {
            child->unk64 = obj->unk70;
            parent = obj->unk1C;
            if (parent != NULL) {
                child->unk7C = parent->unk7C;
                child->unk88 = parent->unk7C;
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_Unplace(struct S_29F40_0 *obj) {
    Obj_UpdateMatrix(obj);
    obj->unk64 = obj->unk70;
    obj->unk158 &= ~4;
    sCurScript->unk2C = -1;
}

void ScriptCmd_UnplaceAndAttachChildren(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_0 *child;

    Obj_UpdateMatrix(obj);
    obj->unk64 = obj->unk70;
    obj->unk158 &= ~4;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk64.x = 0.0f;
                child->unk64.y = 0.0f;
                child->unk64.z = 0.0f;
                child->unk158 &= ~4;
                child->unk94.x = 0.0f;
                child->unk94.y = 0.0f;
                child->unk94.z = 0.0f;
                child->unk158 |= 0x4000000;
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_Detach(struct S_29F40_0 *obj) {
    if ((obj->unk158 & 0x04000000) && obj->unk1C != NULL) {
        obj->unk7C.x += obj->unk1C->unk7C.x;
        obj->unk7C.y += obj->unk1C->unk7C.y;
        obj->unk7C.z += obj->unk1C->unk7C.z;
        obj->unk88 = obj->unk7C;
    }
    obj->unk64 = obj->unk70;
    obj->unk158 &= ~0x04000000;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetSubtype2(struct S_29F40_0 *obj) {
    obj->unk34A = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetPivot(struct S_29F40_0 *obj) {
    obj->unkB8.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unkB8.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unkB8.z = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}



void ScriptCmd_AlignPivotDepth(struct S_29F40_0 *obj) {
    obj->unkB8.z = 200.0f - (obj->unk70.z - obj->unkB8.z);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetAimOrigin(struct S_29F40_0 *obj) {
    obj->unkC4.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unkC4.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unkC4.z = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AddSpawnOffset(struct S_29F40_0 *obj) {
    Vec3 offset;

    offset = obj->unk94;
    if (obj->unk158 & 0x40) {
        offset.x = -offset.x;
    }
    obj->unk64.x += offset.x;
    obj->unk64.y += offset.y;
    obj->unk64.z += offset.z;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetScreenXFacingPlayer(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    if (Camera_SolveScreenX(&obj->unk64, value) < D_800A35C4.x) {
        obj->unk158 |= 0x40;
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_MirrorIfLeftOfPlayer(struct S_29F40_0 *obj) {
    if (obj->unk70.x < D_800A35C4.x) {
        obj->unk158 ^= 0x40;
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_SetPosXToPlayer(struct S_29F40_0 *obj) {
    obj->unk64.x = D_800A35C4.x;
    sCurScript->unk2C = -1;
}



void ScriptCmd_SetPosYToPlayer(struct S_29F40_0 *obj) {
    obj->unk64.y = D_800A35C4.y;
    sCurScript->unk2C = -1;
}

void ScriptCmd_FreeWhenPassed(struct S_29F40_0 *obj) {
    obj->unk158 &= ~2;
    obj->unk158 |= 0x1000000;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetAlpha(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_0 *child;

    obj->unk150 = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk164 |= 2;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk150 = obj->unk150;
                child->unk164 |= 2;
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartTimeoutSpiral(struct S_29F40_0 *obj) {
    obj->unk164 |= 1;
    gObjPool.unkD52C = 0x3840;
    gObjPool.unkD52E = 0;
    gObjPool.unkD530 = 0;
    sCurScript->unk2C = -1;
}



void ScriptCmd_StopTimeoutSpiral(struct S_29F40_0 *obj) {
    obj->unk164 &= 0xFFFE;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetSpin(struct S_29F40_0 *obj) {
    u8 flag;
    f32 duration;
    Vec3 rate;
    struct S_29F40_8 *dst;

    duration = *sCurScript->unk0++;
    rate.x = *sCurScript->unk0;
    sCurScript->unk0++;
    rate.y = *sCurScript->unk0;
    sCurScript->unk0++;
    rate.z = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    Obj_MirrorVector(obj, &rate);
    if (obj->unk158 & 0x20010) {
        dst = &obj->unkD0[1];
    } else if (flag) {
        dst = &obj->unkD0[1];
    } else {
        dst = &obj->unkD0[0];
    }
    dst->unk0.x = rate.x;
    dst->unk0.y = rate.y;
    dst->unk0.z = rate.z;
    dst->unkC = duration;
    sCurScript->unk2C = -1;
}

void ScriptCmd_BeginSplineMove(struct S_29F40_0 *obj) {
    u8 flag;
    struct S_29F40_8 key;
    s16 i;

    key.unkC = *sCurScript->unk0;
    sCurScript->unk0++;
    key.unk0.x = *sCurScript->unk0;
    sCurScript->unk0++;
    key.unk0.y = *sCurScript->unk0;
    sCurScript->unk0++;
    key.unk0.z = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    obj->unk148 = 0.0f;
    for (i = 2; i < 5; i++) {
        obj->unkD0[i + 2].unk0.x = obj->unk64.x;
        obj->unkD0[i + 2].unk0.y = obj->unk64.y;
        obj->unkD0[i + 2].unk0.z = obj->unk64.z;
        obj->unkD0[i + 2].unkC = 0.0f;
    }
    obj->unkD0[4].unkC = -1.0f;
    Script_PushSplineKey(obj, &key, flag);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SplineMove(struct S_29F40_0 *obj) {
    s16 i;
    u8 flag;
    struct S_29F40_8 key;
    f32 vals[4];
    f32 times[4];

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        key.unkC = *sCurScript->unk0;
        sCurScript->unk0++;
        key.unk0.x = *sCurScript->unk0;
        sCurScript->unk0++;
        key.unk0.y = *sCurScript->unk0;
        sCurScript->unk0++;
        key.unk0.z = *sCurScript->unk0;
        sCurScript->unk0++;
        flag = *sCurScript->unk0++;
        Script_PushSplineKey(obj, &key, flag);
        sCurScript->unk20 = obj->unkD0[4].unkC - obj->unkD0[3].unkC;
    }
    sCurScript->unk20 -= 2.0f;
    if (sCurScript->unk20 < 0.0f) {
        sCurScript->unk2C = -1;
        return;
    }
    obj->unk148 += 2.0f;
    for (i = 0; i < 4; i++) {
        times[i] = obj->unkD0[i + 2].unkC;
    }
    for (i = 0; i < 4; i++) {
        vals[i] = obj->unkD0[i + 2].unk0.x;
    }
    obj->unk64.x = Spline_Interpolate(vals, times, obj->unk148);
    for (i = 0; i < 4; i++) {
        vals[i] = obj->unkD0[i + 2].unk0.y;
    }
    obj->unk64.y = Spline_Interpolate(vals, times, obj->unk148);
    for (i = 0; i < 4; i++) {
        vals[i] = obj->unkD0[i + 2].unk0.z;
    }
    obj->unk64.z = Spline_Interpolate(vals, times, obj->unk148);
}



void ScriptCmd_StopMotion(struct S_29F40_0 *obj) {
    ObjTask_ClearAll();
    obj->unkD0[0].unk0.x = 0.0f;
    obj->unkD0[0].unk0.y = 0.0f;
    obj->unkD0[0].unk0.z = 0.0f;
    obj->unkD0[1].unk0.x = 0.0f;
    obj->unkD0[1].unk0.y = 0.0f;
    obj->unkD0[1].unk0.z = 0.0f;
    obj->unkD0[0].unkC = -2.0f;
    obj->unkD0[1].unkC = -2.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartWobble(struct S_29F40_0 *obj) {
    u8 useHeading;
    Vec3 *angles;
    struct S_29F40_8 *rate;

    useHeading = *sCurScript->unk0++;
    if (obj->unk158 & 0x20010) {
        angles = &obj->unk88;
        rate = &obj->unkD0[1];
    } else if (useHeading != 0) {
        angles = &obj->unk88;
        rate = &obj->unkD0[1];
    } else {
        angles = &obj->unk7C;
        rate = &obj->unkD0[0];
    }
    obj->unk1A0 = 0.0f;
    obj->unk184 = *angles;
    obj->unk194.x = rate->unk0.x;
    obj->unk194.y = rate->unk0.y;
    obj->unk194.z = rate->unk0.z;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartTurnTo(struct S_29F40_0 *obj) {
    u8 flag;
    Vec3 target;
    Vec3 *dst;

    target.x = *sCurScript->unk0;
    sCurScript->unk0++;
    target.y = *sCurScript->unk0;
    sCurScript->unk0++;
    target.z = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    Obj_MirrorVector(obj, &target);
    if (obj->unk158 & 0x20010) {
        dst = &obj->unk88;
        *dst = obj->unk7C;
    } else if (flag) {
        dst = &obj->unk88;
    } else {
        dst = &obj->unk7C;
    }
    obj->unk1C4 = 0.0f;
    obj->unk1A8 = dst;
    obj->unk1B8 = target;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartPush(struct S_29F40_0 *obj) {
    obj->unk1E8 = 0.0f;
    obj->unk1CC = obj->unkAC;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartSplineSpeed(struct S_29F40_0 *obj) {
    obj->unk1F0[0].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk1F0[0].unk20 = 0.0f;
    obj->unk1F0[0].unk0.x = obj->unk144;
    obj->unk1F0[0].unk10.x = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartOscillate(struct S_29F40_0 *obj) {
    struct S_29F40_2 *e = &obj->unk1F0[1];

    e->unk10.x = *sCurScript->unk0;
    sCurScript->unk0++;
    e->unk10.y = *sCurScript->unk0;
    sCurScript->unk0++;
    e->unk10.z = *sCurScript->unk0;
    sCurScript->unk0++;
    e->unk20 = *sCurScript->unk0;
    sCurScript->unk0++;
    e->unk1C = e->unk0.z = e->unk0.y = e->unk0.x = 0.0f;
    if (e->unk20 == 0.0f) {
        e->unk1C = -1.0f;
    }
    if (obj->unk158 & 0x40) {
        e->unk10.x *= -1.0f;
        e->unk10.y *= -1.0f;
        e->unk10.z *= -1.0f;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartSplineDepth(struct S_29F40_0 *obj) {
    obj->unk1F0[2].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk1F0[2].unk20 = 0.0f;
    obj->unk1F0[2].unk0.x = obj->unk64.z;
    obj->unk1F0[2].unk10.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk1F0[2].unk10.x += 200.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartMove(struct S_29F40_0 *obj) {
    obj->unk2A4[0].unk0.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2A4[0].unk0.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2A4[0].unk0.z = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2A4[0].unk1C = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartRampAlpha(struct S_29F40_0 *obj) {
    obj->unk2A4[1].unk0.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2A4[1].unk0.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2A4[1].unk0.z = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2A4[1].unk1C = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayAnimThenReverse(struct S_29F40_0 *obj) {
    obj->unk2EC = (u8) *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk308 = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk2FC = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk174.x = 0.0f;
    obj->unk174.y = obj->unk308;
    obj->unk174.z = obj->unk2FC;
    obj->unk2FC = -obj->unk2FC;
    obj->unk182 = obj->unk2EC;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnEntities(struct S_29F40_0 *obj) {
    s16 count;
    struct S_D_800A9470 *tmpl;
    s16 i;

    count = (u16) *sCurScript->unk0++;
    tmpl = (struct S_D_800A9470 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnEntitiesAtJoint(struct S_29F40_0 *obj) {
    s16 count;
    s16 i;
    struct S_D_800A9470 *tmpl;
    struct S_45860_2 anim;

    count = (u16) *sCurScript->unk0++;
    tmpl = (struct S_D_800A9470 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    anim.unk0 = (struct S_23060_2 *) &obj->unk170;
    anim.unk4 = obj->unk24;
    anim.unk8 = (u16) *sCurScript->unk0;
    sCurScript->unk0++;
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, &anim, 0);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartSpawnBurst(struct S_29F40_0 *obj) {
    struct S_29F40_11 *burst;

    obj->unk25C.unk1C = 0.0f;
    obj->unk25C.unkC = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk25C.unkA = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk25C.unkB = obj->unk25C.unkA;
    burst = &obj->unk25C;
    burst->unk0 = Script_ReadWord(sCurScript->unk0++);
    burst->unk0 = Script_ResolveAddress(burst->unk0, obj->unk4);
    burst->unk4 = burst->unk0;
    burst->unk20 = *sCurScript->unk0;
    sCurScript->unk0++;
    burst->unk8 = (u16) *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnEntitiesWithFlags(struct S_29F40_0 *obj) {
    s16 count;
    s32 addr;
    u16 flags;
    struct S_D_800A9470 *tmpl;
    s16 i;

    count = (u16) *sCurScript->unk0++;
    addr = Script_ReadWord(sCurScript->unk0++);
    flags = *sCurScript->unk0++;
    tmpl = (struct S_D_800A9470 *) Script_ResolveAddress(addr, obj->unk4);
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, flags);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnEntityVolley(struct S_29F40_0 *obj) {
    struct S_29F40_15 *volley;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = 0.0f;
        volley = (struct S_29F40_15 *) Script_AllocScratch(&obj->unk0, sizeof(struct S_29F40_15));
        volley->unk16 = (u32) *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk0 = (struct S_D_800A9470 *) Script_ReadWord(sCurScript->unk0++);
        volley->unk0 = (struct S_D_800A9470 *) Script_ResolveAddress((u32) volley->unk0, obj->unk4);
        volley->unk14 = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk4 = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk8 = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unkC = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk10 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    volley = (struct S_29F40_15 *) obj->unk0;
    sCurScript->unk20 -= 2.0f;
    if (sCurScript->unk20 < 0.0f) {
        memcpy(&gSpawnTemplate, volley->unk0, sizeof(struct S_D_800A9470));
        gSpawnTemplate.unk18 *= volley->unk8;
        gSpawnTemplate.unk0.z = Rand_Int(1, volley->unk14) + volley->unk4;
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
        volley->unk8 += volley->unkC;
        sCurScript->unk20 = volley->unk10;
        volley->unk16--;
        if (volley->unk16 <= 0) {
            Script_FreeScratch(&obj->unk0);
            sCurScript->unk2C = -1;
        }
    }
}

void ScriptCmd_SpawnEntitiesIfFar(struct S_29F40_0 *obj) {
    s16 count;
    struct S_D_800A9470 *tmpl;
    s16 i;

    count = (u16) *sCurScript->unk0++;
    tmpl = (struct S_D_800A9470 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    if (Math_Sqrtf(Math_Vec3DistSq((struct S_56E60_0 *) &obj->unk70, (struct S_56E60_0 *) &D_800A35C4)) > 80.0f) {
        for (i = 0; i < count; i++, tmpl++) {
            memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
            Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_CancelEntities(struct S_29F40_0 *obj) {
    Entity_FadeOwned(obj, -1);
    sCurScript->unk2C = -1;
}

void ScriptCmd_CancelParentEntities(struct S_29F40_0 *obj) {
    u8 group;

    group = *sCurScript->unk0++;
    if (obj->unk1C != NULL) {
        Entity_FadeOwned(obj->unk1C, group);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_CancelEntityGroup(struct S_29F40_0 *obj) {
    u8 group;

    group = *sCurScript->unk0++;
    Entity_FadeOwned(obj, group);
    sCurScript->unk2C = -1;
}



void ScriptCmd_StopSpawnBurst(struct S_29F40_0 *obj) {
    obj->unk25C.unk1C = -1.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetAnimPose(struct S_29F40_0 *obj) {
    s16 selector;
    s16 anim;
    f32 frame;

    selector = *sCurScript->unk0++;
    anim = (u16) *sCurScript->unk0++;
    frame = *sCurScript->unk0;
    sCurScript->unk0++;
    if (selector != 0) {
        sCutsceneShip.unk6EC.x = frame;
        sCutsceneShip.unk6FA = anim;
        sCutsceneShip.unk6EC.z = 0.0f;
        AnimPlayer_Update(&sCutsceneShip.unk6E8);
        sCutsceneShip.unk6FA = -1;
    } else {
        obj->unk174.x = frame;
        obj->unk182 = anim;
        obj->unk174.z = 0.0f;
        AnimPlayer_Update(&obj->unk170);
        obj->unk182 = -1;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayAnim(struct S_29F40_0 *obj) {
    s16 selector;
    s16 anim;
    f32 frame;
    f32 b;
    f32 speed;

    selector = *sCurScript->unk0++;
    anim = (u16) *sCurScript->unk0++;
    frame = *sCurScript->unk0;
    sCurScript->unk0++;
    b = *sCurScript->unk0;
    sCurScript->unk0++;
    speed = *sCurScript->unk0;
    sCurScript->unk0++;
    if (selector != 0) {
        sCutsceneShip.unk6EC.x = frame;
        sCutsceneShip.unk6EC.y = b;
        sCutsceneShip.unk6EC.z = speed;
        sCutsceneShip.unk6FA = anim;
    } else {
        obj->unk174.x = frame;
        obj->unk174.y = b;
        obj->unk174.z = speed;
        obj->unk182 = anim;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCoursePointPose(struct S_29F40_0 *obj) {
    s16 index;
    s16 anim;
    f32 frame;
    struct S_29F40_9 *point;

    index = *sCurScript->unk0++;
    anim = (u16) *sCurScript->unk0++;
    frame = *sCurScript->unk0;
    sCurScript->unk0++;
    point = &gCourse.unk10[index];
    point->unk12 = anim;
    point->unk4.x = frame;
    point->unk4.z = 0.0f;
    AnimPlayer_Update(point);
    point->unk12 = -1;
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayCoursePointAnim(struct S_29F40_0 *obj) {
    s16 index;
    s16 anim;
    f32 frame;
    f32 b;
    f32 speed;
    struct S_29F40_9 *point;

    index = *sCurScript->unk0++;
    anim = (u16) *sCurScript->unk0++;
    frame = *sCurScript->unk0;
    sCurScript->unk0++;
    b = *sCurScript->unk0;
    sCurScript->unk0++;
    speed = *sCurScript->unk0;
    sCurScript->unk0++;
    point = &gCourse.unk10[index];
    point->unk12 = anim;
    point->unk4.x = frame;
    point->unk4.y = b;
    point->unk4.z = speed;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartBlendAnimation(struct S_29F40_0 *obj) {
    obj->unk280.unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk174.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk182 = -1;
    obj->unk174.z = 0.0f;
    obj->unk280.unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk280.unk20 = obj->unk280.unk1C;
    AnimPlayer_SavePose(&obj->unk170);
    sCurScript->unk2C = -1;
}

void ScriptCmd_BuildCoursePath(struct S_29F40_0 *obj) {
    s32 offset;
    Vec3 start;

    offset = Script_ReadWord(sCurScript->unk0++);
    start.x = *sCurScript->unk0;
    sCurScript->unk0++;
    start.y = *sCurScript->unk0;
    sCurScript->unk0++;
    start.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Course_BuildPath(offset, &start);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetFog(struct S_29F40_0 *obj) {
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    s16 fogNear;
    s16 fogFar;

    red = *sCurScript->unk0++;
    green = *sCurScript->unk0++;
    blue = *sCurScript->unk0++;
    alpha = *sCurScript->unk0++;
    fogNear = (u16) *sCurScript->unk0++;
    fogFar = (u16) *sCurScript->unk0++;
    Gfx_SetFog(red, green, blue, alpha, fogNear, fogFar);
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCourseSpeed(struct S_29F40_0 *obj) {
    gCourse.unk3DC[0].unk18 = gCourse.unk1D0;
    gCourse.unk3DC[0].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[0].unk20 = 0.0f;
    gCourse.unk3DC[0].unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCourseScroll(struct S_29F40_0 *obj) {
    obj->unk88.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk88.y = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk88.z = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk144 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[1].unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCourseHeadingX(struct S_29F40_0 *obj) {
    u8 flag;

    gCourse.unk3DC[2].unk18 = gCourse.unk114;
    gCourse.unk3DC[2].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[2].unk20 = 0.0f;
    gCourse.unk3DC[2].unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    gCourse.unk3DC[2].unk24 = gCourse.unk108;
    if (flag) {
        gCourse.unk80 |= 1;
    } else {
        gCourse.unk80 &= ~1;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCourseRotationY(struct S_29F40_0 *obj) {
    gCourse.unk3DC[3].unk18 = gCourse.unk10C;
    gCourse.unk3DC[3].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[3].unk20 = 0.0f;
    gCourse.unk3DC[3].unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCourseHeadingZ(struct S_29F40_0 *obj) {
    u8 flag;

    gCourse.unk3DC[4].unk18 = gCourse.unk11C;
    gCourse.unk3DC[4].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[4].unk20 = 0.0f;
    gCourse.unk3DC[4].unk28 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[4].unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    gCourse.unk3DC[4].unk2C = gCourse.unk110;
    gCourse.unk78 = gCourse.unk10C;
    if (flag) {
        gCourse.unk80 |= 2;
    } else {
        gCourse.unk80 &= ~2;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCourseRotationOrder(struct S_29F40_0 *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *sCurScript->unk0++;
    axis1 = *sCurScript->unk0++;
    axis2 = *sCurScript->unk0++;
    Course_SetRotationOrder(axis0, axis1, axis2);
    sCurScript->unk2C = -1;
}

void ScriptCmd_CheckSecretPath(struct S_29F40_0 *obj) {
    s16 flags;
    s16 kind;
    s32 addr;
    s32 listA;
    s32 listB;
    s32 listC;

    kind = (u16) *sCurScript->unk0++;
    addr = Script_ReadWord(sCurScript->unk0++);
    listA = Script_ReadWord(sCurScript->unk0++);
    listB = Script_ReadWord(sCurScript->unk0++);
    listC = Script_ReadWord(sCurScript->unk0++);
    flags = 0;
    switch (kind) {
    case 4:
        if (!(gStage.unk54 & 8)) {
            flags = 1;
        } else {
            gStage.unk74 |= 1;
            gStage.unk4E |= 1;
        }
        break;
    case 5:
        if (!(gStage.unk54 & 0x100)) {
            flags = 2;
        } else {
            gStage.unk74 |= 2;
            gStage.unk4E |= 1;
        }
        break;
    case 6:
        if (!(gStage.unk54 & 0x8000) && (gStage.unk54 & 0x7C00) == 0x7C00) {
            flags = 4;
            gStage.unk74 |= 4;
            gStage.unk4E |= 1;
        }
        break;
    }
    if (flags) {
        gStage.unk52 |= flags;
        Script_Start(sCurScript, addr, D_800A0C34);
        SpawnList_SetLists(listA, listB, listC);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCoursePosX(struct S_29F40_0 *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;

    duration = *sCurScript->unk0;
    sCurScript->unk0++;
    nodeIndex = *sCurScript->unk0;
    sCurScript->unk0++;
    offset = *sCurScript->unk0;
    sCurScript->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.unk82;
    }
    node = &gCourse.unk14[nodeIndex];
    D_800A1114 = gCourse.unkF0;
    D_800A1118 = node->unk0.x + offset;
    D_800A111C = 0.0f;
    D_800A10FC = duration;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCoursePosY(struct S_29F40_0 *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;

    duration = *sCurScript->unk0;
    sCurScript->unk0++;
    nodeIndex = *sCurScript->unk0;
    sCurScript->unk0++;
    offset = *sCurScript->unk0;
    sCurScript->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.unk82;
    }
    node = &gCourse.unk14[nodeIndex];
    D_800A1144 = gCourse.unkF4;
    D_800A1148 = node->unk0.y + offset;
    D_800A114C = 0.0f;
    D_800A112C = duration;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCoursePosZ(struct S_29F40_0 *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;

    duration = *sCurScript->unk0;
    sCurScript->unk0++;
    nodeIndex = *sCurScript->unk0;
    sCurScript->unk0++;
    offset = *sCurScript->unk0;
    sCurScript->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.unk82;
    }
    if (nodeIndex < 0) {
        nodeIndex = 0;
    }
    node = &gCourse.unk14[nodeIndex];
    D_800A1174 = gCourse.unkF8;
    D_800A1178 = offset - node->unk0.z;
    D_800A117C = 0.0f;
    D_800A115C = duration;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCameraPosX(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[8].unk4 = gCourse.unk70;
    gCourse.unk3DC[8].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[8].unkC = gGfx.unk30.x;
    gCourse.unk3DC[8].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[8].unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCameraPosY(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[9].unk4 = gCourse.unk70;
    gCourse.unk3DC[9].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[9].unkC = gGfx.unk30.y;
    gCourse.unk3DC[9].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[9].unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCameraPosZ(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[10].unk4 = gCourse.unk70;
    gCourse.unk3DC[10].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[10].unkC = gGfx.unk30.z;
    gCourse.unk3DC[10].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[10].unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCameraAngleX(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[11].unk4 = gCourse.unk70;
    gCourse.unk3DC[11].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[11].unkC = gGfx.unk3C.x;
    gCourse.unk3DC[11].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[11].unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCameraAngleY(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[12].unk4 = gCourse.unk70;
    gCourse.unk3DC[12].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[12].unkC = gGfx.unk3C.y;
    gCourse.unk3DC[12].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[12].unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCameraAngleZ(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[13].unk4 = gCourse.unk70;
    gCourse.unk3DC[13].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[13].unkC = gGfx.unk3C.z;
    gCourse.unk3DC[13].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[13].unk0 = 0.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCoursePosXByDistance(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    u8 flag;
    s32 slot;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[14].unk4 = gCourse.unk70;
    gCourse.unk3DC[14].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[14].unkC = gCourse.unkF0;
    gCourse.unk3DC[14].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[14].unk0 = 0.0f;
    flag = *sCurScript->unk0++;
    slot = 14;
    if (flag) {
        gCourse.unk3DC[slot].unk10 -= gCourse.unk14[nodeIndex].unk0.x;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_TweenCoursePosZByDistance(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    u8 flag;
    s32 slot;

    nodeIndex = (u16) *sCurScript->unk0++;
    gCourse.unk3DC[15].unk4 = gCourse.unk70;
    gCourse.unk3DC[15].unk8 = gCourse.unk14[nodeIndex].unk10;
    gCourse.unk3DC[15].unkC = gCourse.unkF8;
    gCourse.unk3DC[15].unk10 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[15].unk0 = 0.0f;
    flag = *sCurScript->unk0++;
    slot = 15;
    if (flag) {
        gCourse.unk3DC[slot].unk10 -= gCourse.unk14[nodeIndex].unk0.z;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCourseTurnAtX(struct S_29F40_0 *obj) {
    u8 flag;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;
    struct S_29F40_4 *turn;
    struct S_29F40_4 *posX;

    turn = &gCourse.unk3DC[16];
    posX = &gCourse.unk3DC[5];
    gCourse.unk3DC[16].unk18 = gCourse.unk11C;
    gCourse.unk3DC[16].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[16].unk20 = 0.0f;
    gCourse.unk3DC[16].unk28 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk3DC[16].unk0 = *sCurScript->unk0;
    sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    nodeIndex = (u16) *sCurScript->unk0++;
    offset = *sCurScript->unk0++;
    gCourse.unk3DC[16].unk2C = gCourse.unk110;
    gCourse.unk78 = gCourse.unk10C;
    if (flag) {
        gCourse.unk80 |= 2;
    } else {
        gCourse.unk80 &= ~2;
    }
    if (nodeIndex == -1) {
        nodeIndex = gCourse.unk82;
    }
    node = &gCourse.unk14[nodeIndex];
    turn->unkC = node->unk0.x + offset;
    turn->unk4 = 1.0f;
    turn->unk8 = *sCurScript->unk0++;
    nodeIndex = *sCurScript->unk0++;
    offset = *sCurScript->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.unk82;
    }
    node = &gCourse.unk14[nodeIndex];
    posX->unk1C = node->unk0.x + offset;
    posX->unk20 = 0.0f;
    posX->unk0 = -2.0f;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCourseWave(struct S_29F40_0 *obj) {
    CourseWave_Init();
    gCourse.unk7A8 = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk780.x = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk780.y = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk780.z = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}



void ScriptCmd_StopCourseWave(s32 obj) {
    Course_FreeLayer(0);
    sCurScript->unk2C = -1;
}

void ScriptCmd_AnchorCourseWave(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    struct S_29F40_1 *node;

    nodeIndex = (u16) *sCurScript->unk0++;
    node = &gCourse.unk14[nodeIndex];
    D_800A13A4 = node->unk0;
    gCourse.unk80 |= 4;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AnchorCourseWaveHere(struct S_29F40_0 *obj) {
    struct S_29F40_1 *node;

    node = &gCourse.unk14[gCourse.unk82];
    gCourse.unk774 = gCourse.unkF0;
    gCourse.unk778 = gCourse.unkF4;
    gCourse.unk77C = node->unk0.z;
    gCourse.unk80 |= 8;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCourseWaveDrift(struct S_29F40_0 *obj) {
    gCourse.unk7AC = *sCurScript->unk0;
    sCurScript->unk0++;
    gCourse.unk7AC /= gCourse.unk1D0;
    sCurScript->unk2C = -1;
}

void ScriptCmd_PreloadCourseImages(struct S_29F40_0 *obj) {
    CourseLayer_PreloadImageBank(*sCurScript->unk0++);
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCourseBackdrop(struct S_29F40_0 *obj) {
    u8 image;
    Vec3 rotSpeed;
    Vec3 scale;

    image = *sCurScript->unk0++;
    rotSpeed.x = *sCurScript->unk0;
    sCurScript->unk0++;
    rotSpeed.y = *sCurScript->unk0;
    sCurScript->unk0++;
    rotSpeed.z = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.x = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.y = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.z = *sCurScript->unk0;
    sCurScript->unk0++;
    CourseBackdrop_Init(image, &rotSpeed, &scale);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCourseBackdropDepth(struct S_29F40_0 *obj) {
    D_800A1484 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_FreeCourseLayer(struct S_29F40_0 *obj) {
    u8 slot;

    slot = *sCurScript->unk0++;
    Course_FreeLayer(slot);
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCourseImage(struct S_29F40_0 *obj) {
    u8 slot;
    u8 image;
    Vec3 pos;

    slot = *sCurScript->unk0++;
    image = *sCurScript->unk0++;
    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = 0.0f;
    CourseImage_Init(slot, image, &pos);
    sCurScript->unk2C = -1;
}

void ScriptCmd_ScrollCourseImage(struct S_29F40_0 *obj) {
    u8 slot;
    f32 targetY;
    f32 step;

    slot = *sCurScript->unk0++;
    targetY = *sCurScript->unk0;
    sCurScript->unk0++;
    step = *sCurScript->unk0;
    sCurScript->unk0++;
    CourseImage_SetScroll(slot, targetY, step);
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartCourseModel(struct S_29F40_0 *obj) {
    s8 model;
    s32 pos;
    s32 rot;
    s32 spin;

    model = (u32) *sCurScript->unk0++;
    pos = Script_ReadWord(sCurScript->unk0++);
    rot = Script_ReadWord(sCurScript->unk0++);
    spin = Script_ReadWord(sCurScript->unk0++);
    pos = Script_ResolveAddress(pos, obj->unk4);
    rot = Script_ResolveAddress(rot, obj->unk4);
    spin = Script_ResolveAddress(spin, obj->unk4);
    CourseModel_Init(model, pos, rot, spin);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetCourseNodeDrawCount(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    s16 count;

    nodeIndex = (u16) *sCurScript->unk0++;
    count = (u16) *sCurScript->unk0++;
    gCourse.unk14[nodeIndex].unk14 = count;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetPlayerSignal(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    D_800A3614 = value;
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetPlayerFlags(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    gPlayer.unkAC |= flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_ClearPlayerFlags(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *sCurScript->unk0++;
    gPlayer.unkAC &= ~flags;
    sCurScript->unk2C = -1;
}

void ScriptCmd_IgnitePlayerThruster(struct S_29F40_0 *obj) {
    Player_IgniteThruster(0, *sCurScript->unk0++);
    sCurScript->unk2C = -1;
}



void ScriptCmd_ShutOffPlayerThruster(s32 obj) {
    Player_ShutOffThruster();
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitPlayerSignalCleared(struct S_29F40_0 *obj) {
    if (-1.0f == D_800A3614) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_SetPosToPlayer(struct S_29F40_0 *obj) {
    obj->unk64 = D_800A35C4;
    sCurScript->unk2C = -1;
}

void ScriptCmd_FlashRingAtPlayer(struct S_29F40_0 *obj) {
    Effect_SpawnFlashRing(&D_800A35C4, 8, 0xFF, 0xFF, 0xFF);
    sCurScript->unk2C = -1;
}



void ScriptCmd_FirePlayerExArms2(s32 obj) {
    D_800A364D = 1;
    Player_SetExArms(0);
    sCurScript->unk2C = -1;
}



void ScriptCmd_WaitPlayerExArms(s32 obj) {
    if (!(D_800A362C & 0x80)) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_RollPlayer(struct S_29F40_0 *obj) {
    f32 value;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    Player_StopRoll();
    Player_StartRoll(value);
    sCurScript->unk2C = -1;
}

void ScriptCmd_KillEffectKind(struct S_29F40_0 *obj) {
    Effect_KillKind((u32) *sCurScript->unk0++);
    sCurScript->unk2C = -1;
}



void ScriptCmd_SpawnCharge(s32 obj) {
    Effect_SpawnCharge(obj + 0x64);
    sCurScript->unk2C = -1;
}



void ScriptCmd_SpawnTimedCharge(s32 obj) {
    Effect_SpawnTimedCharge(obj + 0x64);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnTextSmall(struct S_29F40_0 *obj) {
    s32 addr;
    f32 value;

    addr = Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    value = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnTextSmall(addr, value);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnTextLarge(struct S_29F40_0 *obj) {
    s32 addr;
    f32 value;

    addr = Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    value = *sCurScript->unk0;
    sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Effect_SpawnTextLarge(addr, value);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnScreenImage(struct S_29F40_0 *obj) {
    u8 kind;
    s16 sound;

    kind = *sCurScript->unk0++;
    sound = *sCurScript->unk0++;
    if (!(gStage.unk4C & 0x800)) {
        Effect_SpawnScreenImage(kind, sound);
    } else {
        gStage.unk4E |= 0x400;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnSprite(struct S_29F40_0 *obj) {
    u8 flag;
    s16 kind;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 scale;
    Vec3 angles;
    f32 rot;
    f32 a;
    f32 b;

    angles = obj->unk7C;
    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.x = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.y = scale.x;
    scale.z = scale.x;
    rot = *sCurScript->unk0++;
    a = *sCurScript->unk0++;
    b = *sCurScript->unk0++;
    kind = (u16) *sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    if (flag) {
        angles.z = Entity_GetOwnerAngle(obj);
    }
    angles.z += rot;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &pos, (struct S_571D0_0 *) &pos);
    pos.x += obj->unk70.x;
    pos.y += obj->unk70.y;
    pos.z += obj->unk70.z;
    Effect_SpawnSprite(&pos, &scale, &angles, a, b, kind);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnSpriteJittered(struct S_29F40_0 *obj) {
    s16 kind;
    Vec3 pos;
    Vec3 scale;
    Vec3 angles;
    f32 jitter;
    f32 b;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.x = *sCurScript->unk0;
    sCurScript->unk0++;
    scale.y = scale.x;
    scale.z = scale.x;
    jitter = *sCurScript->unk0++;
    b = *sCurScript->unk0++;
    kind = (u16) *sCurScript->unk0++;
    angles.z = angles.y = angles.x = 0.0f;
    pos.x += Rand_Int(0, -1000) / 1000.0f * jitter;
    pos.y += Rand_Int(0, -1000) / 1000.0f * jitter;
    Effect_SpawnSprite(&pos, &scale, &angles, 0.0f, b, kind);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnParticle(struct S_29F40_0 *obj) {
    s32 unused;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 angles;
    Vec3 offs;
    f32 dist;
    f32 b;
    u8 flag;
    u8 blue;
    u8 green;
    u8 red;

    angles = obj->unk7C;
    angles.x = 0;
    angles.y = 0.0f;
    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    dist = *sCurScript->unk0++;
    b = *sCurScript->unk0++;
    red = *sCurScript->unk0++;
    green = *sCurScript->unk0++;
    blue = *sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    if (flag) {
        angles.z = Entity_GetOwnerAngle(obj);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &pos, (struct S_571D0_0 *) &pos);
    pos.x += obj->unk70.x;
    pos.y += obj->unk70.y;
    pos.z += obj->unk70.z;
    angles.z += Rand_Int(0, -20);
    offs.x = 0;
    offs.y = -dist;
    offs.z = 0.0f;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &offs, (struct S_571D0_0 *) &offs);
    pos.x += offs.x;
    pos.y += offs.y;
    pos.z += offs.z;
    Particle_Spawn(&pos, &angles, dist / b * -2.0f, 0.1f, 16.0f, red, green, blue);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetEmitterList(struct S_29F40_0 *obj) {
    struct S_29F40_3 *emitter;

    obj->unk14 = (struct S_29F40_3 *) Script_ReadWord(sCurScript->unk0++);
    emitter = obj->unk14 = (struct S_29F40_3 *) Script_ResolveAddress((s32) obj->unk14, obj->unk4);
    while (emitter->unk22 != -1) {
        emitter->unk22 = 0;
        emitter++;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_EnableEmitter(struct S_29F40_0 *obj) {
    s16 i;
    s16 ofParent;
    struct S_29F40_3 *list;

    i = *sCurScript->unk0;
    sCurScript->unk0++;
    ofParent = *sCurScript->unk0;
    sCurScript->unk0++;
    if (ofParent != 0 && obj->unk1C != NULL) {
        list = obj->unk1C->unk14;
    } else {
        list = obj->unk14;
    }
    if (list != NULL) {
        list = &list[i];
        if (list->unk22 <= 0) {
            list->unk22 = 1;
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_DisableEmitter(struct S_29F40_0 *obj) {
    s16 i;
    s16 ofParent;
    struct S_29F40_3 *list;

    i = *sCurScript->unk0;
    sCurScript->unk0++;
    ofParent = *sCurScript->unk0;
    sCurScript->unk0++;
    if (ofParent != 0 && obj->unk1C != NULL) {
        list = obj->unk1C->unk14;
    } else {
        list = obj->unk14;
    }
    if (list != NULL) {
        list = &list[i];
        list->unk22 = 2;
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_SpawnDelayedShot(void) {
    Effect_SpawnDelayedShot();
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnShakeRamp(struct S_29F40_0 *obj) {
    f32 x;
    f32 y;
    f32 z;

    x = *sCurScript->unk0++;
    y = *sCurScript->unk0++;
    z = *sCurScript->unk0++;
    Effect_SpawnShakeRamp(x, y, z);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnBeam(struct S_29F40_0 *obj) {
    Vec3 vec;
    f32 a;
    f32 b;
    f32 c;

    vec.x = *sCurScript->unk0;
    sCurScript->unk0++;
    vec.y = *sCurScript->unk0;
    sCurScript->unk0++;
    vec.z = *sCurScript->unk0;
    sCurScript->unk0++;
    a = *sCurScript->unk0;
    sCurScript->unk0++;
    b = *sCurScript->unk0;
    sCurScript->unk0++;
    c = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnBeam(&obj->unk70, &vec, a, b, c);
    sCurScript->unk2C = -1;
}



void ScriptCmd_SpawnLensFlare(struct S_29F40_0 *obj) {
    Effect_SpawnLensFlare(Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4));
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnScreenNoise(struct S_29F40_0 *obj) {
    f32 value;
    u8 n;

    value = *sCurScript->unk0;
    sCurScript->unk0++;
    n = *sCurScript->unk0++;
    Effect_SpawnScreenNoise(value, n);
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartFade(struct S_29F40_0 *obj) {
    u8 mode;
    u8 speed;
    u8 red;
    u8 green;
    u8 blue;

    mode = *sCurScript->unk0++;
    speed = *sCurScript->unk0++;
    red = *sCurScript->unk0++;
    green = *sCurScript->unk0++;
    blue = *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Fade_Start(mode, speed, red, green, blue);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartFadeToAlpha(struct S_29F40_0 *obj) {
    s8 speed;
    u8 mode;
    u8 alpha;
    u8 target;
    u8 red;
    u8 green;
    u8 blue;

    mode = *sCurScript->unk0++;
    alpha = *sCurScript->unk0++;
    target = *sCurScript->unk0++;
    speed = *sCurScript->unk0++;
    red = *sCurScript->unk0++;
    green = *sCurScript->unk0++;
    blue = *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Fade_StartToAlpha(mode, alpha, target, speed, red, green, blue);
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_WaitFade(s32 obj) {
    if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
        sCurScript->unk2C = -1;
    }
    if (!(D_8009F7F4 & 0xB)) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_SetMotionBlur(struct S_29F40_0 *obj) {
    u8 wave;
    s16 alpha;
    s16 target;
    s16 step;

    alpha = *sCurScript->unk0++;
    target = *sCurScript->unk0++;
    step = *sCurScript->unk0;
    sCurScript->unk0++;
    wave = *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Gfx_SetMotionBlur(alpha, target, step, wave);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetFlash(struct S_29F40_0 *obj) {
    Gfx_SetFlash(*sCurScript->unk0++);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnExplosion(struct S_29F40_0 *obj) {
    u8 relative;
    Vec3 pos;
    Vec3 vel;
    f32 size;
    f32 spread;
    s16 sound;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    size = *sCurScript->unk0++;
    spread = *sCurScript->unk0++;
    sound = *sCurScript->unk0++;
    relative = *sCurScript->unk0++;
    if (relative) {
        pos.x += obj->unk70.x;
        pos.y += obj->unk70.y;
        pos.z += obj->unk70.z;
    }
    vel.z = vel.y = vel.x = 0.0f;
    Effect_SpawnExplosion(&pos, &vel, size, spread, sound);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnVortex(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnVortex(&pos);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnTube(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnTube(&pos);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnBigVortex(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnBigVortex(&pos);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnVortex2(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnVortex2(&pos);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnVortex3(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnVortex3(&pos);
    sCurScript->unk2C = -1;
}



void ScriptCmd_SpawnVortex4(s32 obj) {
    Effect_SpawnVortex4(obj + 0x64);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnGlow(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.x += obj->unk64.x;
    pos.y += obj->unk64.y;
    pos.z += obj->unk64.z;
    Effect_SpawnGlow(&pos);
    sCurScript->unk2C = -1;
}



void ScriptCmd_SpawnSlowRing(s32 obj) {
    Effect_SpawnSlowRing(obj + 0x70);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnRingStack(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.y = *sCurScript->unk0;
    sCurScript->unk0++;
    pos.z = *sCurScript->unk0;
    sCurScript->unk0++;
    Effect_SpawnRingStack(&pos);
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlaySound(struct S_29F40_0 *obj) {
    s16 sound;

    sound = (u16) *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Sound_Play(sound);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StopSound(struct S_29F40_0 *obj) {
    s16 handle;

    handle = Sfx_FindHandle((u32) *sCurScript->unk0++);
    if (handle != -1) {
        Sfx_Stop(handle);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlaySoundAtSelf(struct S_29F40_0 *obj) {
    s16 sound;

    sound = (u16) *sCurScript->unk0++;
    Sound_PlayAt(sound, &obj->unk70);
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayTrackedSound(struct S_29F40_0 *obj) {
    s16 sound;

    sound = (u16) *sCurScript->unk0++;
    Sound_PlayTracked(sound, &obj->unk70);
    sCurScript->unk2C = -1;
}

void ScriptCmd_StopTrackedSound(struct S_29F40_0 *obj) {
    Sound_StopTracked((u32) *sCurScript->unk0++);
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayMusic(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = 4.0f;
        Stage_PlayMusic((u32) *sCurScript->unk0++);
        return;
    }
    sCurScript->unk20 -= 2.0f;
    if (sCurScript->unk20 < 0.0f) {
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_FadeOutMusic(struct S_29F40_0 *obj) {
    s16 frames;

    frames = (u16) *sCurScript->unk0++;
    D_800A9510 = *sCurScript->unk0;
    sCurScript->unk0++;
    Music_FadeOut(frames);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetSoundFxMix(struct S_29F40_0 *obj) {
    Sfx_SetDefaultFxMix((u32) *sCurScript->unk0++);
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitMusicChannelVolume(struct S_29F40_0 *obj) {
    u8 *buf;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        buf = (u8 *) Script_AllocScratch(&obj->unk0, 2);
        buf[0] = *sCurScript->unk0;
        sCurScript->unk0++;
        buf[1] = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    buf = (u8 *) obj->unk0;
    if (Sound_GetMusicChannelVolume(buf[0]) >= buf[1]) {
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_PickSoundFromSet(struct S_29F40_0 *obj) {
    obj->unk16E = Obj_PlayCycledSound(*sCurScript->unk0++);
    sCurScript->unk2C = -1;
}



void ScriptCmd_PlayPickedSound(struct S_29F40_0 *obj) {
    Sound_Play(obj->unk16E);
    sCurScript->unk2C = -1;
}



void ScriptCmd_FadeOutPickedSound(struct S_29F40_0 *obj) {
    Sound_FadeOut(obj->unk16E, 0xA);
    obj->unk16E = -1;
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayKindSound0(struct S_29F40_0 *obj) {
    struct S_D_80070380 *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->unk168];
    sound = kindInfo->unk16;
    if (sound < -1) {
        sound = D_800702BC[sound].unk0;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayKindSound1(struct S_29F40_0 *obj) {
    struct S_D_80070380 *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->unk168];
    sound = kindInfo->unk16;
    if (sound < -1) {
        sound = D_800702BC[sound].unk2;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayKindSound2(struct S_29F40_0 *obj) {
    struct S_D_80070380 *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->unk168];
    sound = kindInfo->unk16;
    if (sound < -1) {
        sound = D_800702BC[sound].unk4;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayFreeSound(struct S_29F40_0 *obj) {
    s32 list;
    u8 mode;

    list = Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    mode = *sCurScript->unk0++;
    obj->unk16E = Sound_PlayFromList(list, mode, &obj->unk70);
    sCurScript->unk2C = -1;
}

void ScriptCmd_StopPickedSound(struct S_29F40_0 *obj) {
    s16 handle;
    u8 mode;

    mode = *sCurScript->unk0++;
    switch (mode) {
        case 0:
        case 1:
            handle = Sfx_FindHandle(obj->unk16E);
            if (handle != -1) {
                Sfx_Stop(handle);
            }
            break;
        case 2:
            Sound_StopTracked(obj->unk16E);
            break;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetSoundDistanceModel(struct S_29F40_0 *obj) {
    u8 preset;

    preset = *sCurScript->unk0++;
    if (preset) {
        Sound_SetDistanceModel(100.0f, 2000.0f, 0.0f, 2000.0f);
        Sound_SetDoppler(3.0f, 5);
    } else {
        Sound_SetDistanceModel(30.0f, 700.0f, 0.0f, 2000.0f);
        Sound_SetDoppler(2.0f, 3);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayPanningSound(struct S_29F40_0 *obj) {
    s16 sound;
    f32 angle;
    f32 rate;

    sound = *sCurScript->unk0;
    sCurScript->unk0++;
    angle = *sCurScript->unk0;
    sCurScript->unk0++;
    rate = *sCurScript->unk0;
    sCurScript->unk0++;
    Sound_PlayPanning(sound, angle, rate);
    sCurScript->unk2C = -1;
}

void ScriptCmd_QueueVoice(struct S_29F40_0 *obj) {
    s16 sound;
    u8 flag;

    sound = *sCurScript->unk0++;
    flag = *sCurScript->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Sound_PlayDucking(sound, flag);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_AllocChildren(struct S_29F40_0 *obj) {
    s16 i;

    obj->unk34B = (u8) *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk140.s = 0;
    obj->unk20 = (struct S_29F40_0 **) Heap_Alloc(obj->unk34B * 4);
    for (i = 0; i < obj->unk34B; i++) {
        obj->unk20[i] = NULL;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnPart(struct S_29F40_0 *obj) {
    s16 kind;
    struct S_D_80070380 *kindInfo;
    struct S_29F40_0 *child;

    kind = (u16) *sCurScript->unk0++;
    child = (struct S_29F40_0 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    child = (struct S_29F40_0 *) Obj_Spawn((struct S_18EC0_5 *) child);
    kindInfo = &gObjKinds[kind];
    child->unk168 = kind;
    child->unk180 = kindInfo->unk14;
    child->unk182 = -1;
    child->unk15C = kindInfo->unkC;
    child->unk160 = kindInfo->unk10;
    child->unk160 = Obj_ScaleHitPoints(child->unk168, child->unk160);
    Obj_AddChild(obj, child);
    obj->unk170->unk4[kindInfo->unk14].unk0 |= 0x4000;
    sCurScript->unk2C = -1;
}

void ScriptCmd_KillChildren(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_0 *child;

    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL && !(child->unk158 & 0x80000)) {
                Obj_StartDeath(child);
            }
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_QueueChildBranch(struct S_29F40_0 *obj) {
    s8 i;
    s8 branch;
    struct S_29F40_0 *child;

    i = (u32) *sCurScript->unk0++;
    branch = *sCurScript->unk0++;
    child = obj->unk20[i];
    if (child != NULL) {
        if (branch < 0) {
            child->unk310.unk30 = branch;
            branch = -1;
        }
        child->unk310.unk2F = branch;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_QueueSiblingBranch(struct S_29F40_0 *obj) {
    s8 i;
    s8 branch;
    struct S_29F40_0 *child;

    i = (u32) *sCurScript->unk0++;
    branch = (u32) *sCurScript->unk0++;
    if (obj->unk1C != NULL) {
        child = obj->unk1C->unk20[i];
        if (child != NULL) {
            if (branch < 0) {
                child->unk310.unk30 = branch;
                branch = -1;
            }
            child->unk310.unk2F = branch;
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_QueueGrandchildBranch(struct S_29F40_0 *obj) {
    s8 i;
    s8 j;
    s8 branch;
    struct S_29F40_0 *parent;

    i = (u32) *sCurScript->unk0++;
    j = (u32) *sCurScript->unk0++;
    branch = (u32) *sCurScript->unk0++;
    parent = obj->unk20[i];
    if (parent != NULL && parent->unk20[j] != NULL) {
        if (branch < 0) {
            parent->unk20[j]->unk310.unk30 = branch;
            branch = -1;
        }
        parent->unk20[j]->unk310.unk2F = branch;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_KillSibling(struct S_29F40_0 *obj) {
    s8 i;
    struct S_29F40_0 *child;

    i = (u32) *sCurScript->unk0++;
    if (obj->unk1C != NULL) {
        child = obj->unk1C->unk20[i];
        if (child != NULL && !(child->unk158 & 0x80000)) {
            Obj_StartDeath(child);
        }
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_LeaveParent(struct S_29F40_0 *obj) {
    if (!(obj->unk158 & 0x02000000) && (obj->unk1C != 0)) {
        Obj_RemoveFromParent(obj);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_KillParent(struct S_29F40_0 *obj) {
    if (obj->unk1C != NULL) {
        Obj_StartDeath(obj->unk1C);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_FlagParentJoint(struct S_29F40_0 *obj) {
    s16 i;

    i = (u16) *sCurScript->unk0++;
    if (obj->unk1C != NULL) {
        obj->unk1C->unk170->unk4[i].unk0 |= 0x4000;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_LoadStageBank(struct S_29F40_0 *obj) {
    u8 bank;
    s32 romStart;
    s32 romEnd;

    bank = *sCurScript->unk0++;
    romStart = Script_ReadWord(sCurScript->unk0++);
    romEnd = Script_ReadWord(sCurScript->unk0++);
    if (bank == 0) {
        if (D_800A94B8 != 0) {
            File_Release(D_800A94B8);
        }
        D_800A94B8 = File_LoadCompressed(romStart, romEnd);
    } else {
        if (D_800A94BC != 0) {
            File_Release(D_800A94BC);
        }
        D_800A94BC = File_LoadCompressed(romStart, romEnd);
    }
    sCurScript->unk2C = -1;
}



void ScriptCmd_ClearSignals(s32 obj) {
    Lib_MemSet(&D_8009E108, 0, 3);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetByte(struct S_29F40_0 *obj) {
    u8 *dst;
    u8 value;

    dst = (u8 *) Script_ReadWord(sCurScript->unk0++);
    value = *sCurScript->unk0++;
    *dst = value;
    sCurScript->unk2C = -1;
}

void ScriptCmd_IncrementByte(struct S_29F40_0 *obj) {
    u8 *counter;
    s8 limitArg;
    u8 limit;

    counter = (u8 *) Script_ReadWord(sCurScript->unk0++);
    limitArg = *sCurScript->unk0++;
    limit = (limitArg < 0) ? -limitArg : limitArg;
    (*counter)++;
    if (limit < *counter) {
        if (limitArg < 0) {
            *counter = limit;
        } else {
            *counter = 0;
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_CallByByte(struct S_29F40_0 *obj) {
    u8 *index;
    s32 *table;

    index = (u8 *) Script_ReadWord(sCurScript->unk0++);
    table = (s32 *) Script_ResolveAddress(Script_ReadWord(sCurScript->unk0++), obj->unk4);
    sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
    sCurScript->unk31++;
    sCurScript->unk0 = (f32 *) Script_ResolveAddress(table[*index], obj->unk4);
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitByte(struct S_29F40_0 *obj) {
    u8 **buf;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        buf = (u8 **) Script_AllocScratch(&obj->unk0, 4);
        *buf = (u8 *) Script_ReadWord(sCurScript->unk0++);
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    buf = (u8 **) obj->unk0;
    if ((sCurScript->unk20 != -1.0f && (sCurScript->unk20 -= 2.0f) < 0.0f) || **buf != 0) {
        Script_FreeScratch(&obj->unk0);
        sCurScript->unk2C = -1;
    }
}

void ScriptCmd_SetSharedBranchTable(struct S_29F40_0 *obj) {
    gObjPool.unkD524 = (s32 *) Script_ReadWord(sCurScript->unk0++);
    gObjPool.unkD524 = (s32 *) Script_ResolveAddress((s32) gObjPool.unkD524, obj->unk4);
    gObjPool.unkD528 = *sCurScript->unk0;
    sCurScript->unk0++;
    gObjPool.unkD529 = gObjPool.unkD528 - 1;
    sCurScript->unk2C = -1;
}

void ScriptCmd_AdvanceSharedBranch(struct S_29F40_0 *obj) {
    gObjPool.unkD529++;
    if (gObjPool.unkD529 >= gObjPool.unkD528) {
        gObjPool.unkD529 = 0;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_CallSharedBranch(struct S_29F40_0 *obj) {
    s32 addr;

    addr = gObjPool.unkD524[gObjPool.unkD529];
    sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
    sCurScript->unk31++;
    sCurScript->unk0 = (f32 *) Script_ResolveAddress(addr, obj->unk4);
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetPoolColor(struct S_29F40_0 *obj) {
    gObjPool.unkD532 = *sCurScript->unk0;
    sCurScript->unk0++;
    gObjPool.unkD533 = *sCurScript->unk0;
    sCurScript->unk0++;
    gObjPool.unkD534 = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitByDifficulty(struct S_29F40_0 *obj) {
    f32 timeNormal;
    f32 timeHard;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
        timeNormal = *sCurScript->unk0;
        sCurScript->unk0++;
        timeHard = *sCurScript->unk0;
        sCurScript->unk0++;
        if (D_800A9519 == 1) {
            sCurScript->unk20 = timeNormal;
        }
        if (D_800A9519 == 2) {
            sCurScript->unk20 = timeHard;
        }
    }
    if (sCurScript->unk20 != -1.0f) {
        sCurScript->unk20 -= 2.0f;
        if (sCurScript->unk20 < 0.0f) {
            sCurScript->unk2C = -1;
        }
    }
}

void ScriptCmd_LoopStartByDifficulty(struct S_29F40_0 *obj) {
    s16 slot;
    f32 countEasy;
    f32 countNormal;
    f32 countHard;

    slot = (u16) *sCurScript->unk0++;
    countEasy = *sCurScript->unk0;
    sCurScript->unk0++;
    countNormal = *sCurScript->unk0;
    sCurScript->unk0++;
    countHard = *sCurScript->unk0;
    sCurScript->unk0++;
    sCurScript->unk18[slot] = sCurScript->unk0;
    sCurScript->unk24[slot] = countEasy;
    if (D_800A9519 == 1) {
        sCurScript->unk24[slot] = countNormal;
    }
    if (D_800A9519 == 2) {
        sCurScript->unk24[slot] = countHard;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_LoopEndIfEasy(struct S_29F40_0 *obj) {
    s16 slot;

    slot = (u16) *sCurScript->unk0++;
    if (D_800A9519 == 0) {
        if (sCurScript->unk24[slot] == -1.0f || --sCurScript->unk24[slot] > 0.0f) {
            sCurScript->unk0 = sCurScript->unk18[slot];
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_LoopEndUnlessHard(struct S_29F40_0 *obj) {
    s16 slot;

    slot = (u16) *sCurScript->unk0++;
    if (D_800A9519 < 2) {
        if (sCurScript->unk24[slot] == -1.0f || --sCurScript->unk24[slot] > 0.0f) {
            sCurScript->unk0 = sCurScript->unk18[slot];
        }
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_CallIfHard(struct S_29F40_0 *obj) {
    s32 addr;

    addr = Script_ReadWord(sCurScript->unk0++);
    if (D_800A9519 == 2) {
        sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
        sCurScript->unk31++;
        sCurScript->unk0 = (f32 *) Script_ResolveAddress(addr, obj->unk4);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartSpawnBurstByDifficulty(struct S_29F40_0 *obj) {
    struct S_29F40_11 *burst;
    s8 repeatsNormal;
    s8 repeatsHard;
    f32 intervalNormal;
    f32 intervalHard;

    obj->unk25C.unk1C = 0.0f;
    obj->unk25C.unkA = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk25C.unkB = obj->unk25C.unkA;
    burst = &obj->unk25C;
    burst->unk0 = Script_ReadWord(sCurScript->unk0++);
    burst->unk0 = Script_ResolveAddress(burst->unk0, obj->unk4);
    burst->unk4 = burst->unk0;
    burst->unk8 = (u16) *sCurScript->unk0;
    sCurScript->unk0++;
    burst->unkC = *sCurScript->unk0;
    sCurScript->unk0++;
    burst->unk20 = *sCurScript->unk0;
    sCurScript->unk0++;
    repeatsNormal = *sCurScript->unk0++;
    intervalNormal = *sCurScript->unk0++;
    repeatsHard = *sCurScript->unk0++;
    intervalHard = *sCurScript->unk0++;
    if (D_800A9519 == 1) {
        burst->unkC = repeatsNormal;
        burst->unk20 = intervalNormal;
    }
    if (D_800A9519 == 2) {
        burst->unkC = repeatsHard;
        burst->unk20 = intervalHard;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SpawnEntityVolleyByDifficulty(struct S_29F40_0 *obj) {
    s8 countNormal;
    s8 countHard;
    struct S_29F40_15 *volley;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = 0.0f;
        volley = (struct S_29F40_15 *) Script_AllocScratch(&obj->unk0, sizeof(struct S_29F40_15));
        volley->unk16 = (u32) *sCurScript->unk0;
        sCurScript->unk0++;
        countNormal = (u32) *sCurScript->unk0++;
        countHard = (u32) *sCurScript->unk0++;
        volley->unk0 = (struct S_D_800A9470 *) Script_ReadWord(sCurScript->unk0++);
        volley->unk0 = (struct S_D_800A9470 *) Script_ResolveAddress((u32) volley->unk0, obj->unk4);
        volley->unk14 = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk4 = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk8 = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unkC = *sCurScript->unk0;
        sCurScript->unk0++;
        volley->unk10 = *sCurScript->unk0;
        sCurScript->unk0++;
        if (D_800A9519 == 1) {
            volley->unk16 = countNormal;
        }
        if (D_800A9519 == 2) {
            volley->unk16 = countHard;
        }
    }
    volley = (struct S_29F40_15 *) obj->unk0;
    sCurScript->unk20 -= 2.0f;
    if (sCurScript->unk20 < 0.0f) {
        memcpy(&gSpawnTemplate, volley->unk0, sizeof(struct S_D_800A9470));
        gSpawnTemplate.unk18 *= volley->unk8;
        gSpawnTemplate.unk0.z = Rand_Int(1, volley->unk14) + volley->unk4;
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
        volley->unk8 += volley->unkC;
        sCurScript->unk20 = volley->unk10;
        volley->unk16--;
        if (volley->unk16 <= 0) {
            Script_FreeScratch(&obj->unk0);
            sCurScript->unk2C = -1;
        }
    }
}

void ScriptCmd_SpawnEntitiesByDifficulty(struct S_29F40_0 *obj) {
    s16 i;
    s16 count;
    s16 countNormal;
    s16 countHard;
    s32 listNormal;
    s32 listHard;
    struct S_D_800A9470 *tmpl;

    count = (u16) *sCurScript->unk0++;
    tmpl = (struct S_D_800A9470 *) Script_ReadWord(sCurScript->unk0++);
    countNormal = (u16) *sCurScript->unk0++;
    listNormal = Script_ReadWord(sCurScript->unk0++);
    countHard = (u16) *sCurScript->unk0++;
    listHard = Script_ReadWord(sCurScript->unk0++);
    tmpl = (struct S_D_800A9470 *) Script_ResolveAddress((u32) tmpl, obj->unk4);
    if (D_800A9519 == 1) {
        count = countNormal;
        tmpl = (struct S_D_800A9470 *) Script_ResolveAddress(listNormal, obj->unk4);
    }
    if (D_800A9519 == 2) {
        count = countHard;
        tmpl = (struct S_D_800A9470 *) Script_ResolveAddress(listHard, obj->unk4);
    }
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlayAnimByDifficulty(struct S_29F40_0 *obj) {
    s16 selector;
    s16 anim;
    f32 frame;
    f32 y;
    f32 speed;
    f32 speedNormal;
    f32 speedHard;

    selector = *sCurScript->unk0++;
    anim = (u16) *sCurScript->unk0++;
    frame = *sCurScript->unk0++;
    y = *sCurScript->unk0++;
    speed = *sCurScript->unk0++;
    speedNormal = *sCurScript->unk0++;
    speedHard = *sCurScript->unk0++;
    if (D_800A9519 == 1) {
        speed = speedNormal;
    }
    if (D_800A9519 == 2) {
        speed = speedHard;
    }
    if (selector) {
        sCutsceneShip.unk6EC.x = frame;
        sCutsceneShip.unk6EC.y = y;
        sCutsceneShip.unk6EC.z = speed;
        sCutsceneShip.unk6FA = anim;
    } else {
        obj->unk174.x = frame;
        obj->unk174.y = y;
        obj->unk174.z = speed;
        obj->unk182 = anim;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetTurnRateByDifficulty(struct S_29F40_0 *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->unk14C = *sCurScript->unk0;
    sCurScript->unk0++;
    valueNormal = *sCurScript->unk0;
    sCurScript->unk0++;
    valueHard = *sCurScript->unk0;
    sCurScript->unk0++;
    if (D_800A9519 == 1) {
        obj->unk14C = valueNormal;
    }
    if (D_800A9519 == 2) {
        obj->unk14C = valueHard;
    }
    obj->unk14C *= 2;
    sCurScript->unk2C = -1;
}

void ScriptCmd_StartSplineSpeedByDifficulty(struct S_29F40_0 *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->unk1F0[0].unk20 = 0.0f;
    obj->unk1F0[0].unk0.x = obj->unk144;
    obj->unk1F0[0].unk10.x = *sCurScript->unk0;
    sCurScript->unk0++;
    obj->unk1F0[0].unk1C = *sCurScript->unk0;
    sCurScript->unk0++;
    valueNormal = *sCurScript->unk0;
    sCurScript->unk0++;
    valueHard = *sCurScript->unk0;
    sCurScript->unk0++;
    if (D_800A9519 == 1) {
        obj->unk1F0[0].unk1C = valueNormal;
    }
    if (D_800A9519 == 2) {
        obj->unk1F0[0].unk1C = valueHard;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_SetSpeedByDifficulty(struct S_29F40_0 *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->unk144 = *sCurScript->unk0;
    sCurScript->unk0++;
    valueNormal = *sCurScript->unk0;
    sCurScript->unk0++;
    valueHard = *sCurScript->unk0;
    sCurScript->unk0++;
    if (D_800A9519 == 1) {
        obj->unk144 = valueNormal;
    }
    if (D_800A9519 == 2) {
        obj->unk144 = valueHard;
    }
    sCurScript->unk2C = -1;
}

void ScriptCmd_PlaySoundByDifficulty(struct S_29F40_0 *obj) {
    s16 sound;
    s16 soundNormal;
    s16 soundHard;

    sound = (u16) *sCurScript->unk0++;
    soundNormal = (u16) *sCurScript->unk0++;
    soundHard = (u16) *sCurScript->unk0++;
    if (D_800A9519 == 1) {
        sound = soundNormal;
    }
    if (D_800A9519 == 2) {
        sound = soundHard;
    }
    Sound_Play(sound);
    sCurScript->unk2C = -1;
}

void ScriptCmd_WaitSkippable(struct S_29F40_0 *obj) {
    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = *sCurScript->unk0;
        sCurScript->unk0++;
    }
    if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
        sCurScript->unk20 = 0.0f;
    }
    if (sCurScript->unk20 != -1.0f) {
        sCurScript->unk20 -= 2.0f;
        if (sCurScript->unk20 < 0.0f) {
            sCurScript->unk2C = -1;
        }
    }
}

void ScriptCmd_CallIfSkipping(struct S_29F40_0 *obj) {
    s32 addr;

    if (sCurScript->unk2E & 1) {
        sCurScript->unk2E &= ~1;
        sCurScript->unk20 = 0.0f;
        addr = Script_ReadWord(sCurScript->unk0++);
        if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
            sCurScript->unk4[sCurScript->unk31] = sCurScript->unk0;
            sCurScript->unk31++;
            sCurScript->unk0 = (f32 *) Script_ResolveAddress(addr, obj->unk4);
            sCurScript->unk20 = 2.0f;
        }
    }
    sCurScript->unk20 -= 2.0f;
    if (sCurScript->unk20 < 0.0f) {
        sCurScript->unk2C = -1;
    }
}



void ScriptCmd_ResetScreenEffects(s32 obj) {
    gGfx.unk184 = 0;
    gGfx.unk170 = 0;
    gGfx.unk2C = 0.0f;
    Fade_Start(1, 8, 0xFF, 0xFF, 0xFF);
    D_800A365D = 0;
    sCurScript->unk2C = -1;
}
