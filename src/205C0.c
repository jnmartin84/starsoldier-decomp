/* The graphics unit (from Fade_Start, 0x8001F9C0 INFERRED; see src/1FCA0.c). */

#include "common.h"
#include <PR/gs2dex.h>

/* A byte triple (src/23060.c's Math_SetAxisOrder sets one). */
struct S_23060_3 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};

/* A timing meter's frame record (0xC8 bytes): the mark count, the state, a colour per mark
 * and the time of each mark. */
struct S_1FCA0_1 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8[16];
    /* 0x48 */ u64 unk48[16];
};
/* The timing meters: per meter the current and the previous frame record index (the records
 * are sPerfMeterRecords, four frames of three meters). */
struct S_D_8009ECE0 {
    /* 0x000 */ s32 unk0[3];
    /* 0x00C */ s32 unkC[3];
    /* 0x018 */ u32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ u32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ u32 unk28;
    /* 0x02C */ s32 unk2C;
};
/* (src/483C0.c has another view of this object) */
struct S_D_800ABC28 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ u8 unk2;
};
/* A graphics task record (0x68 bytes, three in the display state): the display list start
 * and end. */
struct S_1FCA0_2 {
    /* 0x00 */ Gfx *unk0;
    /* 0x04 */ Gfx *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ OSMesgQueue *unk14;
    /* 0x18 */ OSTask unk18;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ char pad5C[0x4];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s8 unk64;
    /* 0x65 */ char pad65[0x3];
};
/* The display state gGfx.unk4 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ struct S_1FCA0_2 *unk4;
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0x4];
    /* 0x0010 */ Gfx unk10[0x1400];
    /* 0xA010 */ Vp unkA010;
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ Mtx unkE020;
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ LookAt unkE0A0[8];
    /* 0xE1A0 */ Hilite unkE1A0[8];
    /* 0xE220 */ struct S_1FCA0_2 unkE220[3];
    /* 0xE358 */ u32 unkE358;
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ u8 unkE35D;
    /* 0xE35E */ u8 unkE35E;
    /* 0xE35F */ u8 unkE35F;
};
/* The graphics globals. */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ Vec3 unk8;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ f32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ f32 unk44;
    /* 0x048 */ char pad48[0x40];
    /* 0x088 */ f32 unk88[4][4];
    /* 0x0C8 */ f32 unkC8[4][4];
    /* 0x108 */ char pad108[0x40];
    /* 0x148 */ f32 unk148;
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ f32 unk158;
    /* 0x15C */ f32 unk15C;
    /* 0x160 */ f32 unk160;
    /* 0x164 */ f32 unk164;
    /* 0x168 */ u32 unk168;
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ s16 unk170;
    /* 0x172 */ s16 unk172;
    /* 0x174 */ s16 unk174;
    /* 0x176 */ s16 unk176;
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ u8 unk17C;
    /* 0x17D */ u8 unk17D;
    /* 0x17E */ u8 unk17E;
    /* 0x17F */ u8 unk17F;
    /* 0x180 */ u8 unk180;
    /* 0x181 */ u8 unk181;
    /* 0x182 */ u8 unk182;
    /* 0x183 */ u8 unk183;
    /* 0x184 */ s8 unk184;
    /* 0x185 */ s8 unk185;
    /* 0x186 */ u8 unk186;
    /* 0x187 */ u8 unk187;
    /* 0x188 */ u8 unk188;
    /* 0x189 */ struct S_23060_3 unk189;
    /* 0x18C */ char pad18C[0x4];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};                                                  /* size = 0x1D8 */
