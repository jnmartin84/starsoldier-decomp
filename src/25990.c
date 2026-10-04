#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A0528 {
    /* 0x000 */ f32 unk0;                           /* inferred */
    /* 0x004 */ f32 unk4;                           /* inferred */
    /* 0x008 */ f32 unk8;                           /* inferred */
    /* 0x00C */ char padC[0x7F4];                   /* maybe part of unk8[0x1FE]s32 */
};                                                  /* size = 0x800 */
/* A byte triple (Math_SetAxisOrder sets one; the callers pass the addresses of triples inside
 * global structs). */
struct S_23060_3 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};
/* The header at the start of a loaded model file: offsets are from the file base. */
struct S_23060_4 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char pad6[0x2];
    /* 0x08 */ u32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ char padE[0x2];
    /* 0x10 */ u32 unk10;
    /* 0x14 */ char pad14[0x4];
    /* 0x18 */ u32 unk18;
    /* 0x1C */ char pad1C[0x2];
    /* 0x1E */ u8 unk1E[3];
    /* 0x21 */ u8 unk21[3];
};
/* An animation table entry (0xC bytes). */
struct S_23060_5 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ u32 unk8;
};
/* A joint (0x2C bytes): two indices, the sibling and child links, then translation,
 * rotation and scale. */
struct S_23060_6 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ Vec3 unk8;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ Vec3 unk20;
};
/* The graphics globals (src/1FCA0.c's gGfx): a 4x4 matrix at 0xC8. */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0xC0];
    /* 0x0C8 */ f32 unkC8[4][4];
    /* 0x108 */ char pad108[0x70];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};
/* (12 bytes; gScoreTable holds rows of five) */
struct S_23060_7 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7[5];
};
/* An animation track (src/23060.c Anim_EvalPoseTrack): start frame, length, key count and the
 * offset of its keys in the model file. */
struct S_23060_8 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ char pad1[0x3];
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u32 unk10;
};
/* A key: a pose index and its duration. */
struct S_23060_9 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ f32 unk4;
};
/* The stage state (src/4FFE0.c); only the fields used here. */
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x50];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ char pad52[0x17];
    /* 0x69 */ s8 unk69;
};
/* A pose table entry (8 bytes): the offset of its keys and their count. */
struct S_23060_11 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
};
/* A joint pose (0x28 bytes): the offset of the joint path, then three vectors. */
struct S_23060_12 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ Vec3 unk1C;
};
/* An animation (0xC bytes): its length, the offset of its tracks and their count. */
struct S_23060_13 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ s16 unk8;
};
/* The controller state (src/10110.c, src/41380.c): button words at 0x56, 0x5A and 0x60. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x56];
    /* 0x56 */ u16 unk56;
    /* 0x58 */ char pad58[0x2];
    /* 0x5A */ u16 unk5A;
    /* 0x5C */ char pad5C[0x4];
    /* 0x60 */ u16 unk60;
};
/* A score entry (12 bytes, the rows of gScoreTable have the same start): the score, the hits,
 * the ship, three name letters at 0x7; in the results state also the rank at 0xA and the
 * name cursor at 0xB. */
struct S_D_800A0554 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s8 unk6;
    /* 0x7 */ s8 unk7[3];
    /* 0xA */ s8 unkA;
    /* 0xB */ s8 unkB;
};
/* The results state, the unit's only .bss object (0x20 bytes at 0x800A0540): the completion
 * percentage, the camera angles (Results_Update advances the angle at 0x8), the mode, a step
 * counter at 0x11, the stage rating, then the new score entry at 0x14 (D_800A0554, a linker
 * alias). */
