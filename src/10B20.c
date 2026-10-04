#include "common.h"

/* The block Effect_LoadModel allocates (0x14 bytes) for an object with flag 1. */
struct S_10B20_3 {
    /* 0x000 */ struct S_23060_0 *unk0;
    /* 0x004 */ char pad4[0xC];
    /* 0x010 */ s16 unk10;
    /* 0x012 */ char pad12[0x2];
};                                                  /* size = 0x14 */
/* What the word at +0 points to for kinds 0x17 and 0x18 (passed to TextBox_Start). */
struct S_10B20_4 {
    /* 0x000 */ char pad0[0xE];
    /* 0x00E */ u8 unkE;
};
/* An animation frame range: first and last frame (indexed by the object's +0x3E). */
struct S_D_8006FF48 {
    /* 0x000 */ u8 unk0;
    /* 0x001 */ u8 unk1;
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xA014];
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ char padE020[0x40];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2B8];
    /* 0xE358 */ s32 unkE358;
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ char padE35D[0x2];
    /* 0xE35F */ u8 unkE35F;
};
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ f32 unk8[3];
    /* 0x014 */ f32 unk14[3];
    /* 0x020 */ char pad20[0xC];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ char pad3C[0x13C];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
};
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x30];
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ char pad48[0x6];
    /* 0x04E */ u16 unk4E;
};
/* The spawn description Effect_SpawnLensFlare copies into an object. */
struct S_10B20_6 {
    /* 0x000 */ Vec3 unk0;
    /* 0x00C */ Vec3 unkC;
    /* 0x018 */ Vec3 unk18;
    /* 0x024 */ u8 unk24;
    /* 0x025 */ u8 unk25;
};
/* A 0x18-byte screen image descriptor (segment address, scale, 320 by 240). */
struct S_D_80070004 {
    /* 0x000 */ u32 unk0;
    /* 0x004 */ u32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ s16 unk12;
    /* 0x014 */ u8 unk14;
};
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x44];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ char pad50[0x5C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ char padB0[0x16];
    /* 0x0C6 */ s8 unkC6;
};
/* One entry of the particle table D_8008B66C (0x60 entries of 0x24 bytes). */
struct S_10B20_5 {
    /* 0x000 */ Vec3 unk0;
    /* 0x00C */ Vec3 unkC;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ s16 unk1C;
    /* 0x01E */ s16 unk1E;
    /* 0x020 */ u8 unk20;
    /* 0x021 */ u8 unk21;
    /* 0x022 */ u8 unk22;
    /* 0x023 */ char pad23[0x1];
};                                                  /* size = 0x24 */
/* One entry of the object table D_80089CEC (0x60 entries of 0x44 bytes). The kind at +0x3C
 * picks the update function (table sEffectUpdateFuncs); the word at +0 is a float for some kinds and a
 * handle for others, released by Effect_Free according to the flags at +0x40. */
struct S_10B20_2 {
    /* 0x000 */ union {
        f32 f;
        s32 i;
        s32 *p;
        Vtx *v;
        struct S_10B20_3 *h;
        struct S_10B20_4 *s;
    } unk0;
    /* 0x004 */ Vec3 *unk4;
    /* 0x008 */ Vec3 unk8;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ Vec3 unk2C;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ s8 unk3C;
    /* 0x03D */ u8 unk3D;
    /* 0x03E */ u8 unk3E;
    /* 0x03F */ u8 unk3F;
    /* 0x040 */ u8 unk40;
    /* 0x041 */ char pad41[0x3];
};                                                  /* size = 0x44 */
/* The trail emitter Effect_AddThruster reads: a position, a size, an angle and its step, flags. */
struct S_10B20_7 {
    /* 0x000 */ Vec3 unk0;
    /* 0x00C */ f32 unkC;
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ u8 unk18;
};
struct S_D_80089CC0 {
    /* 0x000 */ s32 *unk0;
    /* 0x004 */ u8 *unk4;
    /* 0x008 */ Vtx *unk8;
    /* 0x00C */ Vtx *unkC;
    /* 0x010 */ struct S_10B20_2 *unk10;
    /* 0x014 */ s8 unk14;
    /* 0x015 */ s8 unk15;
    /* 0x016 */ s8 unk16;
    /* 0x017 */ char pad17[0x1];
    /* 0x018 */ Vtx *unk18;
    /* 0x01C */ Vtx *unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ f32 unk24;
    /* 0x028 */ s16 unk28;
    /* 0x02A */ char pad2A[0x2];
    /* 0x02C */ struct S_10B20_2 unk2C[0x60];       /* D_80089CEC */
    /* 0x19AC */ struct S_10B20_5 unk19AC[0x60];    /* D_8008B66C */
};                                                  /* size = 0x272C */
struct S_10B20_2 *Effect_Alloc(void);
void Effect_LoadModel(struct S_10B20_2 *effect, s32 modelOffset, s16 rootPart);
void Effect_AllocVertices(struct S_10B20_2 *effect, u16 count);
void Effect_StepAnim(struct S_10B20_2 *effect);
void Effect_KillKind(s8 kind);
extern f32 D_8009F69C;
extern struct S_10B20_2 D_80089CEC[0x60];
extern struct S_10B20_5 D_8008B66C[0x60];
extern u8 D_8009E10A;
extern f32 D_8009F778[4][4];
void Effect_SpawnFlashRing(Vec3 *pos, u8 rate, u8 r, u8 g, u8 b);
void Particle_UpdateAll(void);
void Particle_ClearAll(void);
void Particle_DrawAll(void);
void Effect_DrawSprites(void);
void Effect_DrawThrusters(void);
extern struct S_D_8009F674 *D_8009F674;
extern struct S_D_8009F670 gGfx;
void Effect_LoadImage(struct S_10B20_2 *effect, u8 *romStart, u8 *romEnd);
void Effect_SpawnShockwave(Vec3 *pos, f32 scale);
extern struct S_D_800A94B0 gStage;
f32 __sinf(f32);
f32 __cosf(f32);
extern struct S_D_800A3580 D_800A3580;
extern u8 gSpawnTemplate[];
extern f32 gMatrixStack[4][4];
/* A 0x14-byte entry of the table sEffectSprites (indexed by the object's frame, +0x3F). */
struct S_D_8006F7F0 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u16 unk4;
    /* 0x006 */ u16 unk6;
    /* 0x008 */ u8 *unk8;
    /* 0x00C */ u8 *unkC;
    /* 0x010 */ s32 unk10;
};
/* declared with a parenthesised name: tools/trycc.sh picks -mips1 for any column-0 line that
 * names a vector-math function followed by "(" */