extern u64 D_800A9C70;
void Camera_Update(void);
extern struct S_D_8009F674 D_8010E800[];
extern void *gFramebuffers[];
void *memcpy(void *, const void *, s32);
void *File_LoadCompressed(void *, void *);
extern u8 D_78DD70[];
extern u8 D_7910F0[];
extern struct S_D_800ABC28 gScreenScratch;
void HardEndImage_Draw(void);
void Gfx_InitTaskState(u8 ucode);
/* The hilite camera: eye, look-at point and up vector. */
struct S_D_800754FC {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ Vec3 unk30;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
};
void Gfx_BeginTask(u8 ucode);
extern u16 D_800A9C84;
extern u8 D_DA800[];
f32 __sinf(f32);
extern s16 D_8009F7E6;
extern s32 D_8009F7D8;
extern s32 D_8009F800;
void Gfx_SetMotionBlur(s16 alpha, s16 target, s16 step, u8 wave);
void Gfx_SetFlash(s16 alpha);
void Gfx_SetViewportRect(s32 scaleX, s32 scaleY, s32 transX, s32 transY);
void Gfx_SetRenderMode(u8 renderMode, u8 combiner);
void Gfx_SetClearColor(s32 color);
void Gfx_SetHiliteColor(u8 r, u8 g, u8 b, u8 a);
void Camera_SetPosition(f32 x, f32 y, f32 z);
void Camera_SetRotation(f32 x, f32 y, f32 z);
void Gfx_Init(void);
void HardEndImage_Free(void);
extern Vec3 D_8009F678;
extern Vec3 D_8009F684;
extern Vec3 D_8009F690;
extern Vec3 D_8009F6AC;
extern f32 D_8009F6B8[4][4];
extern f32 D_8009F778[4][4];
extern u8 D_8009F7F9[];
/* A microcode table entry (text, data). */
struct S_1FCA0_3 {
    /* 0x0 */ u64 *unk0;
    /* 0x4 */ u64 *unk4;
};
void Gfx_DrawMotionBlur(void);
void Fade_Draw(void);
extern s16 D_8009F7E0;
extern u8 D_800A9C88;
extern u16 D_800ABC10;
extern u16 D_80089A44;
extern char D_80076760[];
extern OSMesgQueue D_800A9C38;
extern OSMesgQueue D_800ABBE4;
extern u8 D_8006B700[];
extern u8 D_8006B7D0[];
extern u64 D_80101C00[];
extern u64 D_8010DC00[];

/* An empty display list no code names. */
Gfx sEmptyDisplayList[1] = { { 0xB8000000, 0x00000000 } };
/* A 0x400-byte intensity texture (the display list sHiliteDisplayList loads it). */
u64 sHiliteTexture[0x80] = {
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F1F1F1F, 0x1F1F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F2F3F4F, 0x3F2F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F3F6F8F, 0x6F3F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F4F8FFF, 0x8F4F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F3F6F8F, 0x6F3F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F2F3F4F, 0x3F2F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F1F1F1F, 0x1F1F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
};
/* The microcodes (text, data): F3DLX.NoN and S2DEX. */
struct S_1FCA0_3 sGfxMicrocodes[2] = { { (u64 *) 0x8006C5F0, (u64 *) 0x80087410 }, { (u64 *) 0x8006DA20, (u64 *) 0x80087C10 } };
/* The perspective (src/57D70.c's layout): field of view, aspect, near, far, scale. */
f32 sPerspective[5] = { 40.0f, 1.3333334f, 10.0f, 5000.0f, 1.0f };
struct S_D_800754FC sHiliteLookAt = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 100.0f }, { 0.0f, 0.0f, 100.0f }, 32, 32 };
Vp sViewportTemplate = { { { 640, 480, 511, 0 }, { 640, 480, 511, 0 } } };
Lights1 sDefaultLights = { { { { 0, 0, 0 }, 0, { 0, 0, 0 }, 0 } }, { { { { 64, 64, 64 }, 0, { 64, 64, 64 }, 0, { 0, 89, 89 }, 0 } } } };
Gfx sRspInitDisplayList[5] = {
    { 0xBC000006, 0x00000000 },
    { 0xB6000000, 0x001F3204 },
    { 0xBB000000, 0x00000000 },
    { 0xB7000000, 0x00022205 },
    { 0xB8000000, 0x00000000 },
};
Gfx sRdpInitDisplayList[15] = {
    { 0xBA001402, 0x00000000 },
    { 0xBA001701, 0x00800000 },
    { 0xBA001001, 0x00000000 },
    { 0xBA000E02, 0x00000000 },
    { 0xBA001102, 0x00000000 },
    { 0xBA001301, 0x00080000 },
    { 0xBA000C02, 0x00002000 },
    { 0xBA000903, 0x00000C00 },
    { 0xFCFFFFFF, 0xFFFE793C },
    { 0xBA000801, 0x00000000 },
    { 0xB9000002, 0x00000000 },
    { 0xB900031D, 0x0F0A4000 },
    { 0xBA000602, 0x000000C0 },
    { 0xE7000000, 0x00000000 },
    { 0xB8000000, 0x00000000 },
};
Gfx sHiliteDisplayList[13] = {
    { 0xB7000000, 0x00040000 },
    { 0xBA001301, 0x00080000 },
    { 0xFC30B261, 0x44664924 },
    { 0xBA000E02, 0x00000000 },
    { 0xBB000001, 0x07C007C0 },
    { 0xFD900000, (u32) sHiliteTexture },
    { 0xF5900000, 0x07014050 },
    { 0xE6000000, 0x00000000 },
    { 0xF3000000, 0x071FF200 },
    { 0xE7000000, 0x00000000 },
    { 0xF5880800, 0x00014050 },
    { 0xF2000000, 0x0007C07C },
    { 0xB8000000, 0x00000000 },
};
Gfx sEnvMapDisplayList[4] = {
    { 0xB7000000, 0x00040000 },
    { 0xBA001301, 0x00080000 },
    { 0xBA000602, 0x00000040 },
    { 0xB8000000, 0x00000000 },
};
struct S_D_8009F670 gGfx;
Vec3 sCameraPrevLookAt;