struct S_D_800A0540 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x14 */ struct S_D_800A0554 unk14;
};
/* A float key: a time and a value. */
struct S_23060_10 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ f32 unk4;
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xA014];
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ char padE020[0x40];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2BC];
    /* 0xE35C */ u8 unkE35C;
};
/* A model (0x30 bytes, Model_LoadRaw and Model_LoadCompressed allocate one). */
struct S_23060_0 {
    /* 0x00 */ struct S_23060_4 *unk0;
    /* 0x04 */ struct S_23060_5 *unk4;
    /* 0x08 */ struct S_23060_6 *unk8;
    /* 0x0C */ struct S_23060_6 *unkC;
    /* 0x10 */ struct S_23060_6 *unk10;
    /* 0x14 */ struct S_23060_6 *unk14;
    /* 0x18 */ f32 (*unk18)[4][4];
    /* 0x1C */ u8 *unk1C;
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ char pad24[0x4];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
};
/* An animation player: the model, the current and end frames, the speed, and two animation
 * indices. Entities embed one (0x9C in the src/483C0.c objects, 0xFC in D_800A3580). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
/* The player (src/41890.c); only the fields used here: three ship models' animation
 * players at 0x110 and the score fields. */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x110];
    /* 0x110 */ struct S_23060_2 unk110[3];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ char pad152[0x2];
    /* 0x154 */ s8 unk154;
};
struct S_23060_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
extern struct S_D_800A0528 sModelScale;
struct S_D_800A0540 sResults;
extern struct S_D_800899D0 gController;
extern u16 D_80089A30;
extern struct S_D_800A0554 D_800A0554;
extern s8 D_800A055E;
extern s8 D_800A055F;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 D_800A3580;
extern u32 gRankScores[];
extern s8 gLastName[3];
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern f32 D_80082F60; /* 1.01f */
extern u16 gMenuState;
s32 Results_UpdateNameEntry(void);
void Results_SaveScore(void);
void Results_Draw(void);
void *File_LoadCompressed(void *, void *);
void *memcpy(void *, void *, u32);
void AnimPlayer_ForEachPart(struct S_23060_2 *, void (*)(struct S_23060_0 *, s16));
extern s16 gMatrixStackTop;
extern struct S_D_8009F670 gGfx;
extern struct S_23060_7 gScoreTable[];
extern struct S_23060_7 gPasswordTable[];
extern u8 D_800A0550;
/* The font metrics (src/1D060.c): character width at 0x8, line height at 0xA, the large
 * font's width at 0xE. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x2];
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern char gTextBuffer[];
extern char *gModeNames[];
extern char *gRankSuffixes[];
extern char D_800A1800[];
extern uObjTxtr D_8009F830;
extern uObjBg D_8009F808;
extern f32 D_800A0544;
extern f32 D_800A0548;
extern f32 D_800A054C;
extern u8 D_800A0551;
extern s16 D_800A0558;
extern s8 D_800A055A;
extern s8 D_800A055B;
extern s8 D_800A055C;
extern s8 D_800A055D;
int sprintf(char *, const char *, ...);
f32 __sinf(f32);
f32 __cosf(f32);
extern f32 sDegToRadX;
extern f32 sDegToRadY;
extern f32 sDegToRadZ;
extern struct S_D_8009F674 *D_8009F674;
extern f32 gPartMatrix[4][4];
extern f32 gMatrixStack[][4][4];
extern s32 D_8009F800;
void Results_Free(void);

/* The name entry alphabet. */
u8 sNameAlphabet[28] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ.";

s8 Results_GetRank(u32 score) {
    struct S_23060_7 *p;
    s16 i;

    p = &gScoreTable[D_800A0550 * 5];
    for (i = 0; i < 5; i++, p++) {
        if (p->unk0 < score) {
            return i;
        }
    }
    return -1;
}

s32 Results_UpdateNameEntry(void) {
    struct S_D_800A0554 *entry = &D_800A0554;
    s8 *rank = &D_800A055E;
    u16 buttons;

    if (*rank == -1 && (gController.unk60 & 0x9000)) {
        return 1;
    }
    if (entry->unkB != -1) {
        buttons = gController.unk56 | gController.unk60 | gController.unk5A;
        if (buttons & 0x100) {
            entry->unk7[entry->unkB]++;
            if (entry->unk7[entry->unkB] >= 27) {
                entry->unk7[entry->unkB] = 0;
            }
        }
        if (buttons & 0x200) {
            entry->unk7[entry->unkB]--;
            if (entry->unk7[entry->unkB] < 0) {
                entry->unk7[entry->unkB] = 26;
            }
        }
        if (buttons & 0x300) {
            Sound_Play(0xDC);
        }
        if (entry->unkB > 0 && (gController.unk60 & 0x4000)) {
            entry->unkB--;
            Sound_Play(0xDD);
        }
        if (gController.unk60 & 0x8000) {
            Sound_Play(0xD9);
            if (++entry->unkB >= 3) {
                entry->unkB = -1;
            }
        }
    } else if (gController.unk60 & 0x9000) {
        Sound_Play(0xDA);
        return 1;
    } else if (*rank != -1 && (gController.unk60 & 0x4000)) {
        entry->unkB = 2;
        Sound_Play(0xDD);
    }
    return 0;
}