void (Math_MtxFMul)(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
f32 (Math_Sqrtf)(f32);
void *memcpy(void *, void *, s32);
extern u8 D_7B5A30[];
extern u8 D_7BC030[];
extern u8 D_7BDDE0[];
extern u8 D_7BC030_end[];
s32 *File_LoadCompressed(u8 *, u8 *);
void Effect_ResetThrusters(void);
void Effect_SpawnScreenNoise(f32 duration, u8 lines);
void Effect_SpawnShakeRamp(f32 start, f32 end, f32 step);
void Effect_Free(struct S_10B20_2 *effect);
void Effect_BeginFrame(void);

/* A textured square (two units across), copied into the vertex buffers. */
Vtx sEffectQuadVtx[4] = {
    { { { 1, -1, 0 }, 0, { 1024, 0 }, { 0, 0, 127, 255 } } },
    { { { 1, 1, 0 }, 0, { 1024, 1024 }, { 0, 0, 127, 255 } } },
    { { { -1, 1, 0 }, 0, { 0, 1024 }, { 0, 0, 127, 255 } } },
    { { { -1, -1, 0 }, 0, { 0, 0 }, { 0, 0, 127, 255 } } },
};
Vec3 sSpriteCorners[4] = { { 10.0f, -10.0f, 0.0f }, { 10.0f, 10.0f, 0.0f }, { -10.0f, 10.0f, 0.0f }, { -10.0f, -10.0f, 0.0f } };
Vec3 sParticleCorners[4] = { { 10.0f, -10.0f, -10.0f }, { -10.0f, -10.0f, -10.0f }, { 0.0f, 10.0f, -10.0f }, { 0.0f, 0.0f, 10.0f } };
struct S_D_8006F7F0 sEffectSprites[94] = {
    { 2, 32, 32, (u8 *) 0x01000008, (u8 *) 0x01000210, 0 },
    { 2, 32, 32, (u8 *) 0x01000220, (u8 *) 0x01000428, 0 },
    { 2, 32, 32, (u8 *) 0x01000450, (u8 *) 0x01000658, 0 },
    { 2, 32, 32, (u8 *) 0x01000680, (u8 *) 0x01000888, 0 },
    { 2, 32, 32, (u8 *) 0x010008B0, (u8 *) 0x01000AB8, 0 },
    { 2, 32, 32, (u8 *) 0x01000AE0, (u8 *) 0x01000CE8, 0 },
    { 2, 32, 32, (u8 *) 0x01000D10, (u8 *) 0x01000F18, 0 },
    { 2, 32, 32, (u8 *) 0x01000F40, (u8 *) 0x01001148, 0 },
    { 2, 32, 32, (u8 *) 0x01001170, (u8 *) 0x01001378, 0 },
    { 2, 32, 32, (u8 *) 0x010013A0, (u8 *) 0x010015A8, 0 },
    { 2, 32, 32, (u8 *) 0x010015D0, (u8 *) 0x010017D8, 0 },
    { 2, 32, 32, (u8 *) 0x01001800, (u8 *) 0x01001A08, 0 },
    { 2, 32, 32, (u8 *) 0x01001A30, (u8 *) 0x01001C38, 0 },
    { 2, 32, 32, (u8 *) 0x01001C60, (u8 *) 0x01001E68, 0 },
    { 2, 32, 32, (u8 *) 0x01001E88, (u8 *) 0x01002090, 0 },
    { 2, 32, 32, (u8 *) 0x010020B8, (u8 *) 0x010022C0, 0 },
    { 2, 32, 32, (u8 *) 0x010022E0, (u8 *) 0x010024E8, 0 },
    { 2, 32, 32, (u8 *) 0x01002508, (u8 *) 0x01002710, 0 },
    { 2, 32, 32, (u8 *) 0x01002738, (u8 *) 0x01002940, 0 },
    { 2, 32, 32, (u8 *) 0x01002968, (u8 *) 0x01002B70, 0 },
    { 2, 32, 32, (u8 *) 0x01002B98, (u8 *) 0x01002DA0, 0 },
    { 2, 32, 32, (u8 *) 0x01002DC8, (u8 *) 0x01002FD0, 0 },
    { 2, 32, 32, (u8 *) 0x01002FF0, (u8 *) 0x010031F8, 0 },
    { 2, 32, 32, (u8 *) 0x01003218, (u8 *) 0x01003420, 0 },
    { 2, 32, 32, (u8 *) 0x01003448, (u8 *) 0x01003650, 0 },
    { 2, 32, 32, (u8 *) 0x01003678, (u8 *) 0x01003880, 0 },
    { 2, 32, 32, (u8 *) 0x010038A8, (u8 *) 0x01003AB0, 0 },
    { 2, 32, 32, (u8 *) 0x01003AD8, (u8 *) 0x01003CE0, 0 },
    { 2, 32, 32, (u8 *) 0x01003D08, (u8 *) 0x01003F10, 0 },
    { 2, 32, 32, (u8 *) 0x01003F38, (u8 *) 0x01004140, 0 },
    { 2, 32, 32, (u8 *) 0x01004160, (u8 *) 0x01004368, 0 },
    { 2, 32, 32, (u8 *) 0x01004390, (u8 *) 0x01004598, 0 },
    { 2, 32, 32, (u8 *) 0x010045C0, (u8 *) 0x010047C8, 0 },
    { 2, 32, 32, (u8 *) 0x010047F0, (u8 *) 0x010049F8, 0 },
    { 2, 32, 32, (u8 *) 0x01004A20, (u8 *) 0x01004C28, 0 },
    { 2, 32, 32, (u8 *) 0x01004C50, (u8 *) 0x01004E58, 0 },
    { 2, 32, 32, (u8 *) 0x01004E80, (u8 *) 0x01005088, 0 },
    { 2, 32, 32, (u8 *) 0x010050B0, (u8 *) 0x010052B8, 0 },
    { 2, 32, 32, (u8 *) 0x010052E0, (u8 *) 0x010054E8, 0 },
    { 2, 32, 32, (u8 *) 0x01005510, (u8 *) 0x01005718, 0 },
    { 2, 32, 32, (u8 *) 0x01005740, (u8 *) 0x01005948, 0 },
    { 2, 32, 32, (u8 *) 0x01005970, (u8 *) 0x01005B78, 0 },
    { 2, 32, 32, (u8 *) 0x01005BA0, (u8 *) 0x01005DA8, 0 },
    { 2, 32, 32, (u8 *) 0x01005DD0, (u8 *) 0x01005FD8, 0 },
    { 2, 32, 32, (u8 *) 0x01006000, (u8 *) 0x01006208, 0 },
    { 2, 32, 32, (u8 *) 0x01006230, (u8 *) 0x01006438, 0 },
    { 2, 32, 32, (u8 *) 0x01006460, (u8 *) 0x01006668, 0 },
    { 2, 32, 32, (u8 *) 0x01006690, (u8 *) 0x01006898, 0 },
    { 2, 32, 32, (u8 *) 0x010068C0, (u8 *) 0x01006AC8, 0 },
    { 2, 32, 32, (u8 *) 0x01006AF0, (u8 *) 0x01006CF8, 0 },
    { 2, 32, 32, (u8 *) 0x01006D20, (u8 *) 0x01006F28, 0 },
    { 2, 32, 32, (u8 *) 0x01006F50, (u8 *) 0x01007158, 0 },
    { 2, 32, 32, (u8 *) 0x01007180, (u8 *) 0x01007388, 0 },
    { 2, 32, 32, (u8 *) 0x010073A8, (u8 *) 0x010075B0, 0 },
    { 2, 32, 32, (u8 *) 0x010075D8, (u8 *) 0x010077E0, 0 },
    { 2, 32, 32, (u8 *) 0x01007808, (u8 *) 0x01007A10, 0 },
    { 2, 32, 32, (u8 *) 0x01007A38, (u8 *) 0x01007C40, 0 },
    { 2, 32, 32, (u8 *) 0x01007C60, (u8 *) 0x01007E68, 0 },
    { 2, 32, 32, (u8 *) 0x01007E90, (u8 *) 0x01008098, 0 },
    { 2, 32, 32, (u8 *) 0x010080B8, (u8 *) 0x010082C0, 0 },
    { 2, 32, 32, (u8 *) 0x010082E8, (u8 *) 0x010084F0, 0 },
    { 2, 32, 32, (u8 *) 0x01008518, (u8 *) 0x01008720, 0 },
    { 2, 32, 32, (u8 *) 0x01008748, (u8 *) 0x01008950, 0 },
    { 2, 32, 32, (u8 *) 0x01008970, (u8 *) 0x01008B78, 0 },
    { 2, 32, 32, (u8 *) 0x01008BA0, (u8 *) 0x01008DA8, 0 },
    { 2, 32, 32, (u8 *) 0x01008DD0, (u8 *) 0x01008FD8, 0 },
    { 2, 32, 32, (u8 *) 0x01009000, (u8 *) 0x01009208, 0 },
    { 2, 32, 32, (u8 *) 0x01009230, (u8 *) 0x01009438, 0 },
    { 2, 32, 32, (u8 *) 0x01009458, (u8 *) 0x01009660, 0 },
    { 2, 32, 32, (u8 *) 0x01009678, (u8 *) 0x01009880, 0 },
    { 2, 32, 32, (u8 *) 0x01009898, (u8 *) 0x01009AA0, 0 },
    { 2, 32, 32, (u8 *) 0x01009AC0, (u8 *) 0x01009CC8, 0 },
    { 2, 32, 32, (u8 *) 0x01009CF0, (u8 *) 0x01009EF8, 0 },
    { 2, 32, 32, (u8 *) 0x01009F20, (u8 *) 0x0100A128, 0 },
    { 2, 32, 32, (u8 *) 0x0100A150, (u8 *) 0x0100A358, 0 },
    { 2, 32, 32, (u8 *) 0x0100A378, (u8 *) 0x0100A580, 0 },
    { 2, 32, 32, (u8 *) 0x0100A5A8, (u8 *) 0x0100A7B0, 0 },
    { 2, 32, 32, (u8 *) 0x0100A7C0, (u8 *) 0x0100A9C8, 0 },
    { 2, 32, 32, (u8 *) 0x0100A9F0, (u8 *) 0x0100ABF8, 0 },
    { 2, 32, 32, (u8 *) 0x0100AC18, (u8 *) 0x0100AE20, 0 },
    { 2, 32, 32, (u8 *) 0x0100AE30, (u8 *) 0x0100B038, 0 },
    { 2, 32, 32, (u8 *) 0x0100B050, (u8 *) 0x0100B258, 0 },
    { 2, 32, 32, (u8 *) 0x0100B280, (u8 *) 0x0100B488, 0 },
    { 2, 32, 32, (u8 *) 0x0100B4B0, (u8 *) 0x0100B6B8, 0 },
    { 2, 32, 32, (u8 *) 0x0100B6E0, (u8 *) 0x0100B8E8, 0 },
    { 2, 32, 32, (u8 *) 0x0100B910, (u8 *) 0x0100BB18, 0 },
    { 2, 32, 32, (u8 *) 0x0100BB40, (u8 *) 0x0100BD48, 0 },
    { 2, 32, 32, (u8 *) 0x0100BD70, (u8 *) 0x0100BF78, 0 },
    { 2, 32, 32, (u8 *) 0x0100BFA0, (u8 *) 0x0100C1A8, 0 },
    { 2, 32, 32, (u8 *) 0x0100C1D0, (u8 *) 0x0100C3D8, 0 },
    { 2, 32, 32, (u8 *) 0x0100C400, (u8 *) 0x0100C608, 0 },
    { 2, 32, 32, (u8 *) 0x0100C630, (u8 *) 0x0100C838, 0 },
    { 2, 32, 32, (u8 *) 0x0100C860, (u8 *) 0x0100CA68, 0 },
    { 2, 32, 32, (u8 *) 0x0100CA90, (u8 *) 0x0100CC98, 0 },
};
struct S_D_8006FF48 sEffectAnims[22] = {
    { 1, 1 }, { 2, 2 }, { 3, 3 }, { 4, 4 }, { 5, 5 }, { 6, 13 }, { 14, 21 }, { 24, 25 }, { 26, 33 }, { 34, 39 }, { 40, 45 }, { 46, 51 }, { 52, 53 }, { 54, 55 }, { 56, 58 }, { 59, 61 }, { 62, 69 }, { 70, 75 }, { 76, 79 }, { 80, 80 }, { 81, 88 }, { 92, 93 },
};
u8 sShockwaveFrames[2] = { 0x16, 0x17 };
Vec3 sThrusterCorners[4] = { { 8.0f, -8.0f, 0.0f }, { 8.0f, 8.0f, 0.0f }, { -8.0f, 8.0f, 0.0f }, { -8.0f, -8.0f, 0.0f } };
u8 sThrusterColors[9] = { 255, 255, 255, 0, 128, 255, 0, 0, 255 };
u8 *sScreenImageRoms[20] = {
    (u8 *) 0x7910F0, (u8 *) 0x791AC0, (u8 *) 0x791AC0, (u8 *) 0x792520, (u8 *) 0x792520, (u8 *) 0x792E40, (u8 *) 0x792E40, (u8 *) 0x793750, (u8 *) 0x793750, (u8 *) 0x794070, (u8 *) 0x794070, (u8 *) 0x794B50, (u8 *) 0x794B50, (u8 *) 0x795670, (u8 *) 0x795670, (u8 *) 0x796370, (u8 *) 0x796370, (u8 *) 0x796E30, (u8 *) 0x796E30, (u8 *) 0x797BC0,
};
struct S_D_80070004 sScreenImages[10] = {
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 320, 240, 12 },
};
u8 sDelayedShotTemplate[0x38] = {
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x41, 0xA0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x0, 0x1, 0x0, 0x80, 0x2, 0x51, 0x1D, 0xFF, 0x8, 0x0, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x0, 0x0, 0x0, 0x0, 0x0,
};
void (*sEffectUpdateFuncs[28])(struct S_10B20_2 *) = {
    Effect_UpdateSprite, Effect_UpdateDelayedShot, Effect_UpdateDebris, Effect_UpdateExplosion, Effect_UpdateShockwave, NULL, Effect_UpdateCharge, Effect_UpdateTimedCharge, Effect_UpdateRipple, Effect_UpdateFlashRing, Effect_UpdatePlayerAura, Effect_UpdateVortex, Effect_UpdateTube, Effect_UpdateBigVortex, Effect_UpdateVortex2, Effect_UpdateVortex3, Effect_UpdateVortex4, Effect_UpdateGlow, Effect_UpdateSlowRing, Effect_UpdateRingStack, Effect_UpdateDriftModel, Effect_UpdateBeam, Effect_UpdateLensFlare, Effect_UpdateText, Effect_UpdateTextLarge, Effect_UpdateScreenNoise, Effect_UpdateShakeRamp, Effect_UpdateScreenImage,
};
void (*sEffectDrawFuncs[28])(struct S_10B20_2 *) = {
    NULL, NULL, NULL, NULL, NULL, NULL, Effect_DrawCharge, Effect_DrawCharge, Effect_DrawRipple, Effect_DrawFlashRing, Effect_DrawPlayerAura, Effect_DrawVortex, Effect_DrawTube, Effect_DrawVortex, Effect_DrawVortex, Effect_DrawVortex, Effect_DrawVortex, Effect_DrawGlow, Effect_DrawSlowRing, Effect_DrawRingStack, Effect_DrawDriftModel, Effect_DrawBeam, Effect_DrawLensFlare, Effect_DrawTextSmall, Effect_DrawTextLarge, Effect_DrawScreenNoise, NULL, NULL,
};
/* The object state: the header, the object table D_80089CEC (+0x2C) and the particle table
 * D_8008B66C (+0x19AC) in one block (both start at 4 mod 8, so neither is a definition of its
 * own). */