void Fade_Start(u8 mode, s8 speed, u8 r, u8 g, u8 b) {
    u8 oldMode = gGfx.unk184;

    gGfx.unk184 = mode;
    gGfx.unk185 = speed;
    gGfx.unk158 = r;
    gGfx.unk15C = g;
    gGfx.unk160 = b;
    if (oldMode == 0) {
        if (mode & 1) {
            gGfx.unk164 = 255.0f;
        } else {
            gGfx.unk164 = 0.0f;
        }
    }
}

void Fade_StartToAlpha(u8 mode, u8 alpha, u8 target, s8 speed, u8 r, u8 g, u8 b) {
    gGfx.unk158 = r;
    gGfx.unk15C = g;
    gGfx.unk160 = b;
    gGfx.unk164 = alpha;
    gGfx.unk184 = mode;
    gGfx.unk185 = speed;
    gGfx.unk186 = target;
}

void Fade_Draw(void) {
    s32 done;
    f32 target;

    if (gGfx.unk184 == 0) {
        return;
    }
    if (gGfx.unk184 != 4) {
        if (gGfx.unk184 & 8) {
            done = 0;
            gGfx.unk164 += gGfx.unk185;
            if (gGfx.unk185 < 0) {
                target = (u32) gGfx.unk186;
                if (gGfx.unk164 <= target) {
                    done = 1;
                }
            } else {
                target = (u32) gGfx.unk186;
                if (target <= gGfx.unk164) {
                    done = 1;
                }
            }
            if (done) {
                gGfx.unk164 = target;
                gGfx.unk184 &= ~8;
            }
        } else {
            if (gGfx.unk184 & 1) {
                gGfx.unk164 -= gGfx.unk185;
            } else {
                gGfx.unk164 += gGfx.unk185;
            }
            if (gGfx.unk164 < 0.0f) {
                gGfx.unk164 = 0.0f;
            }
            if (gGfx.unk164 > 255.0f) {
                gGfx.unk164 = 255.0f;
            }
            if (gGfx.unk164 <= 0.0f) {
                gGfx.unk184 &= ~1;
            }
            if (gGfx.unk164 >= 255.0f) {
                gGfx.unk184 &= ~2;
            }
        }
    }
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetPrimColor(gGfx.unk158, gGfx.unk15C, gGfx.unk160, gGfx.unk164);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
    gDPPipeSync(gGfx.unk4->unk8++);
}



void Gfx_SetMotionBlur(s16 alpha, s16 target, s16 step, u8 wave) {
    gGfx.unk170 = alpha;
    gGfx.unk172 = target;
    gGfx.unk174 = step;
    gGfx.unk187 = wave;
}

void Gfx_DrawMotionBlur(void) {
    f32 phase;
    f32 dsdx;
    s16 y;

    if (gGfx.unk174 != 0) {
        gGfx.unk170 += gGfx.unk174;
        if (gGfx.unk174 < 0) {
            if (gGfx.unk170 <= gGfx.unk172) {
                gGfx.unk170 = gGfx.unk172;
            }
        } else if (gGfx.unk170 >= gGfx.unk172) {
            gGfx.unk170 = gGfx.unk172;
        }
        if (gGfx.unk172 == gGfx.unk170) {
            gGfx.unk174 = 0;
        }
    }
    Gfx_SetPrimColor(0, 0, 0, gGfx.unk170);
    gDPSetRenderMode(gGfx.unk4->unk8++, G_RM_CLD_SURF, G_RM_CLD_SURF2);
    gDPSetCombine(gGfx.unk4->unk8++, 0xFFFFFF, 0xFFFCF67B);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_NONE);
    gDPSetColorDither(gGfx.unk4->unk8++, G_CD_NOISE);
    phase = (gGfx.unk4->unkE358 * 4) % 360;
    for (y = 0; y < gGfx.unk17A - 1; y += 2) {
        if (gGfx.unk187 != 0) {
            dsdx = __sinf((y * 4 + phase) * 0.017453292519943295) * 32.0f + 1024.0f;
        } else {
            dsdx = 1024.0f;
        }
        gDPLoadTextureBlock(gGfx.unk4->unk8++, (u16 *) (gGfx.unk0 + 0x80000000) + y * gGfx.unk178,
                            G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.unk178, 2, 0, G_TX_NOMIRROR | G_TX_WRAP,
                            G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(gGfx.unk4->unk8++, 0, y << 2, (gGfx.unk178 - 1) << 2, (y + 2) << 2,
                            G_TX_RENDERTILE, 0, 0, dsdx, 1 << 10);
    }
}