void Results_SaveScore(void) {
    struct S_D_800A0554 *entry = &D_800A0554;
    struct S_23060_7 *p;
    u8 *dst;
    s16 i;
    s16 j;

    p = &gPasswordTable[sResults.unk10 * 3 + sResults.unk14.unk6];
    if (p->unk0 < sResults.unk14.unk0) {
        p->unk0 = entry->unk0;
        p->unk4 = entry->unk4;
        p->unk6 = (entry->unk6 & 3) | ((sResults.unk12 & 3) << 2);
        dst = p->unk7;
        for (j = 0; j < 3; j++) {
            *dst++ = sNameAlphabet[entry->unk7[j]];
        }
        *dst = 0;
    }
    if ((s32) entry->unk0 != -1 && entry->unkA != -1) {
        p = &gScoreTable[sResults.unk10 * 5];
        for (i = 4; i > entry->unkA; i--) {
            memcpy(&p[i], &p[i - 1], sizeof(struct S_23060_7));
        }
        p = &gScoreTable[sResults.unk10 * 5 + entry->unkA];
        p->unk0 = entry->unk0;
        p->unk4 = entry->unk4;
        p->unk6 = (entry->unk6 & 3) | ((sResults.unk12 & 3) << 2);
        dst = p->unk7;
        for (j = 0; j < 3; j++) {
            *dst++ = sNameAlphabet[entry->unk7[j]];
            gLastName[j] = entry->unk7[j];
        }
        *dst = 0;
    }
}

void Results_Init(void) {
    s16 i;
    s8 c;
    s32 score;
    struct S_D_800A0554 *entry = &sResults.unk14;
    s8 *rank = &entry->unkA;
    s8 *cursor = &entry->unkB;

    sResults.unk11 = 0;
    if (gStage.unk50 < 3) {
        sResults.unk10 = gStage.unk50;
    } else {
        sResults.unk10 = gStage.unk69 + 3;
    }
    sResults.unk10--;
    sResults.unk0 = (f32) (score = D_800A3580.unk14C) / gRankScores[sResults.unk10] * 100.0f;
    sResults.unk14.unk0 = score;
    sResults.unk14.unk4 = D_800A3580.unk150;
    sResults.unk14.unk6 = D_800A3580.unk154;
    *rank = Results_GetRank(score);
    *cursor = 0;
    for (i = 0; i < 3; i++) {
        c = gLastName[i];
        entry->unk7[i] = c;
        if (c >= 27) {
            entry->unk7[i] = 0;
            gLastName[i] = 0;
        }
    }
    if (*rank == -1) {
        *cursor = -1;
    } else {
        Sound_Play(0x2B9);
    }
    sResults.unk12 = func_8003F304(D_800A3580.unk14C, D_800A3580.unk150, D_800A3580.unk154, sResults.unk10);
    gGfx.unk190 = File_LoadCompressed(D_7888B0, D_78DD70);
    gGfx.unk198.b.imageW = 160 << 3;
    gGfx.unk198.b.imageH = 120 << 3;
    gGfx.unk198.b.frameW = gGfx.unk178 << 2;
    gGfx.unk198.b.frameH = gGfx.unk17A << 2;
    gGfx.unk198.b.imageX = 0;
    gGfx.unk198.b.imageY = 0;
    gGfx.unk198.b.frameX = 0;
    gGfx.unk198.b.frameY = 0;
    gGfx.unk198.b.imagePtr = (u64 *) 0x01000008;
    gGfx.unk198.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.unk198.b.imageFmt = G_IM_FMT_CI;
    gGfx.unk198.b.imageSiz = G_IM_SIZ_8b;
    gGfx.unk198.b.imagePal = 0;
    gGfx.unk198.b.imageFlip = 0;
    guS2DInitBg(&gGfx.unk198);
    gGfx.unk1C0.tlut.type = G_OBJLT_TLUT;
    gGfx.unk1C0.tlut.image = (u64 *) 0x01012C10;
    gGfx.unk1C0.tlut.phead = 0x100;
    gGfx.unk1C0.tlut.pnum = 0xFF;
    gGfx.unk1C0.tlut.zero = 0;
    gGfx.unk1C0.tlut.sid = 0;
    gGfx.unk1C0.tlut.flag = 0x01012C10;
    gGfx.unk1C0.tlut.mask = -1;
    func_80040C90();
    sResults.unk4 = 45.0f;
    sResults.unk8 = 0.0f;
    sResults.unkC = 80.0f;
    Kanji_LoadFont();
    Camera_SetPosition(0.0f, 0.0f, 50.0f);
    Camera_SetRotation(0.0f, 0.0f, 0.0f);
    Camera_SetRotationOrder(2, 1, 0);
    Music_Play(0x11);
}