struct S_D_80089CC0 sEffects;
Vtx sSpriteVtxBuffer[0x480];

void Particle_ClearAll(void) {
    struct S_10B20_5 *p;
    s16 i;

    p = D_8008B66C;
    for (i = 0; i < 0x60; i++) {
        p->unk1C = -1;
        p++;
    }
}

void Particle_UpdateAll(void) {
    struct S_10B20_5 *p;
    s16 i;

    p = D_8008B66C;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk1C >= 0) {
            p->unk1C -= p->unk1E;
            p->unk0.x += 2 * p->unkC.x;
            p->unk0.y += 2 * p->unkC.y;
            p->unk0.z += 2 * p->unkC.z;
            p->unkC.x *= 0.9f;
            p->unkC.y *= 0.9f;
            p->unkC.z *= 0.9f;
        }
    }
}

void Particle_DrawAll(void) {
    struct S_10B20_5 *p;
    f32 angle;
    s16 i;
    s16 j;
    Vtx *base;
    Vtx *v;
    f32 m[4][4];
    Vec3 tmp;
    s16 count;
    s16 n;
    struct S_D_8009F674 *dispState;

    angle = func_800406E8(0, 360);
    v = base = &sEffects.unkC[gGfx.unk4->unkE35F * 0x180];
    count = 0;
    p = D_8008B66C;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk1C < 0) {
            continue;
        }
        Math_MtxFIdentity(m);
        Math_MtxFTranslate(m, p->unk0.x, p->unk0.y, p->unk0.z);
        Math_MtxFRotateZ(m, angle);
        Math_MtxFScale(m, p->unk18, p->unk18, p->unk18);
        for (j = 0; j < 4; j++) {
            Math_MtxFTransformPoint(m, &sParticleCorners[j], &tmp);
            v->v.ob[0] = tmp.x;
            v->v.ob[1] = tmp.y;
            v->v.ob[2] = tmp.z;
            v->v.cn[0] = p->unk20;
            v->v.cn[1] = p->unk21;
            v->v.cn[2] = p->unk22;
            v->v.cn[3] = p->unk1C;
            v++;
            count++;
        }
    }
    if (count != 0) {
        dispState = gGfx.unk4;
        Math_MtxFToMtx(dispState->unkE060, &dispState->unkA020[dispState->unkE35C]);
        dispState = gGfx.unk4;
        gSPMatrix(dispState->unk8++, OS_K0_TO_PHYSICAL((dispState = gGfx.unk4, &dispState->unkA020[dispState->unkE35C])), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
        dispState = gGfx.unk4;
        dispState->unkE35C++;
        dispState = gGfx.unk4;
        gSPClearGeometryMode(dispState->unk8++, G_LIGHTING | G_CULL_BOTH);
        Gfx_SetRenderMode(3, 1);
        n = count;
        for (i = 0; i < count; i += 4) {
            if (!(i & 0x1F)) {
                if (n > 32) {
                    j = 32;
                } else {
                    j = n;
                }
                dispState = gGfx.unk4;
                gSPVertex(dispState->unk8++, OS_K0_TO_PHYSICAL(&base[i]), j, 0);
                n -= j;
            }
            j = i - i / 32 * 32;
            dispState = gGfx.unk4;
            gSP2Triangles(dispState->unk8++, j, j + 1, j + 2, 0, j + 1, j, j + 3, 0);
            dispState = gGfx.unk4;
            gSP2Triangles(dispState->unk8++, j + 2, j + 3, j, 0, j + 2, j + 1, j + 3, 0);
        }
        dispState = gGfx.unk4;
        gSPSetGeometryMode(dispState->unk8++, G_LIGHTING | G_CULL_BACK);
    }
}

void Particle_Spawn(Vec3 *pos, Vec3 *rot, f32 speed, f32 scale, f32 fadeRate, u8 r, u8 g, u8 b) {
    struct S_10B20_5 *p;
    s16 i;
    f32 m[4][4];
    f32 dist;

    p = D_8008B66C;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk1C < 0) {
            dist = Math_Sqrtf(Math_Vec3DistSq(&gGfx.unk30, pos));
            if (dist < 400.0f) {
                scale = (dist / 400.0f * 0.5f + 0.5f) * scale;
            }
            p->unk0 = *pos;
            p->unk20 = r;
            p->unk21 = g;
            p->unk22 = b;
            p->unk1C = 0xFF;
            p->unk1E = fadeRate;
            p->unk18 = scale;
            dist = func_800406E8(0, -0xC8);
            p->unkC.x = 0.0f;
            p->unkC.y = -speed * (dist / 1000.0f + 1.0f);
            p->unkC.z = 0.0f;
            Math_MtxFIdentity(m);
            Math_MtxFRotateZ(m, rot->z);
            Math_MtxFRotateY(m, rot->y);
            Math_MtxFRotateX(m, rot->x);
            Math_MtxFTransformPoint(m, &p->unkC, &p->unkC);
            return;
        }
    }
}

void Effect_SpawnSprite(Vec3 *pos, Vec3 *scale, Vec3 *rot, f32 speed, f32 life, u8 anim) {
    struct S_10B20_2 *p;
    f32 m[4][4];

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0;
        p->unk38 = 255.0f;
        p->unk3E = anim;
        p->unk3F = sEffectAnims[p->unk3E].unk0;
        p->unk0.f = life;
        if (life < 0.0f) {
            p->unk40 |= 0x18;
        }
        p->unk8 = *pos;
        p->unk20 = *scale;
        p->unk2C = *rot;
        p->unk14.x = 0.0f;
        p->unk14.y = -speed;
        p->unk14.z = 0.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateZ(m, p->unk2C.z);
        Math_MtxFTransformPoint(m, &p->unk14, &p->unk14);
    }
}

void Effect_UpdateSprite(struct S_10B20_2 *effect) {
    effect->unk8.x += 2 * effect->unk14.x;
    effect->unk8.y += 2 * effect->unk14.y;
    effect->unk8.z += 2 * effect->unk14.z;
    if (!(effect->unk40 & 8)) {
        effect->unk3F++;
        if (!(effect->unk40 & 0x10)) {
            effect->unk0.f -= 2;
            if (effect->unk0.f < 0.0f) {
                Effect_Free(effect);
            } else {
                if (effect->unk3F >= sEffectAnims[effect->unk3E].unk1) {
                    effect->unk3F = sEffectAnims[effect->unk3E].unk0;
                }
                effect->unk8.x += 2 * effect->unk14.x;
                effect->unk8.y += 2 * effect->unk14.y;
                effect->unk8.z += 2 * effect->unk14.z;
            }
        }
    } else {
        effect->unk40 &= ~8;
    }
    effect->unk38 *= 0.9f;
}

void Effect_SpawnDelayedShot(owner) s32 owner; {
    struct S_10B20_2 *p;
    f32 radius;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 1;
        p->unk3E = 0x12;
        p->unk38 = 255.0f;
        p->unk3F = sEffectAnims[p->unk3E].unk0;
        p->unk2C.z = 60.0f;
        p->unk0.i = owner;
        radius = func_800406E8(1, 0x32);
        p->unk8.x = __sinf(func_800406E8(1, 0x168) * 0.017453292519943295) * radius + D_800A3580.unk44.x;
        p->unk8.y = __sinf(func_800406E8(1, 0x168) * 0.017453292519943295) * radius + D_800A3580.unk44.y;
        p->unk8.z = D_800A3580.unk44.z;
        p->unk20.z = p->unk20.y = p->unk20.x = 10.0f;
    }
}

void Effect_UpdateDelayedShot(struct S_10B20_2 *effect) {
    Effect_StepAnim(effect);
    effect->unk2C.z -= 2;
    if (effect->unk2C.z < 0.0f) {
        memcpy(gSpawnTemplate, sDelayedShotTemplate, 0x38);
        Entity_Spawn(effect->unk0.p, &effect->unk8, 0, 0);
        Effect_Free(effect);
    }
}

void Effect_SpawnDebris(Vec3 *pos, f32 size, s8 anim) {
    s16 i;
    f32 m[4][4];
    struct S_10B20_2 *p;

    for (i = 0; i < 3; i++) {
        if (sEffects.unk14 >= 8) {
            break;
        }
        p = Effect_Alloc();
        if (p == NULL) {
            break;
        }
        sEffects.unk14++;
        p->unk3C = 2;
        p->unk38 = 255.0f;
        if (anim < 0) {
            p->unk3E = func_800406E8(0, 3) + 8;
        } else {
            p->unk3E = anim;
        }
        p->unk3F = sEffectAnims[p->unk3E].unk0;
        p->unk40 |= 8;
        p->unk8 = *pos;
        p->unk20.x = size * 6.0f; p->unk20.y = size * 6.0f; p->unk20.z = size * 6.0f;
        p->unk14.x = 0.0f; p->unk14.y = -10.0f; p->unk14.z = -2.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateZ(m, func_800406E8(0, 0x168));
        Math_MtxFTransformPoint(m, &p->unk14, &p->unk14);
        p->unk14.x = (size * 1.0f) * p->unk14.x;
        p->unk14.y = (size * 1.0f) * p->unk14.y;
        p->unk14.z = (size * 1.0f) * p->unk14.z;
    }
}

void Effect_UpdateDebris(struct S_10B20_2 *effect) {
    f64 k;

    if (!(effect->unk40 & 8)) {
        if (++effect->unk3F == sEffectAnims[effect->unk3E].unk1) {
            effect->unk3F = sEffectAnims[effect->unk3E].unk0;
            effect->unk38 -= 1.0f;
        }
        if (effect->unk38 != 255.0f) {
            effect->unk38 -= 24.0f;
            if (effect->unk38 < 0.0f) {
                Effect_Free(effect);
                return;
            }
        }
    } else {
        effect->unk40 &= ~8;
    }
    effect->unk8.x += effect->unk14.x; effect->unk8.y += effect->unk14.y; effect->unk8.z += effect->unk14.z;
    
    effect->unk14.x *= 0.95;
    effect->unk14.y *= 0.95;
    effect->unk14.z *= 1.05;
}

void Effect_SpawnBlast(Vec3 *pos, Vec3 *vel, f32 scale, f32 spread, s16 sfx, s16 anim) {
    f32 m[4][4];
    Vec3 off;
    struct S_10B20_2 *p;

    if (sEffects.unk15 < 0x18) {
        p = Effect_Alloc();
        if (p != NULL) {
            if (sfx != -1) {
                Sound_Play(sfx);
            }
            sEffects.unk15++;
            p->unk3C = 3;
            p->unk38 = 128.0f;
            p->unk3E = anim;
            p->unk3F = sEffectAnims[p->unk3E].unk0;
            off.z = 0.0f;
            off.x = 0.0f;
            off.y = spread;
            Math_MtxFIdentity(m);
            Math_MtxFRotateZ(m, func_800406E8(0, 0x168));
            Math_MtxFTransformPoint(m, &off, &off);
            p->unk8 = *pos;
            p->unk14 = *vel;
            p->unk20.z = p->unk20.y = p->unk20.x = scale;
            p->unk8.x += off.x; p->unk8.y += off.y; p->unk8.z += off.z;
        }
    }
}