void Gfx_SetFlash(s16 alpha) {
    D_8009F7E6 = alpha;
}

void Gfx_DrawFlash(void) {
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gGfx.unk176);
    gDPSetColorDither(gGfx.unk4->unk8++, G_CD_NOISE);
    gDPSetRenderMode(gGfx.unk4->unk8++, 0x504A50, 0);
    gDPSetCombine(gGfx.unk4->unk8++, 0x73FEE7, 0xFFFDF6FB);
    gDPFillRectangle(gGfx.unk4->unk8++, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetColorDither(gGfx.unk4->unk8++, G_CD_DISABLE);
}

void Gfx_SetViewport(void) {
    memcpy(&gGfx.unk4->unkA010, &sViewportTemplate, sizeof(Vp));
    gGfx.unk4->unkA010.vp.vscale[0] = (s16)gGfx.unk148 * 2;
    gGfx.unk4->unkA010.vp.vscale[1] = (s16)gGfx.unk14C * 2;
    gGfx.unk4->unkA010.vp.vtrans[0] = (s16)gGfx.unk150 * 2;
    gGfx.unk4->unkA010.vp.vtrans[1] = (s16)gGfx.unk154 * 2;
    gSPViewport(gGfx.unk4->unk8++, &gGfx.unk4->unkA010);
}



void Gfx_SetViewportRect(s32 scaleX, s32 scaleY, s32 transX, s32 transY) {
    gGfx.unk148 = (f32) scaleX;
    gGfx.unk14C = (f32) scaleY;
    gGfx.unk150 = (f32) transX;
    gGfx.unk154 = (f32) transY;
}

void Gfx_SetPrimColor(u8 r, u8 g, u8 b, u8 a) {
    gDPSetPrimColor(gGfx.unk4->unk8++, 0, 0, r, g, b, a);
}

void Gfx_SetRenderMode(u8 renderMode, u8 combiner) {
    switch (renderMode) {
    case 0:
        break;
    case 1:
        gDPSetRenderMode(gGfx.unk4->unk8++, 0, 0);
        break;
    case 2:
        gDPSetRenderMode(gGfx.unk4->unk8++, 0x0F0A4000, 0);
        break;
    case 3:
        gDPSetRenderMode(gGfx.unk4->unk8++, 0x504240, 0);
        break;
    case 4:
        gDPSetRenderMode(gGfx.unk4->unk8++, 0x504A50, 0);
        break;
    }
    switch (combiner) {
    case 0:
        break;
    case 1:
        gDPSetCombine(gGfx.unk4->unk8++, 0xFFFFFF, 0xFFFE793C);
        break;
    case 2:
        gDPSetCombine(gGfx.unk4->unk8++, 0xFFFFFF, 0xFFFDF6FB);
        break;
    case 3:
        gDPSetCombine(gGfx.unk4->unk8++, 0xFFFFFF, 0xFFFCF87C);
        break;
    case 4:
        gDPSetCombine(gGfx.unk4->unk8++, 0xFFFFFF, 0xFFFCF279);
        break;
    case 5:
        gDPSetCombine(gGfx.unk4->unk8++, 0x127E24, 0xFFFFF9FC);
        break;
    case 6:
        gDPSetCombine(gGfx.unk4->unk8++, 0x121824, 0xFF33FFFF);
        break;
    case 7:
        gDPSetCombine(gGfx.unk4->unk8++, 0x119623, 0xFF2FFFFF);
        break;
    case 8:
        gDPSetCombine(gGfx.unk4->unk8++, 0x121624, 0xFF2FFFFF);
        break;
    case 9:
        gDPSetCombine(gGfx.unk4->unk8++, 0x30B261, 0xFF67FFFF);
        break;
    }
}


void Gfx_SetClearColor(s32 color) {
    D_8009F7D8 = color;
}

void Gfx_SetDefaultLights(void) {
    gSPSetLights1(gGfx.unk4->unk8++, sDefaultLights);
}