void Results_Free(void) {
    Music_Stop();
    File_Release(D_8009F800);
    func_80040D84();
    Kanji_FreeFont();
}

void Results_Draw(void) {
    s16 line[2];
    f32 mtx[4][4];
    s8 *rank = &D_800A055E;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_COPY);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) gGfx.unk190 + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.unk4->unk8++, &D_8009F830);
    gSPBgRectCopy(gGfx.unk4->unk8++, &D_8009F808);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.unk4->unk8++);
    if (D_800A0551 < 2) {
        Gfx_BeginTask(0);
        Camera_ApplyProjection();
        Math_MtxFIdentity(mtx);
        Math_MtxFTranslate(mtx, 0.0f, 0.0f, 0.0f);
        Math_MtxFRotateZ(mtx, D_800A054C);
        Math_MtxFRotateX(mtx, D_800A0544);
        Math_MtxFRotateY(mtx, D_800A0548);
        Math_MtxFScale(mtx, 1.0f, 1.0f, 1.0f);
        Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
        gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0x7F7F7F00);
        AnimPlayer_Draw(&D_800A3580.unk110[D_800A055A]);
        Text_SetupLargeFont();
        Gfx_SetPrimColor(0x60, 0x80, 0xFF, 0xFF);
        sprintf(gTextBuffer, "%s MODE RESULT", gModeNames[D_800A0550]);
        Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 20,
                     gTextBuffer, 0);
        if (*rank == -1) {
            sprintf(gTextBuffer, "SCORE %9d", D_800A0554.unk0);
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                         gTextMetrics.unkA * 4, gTextBuffer, 0);
            line[1] = 5;
            sprintf(gTextBuffer, "HIT   %9d", D_800A0558);
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                         line[1] * gTextMetrics.unkA, gTextBuffer, 0);
        } else {
            sprintf(gTextBuffer, "ENTRY YOUR NAME %c%c%c", sNameAlphabet[D_800A055B], sNameAlphabet[D_800A055C],
                    sNameAlphabet[D_800A055D]);
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                         gTextMetrics.unkA * 3, gTextBuffer, 0);
            line[1] = 5;
            sprintf(gTextBuffer, "RANK        %d%s", *rank + 1, gRankSuffixes[*rank]);
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                         line[1] * gTextMetrics.unkA, gTextBuffer, 0);
            line[1]++;
            sprintf(gTextBuffer, "SCORE %9d", D_800A0554.unk0);
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                         line[1] * gTextMetrics.unkA, gTextBuffer, 0);
            line[1]++;
            sprintf(gTextBuffer, "HIT   %9d", D_800A0558);
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                         line[1] * gTextMetrics.unkA, gTextBuffer, 0);
            if (D_800A055F != -1) {
                Gfx_DrawBlinkingRect((D_800A055F + 0x10) * gTextMetrics.unk8 + 0x2C, gTextMetrics.unkA * 3 - 1,
                              gTextMetrics.unk8, gTextMetrics.unkA, 0x40, 0x40, 0xFF, 0x80);
                Gfx_SetRenderMode(3, 7);
            }
        }
        Kanji_SetupDraw();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "PASSWORD %s", D_800A1800);
        Text_ToShiftJis(gTextBuffer);
        Kanji_DrawString((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unkE) >> 1), 200,
                     gTextBuffer);
        sprintf(gTextBuffer, "\202k\202d\202u\202d\202k\201@\202n\202e\201@\202`\202b\202g\202h\202d\202u\202d\202l\202d\202m\202s");
        Kanji_DrawString((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unkE) >> 1), 148,
                     gTextBuffer);
        sprintf(gTextBuffer, "%.1f%%", sResults.unk0);
        Text_ToShiftJis(gTextBuffer);
        Kanji_DrawString((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unkE) >> 1), 160,
                     gTextBuffer);
    }
}

u16 Results_Update(void) {
    sResults.unk8 += 1.0f;
    if (sResults.unk8 > 360.0f) {
        sResults.unk8 -= 360.0f;
    }
    switch (sResults.unk11) {
        case 0:
            if (Results_UpdateNameEntry() != 0) {
                Results_SaveScore();
                PadMgr_Request(1);
                Fade_Start(6, 8, 0, 0, 0);
                Music_FadeOut(0x3C);
                sResults.unk11++;
            }
            break;
        case 1:
            if (!(gGfx.unk184 & 0xB)) {
                gGfx.unk184 = 0;
                Results_Free();
                Game_ClearFrame();
                return gMenuState;
            }
            break;
    }
    Results_Draw();
    return 0x20;
}