void Effect_SpawnExplosion(Vec3 *pos, Vec3 *vel, f32 scale, f32 spread, s16 sfx) {
    struct S_10B20_2 *p;
    f32 m[4][4];
    Vec3 off;
    s16 i;

    if (pos == &D_800A3580.unk44 && sEffects.unk15 >= 0x18) {
        p = D_80089CEC;
        for (i = 0; i < 0x60; i++, p++) {
            if (p->unk3C == 3) {
                Effect_Free(p);
                break;
            }
        }
    }
    if (pos == &D_800A3580.unk44 || sEffects.unk15 < 0x18) {
        p = Effect_Alloc();
        if (p != NULL) {
            if (sfx != -1) {
                Sound_PlayAt(sfx, pos);
            }
            sEffects.unk15++;
            p->unk3C = 3;
            p->unk38 = 255.0f;
            p->unk3E = func_800406E8(0, 2) + 5;
            p->unk3F = sEffectAnims[p->unk3E].unk0;
            off.z = 0.0f;
            off.x = 0.0f;
            off.y = spread;
            Math_MtxFIdentity(m);
            Math_MtxFRotateZ(m, func_800406E8(0, 0x168));
            Math_MtxFTransformPoint(m, &off, &off);
            p->unk8 = *pos;
            p->unk14 = *vel;
            p->unk20.x = scale; p->unk20.y = scale; p->unk20.z = scale;
            p->unk8.x += off.x; p->unk8.y += off.y; p->unk8.z += off.z;
            Effect_SpawnShockwave(pos, scale);
        }
    }
}

void Effect_UpdateExplosion(struct S_10B20_2 *effect) {
    f32 k;

    if (effect->unk3F == sEffectAnims[effect->unk3E].unk1) {
        effect->unk38 -= 32.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
            return;
        }
    } else if (!(D_8009F674->unkE358 & 1)) {
        effect->unk3F++;
    }
    k = 1.05f;
    effect->unk20.x *= k;
    effect->unk20.y *= k;
    effect->unk20.z *= k;
    effect->unk8.x += effect->unk14.x; effect->unk8.y += effect->unk14.y; effect->unk8.z += effect->unk14.z;
}

void Effect_SpawnShockwave(Vec3 *pos, f32 scale) {
    struct S_10B20_2 *p;

    if (func_800406E8(0, 2) == 0 && sEffects.unk16 < 8) {
        p = Effect_Alloc();
        if (p != NULL) {
            sEffects.unk16++;
            p->unk3C = 4;
            p->unk38 = 128.0f;
            p->unk3F = sShockwaveFrames[func_800406E8(0, 2)];
            p->unk8 = *pos;
            p->unk20.z = p->unk20.y = p->unk20.x = scale * 2.0f;
        }
    }
}

void Effect_UpdateShockwave(struct S_10B20_2 *effect) {
    f32 k;

    effect->unk38 -= 32.0f;
    if (effect->unk38 < 0.0f) {
        Effect_Free(effect);
        return;
    }
    k = 1.3f;
    effect->unk20.x *= k;
    effect->unk20.y *= k;
}

void Effect_DrawSprites(void) {
    u8 flags[0x5E];
    u8 *fl;
    s16 f;
    s16 count;
    s16 total;
    s16 i;
    s16 first;
    s16 j;
    s16 n;
    f32 m[4][4];
    Vec3 tmp;
    Vtx *base;
    struct S_D_8006F7F0 *tex;
    struct S_10B20_2 *p;
    s16 c;

    fl = flags;
    for (f = 0; f < 0x5E; f++) {
        *fl++ = 0;
    }
    p = D_80089CEC;
    for (c = 0; c < 0x60; c++, p++) {
        if (p->unk3C != -1 && p->unk3C < 5) {
            flags[p->unk3F] = 1;
        }
    }
    gSPSegment(D_8009F674->unk8++, 1, OS_K0_TO_PHYSICAL(sEffects.unk0));
    Gfx_SetupSpriteMode(6);
    Gfx_SetRenderMode(4, 0);
    Math_MtxFToMtx(D_8009F674->unkE060, &D_8009F674->unkA020[D_8009F674->unkE35C]);
    gSPMatrix(D_8009F674->unk8++, OS_K0_TO_PHYSICAL(&D_8009F674->unkA020[D_8009F674->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F674->unkE35C++;
    total = 0;
    base = sEffects.unk8;
    tex = &sEffectSprites[1];
    fl = &flags[1];
    for (f = 1; f < 0x5E; f++, tex++, fl++) {
        count = 0;
        p = D_80089CEC;
        if (*fl == 0) {
            continue;
        }
        first = -1;
        for (i = 0; i < 0x60; i++, p++) {
            if (p->unk3C == -1 || p->unk3C >= 5 || f != p->unk3F) {
                continue;
            }
            if (first == -1) {
                first = total;
            }
            Math_MtxFIdentity(m);
            Math_MtxFTranslate(m, p->unk8.x, p->unk8.y, p->unk8.z);
            Math_MtxFScale(m, p->unk20.x * 0.1f, p->unk20.y * 0.1f, p->unk20.z * 0.1f);
            Math_MtxFMul(D_8009F778, m, m);
            for (j = 0; j < 4; j++) {
                Math_MtxFTransformPoint(m, &sSpriteCorners[j], &tmp);
                sEffects.unk8->v.ob[0] = tmp.x;
                sEffects.unk8->v.ob[1] = tmp.y;
                sEffects.unk8->v.ob[2] = tmp.z;
                sEffects.unk8->v.cn[3] = p->unk38;
                sEffects.unk8++;
                total++;
                count++;
            }
            if ((p->unk40 & 0x10) && p->unk3F == sEffectAnims[p->unk3E].unk1) {
                Effect_Free(p);
            }
        }
        if (first == -1) {
            continue;
        }
        Gfx_LoadSprite(tex, sEffects.unk0, 2, 0, 0);
        n = count;
        for (i = 0; i < count; i += 4) {
            if (!(i & 0x1F)) {
                if (n > 32) {
                    j = 32;
                } else {
                    j = n;
                }
                gSPVertex(D_8009F674->unk8++, OS_K0_TO_PHYSICAL(&base[first + i]), j, 0);
                n -= j;
            }
            c = i - i / 32 * 32;
            gSP1Quadrangle(D_8009F674->unk8++, c, c + 1, c + 2, c + 3, 0);
        }
    }
}

void Effect_ResetThrusters(void) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C == 5) {
            p->unk3C = -1;
            sEffects.unk28--;
        }
    }
    sEffects.unk24 += 32.0f;
    if (sEffects.unk24 >= 360.0f) {
        sEffects.unk24 = 0.0f;
    }
    sEffects.unk20 = __sinf(sEffects.unk24 * 0.017453292519943295) * 0.05f + 1.0f;
    sEffects.unk1C = &sEffects.unk18[D_8009F674->unkE35F * 0x120];
    sEffects.unk28 = 0;
}

void Effect_AddThruster(struct S_10B20_7 *emitter, f32 mtx[4][4]) {
    struct S_10B20_2 *p;
    Vtx *v;
    Vec3 tmp;
    Vec3 pos;
    f32 m[4][4];
    f32 scale;
    s16 i;
    s16 j;

    if (sEffects.unk28 < 0x18) {
        p = Effect_Alloc();
        if (p != NULL) {
            p->unk3C = 5;
            if (emitter->unk10 < 180.0f) {
                emitter->unk10 += emitter->unk14;
            }
            if (emitter->unk18 & 8) {
                if (emitter->unk10 > 180.0f) {
                    emitter->unk10 = 180.0f;
                }
            } else if (emitter->unk10 > 150.0f) {
                emitter->unk10 = 150.0f;
            }
            scale = __sinf(emitter->unk10 * 0.017453292519943295) * emitter->unkC * sEffects.unk20;
            pos = emitter->unk0;
            for (i = 0; i < 3; i++) {
                v = &sEffects.unk1C[i * 0x48 + sEffects.unk28 * 4];
                Math_MtxFTransformPoint(mtx, &pos, &tmp);
                Math_MtxFIdentity(m);
                Math_MtxFTranslate(m, tmp.x, tmp.y, tmp.z);
                Math_MtxFScale(m, scale, scale, scale);
                Math_MtxFMul(D_8009F778, m, m);
                for (j = 0; j < 4; j++) {
                    Math_MtxFTransformPoint(m, &sThrusterCorners[j], &tmp);
                    v->v.ob[0] = tmp.x;
                    v->v.ob[1] = tmp.y;
                    v->v.ob[2] = tmp.z;
                    v++;
                }
                tmp = emitter->unk0;
                scale *= 1.1;
                if (emitter->unk18 & 1) {
                    tmp.x = 0.0f;
                }
                if (emitter->unk18 & 2) {
                    tmp.y = 0.0f;
                }
                if (emitter->unk18 & 4) {
                    tmp.z = 0.0f;
                }
                Math_Vec3Normalize(&tmp);
                pos.x += 4.0f * scale * tmp.x;
                pos.y += 4.0f * scale * tmp.y;
                pos.z += 4.0f * scale * tmp.z;
            }
            sEffects.unk28++;
        }
    }
}

void Effect_DrawThrusters(void) {
    s16 layer;
    s16 i;
    s16 n;
    s16 k;
    s16 j;
    u8 alpha;
    u8 *color;
    Vtx *v;

    if (sEffects.unk28 != 0) {
        Gfx_SetupSpriteMode(7);
        Gfx_LoadSprite(sEffectSprites, sEffects.unk0, 2, 0, 0);
        Math_MtxFToMtx(gGfx.unk4->unkE060, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
        gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
                  G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
        gGfx.unk4->unkE35C++;
        Gfx_SetRenderMode(4, 0);
        for (layer = 2; layer >= 0; layer--) {
            alpha = layer * 4 + 0x80;
            if (layer > 0 && (gGfx.unk4->unkE358 & layer)) {
                alpha /= 2U;
            }
            i = layer * 3;
            color = &sThrusterColors[i];
            Gfx_SetPrimColor(color[0], color[1], color[2], alpha);
            v = &sEffects.unk1C[layer * 0x48];
            n = sEffects.unk28 * 4;
            for (i = 0; i < sEffects.unk28 * 4; i += 4) {
                if (!(i & 0x1F)) {
                    if (n > 32) {
                        k = 32;
                    } else {
                        k = n;
                    }
                    gSPVertex(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(v), k, 0);
                    n -= k;
                }
                v += 4;
                j = i - i / 32 * 32;
                gSP1Quadrangle(gGfx.unk4->unk8++, j, j + 1, j + 2, j + 3, 0);
            }
        }
    }
}

void Effect_SpawnCharge(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 6;
        p->unk4 = pos;
        p->unk3E = 7;
        p->unk38 = 0.0f;
        p->unk14.z = 0.0f;
        p->unk20.x = 1.0f;
        p->unk3F = sEffectAnims[p->unk3E].unk0;
        p->unk3D = 0;
        p->unk8 = *pos;
        p->unk2C.x = 128.0f;
        p->unk2C.y = 64.0f;
        p->unk2C.z = 0.5f;
        Effect_LoadModel(p, 0x01000E34, -1);
    }
}