void Gfx_SetHiliteColor(u8 r, u8 g, u8 b, u8 a) {
    gGfx.unk180 = r;
    gGfx.unk181 = g;
    gGfx.unk182 = b;
    gGfx.unk183 = a;
}

void Gfx_SetupHilite(f32 (*mtx)[4]) {
    f32 m[4][4];

    sHiliteLookAt.unk0 = gGfx.unk8;
    sHiliteLookAt.unkC.z = 0.0f;
    sHiliteLookAt.unkC.y = 0.0f;
    sHiliteLookAt.unkC.x = 0.0f;
    sHiliteLookAt.unk18 = gGfx.unk20;
    Math_MtxFTransformPoint(mtx, &sHiliteLookAt.unkC, &sHiliteLookAt.unkC);
    Math_LookAtHiliteF(m, &gGfx.unk4->unkE0A0[gGfx.unk4->unkE35D],
                 &gGfx.unk4->unkE1A0[gGfx.unk4->unkE35D], &sHiliteLookAt);
    Gfx_SetPrimColor(gGfx.unk180, gGfx.unk181, gGfx.unk182, gGfx.unk183);
    gSPLookAt(gGfx.unk4->unk8++, &gGfx.unk4->unkE0A0[gGfx.unk4->unkE35D]);
    gDPSetEnvColor(gGfx.unk4->unk8++, gGfx.unk180 >> 2, gGfx.unk181 >> 2,
                   gGfx.unk182 >> 2, gGfx.unk183);
    gSPDisplayList(gGfx.unk4->unk8++, sHiliteDisplayList);
    gDPSetHilite1Tile(gGfx.unk4->unk8++, G_TX_RENDERTILE, &gGfx.unk4->unkE1A0[gGfx.unk4->unkE35D],
                      32, 32);
    gGfx.unk4->unkE35D++;
}

void Gfx_SetupEnvMap(f32 (*mtx)[4]) {
    Vec3 up;
    Vec3 v;
    Vec3 eye;
    f32 m[4][4];

    eye = gGfx.unk8;
    v.z = v.y = v.x = 0.0f;
    up = gGfx.unk20;
    Math_MtxFTransformPoint(mtx, &v, &v);
    Math_LookAtReflectF(m, &gGfx.unk4->unkE0A0[gGfx.unk4->unkE35D], &eye);
    gSPLookAt(gGfx.unk4->unk8++, &gGfx.unk4->unkE0A0[gGfx.unk4->unkE35D]);
    gSPDisplayList(gGfx.unk4->unk8++, sEnvMapDisplayList);
    gGfx.unk4->unkE35D++;
}

void Gfx_SetFog(u8 r, u8 g, u8 b, u8 a, s16 fogNear, s16 fogFar) {
    gGfx.unk17C = r;
    gGfx.unk17D = g;
    gGfx.unk17E = b;
    gGfx.unk17F = a;
    gGfx.unk16C = fogNear;
    gGfx.unk16E = fogFar;
}

void Gfx_EnableFog(void) {
    if (gGfx.unk4->unkE35E != 1) {
        gGfx.unk4->unkE35E = 1;
        gDPSetFogColor(gGfx.unk4->unk8++, gGfx.unk17C, gGfx.unk17D, gGfx.unk17E,
                       gGfx.unk17F);
        gSPFogPosition(gGfx.unk4->unk8++, gGfx.unk16C, gGfx.unk16E);
        gSPSetGeometryMode(gGfx.unk4->unk8++, G_FOG);
    }
}

void Gfx_DisableTextureGen(void) {
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_TEXTURE_GEN);
}

void Gfx_DisableTextureGenDither(void) {
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_TEXTURE_GEN);
    gDPSetColorDither(gGfx.unk4->unk8++, G_CD_DISABLE);
}

void Gfx_DisableFog(void) {
    if (gGfx.unk4->unkE35E) {
        gGfx.unk4->unkE35E = 0;
        gSPClearGeometryMode(gGfx.unk4->unk8++, G_FOG);
    }
}