void Effect_UpdateCharge(struct S_10B20_2 *effect) {
    Entity_DestroyEnemyShots();
    Effect_StepAnim(effect);
    effect->unk14.z += 8.0f;
    switch (effect->unk3D) {
    case 0:
        if (D_8009E10A != 0) {
            effect->unk3D++;
            Effect_SpawnFlashRing(&effect->unk8, 0x14, 0xFF, 0xFF, 0xFF);
        } else {
            effect->unk20.x += 0.5f;
            if (effect->unk20.x > 15.0f) {
                effect->unk20.x = 15.0f;
            }
            effect->unk38 += 6.0f;
            if (effect->unk38 > 255.0f) {
                effect->unk38 = 255.0f;
            }
            effect->unk8 = *effect->unk4;
            gGfx.unk2C += 0.1f;
            if (gGfx.unk2C > 5.0f) {
                gGfx.unk2C = 5.0f;
            }
        }
        break;
    case 1:
        effect->unk38 -= 4.0f;
        if (effect->unk38 < 0.0f) {
            gGfx.unk2C = 0.0f;
            Effect_Free(effect);
        } else {
            effect->unk20.x += 1.0f;
            effect->unk2C.x += 10.0f;
            if (effect->unk2C.x > 255.0f) {
                effect->unk2C.x = 255.0f;
            }
            effect->unk2C.y += 10.0f;
            if (effect->unk2C.y > 255.0f) {
                effect->unk2C.y = 255.0f;
            }
            effect->unk2C.z += 10.0f;
            if (effect->unk2C.z > 255.0f) {
                effect->unk2C.z = 255.0f;
            }
            gGfx.unk2C -= 0.1f;
            if (gGfx.unk2C < 0.0f) {
                gGfx.unk2C = 0.0f;
            }
        }
        break;
    }
}

void Effect_DrawCharge(struct S_10B20_2 *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateZ(m, effect->unk14.z);
    s = effect->unk20.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(effect->unk2C.x, effect->unk2C.y, effect->unk2C.z, effect->unk38);
    Gfx_SetRenderMode(4, 8);
    Gfx_LoadSprite(&sEffectSprites[effect->unk3F], sEffects.unk0, 2, 0, 0);
    AnimPlayer_Draw(effect->unk0.p);
}

void Effect_SpawnTimedCharge(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 7;
        p->unk4 = pos;
        p->unk3E = 7;
        p->unk38 = 0.0f;
        p->unk14.z = 0.0f;
        p->unk20.x = 1.0f;
        p->unk3F = sEffectAnims[p->unk3E].unk0;
        p->unk3D = 0;
        p->unk8 = *pos;
        p->unk2C.x = 128.0f;
        p->unk2C.y = 64.0f;
        p->unk2C.z = 0.5f;
        Effect_LoadModel(p, 0x01000E34, -1);
    }
}

void Effect_UpdateTimedCharge(struct S_10B20_2 *effect) {
    Effect_StepAnim(effect);
    effect->unk14.z += 8.0f;
    switch (effect->unk3D) {
    case 0:
        effect->unk8 = *effect->unk4;
        gGfx.unk2C += 0.1f;
        if (gGfx.unk2C > 5.0f) {
            gGfx.unk2C = 5.0f;
        }
        effect->unk20.x += 0.2f;
        if (effect->unk20.x > 10.0f) {
            effect->unk20.x = 10.0f;
        }
        effect->unk38 += 6.0f;
        if (effect->unk38 > 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
            Effect_SpawnFlashRing(&effect->unk8, 0x14, 0xFF, 0xFF, 0xFF);
        }
        break;
    case 1:
        effect->unk38 -= 4.0f;
        if (effect->unk38 < 0.0f) {
            gGfx.unk2C = 0.0f;
            Effect_Free(effect);
        } else {
            effect->unk20.x += 1.0f;
            effect->unk2C.x += 10.0f;
            if (effect->unk2C.x > 255.0f) {
                effect->unk2C.x = 255.0f;
            }
            effect->unk2C.y += 10.0f;
            if (effect->unk2C.y > 255.0f) {
                effect->unk2C.y = 255.0f;
            }
            effect->unk2C.z += 10.0f;
            if (effect->unk2C.z > 255.0f) {
                effect->unk2C.z = 255.0f;
            }
            gGfx.unk2C -= 0.1f;
            if (gGfx.unk2C < 0.0f) {
                gGfx.unk2C = 0.0f;
            }
        }
        break;
    }
}

void Effect_SpawnRipple(Vec3 *pos, Vec3 *vel, f32 angle, f32 width, u8 r, u8 g, u8 b) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 8;
        p->unk38 = 192.0f;
        p->unk4 = pos;
        Effect_LoadModel(p, 0x010012FC, -1);
        p->unk8.x = 0.0f;
        p->unk8.y = 0.0f;
        p->unk8.z = 0.0f;
        p->unk14 = *vel;
        p->unk20.x = r;
        p->unk20.y = g;
        p->unk20.z = b;
        p->unk2C.x = width * 0.15f;
        p->unk2C.y = 0.2f;
        p->unk2C.z = angle;
    }
}


void Effect_UpdateRipple(struct S_10B20_2 *effect) {
    effect->unk8.x += effect->unk14.x;
    effect->unk8.y += effect->unk14.y;
    effect->unk8.z += effect->unk14.z;
    effect->unk2C.y += 0.2f;
    if (effect->unk2C.y > 1.0f) {
        effect->unk2C.y = 1.0f;
    }
    effect->unk38 -= 8.0f;
    if (effect->unk38 < 0.0f) {
        Effect_Free(effect);
    }
}

void Effect_DrawRipple(struct S_10B20_2 *effect) {
    f32 m[4][4];
    f32 s;

    s = effect->unk2C.x * effect->unk2C.y;
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk4->x + effect->unk8.x, effect->unk4->y + effect->unk8.y, effect->unk4->z + effect->unk8.z);
    Math_MtxFRotateZ(m, effect->unk2C.z);
    Math_MtxFScale(m, s, 1.0f, s);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(effect->unk20.x, effect->unk20.y, effect->unk20.z, effect->unk38);
    gSPClearGeometryMode(D_8009F674->unk8++, G_CULL_BOTH);
    AnimPlayer_Draw(effect->unk0.p);
    gSPSetGeometryMode(D_8009F674->unk8++, G_CULL_BACK);
}

void Effect_SpawnFlashRing(Vec3 *pos, u8 rate, u8 r, u8 g, u8 b) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 9;
        p->unk38 = 255.0f;
        p->unk3D = rate;
        p->unk8 = *pos;
        p->unk14.x = r;
        p->unk14.y = g;
        p->unk14.z = b;
        p->unk20.x = 0.0f;
        p->unk20.y = 0.0f;
        p->unk20.z = 0.0f;
        p->unk2C.x = 0.0f;
        p->unk2C.y = 0.0f;
        p->unk2C.z = 0.0f;
        Effect_LoadModel(p, 0x01000904, -1);
    }
}

void Effect_UpdateFlashRing(struct S_10B20_2 *effect) {
    f32 t;

    t = effect->unk3D >> 2;
    effect->unk20.x += t;
    effect->unk20.y += t;
    effect->unk20.z += 2.0f;
    effect->unk14.x += effect->unk3D;
    if (effect->unk14.x > 255.0f) {
        effect->unk14.x = 255.0f;
    }
    effect->unk14.y += effect->unk3D;
    if (effect->unk14.y > 255.0f) {
        effect->unk14.y = 255.0f;
    }
    effect->unk14.z += effect->unk3D;
    if (effect->unk14.z > 255.0f) {
        effect->unk14.z = 255.0f;
    }
    effect->unk38 -= effect->unk3D;
    if (effect->unk38 < 0.0f) {
        Effect_Free(effect);
    }
}

void Effect_DrawFlashRing(struct S_10B20_2 *effect) {
    f32 m[4][4];

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateZ(m, effect->unk2C.z);
    Math_MtxFScale(m, effect->unk20.x, effect->unk20.y, effect->unk20.z);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(effect->unk14.x, effect->unk14.y, effect->unk14.z, effect->unk38);
    Gfx_SetRenderMode(3, 2);
    AnimPlayer_Draw(effect->unk0.p);
}

void Effect_SpawnPlayerAura(void) {
    struct S_10B20_2 *p;

    Effect_KillKind(0xA);
    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0xA;
        p->unk38 = 0.0f;
        p->unk8 = D_800A3580.unk44;
        p->unk2C.z = 0.0f;
        p->unk2C.y = 0.0f;
        p->unk2C.x = 0.0f;
        p->unk20.z = 3.5f;
        p->unk20.x = 3.5f;
        p->unk20.y = 2.5f;
        Effect_LoadModel(p, 0x010016B4, -1);
    }
}

void Effect_UpdatePlayerAura(struct S_10B20_2 *effect) {
    if (D_800A3580.unkAC & 8) {
        effect->unk8 = D_800A3580.unk44;
        effect->unk2C.y += D_800A3580.unkC6 * -2.0f;
        effect->unk38 += 16.0f;
        if (effect->unk38 > 96.0f) {
            effect->unk38 = 96.0f;
        }
    } else {
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
    }
}

void Effect_DrawPlayerAura(struct S_10B20_2 *effect) {
    f32 m[4][4];

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateY(m, effect->unk2C.y);
    Math_MtxFScale(m, effect->unk20.x, effect->unk20.y, effect->unk20.z);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(0, 0, 0, effect->unk38);
    AnimPlayer_Draw(effect->unk0.p);
}

void Effect_SpawnVortex(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0xB;
        p->unk3D = 0;
        p->unk3F = 0x59;
        p->unk38 = 0.0f;
        p->unk8 = *pos;
        p->unk14.z = p->unk14.y = p->unk14.x = 0.0f;
        p->unk20.z = p->unk20.y = p->unk20.x = 10.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->unk0.p, sEffects.unk4 + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex(struct S_10B20_2 *effect) {
    effect->unk14.z += 32.0f;
    if (effect->unk14.z > 2048.0f) {
        effect->unk14.z -= 2048.0f;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk20.x += 0.2f;
        effect->unk20.y += 0.2f;
        effect->unk20.z += 0.2f;
        effect->unk38 += 3.0f;
        if (effect->unk38 >= 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
            effect->unk14.x = 60.0f;
        }
        break;
    case 1:
        effect->unk14.x -= 2.0f;
        if (effect->unk14.x < 0.0f) {
            effect->unk3D++;
        }
        break;
    case 2:
        effect->unk20.x += 1.0f;
        effect->unk20.y += 1.0f;
        effect->unk20.z += 1.0f;
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawVortex(struct S_10B20_2 *effect) {
    s16 i;
    struct S_D_8006F7F0 *tex;
    Vtx *src;
    Vtx *dst;
    f32 m[4][4];

    src = (Vtx *) (sEffects.unk4 + 0x1908);
    dst = effect->unk0.v;
    for (i = 0; i < 0x5D; i++) {
        dst->v.tc[1] = src->v.tc[1] + effect->unk14.z;
        src++;
        dst++;
    }
    tex = &sEffectSprites[effect->unk3F];
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFScale(m, effect->unk20.x, effect->unk20.y, effect->unk20.z);
    Math_MtxFMul(m, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    Gfx_SetPrimColor(0, 0, 0, effect->unk38);
    gSPSegment(gGfx.unk4->unk8++, 1, OS_K0_TO_PHYSICAL(sEffects.unk0));
    Gfx_SetRenderMode(4, 8);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, tex->unkC);
    gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, tex->unk8, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP | G_TX_NOMIRROR,
                           G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPVertex(gGfx.unk4->unk8++, effect->unk0.v, 32, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 4, 5, 1, 0, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 6, 7, 5, 4, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 8, 9, 7, 6, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 10, 11, 9, 8, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 12, 13, 11, 10, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 14, 15, 16, 17, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 18, 19, 15, 14, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 20, 21, 19, 18, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 22, 23, 21, 20, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 24, 25, 23, 22, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 26, 27, 25, 24, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 28, 29, 30, 0, 12, 31, 13, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 16, 29, 17, 0, 2, 29, 3, 0);
    gSP1Triangle(gGfx.unk4->unk8++, 26, 31, 27, 0);
    gSPVertex(gGfx.unk4->unk8++, effect->unk0.v + 32, 32, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 4, 5, 1, 0, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 6, 7, 5, 4, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 8, 9, 7, 6, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 10, 11, 9, 8, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 12, 13, 11, 10, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 14, 15, 16, 17, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 18, 19, 15, 14, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 20, 21, 19, 18, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 22, 23, 21, 20, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 24, 25, 23, 22, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 26, 27, 25, 24, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 28, 29, 30, 0, 16, 29, 17, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 29, 3, 0, 12, 31, 13, 0);
    gSP1Triangle(gGfx.unk4->unk8++, 26, 31, 27, 0);
    gSPVertex(gGfx.unk4->unk8++, effect->unk0.v + 64, 29, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 4, 5, 1, 0, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 6, 7, 5, 4, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 8, 9, 7, 6, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 10, 11, 9, 8, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 12, 13, 11, 10, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 14, 15, 16, 17, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 18, 19, 15, 14, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 20, 21, 19, 18, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 22, 23, 21, 20, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 24, 25, 23, 22, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 26, 27, 25, 24, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 12, 28, 13, 0, 26, 28, 27, 0);
}

void Effect_SpawnTube(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0xC;
        p->unk3D = 0;
        p->unk38 = 255.0f;
        p->unk8 = *pos;
        p->unk20.z = p->unk20.y = p->unk20.x = 10.0f;
        p->unk14.z = 0.0f;
        p->unk2C.z = p->unk2C.y = p->unk2C.x = 0.0f;
        p->unk14.x = 300.0f;
        p->unk14.y = 32.0f;
        Effect_AllocVertices(p, 0x81);
        memcpy(p->unk0.v, sEffects.unk4 + 0x2140, 0x2B0);
        memcpy(p->unk0.v + 0x2B, sEffects.unk4 + 0x2140, 0x2B0);
        memcpy(p->unk0.v + 0x56, sEffects.unk4 + 0x2140, 0x2B0);
    }
}

void Effect_UpdateTube(struct S_10B20_2 *effect) {
    effect->unk8.y -= 6.0f;
    effect->unk14.y += 0.5f;
    effect->unk2C.y += 2;
    effect->unk14.z += effect->unk14.y;
    if (effect->unk14.z >= 2048.0f) {
        effect->unk14.z -= 2048.0f;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk14.x -= 2.0f;
        if (effect->unk14.x < 0.0f) {
            effect->unk3D++;
            Fade_Start(1, 0x10, 0xFF, 0xFF, 0xFF);
        }
        break;
    case 1:
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawTube(struct S_10B20_2 *effect) {
    s16 i;
    Vtx *src;
    Vtx *dst;
    Vtx *v;
    f32 m[4][4];

    v = &effect->unk0.v[gGfx.unk4->unkE35F * 0x2B];
    src = (Vtx *) (sEffects.unk4 + 0x2140);
    dst = v;
    for (i = 0; i < 0x2B; i++) {
        dst->v.tc[1] = src->v.tc[1] + effect->unk14.z;
        src++;
        dst++;
    }
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateY(m, effect->unk2C.y);
    Math_MtxFScale(m, effect->unk20.x, effect->unk20.y, effect->unk20.z);
    Math_MtxFMul(m, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    Gfx_SetPrimColor(0, 0, 0, effect->unk38);
    gSPSegment(gGfx.unk4->unk8++, 1, OS_K0_TO_PHYSICAL(sEffects.unk4));
    Gfx_SetRenderMode(4, 8);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, 0x01002120);
    gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, 0x01001F18, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP | G_TX_NOMIRROR,
                           G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPVertex(gGfx.unk4->unk8++, v, 31, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 4, 5, 6, 7, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 8, 9, 10, 11, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 12, 13, 14, 15, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 16, 17, 18, 19, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 20, 21, 22, 23, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 24, 25, 26, 27, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 28, 1, 0, 29, 28, 30, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 24, 28, 25, 0, 20, 28, 21, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 16, 28, 17, 0, 12, 28, 13, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 8, 28, 9, 0, 4, 28, 5, 0);
    gSPVertex(gGfx.unk4->unk8++, v + 31, 4, 0);
    gSP1Quadrangle(gGfx.unk4->unk8++, 0, 1, 2, 3, 0);
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_SHADE, G_CC_SHADE);
    gSPVertex(gGfx.unk4->unk8++, v + 35, 8, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 3, 4, 5, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 3, 5, 6, 0, 3, 6, 0, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 7, 3, 0, 0, 2, 7, 0, 0);
}

void Effect_SpawnBigVortex(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0xD;
        p->unk3D = 0;
        p->unk3F = 0x59;
        p->unk38 = 0.0f;
        p->unk8 = *pos;
        p->unk14.z = p->unk14.y = p->unk14.x = 0.0f;
        p->unk20.z = p->unk20.y = p->unk20.x = 2.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->unk0.p, sEffects.unk4 + 0x1908, 0x5D0);
        Effect_SpawnShakeRamp(0.0f, 5.0f, 0.1f);
        Sound_Play(0x17F);
    }
}

void Effect_UpdateBigVortex(struct S_10B20_2 *effect) {
    effect->unk14.z += 32.0f;
    if (effect->unk14.z > 2048.0f) {
        effect->unk14.z -= 2048.0f;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk20.x += 0.1f;
        effect->unk20.y += 0.1f;
        effect->unk20.z += 0.1f;
        effect->unk38 += 3.0f;
        if (effect->unk38 >= 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
            effect->unk14.x = 60.0f;
        }
        break;
    case 1:
        effect->unk14.x -= 2.0f;
        if (effect->unk14.x < 0.0f) {
            effect->unk3D++;
            Effect_SpawnShakeRamp(5.0f, 0.0f, -0.1f);
            Fade_Start(1, 0x10, 0xFF, 0xFF, 0xFF);
            Sound_Play(0x17D);
        }
        break;
    case 2:
        effect->unk20.x += 1.0f;
        effect->unk20.y += 1.0f;
        effect->unk20.z += 1.0f;
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnVortex2(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0xE;
        p->unk3D = 0;
        p->unk3F = 0x5A;
        p->unk38 = 0.0f;
        p->unk8 = *pos;
        p->unk14.z = p->unk14.y = p->unk14.x = 0.0f;
        p->unk20.z = p->unk20.y = p->unk20.x = 1.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->unk0.p, sEffects.unk4 + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex2(struct S_10B20_2 *effect) {
    effect->unk14.z += 32.0f;
    if (effect->unk14.z > 2048.0f) {
        effect->unk14.z -= 2048.0f;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk20.x += 0.05f;
        effect->unk20.y += 0.05f;
        effect->unk20.z += 0.05f;
        effect->unk38 += 4.0f;
        if (effect->unk38 >= 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
            effect->unk14.x = 60.0f;
        }
        break;
    case 1:
        effect->unk14.x -= 2.0f;
        if (effect->unk14.x < 0.0f) {
            effect->unk3D++;
        }
        break;
    case 2:
        effect->unk20.x += 1.0f;
        effect->unk20.y += 1.0f;
        effect->unk20.z += 1.0f;
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnVortex3(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0xF;
        p->unk3D = 0;
        p->unk3F = 0x59;
        p->unk38 = 0.0f;
        p->unk8 = *pos;
        p->unk14.z = p->unk14.y = p->unk14.x = 0.0f;
        p->unk20.z = p->unk20.y = p->unk20.x = 1.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->unk0.p, sEffects.unk4 + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex3(struct S_10B20_2 *effect) {
    effect->unk14.z += 32.0f;
    if (effect->unk14.z > 2048.0f) {
        effect->unk14.z -= 2048.0f;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk20.x += 0.05f;
        effect->unk20.y += 0.05f;
        effect->unk20.z += 0.05f;
        effect->unk38 += 4.0f;
        if (effect->unk38 >= 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
            effect->unk14.x = 60.0f;
        }
        break;
    case 1:
        effect->unk14.x -= 2.0f;
        if (effect->unk14.x < 0.0f) {
            effect->unk3D++;
        }
        break;
    case 2:
        effect->unk20.x += 1.0f;
        effect->unk20.y += 1.0f;
        effect->unk20.z += 1.0f;
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnVortex4(Vec3 *pos) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x10;
        p->unk3D = 0;
        p->unk3F = 0x59;
        p->unk38 = 0.0f;
        p->unk8 = *pos;
        p->unk14.z = p->unk14.y = p->unk14.x = 0.0f;
        p->unk20.z = p->unk20.y = p->unk20.x = 1.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->unk0.p, sEffects.unk4 + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex4(struct S_10B20_2 *effect) {
    effect->unk14.z += 32.0f;
    if (effect->unk14.z > 2048.0f) {
        effect->unk14.z -= 2048.0f;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk20.x += 0.15f;
        effect->unk20.y += 0.15f;
        effect->unk20.z += 0.15f;
        effect->unk38 += 4.0f;
        if (effect->unk38 >= 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
            effect->unk14.x = 60.0f;
        }
        break;
    case 1:
        effect->unk14.x -= 2.0f;
        if (effect->unk14.x < 0.0f) {
            effect->unk3D++;
        }
        break;
    case 2:
        effect->unk20.x += 1.0f;
        effect->unk20.y += 1.0f;
        effect->unk20.z += 1.0f;
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnGlow(Vec3 *pos) {
    struct S_10B20_2 *p;

    Effect_KillKind(0x11);
    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x11;
        p->unk3E = 0x15;
        p->unk38 = 0.0f;
        p->unk3F = sEffectAnims[p->unk3E].unk0;
        p->unk3D = 0;
        p->unk8 = *pos;
        p->unk20.z = p->unk20.y = p->unk20.x = 1.0f;
        Effect_LoadModel(p, 0x01000E34, -1);
    }
}

void Effect_UpdateGlow(struct S_10B20_2 *effect) {
    Effect_StepAnim(effect);
    switch (effect->unk3D) {
    case 0:
        effect->unk38 += 16.0f;
        if (effect->unk38 > 255.0f) {
            effect->unk38 = 255.0f;
            effect->unk3D++;
        }
        break;
    case 1:
        effect->unk38 -= 16.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawGlow(struct S_10B20_2 *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    s = effect->unk20.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->unk38);
    Gfx_SetRenderMode(3, 8);
    Gfx_LoadSprite(&sEffectSprites[effect->unk3F], sEffects.unk0, 2, 0, 0);
    AnimPlayer_Draw(effect->unk0.p);
}

void Effect_SpawnSlowRing(Vec3 *pos) {
    struct S_10B20_2 *p;

    Effect_KillKind(0x12);
    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x12;
        p->unk3D = 0;
        p->unk4 = pos;
        p->unk38 = 32.0f;
        p->unk2C.x = 540.0f;
        p->unk20.x = 1.0f;
        p->unk8 = *pos;
        Effect_LoadModel(p, 0x01000904, -1);
    }
}

void Effect_UpdateSlowRing(struct S_10B20_2 *effect) {
    effect->unk8 = *effect->unk4;
    switch (effect->unk3D) {
    case 0:
        effect->unk20.x += 0.04f;
        effect->unk2C.x -= 2.0f;
        if (effect->unk2C.x < 0.0f) {
            Sound_Play(0x16C);
            effect->unk3D++;
        }
        break;
    case 1:
        effect->unk20.x += 0.2f;
        effect->unk38 += 3.0f;
        if (effect->unk38 >= 255.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawSlowRing(struct S_10B20_2 *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    s = effect->unk20.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->unk38);
    Gfx_SetRenderMode(3, 2);
    AnimPlayer_Draw(effect->unk0.p);
}

void Effect_SpawnRingStack(Vec3 *pos) {
    struct S_10B20_2 *p;

    Effect_KillKind(0x13);
    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x13;
        p->unk3D = 0;
        p->unk38 = 32.0f;
        p->unk20.x = 0.1f;
        p->unk8 = *pos;
        Effect_LoadModel(p, 0x01000904, -1);
    }
}


void Effect_UpdateRingStack(struct S_10B20_2 *effect) {
    u8 state;

    state = effect->unk3D;
    switch (state) {                              /* irregular */
    case 0:
        effect->unk38 += 8.0f;
        if (effect->unk38 > 128.0f) {
            effect->unk38 = 128.0f;
        }
        effect->unk20.x += 0.02f;
        if (effect->unk20.x > 1.0f) {
            effect->unk20.x = 1.0f;
            effect->unk3D += 1;
            return;
        }
        return;
    case 1:
        effect->unk38 -= 8.0f;
        if (effect->unk38 < 16.0f) {
            effect->unk38 = 16.0f;
        }
        effect->unk20.x -= 0.04f;
        if (effect->unk20.x <= 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawRingStack(struct S_10B20_2 *effect) {
    f32 s;
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    f32 dr;
    f32 db;
    f32 dg;
    f32 da;
    s16 i;
    f32 ds;
    f32 m[4][4];

    s = effect->unk20.x;
    ds = (0.1f - s) / 15.0f;
    r = 0.0f;
    g = 255.0f;
    b = 0.0f;
    a = 16.0f;
    dr = (255.0f - r) / 15.0f;
    dg = (255.0f - g) / 15.0f;
    db = (255.0f - b) / 15.0f;
    da = (255.0f - a) / 15.0f;
    for (i = 0; i < 16; i++) {
        Math_MtxFIdentity(m);
        Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
        Math_MtxFScale(m, s, s, s);
        Math_MtxFMul(m, gGfx.unk4->unkE060, gMatrixStack);
        Gfx_SetPrimColor(r, g, b, a);
        Gfx_SetRenderMode(3, 2);
        AnimPlayer_Draw(effect->unk0.p);
        r += dr;
        b += db;
        s += ds;
        g += dg;
        a += da;
    }
}



void Effect_SpawnDriftModel(Vec3 *area, Vec3 *vel) {
    f32 scale;
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x14;
        p->unk3D = 0;
        p->unk38 = 128.0f;
        Effect_LoadModel(p, 0x01002C24, -1);
        p->unk8.x = 0.0f;
        p->unk8.y = 0.0f;
        p->unk8.z = 0.0f;
        p->unk8.x = ((f32) func_800406E8(0, -0x3E8) / 1000.0f) * area->x;
        p->unk8.y = area->y;
        p->unk8.z = (f32) func_800406E8(0, (u32) area->z & 0xFFFF) + 200.0f;
        scale = ((f32) func_800406E8(0, 0xC8) / 1000.0f) + 0.2f;
        p->unk20.x = scale;
        p->unk20.y = scale;
        p->unk20.z = scale;
        p->unk14.x = vel->x;
        p->unk14.y = (((f32) func_800406E8(0, 0x7D0) / 1000.0f) + 1.0f) * -vel->y;
        p->unk14.z = vel->z;
        p->unk2C.z = (f32) func_800406E8(0, 0x168);
        p->unk20.x *= 10.0f;
        p->unk20.y *= 10.0f;
        p->unk20.z *= 10.0f;
    }
}

void Effect_UpdateDriftModel(struct S_10B20_2 *effect) {
    effect->unk14.z = gStage.unk3C.z;
    effect->unk8.x += effect->unk14.x; effect->unk8.y += effect->unk14.y; effect->unk8.z += effect->unk14.z;
    if (effect->unk3D == 0) {
        if (effect->unk8.y < gGfx.unk30.y) {
            effect->unk3D = 1;
        }
    } else {
        effect->unk38 -= 8.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
    }
}

void Effect_DrawDriftModel(struct S_10B20_2 *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateZ(m, effect->unk2C.z);
    s = effect->unk20.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, D_8009F674->unkE060, gMatrixStack);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->unk38);
    AnimPlayer_Draw(effect->unk0.p);
}

void Effect_SpawnBeam(Vec3 *pos, Vec3 *color, f32 length, f32 width, f32 life) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x15;
        p->unk38 = 255.0f;
        p->unk4 = pos;
        p->unk0.f = life;
        p->unk2C.x = func_800406E8(0, -0x14);
        p->unk2C.y = 0.0f;
        p->unk2C.z = func_800406E8(0, 0xB4) * 2.0f;
        p->unk8 = *pos;
        p->unk20.x = width * 0.1f;
        p->unk20.y = length * 0.1f;
        p->unk20.z = 0.1f;
        p->unk14 = *color;
    }
}

void Effect_UpdateBeam(struct S_10B20_2 *effect) {
    effect->unk8 = *effect->unk4;
    if (effect->unk20.z < 1.0f) {
        effect->unk20.z += 0.2f;
    }
    if (effect->unk0.f < 0.0f) {
        effect->unk38 -= 32.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
    } else {
        effect->unk0.f -= 2.0f;
    }
}

void Effect_DrawBeam(struct S_10B20_2 *effect) {
    f32 m[4][4];
    f32 s;

    gSPSegment(gGfx.unk4->unk8++, 1, OS_K0_TO_PHYSICAL(sEffects.unk4));
    Gfx_SetRenderMode(3, 2);
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateZ(m, effect->unk2C.z);
    Math_MtxFRotateX(m, effect->unk2C.x);
    Math_MtxFScale(m, effect->unk20.x * effect->unk20.z * 2.0f, effect->unk20.y, effect->unk20.x * effect->unk20.z * 2.0f);
    Math_MtxFMul(m, gGfx.unk4->unkE060, m);
    Math_MtxFToMtx(m, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    Gfx_SetPrimColor(effect->unk14.x, effect->unk14.y, effect->unk14.z, effect->unk38 * 0.4f);
    gSPDisplayList(gGfx.unk4->unk8++, 0x010001B0);
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->unk8.x, effect->unk8.y, effect->unk8.z);
    Math_MtxFRotateZ(m, effect->unk2C.z);
    Math_MtxFRotateX(m, effect->unk2C.x);
    s = effect->unk20.x * effect->unk20.z * 0.5f;
    Math_MtxFScale(m, s, effect->unk20.y, s);
    Math_MtxFMul(m, gGfx.unk4->unkE060, m);
    Math_MtxFToMtx(m, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->unk38);
    gSPDisplayList(gGfx.unk4->unk8++, 0x010001B0);
}

void Effect_SpawnLensFlare(struct S_10B20_6 *desc) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x16;
        p->unk38 = 0.0f;
        p->unk3D = desc->unk24;
        p->unk3F = desc->unk25;
        p->unk8 = desc->unk0;
        p->unk14 = desc->unkC;
        p->unk20 = desc->unk18;
    }
}

void Effect_UpdateLensFlare(struct S_10B20_2 *effect) {
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 d;

    a[0] = gGfx.unk14[0] + effect->unk14.x; a[1] = gGfx.unk14[1] + effect->unk14.y; a[2] = gGfx.unk14[2] + effect->unk14.z;
    c[0] = a[0] - effect->unk8.x; c[1] = a[1] - effect->unk8.y; c[2] = a[2] - effect->unk8.z;
    b[0] = a[0] - gGfx.unk8[0]; b[1] = a[1] - gGfx.unk8[1]; b[2] = a[2] - gGfx.unk8[2];
    Math_Vec3Normalize(c);
    Math_Vec3Normalize(b);
    d = c[2] * b[2] + (c[1] * b[1] + b[0] * c[0]);
    if (d >= 0.0f) {
        effect->unk38 = 0.0f;
    } else {
        effect->unk38 = -d * 192.0f;
    }
}

void Effect_DrawLensFlare(struct S_10B20_2 *effect) {
    s16 i;
    f32 m[4][4];
    f32 b[3];
    Vec3 pos;
    Vec3 scale;
    Vec3 step;

    if (effect->unk38 != 0.0f) {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->unk38);
        gSPSegment(gGfx.unk4->unk8++, 1, OS_K0_TO_PHYSICAL(sEffects.unk4));
        Gfx_SetRenderMode(3, 2);
        if (effect->unk3F != 0) {
            gDPFillRectangle(gGfx.unk4->unk8++, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
            gDPPipeSync(gGfx.unk4->unk8++);
        }
        if (0) { step = pos; }
        pos = effect->unk8;
        scale = effect->unk20;
        b[0] = gGfx.unk14[0] + effect->unk14.x;
        b[1] = gGfx.unk14[1] + effect->unk14.y;
        b[2] = gGfx.unk14[2] + effect->unk14.z;
        step.x = b[0] - effect->unk8.x;
        step.y = b[1] - effect->unk8.y;
        step.z = b[2] - effect->unk8.z;
        step.x *= 0.5f;
        step.y *= 0.5f;
        step.z *= 0.5f;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
        step.x = 1.0f / effect->unk3D * step.x;
        step.y = 1.0f / effect->unk3D * step.y;
        step.z = 1.0f / effect->unk3D * step.z;
        for (i = 0; i < effect->unk3D; i++) {
            Math_MtxFIdentity(m);
            Math_MtxFTranslate(m, pos.x, pos.y, pos.z);
            Math_MtxFScale(m, scale.x, scale.y, scale.z);
            Math_MtxFMul(m, gGfx.unk4->unkE060, m);
            Math_MtxFToMtx(m, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
            gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
                      G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
            gGfx.unk4->unkE35C++;
            gSPDisplayList(gGfx.unk4->unk8++, 0x01000780);
            pos.x += step.x;
            pos.y += step.y;
            pos.z += step.z;
            scale.x *= 1.1f;
            scale.y *= 1.1f;
            scale.z *= 1.1f;
        }
    }
}



void Effect_SpawnTextSmall(struct S_10B20_4 *box, f32 alpha) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x17;
        p->unk0.s = box;
        p->unk38 = alpha;
        TextBox_Start(box);
    }
}

void Effect_UpdateText(struct S_10B20_2 *effect) {
    if (effect->unk0.s->unkE != 0) {
        if (effect->unk38 != -1.0f) {
            effect->unk38 -= 2.0f;
            if (effect->unk38 < 0.0f) {
                Effect_Free(effect);
            }
        }
    }
}


void Effect_DrawTextSmall(struct S_10B20_2 *effect) {
    TextBox_DrawSmall(effect->unk0.s);
}



void Effect_SpawnTextLarge(struct S_10B20_4 *box, f32 alpha) {
    struct S_10B20_2 *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x18;
        p->unk0.s = box;
        p->unk38 = alpha;
        TextBox_Start(box);
    }
}

void Effect_UpdateTextLarge(struct S_10B20_2 *effect) {
    if (effect->unk0.s->unkE != 0) {
        if (effect->unk38 != -1.0f) {
            effect->unk38 -= 2.0f;
            if (effect->unk38 < 0.0f) {
                Effect_Free(effect);
            }
        }
    }
}


void Effect_DrawTextLarge(struct S_10B20_2 *effect) {
    TextBox_DrawLarge(effect->unk0.s);
}



void Effect_SpawnScreenNoise(f32 duration, u8 lines) {
    struct S_10B20_2 *p;

    Effect_KillKind(0x19);
    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x19;
        p->unk0.f = duration;
        p->unk3D = lines;
    }
}


void Effect_UpdateScreenNoise(struct S_10B20_2 *effect) {
    if (effect->unk0.f != -1.0f) {
        effect->unk0.f = effect->unk0.f - 2.0f;
        if (effect->unk0.f < 0.0f) {
            Effect_Free(effect);
        }
    }
}

void Effect_DrawScreenNoise(struct S_10B20_2 *effect) {
    s16 i;
    s16 x0;
    s16 x1;
    s16 y;

    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetRenderMode(1, 0);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_FILL);
    gDPSetFillColor(gGfx.unk4->unk8++, 0xFFFFFFFF);
    for (i = 0; i < effect->unk3D; i++) {
        x0 = 0xA0 - func_800406E8(0, 0x96);
        x1 = func_800406E8(0, 0x96) + 0xA0;
        y = func_800406E8(0, 0xDC) + 0xA;
        gDPFillRectangle(gGfx.unk4->unk8++, x0, y, x1, y);
    }
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_1CYCLE);
}



void Effect_SpawnShakeRamp(f32 start, f32 end, f32 step) {
    struct S_10B20_2 *p;

    Effect_KillKind(0x1A);
    p = Effect_Alloc();
    if (p != NULL) {
        p->unk3C = 0x1A;
        p->unk8.x = start;
        p->unk8.y = end;
        p->unk8.z = step;
        D_8009F69C = start;
    }
}

void Effect_UpdateShakeRamp(struct S_10B20_2 *effect) {
    s32 done;
    s32 dir;

    done = 0;
    effect->unk8.x += effect->unk8.z * 2;
    gGfx.unk2C = effect->unk8.x;
    dir = (effect->unk8.z < 0) ? -1 : 1;
    if (dir < 0.0f) {
        if (effect->unk8.x <= effect->unk8.y) {
            done = 1;
        }
    } else {
        if (effect->unk8.y <= effect->unk8.x) {
            done = 1;
        }
    }
    if (done) {
        gGfx.unk2C = effect->unk8.y;
        Effect_Free(effect);
    }
}

void Effect_SpawnScreenImage(s16 image, s16 sfx) {
    struct S_10B20_2 *p;

    Effect_KillKind(0x1B);
    p = Effect_Alloc();
    if (p != NULL) {
        sEffects.unk10 = p;
        Effect_LoadImage(p, sScreenImageRoms[image * 2], sScreenImageRoms[image * 2 + 1]);
        p->unk3C = 0x1B;
        p->unk3F = image;
        p->unk3D = 0;
        p->unk38 = 255.0f;
        p->unk8.x = 240.0f;
        Sound_Play(sfx);
    }
}

void Effect_UpdateScreenImage(struct S_10B20_2 *effect) {
    if (gStage.unk4E & 0x10) {
        gStage.unk4E |= 0x400;
        Effect_Free(effect);
        return;
    }
    switch (effect->unk3D) {
    case 0:
        effect->unk8.x -= 2.0f;
        if (effect->unk8.x < 0.0f) {
            effect->unk3D++;
        } else if (effect->unk8.x < 6.0f) {
            gStage.unk4E |= 0x400;
        }
        break;
    case 1:
        effect->unk38 -= 8.0f;
        if (effect->unk38 < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawScreenImage(void) {
    if (sEffects.unk10 != NULL) {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, sEffects.unk10->unk38);
        Gfx_DrawImageCI4Blend(&sScreenImages[sEffects.unk10->unk3F], sEffects.unk10->unk0.p);
    }
}

struct S_10B20_2 *Effect_Alloc(void) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C == -1) {
            p->unk40 = 0;
            p->unk0.p = NULL;
            return p;
        }
    }
    return NULL;
}



void Effect_Free(struct S_10B20_2 *effect) {
    s8 kind;

    kind = effect->unk3C;
    switch (kind) {                              /* irregular */
    case 2:
        sEffects.unk14 -= 1;
        break;
    case 3:
        sEffects.unk15 -= 1;
        break;
    case 4:
        sEffects.unk16 -= 1;
        break;
    case 27:
        sEffects.unk10 = 0;
        break;
    }
    if (effect->unk40 & 1) {
        Model_Free(*effect->unk0.p);
        Mem_FreeDeferred(effect->unk0.p);
    }
    if (effect->unk40 & 2) {
        Mem_FreeDeferred(effect->unk0.p);
    }
    if (effect->unk40 & 4) {
        File_Release(effect->unk0.p);
    }
    effect->unk3C = -1;
    effect->unk40 = 0;
    effect->unk0.p = NULL;
}

void Effect_KillKind(s8 kind) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C == kind) {
            Effect_Free(p);
        }
    }
}