void Gfx_ClearDepth(void) {
    if (!(D_800A9C84 & 2)) {
        gDPPipeSync(gGfx.unk4->unk8++);
        gDPSetRenderMode(gGfx.unk4->unk8++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_FILL);
        gDPSetColorImage(gGfx.unk4->unk8++, G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.unk178, D_DA800);
        gDPSetDepthImage(gGfx.unk4->unk8++, D_DA800);
        gDPSetFillColor(gGfx.unk4->unk8++, 0xFFFCFFFC);
        gDPPipeSync(gGfx.unk4->unk8++);
        gDPFillRectangle(gGfx.unk4->unk8++, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
        gDPPipeSync(gGfx.unk4->unk8++);
    }
}

void Gfx_SetColorImage(u8 clear) {
    gDPSetColorImage(gGfx.unk4->unk8++, G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.unk178,
                     (u32)gGfx.unk4->unk0 + 0x80000000);
    gDPPipeSync(gGfx.unk4->unk8++);
    if (clear) {
        gDPSetRenderMode(gGfx.unk4->unk8++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_FILL);
        gDPPipeSync(gGfx.unk4->unk8++);
        gDPSetFillColor(gGfx.unk4->unk8++, (gGfx.unk168 << 16) | gGfx.unk168);
        gDPFillRectangle(gGfx.unk4->unk8++, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
        gDPPipeSync(gGfx.unk4->unk8++);
    }
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.unk4->unk8++);
}

void Camera_Update(void) {
    Vec3 v;
    f32 m[4][4];

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    if (0.0f != gGfx.unk2C) {
        Game_Rumble(2);
        v.x = func_800406E8(0, -100) / 1000.0f;
        v.y = func_800406E8(0, -100) / 1000.0f;
        v.x += 0.9f * (v.x < 0 ? -1 : 1);
        v.y += 0.9f * (v.y < 0 ? -1 : 1);
        v.x *= gGfx.unk2C;
        v.y *= gGfx.unk2C;
    }
    v.x += gGfx.unk30;
    v.y += gGfx.unk34;
    v.z += gGfx.unk38;
    sCameraPrevLookAt = D_8009F684;
    Math_MtxFIdentity(m);
    Math_MtxFRotateOrdered(m, &D_8009F6AC, D_8009F7F9);
    Math_MtxFIdentity(D_8009F6B8);
    Math_MtxFTranslate(D_8009F6B8, v.x, v.y, v.z);
    Math_MtxFMul(m, D_8009F6B8, D_8009F6B8);
    gGfx.unk20.x = 0.0f;
    gGfx.unk20.z = 0.0f;
    gGfx.unk20.y = 1.0f;
    Math_MtxFTransformPoint((struct S_571D0_0 *) m, (struct S_571D0_0 *) &D_8009F690, (struct S_571D0_0 *) &D_8009F690);
    D_8009F678 = v;
    gGfx.unk14.y = 0.0f;
    gGfx.unk14.x = 0.0f;
    gGfx.unk14.z = -200.0f;
    Math_MtxFTransformPoint((struct S_571D0_0 *) D_8009F6B8, (struct S_571D0_0 *) &D_8009F684, (struct S_571D0_0 *) &D_8009F684);
    v.x = gGfx.unk14.x - gGfx.unk8.x;
    v.y = gGfx.unk14.y - gGfx.unk8.y;
    v.z = gGfx.unk14.z - gGfx.unk8.z;
    Math_AlignF(D_8009F778, 0.0f, &v);
}

void Camera_ApplyProjection(void) {
    u16 perspNorm;

    Camera_Update();
    Math_Perspective(&gGfx.unk4->unkE020, &perspNorm, sPerspective);
    gSPPerspNormalize(gGfx.unk4->unk8++, perspNorm);
    Math_LookAtF(gGfx.unk4->unkE060, &gGfx.unk8);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkE020),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_PROJECTION);
    gDPPipeSync(gGfx.unk4->unk8++);
    Math_MtxToMtxF(gGfx.unk88, &gGfx.unk4->unkE020);
    Math_MtxFMul(gGfx.unk4->unkE060, gGfx.unk88, gGfx.unkC8);
}



void Camera_SetPosition(f32 x, f32 y, f32 z) {
    gGfx.unk30 = x;
    gGfx.unk34 = y;
    gGfx.unk38 = z;
}



void Camera_SetRotation(f32 x, f32 y, f32 z) {
    gGfx.unk3C = x;
    gGfx.unk40 = y;
    gGfx.unk44 = z;
}

void Camera_SetRotationOrder(u8 axis0, u8 axis1, u8 axis2) {
    Math_SetAxisOrder((struct S_23060_0 *)&gGfx.unk189, axis0, axis1, axis2);
}