void Effect_LoadModel(struct S_10B20_2 *effect, s32 modelOffset, s16 rootPart) {
    effect->unk40 |= 1;
    effect->unk0.h = func_8003ECB4(0x14);
    effect->unk0.h->unk0 = Model_LoadCompressed(modelOffset, D_7BC030, D_7BDDE0);
    effect->unk0.h->unk10 = rootPart;
}

void Effect_AllocVertices(struct S_10B20_2 *effect, u16 count) {
    effect->unk40 |= 2;
    effect->unk0.p = func_8003ECB4(count * 16);
}

void Effect_LoadImage(struct S_10B20_2 *effect, u8 *romStart, u8 *romEnd) {
    effect->unk40 |= 4;
    effect->unk0.p = File_LoadCompressed(romStart, romEnd);
}

void Effect_StepAnim(struct S_10B20_2 *effect) {
    if (++effect->unk3F > sEffectAnims[effect->unk3E].unk1) {
        effect->unk3F = sEffectAnims[effect->unk3E].unk0;
    }
}

void Effect_Init(void) {
    struct S_10B20_2 *p;
    Vtx *src;
    Vtx *dst;
    s16 i;

    sEffects.unk0 = File_LoadCompressed(D_7B5A30, D_7BC030_end);
    sEffects.unk4 = File_LoadCompressed(D_7BC030, D_7BDDE0);
    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        p->unk3C = -1;
        p->unk40 = 0;
        p->unk0.p = NULL;
    }
    for (i = 0; i < 0x480; i += 4) {
        memcpy(&sSpriteVtxBuffer[i], sEffectQuadVtx, 0x40);
    }
    sEffects.unk10 = NULL;
    sEffects.unk14 = 0;
    sEffects.unk15 = 0;
    sEffects.unk16 = 0;
    sEffects.unk28 = 0;
    sEffects.unk20 = 1.0f;
    sEffects.unk24 = 0.0f;
    sEffects.unk18 = func_8003ECB4(0x3600);
    for (i = 0; i < 0x360; i += 4) {
        memcpy(&sEffects.unk18[i], sEffectQuadVtx, 0x40);
    }
    sEffects.unkC = func_8003ECB4(0x4800);
    src = (Vtx *) ((u8 *) sEffects.unk4 + 0x240);
    dst = sEffects.unkC;
    for (i = 0; i < 0x480; i += 4) {
        memcpy(dst, src, 0x40);
        src += 4;
        dst += 4;
    }
    Particle_ClearAll();
}