void Gfx_InitTaskState(u8 ucode) {
    switch (ucode) {
    case 0:
        gSPDisplayList(gGfx.unk4->unk8++, sRspInitDisplayList);
        gSPDisplayList(gGfx.unk4->unk8++, sRdpInitDisplayList);
        Gfx_SetDefaultLights();
        Gfx_SetViewport();
        break;
    case 1:
        gSPSegment(gGfx.unk4->unk8++, 0, 0);
        gSPDisplayList(gGfx.unk4->unk8++, sRdpInitDisplayList);
        break;
    }
    gDPSetScissor(gGfx.unk4->unk8++, G_SC_NON_INTERLACE, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
    if (!(D_800A9C84 & 2)) {
        gDPSetDepthImage(gGfx.unk4->unk8++, D_DA800);
    }
    gDPSetColorImage(gGfx.unk4->unk8++, G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.unk178,
                     (u32)gGfx.unk4->unk0 + 0x80000000);
    gDPPipeSync(gGfx.unk4->unk8++);
}



void Gfx_Init(void) {
    gGfx.unk0 = 0;
    gGfx.unk184 = 0;
    gGfx.unk170 = 0;
    gGfx.unk176 = 0;
    gGfx.unk188 = 0;
    gGfx.unk2C = 0.0f;
    Gfx_SetClearColor(0x10001);
    Gfx_SetHiliteColor(0xFF, 0xFF, 0xFF, 0xFF);
}

s32 Gfx_BeginFrame(u32 frameCount) {
    s16 slot;
    s16 fbIndex;
    s32 i;
    struct S_1FCA0_2 *task;

    slot = fbIndex = Sched_AllocFramebuffer();
    if (fbIndex == -1) {
        return 0;
    }
    if (fbIndex >= 3) {
        gGfx.unk188 = (gGfx.unk188 + 1) % 3;
        slot = gGfx.unk188;
    }
    if (D_800A9C84 & 2) {
        gGfx.unk178 = 640;
        gGfx.unk17A = 480;
    } else {
        gGfx.unk178 = 320;
        gGfx.unk17A = 240;
    }
    gGfx.unk4 = &D_8010E800[slot];
    gGfx.unk4->unk0 = gFramebuffers[fbIndex];
    gGfx.unk4->unk4 = NULL;
    gGfx.unk4->unk8 = gGfx.unk4->unk10;
    gGfx.unk4->unkE358 = frameCount;
    gGfx.unk4->unkE35C = 0;
    gGfx.unk4->unkE35D = 0;
    gGfx.unk4->unkE35E = 0;
    gGfx.unk4->unkE35F = slot;
    for (i = 0; i < 3; i++) {
        task = &gGfx.unk4->unkE220[i];
        task->unk0 = NULL;
        task->unk4 = NULL;
        task->unk60 = 0;
        task->unk64 = -1;
    }
    Gfx_SetViewportRect(gGfx.unk178 - 8, gGfx.unk17A - 4, gGfx.unk178, gGfx.unk17A);
    return 1;
}

void Gfx_EndTask(s32 flags) {
    if (gGfx.unk4->unk4 != NULL) {
        gDPFullSync(gGfx.unk4->unk8++);
        gSPEndDisplayList(gGfx.unk4->unk8++);
        gGfx.unk4->unk4->unk4 = gGfx.unk4->unk8;
        gGfx.unk4->unk4->unk60 = flags;
    }
}

void Gfx_BeginTask(u8 ucode) {
    u8 i;

    Gfx_EndTask(0);
    for (i = 0; i < 3; i++) {
        if (gGfx.unk4->unkE220[i].unk64 == -1) {
            break;
        }
    }
    if (i == 3) {
        Game_FatalError(3);
    }
    gGfx.unk4->unk4 = &gGfx.unk4->unkE220[i];
    gGfx.unk4->unk4->unk0 = gGfx.unk4->unk8;
    gGfx.unk4->unk4->unk64 = ucode;
    Gfx_InitTaskState(ucode);
}

void Gfx_EndFrame(void) {
    s16 i;
    struct S_1FCA0_2 *task;
    struct S_1FCA0_2 *rec;
    struct S_1FCA0_3 *ucode;

    if (D_800A9C88 == 0) {
        if (D_8009F7E0 != 0 && gGfx.unk0 != 0) {
            Gfx_DrawMotionBlur();
        }
        if (D_8009F7E6 != 0) {
            Gfx_DrawFlash();
        }
        Fade_Draw();
        Stage_DrawPause();
        if (D_800ABC10 != 0 && (D_80089A44 & 1)) {
            Text_SetupLargeFont();
            Text_DrawLarge(20, 20, D_80076760, 0);
        }
    }
    Gfx_EndTask(0xC0);
    gGfx.unk0 = (s32) gGfx.unk4->unk0;
    if (gGfx.unk4->unk8 - gGfx.unk4->unk10 >= 0x1400) {
        Game_FatalError(0);
    }
    if (gGfx.unk4->unkE35C >= 0x100) {
        Game_FatalError(1);
    }
    if (gGfx.unk4->unkE35D >= 8) {
        Game_FatalError(2);
    }
    for (i = 0; i < 3; i++) {
        rec = &gGfx.unk4->unkE220[i];
        if (rec->unk64 == -1) {
            break;
        }
        task = rec;
        ucode = &sGfxMicrocodes[task->unk64];
        task->unkC = gGfx.unk4->unk0;
        task->unk10 = 3;
        task->unk14 = &D_800ABBE4;
        task->unk58 = task->unk60 | 4;
        task->unk18.t.type = M_GFXTASK;
        task->unk18.t.flags = 0;
        task->unk18.t.data_size = (task->unk4 - task->unk0) * sizeof(Gfx);
        task->unk18.t.ucode_boot = (u64 *) D_8006B700;
        task->unk18.t.ucode_boot_size = D_8006B7D0 - D_8006B700;
        task->unk18.t.data_ptr = (u64 *) task->unk0;
        task->unk18.t.ucode = ucode->unk0;
        task->unk18.t.ucode_data = ucode->unk4;
        task->unk18.t.ucode_data_size = SP_UCODE_DATA_SIZE;
        task->unk18.t.dram_stack = NULL;
        task->unk18.t.dram_stack_size = 0;
        task->unk18.t.output_buff = D_80101C00;
        task->unk18.t.output_buff_size = (u64 *) ((u32) D_80101C00 + 0xC000);
        task->unk18.t.yield_data_ptr = D_8010DC00;
        task->unk18.t.yield_data_size = 0xC00;
        osSendMesg(&D_800A9C38, &task->unk8, 1);
    }
}

void HardEndImage_Init(void) {
    gScreenScratch.unk2 = 0;
    Fade_Start(1, 0x10, 0, 0, 0);
    gGfx.unk190 = File_LoadCompressed(D_78DD70, D_7910F0);
    gGfx.unk198.b.imageW = 320 << 2;
    gGfx.unk198.b.imageH = 240 << 2;
    gGfx.unk198.b.frameW = gGfx.unk178 << 2;
    gGfx.unk198.b.frameH = gGfx.unk17A << 2;
    gGfx.unk198.b.imageX = 0;
    gGfx.unk198.b.imageY = 0;
    gGfx.unk198.b.frameX = 0;
    gGfx.unk198.b.frameY = 0;
    gGfx.unk198.b.imagePtr = (u64 *)0x01000008;
    gGfx.unk198.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.unk198.b.imageFmt = G_IM_FMT_CI;
    gGfx.unk198.b.imageSiz = G_IM_SIZ_8b;
    gGfx.unk198.b.imagePal = 0;
    gGfx.unk198.b.imageFlip = 0;
    guS2DInitBg(&gGfx.unk198);
    gGfx.unk1C0.tlut.type = G_OBJLT_TLUT;
    gGfx.unk1C0.tlut.image = (u64 *)0x01012C10;
    gGfx.unk1C0.tlut.phead = 256;
    gGfx.unk1C0.tlut.pnum = 255;
    gGfx.unk1C0.tlut.zero = 0;
    gGfx.unk1C0.tlut.sid = 0;
    gGfx.unk1C0.tlut.flag = 0x01012C10;
    gGfx.unk1C0.tlut.mask = -1;
}


void HardEndImage_Free(void) {
    File_Release(D_8009F800);
}

void HardEndImage_Draw(void) {
    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_COPY);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32)gGfx.unk190 + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.unk4->unk8++, &gGfx.unk1C0);
    gSPBgRectCopy(gGfx.unk4->unk8++, &gGfx.unk198);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.unk4->unk8++);
}

s32 HardEndImage_Update(void) {
    switch (gScreenScratch.unk2) {
    case 0:
        if (!(gGfx.unk184 & 0xB)) {
            gScreenScratch.unk2++;
            gScreenScratch.unk0 = 0xB4;
            Sound_Play(0x2E9);
        }
        break;
    case 1:
        gScreenScratch.unk0 -= 2;
        if (gScreenScratch.unk0 < 0) {
            gScreenScratch.unk2++;
            Fade_Start(2, 0x10, 0, 0, 0);
        }
        break;
    case 2:
        if (!(gGfx.unk184 & 0xB)) {
            gGfx.unk184 = 0;
            HardEndImage_Free();
            Game_ClearFrame();
            return 0x1F;
        }
        break;
    }
    HardEndImage_Draw();
    return 0x10;
}