void Effect_Destroy(void) {
    struct S_10B20_2 *p;
    s16 i;

    sEffects.unk10 = NULL;
    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk40 & 1) {
            Model_Free(p->unk0.h->unk0);
            Mem_FreeDeferred(p->unk0.p);
        }
        if (p->unk40 & 2) {
            Mem_FreeDeferred(p->unk0.p);
        }
        if (p->unk40 & 4) {
            File_Release(p->unk0.p);
        }
    }
    File_Release(sEffects.unk0);
    File_Release(sEffects.unk4);
    Mem_FreeDeferred(sEffects.unk18);
    Mem_FreeDeferred(sEffects.unkC);
}

void Effect_DrawAll(void) {
    struct S_10B20_2 *p;
    s16 i;
    s16 kind;

    Particle_DrawAll();
    sEffects.unk8 = &sSpriteVtxBuffer[D_8009F674->unkE35F * 0x180];
    Effect_DrawSprites();
    Effect_DrawThrusters();
    for (kind = 0; kind < 0x1C; kind++) {
        if (sEffectDrawFuncs[kind] != NULL) {
            p = D_80089CEC;
            for (i = 0; i < 0x60; i++, p++) {
                if (p->unk3C == kind) {
                    sEffectDrawFuncs[p->unk3C](p);
                }
            }
        }
    }
}


void Effect_BeginFrame(void) {
    Effect_ResetThrusters();
}

void Effect_UpdateAll(void) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C != -1 && sEffectUpdateFuncs[p->unk3C] != NULL) {
            sEffectUpdateFuncs[p->unk3C](p);
        }
    }
    Particle_UpdateAll();
}
