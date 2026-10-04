#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ char pad4E[0x2];
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x18];
    /* 0x06A */ u8 unk6A;
    /* 0x06B */ u8 unk6B;
    /* 0x06C */ char pad6C[0x1];
    /* 0x06D */ s8 unk6D;
    /* 0x06E */ char pad6E[0x792];
};                                                  /* size = 0x800 */
struct S_D_800AB920 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s16 unk4;
    /* 0x006 */ s16 unk6;
    /* 0x008 */ s8 unk8;
    /* 0x009 */ s8 unk9;
    /* 0x00A */ s8 unkA;
    /* 0x00B */ u8 unkB;
    /* 0x00C */ u8 unkC;
    /* 0x00D */ u8 unkD;
    /* 0x00E */ u8 unkE;
    /* 0x00F */ char padF[0x1];
};
struct S_D_800ABC00 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ u16 unk10;                          /* the game state (Game_UpdateMode) */
    /* 0x012 */ u16 unk12;                          /* the state at the start of the frame */
    /* 0x014 */ u16 unk14;                          /* the state to enter after the fade */
    /* 0x016 */ s8 unk16;                           /* the fade countdown */
    /* 0x017 */ s8 unk17;
    /* 0x018 */ u8 unk18;
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[2];                      /* maybe part of unk19[3]s32 */
    /* 0x01C */ s8 unk1C;
    /* 0x01D */ s8 unk1D;
    /* 0x01E */ char pad1E[0x2];
};                                                  /* size = 0x800 */
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c): an S2DEX background and its palette at 0x198. */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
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
extern struct S_D_8009F670 gGfx;
void *File_LoadCompressed(void *, void *);
extern struct S_530E0_0 gGameSchedClient;
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern u8 D_71A790[];
extern u8 D_722FF0[];
extern char gTextBuffer[];
extern u16 D_80089A48;
int sprintf(char *, const char *, ...);
void MissionSelect_Draw(void);
/* A background entry (sTitleBackgrounds, 16 bytes): the ROM range of its data, its image and palette. */
struct S_547E0_0230 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ u64 *unk8;
    /* 0xC */ u64 *unkC;
};                                                  /* size = 0x10 */
/* A menu line (sTitleMenuItems, 8 bytes): its text first. */
struct S_547E0_01F0 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ s16 unk6;
};                                                  /* size = 0x8 */
struct S_547E0_01F0 sTitleMenuItems[8] = {
    { "ENEMY SELECT", 0x23, -1 },
    { "STAGE SELECT", 0x21, -1 },
    { "NORMAL MODE", 0x19, 3 },
    { "2 MINUTES MODE", 0x19, 1 },
    { "5 MINUTES MODE", 0x19, 2 },
    { "OPTION", 9, -1 },
    { "ENEMY LIST", 0x17, -1 },
    { "MISSION SELECT", 0x15, -1 },
};
struct S_547E0_0230 sTitleBackgrounds[2] = {
    { (void *)0x722FF0, (void *)0x750210, (u64 *)0x01000008, (u64 *)0x0104B010 },
    { (void *)0x750210, (void *)0x7736D0, (u64 *)0x01000008, (u64 *)0x0104B010 },
};
/* The font (gTextMetrics): character width and line height at 8. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x2];
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern char gNoControllerText[];
/* The controller state (gController): buttons pressed at 0x78, a ready flag at 0x7A. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x78];
    /* 0x78 */ u16 unk78;
    /* 0x7A */ u8 unk7A;
};
extern struct S_D_800899D0 gController;
extern u8 D_800A364C;
extern void *D_8009F800;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800ABC00 gGame;
void Title_Free(void);
void Title_Exit(void);
void NoController_Free(void);
void MissionSelect_Free(void);

struct S_D_800AB920 gMenuState;

void Title_Init(void) {
    struct S_547E0_0230 *bg;
    u8 bgIndex;

    Sched_SetClientEnabled(&gGameSchedClient, 0);
    Game_ClearFrame();
    Sched_EnterHiRes(0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    gMenuState.unk0 = 5;
    gMenuState.unk6 = 0xFF;
    gMenuState.unk8 = 0;
    gMenuState.unk2 = 900;
    if (gGame.unk18 > 0) {
        gMenuState.unkC = 8;
    } else {
        gMenuState.unkC = 6;
    }
    gMenuState.unkD = 2;
    gMenuState.unkE = 15;
    bgIndex = gGame.unk18;
    if (bgIndex > 0) {
        bgIndex = 1;
    }
    bg = &sTitleBackgrounds[bgIndex];
    gGfx.unk190 = File_LoadCompressed(bg->unk0, bg->unk4);
    gGfx.unk198.b.imageW = 640 << 2;
    gGfx.unk198.b.imageH = 480 << 2;
    gGfx.unk198.b.frameW = gGfx.unk178 << 2;
    gGfx.unk198.b.frameH = gGfx.unk17A << 2;
    gGfx.unk198.b.imageX = 0;
    gGfx.unk198.b.imageY = 0;
    gGfx.unk198.b.frameX = 0;
    gGfx.unk198.b.frameY = 0;
    gGfx.unk198.b.imagePtr = bg->unk8;
    gGfx.unk198.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.unk198.b.imageFmt = G_IM_FMT_CI;
    gGfx.unk198.b.imageSiz = G_IM_SIZ_8b;
    gGfx.unk198.b.imagePal = 0;
    gGfx.unk198.b.imageFlip = 0;
    guS2DInitBg(&gGfx.unk198);
    gGfx.unk1C0.tlut.type = G_OBJLT_TLUT;
    gGfx.unk1C0.tlut.image = bg->unkC;
    gGfx.unk1C0.tlut.phead = 256;
    gGfx.unk1C0.tlut.pnum = 255;
    gGfx.unk1C0.tlut.zero = 0;
    gGfx.unk1C0.tlut.sid = 0;
    gGfx.unk1C0.tlut.flag = (u32)bg->unkC;
    gGfx.unk1C0.tlut.mask = -1;
    Kanji_LoadFont();
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}


void Title_Free(void) {
    Kanji_FreeFont();
    File_Release(D_8009F800);
}

void Title_Draw(void) {
    s16 i;
    s16 y;
    struct S_547E0_01F0 *item;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetClearColor(0x10001);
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
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gMenuState.unk6);
    Text_SetupLargeFont();
    Text_SetScale(1.3f);
    y = gMenuState.unkE;
    for (i = gMenuState.unkD; i < gMenuState.unkC; i++) {
        if (i == gMenuState.unk9) {
            Gfx_SetPrimColor(0, 0xFF, 0, gMenuState.unk6);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gMenuState.unk6);
        }
        item = &sTitleMenuItems[i];
        Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(item->unk0) * gTextMetrics.unk8) >> 1), y++ * gTextMetrics.unkA, item->unk0, 0);
    }
}


void Title_Exit(void) {
    Title_Free();
    Game_ClearFrame();
    Sched_ExitHiRes();
}

s32 Title_Update(void) {
    s16 i;

    if (gController.unk7A && gMenuState.unk8 == 0 && !(gController.unk78 & 0x9C00)) {
        gMenuState.unk2 -= 2;
        if (gMenuState.unk2 < 0) {
            gMenuState.unk8 = 2;
        }
    }
    if (gMenuState.unk8 == 0) {
        if (gController.unk78 & 0x800) {
            gMenuState.unk9--;
        }
        if (gController.unk78 & 0x400) {
            gMenuState.unk9++;
        }
        if (gController.unk78 & 0xC00) {
            Sound_Play(0xD4);
        }
        if (gMenuState.unk9 < gMenuState.unkD) {
            gMenuState.unk9 = gMenuState.unkC - 1;
        }
        if (gMenuState.unk9 >= gMenuState.unkC) {
            gMenuState.unk9 = gMenuState.unkD;
        }
    }
    switch (gMenuState.unk8) {
        case 0:
            if (gController.unk7A && (gController.unk78 & 0x9000)) {
                gMenuState.unk8++;
                Sound_Play(0xD5);
            }
            break;
        case 1:
            gMenuState.unk6 -= 6;
            if (gMenuState.unk6 < 0) {
                gMenuState.unk6 = 0;
                Title_Exit();
                gStage.unk50 = sTitleMenuItems[gMenuState.unk9].unk6;
                return sTitleMenuItems[gMenuState.unk9].unk4;
            }
            break;
        case 2:
            gMenuState.unk6 -= 8;
            if (gMenuState.unk6 < 0) {
                gMenuState.unk6 = 0;
                Title_Exit();
                if (gMenuState.unkB ^= 1) {
                    return 1;
                }
                Stage_ResetRun();
                D_800A364C = gStage.unk6A;
                gStage.unk6A = (gStage.unk6A + 1) % 3;
                gStage.unk6B = 1;
                for (i = 0; i < 27; i++) {
                    gStage.unk50 = Rand_Int(0, 6) + 3;
                    if (i != 0 && gMenuState.unk4 != gStage.unk50) {
                        gMenuState.unk4 = gStage.unk50;
                        break;
                    }
                }
                Player_Init();
                return 0x1B;
            }
            break;
    }
    Title_Draw();
    return 6;
}

void NoController_Init(void) {
    Sched_SetClientEnabled(&gGameSchedClient, 0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    Fade_Start(1, 0x10, 0, 0, 0);
    gGfx.unk190 = File_LoadCompressed(D_71A790, D_722FF0);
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
    Kanji_LoadFont();
    Sound_Play(3);
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}


void NoController_Free(void) {
    Kanji_FreeFont();
    File_Release(D_8009F800);
}

s32 NoController_Update(void) {
    s16 red;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetClearColor(0x10001);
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
    red = (gGfx.unk4->unkE358 & 0x1F) << 3;
    if (red >= 0x80) {
        red = 0xFF - red;
    }
    red += 0x7F;
    Gfx_SetPrimColor(red, 0, 0, 0x80);
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, 56, 180, 264, 204);
    gDPPipeSync(gGfx.unk4->unk8++);
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    Kanji_DrawString((gGfx.unk178 >> 1) - ((Text_GetWidth(gNoControllerText) * gTextMetrics.unkE) >> 1), 0xBA, gNoControllerText);
    return 8;
}

void MissionSelect_Init(void) {
    Stage_ResetRun();
    gMenuState.unk8 = 0;
    Fade_Start(1, 0x10, 0, 0, 0);
    gGfx.unk190 = File_LoadCompressed(D_7888B0, D_78DD70);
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


void MissionSelect_Free(void) {
    File_Release(D_8009F800);
}

void MissionSelect_Draw(void) {
    s16 i;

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
    Text_SetupLargeFont();
    sprintf(gTextBuffer, "MISSION SELECT");
    Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x14, gTextBuffer, 0);
    for (i = 0; i < 6; i++) {
        if (i == gMenuState.unkA) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(gTextBuffer, "MISSION %d", i + 1);
        Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), i * 20 + 0x3C, gTextBuffer, 0);
    }
}

s32 MissionSelect_Update(void) {
    switch (gMenuState.unk8) {
        case 0:
            if (!(gGfx.unk184 & 0xB)) {
                gMenuState.unk8++;
            }
            break;
        case 1:
            if (D_80089A48 & 0x800) {
                gMenuState.unkA--;
            }
            if (D_80089A48 & 0x400) {
                gMenuState.unkA++;
            }
            if (D_80089A48 & 0xC00) {
                Sound_Play(0xDC);
            }
            if (gMenuState.unkA < 0) {
                gMenuState.unkA = 5;
            }
            if (gMenuState.unkA >= 6) {
                gMenuState.unkA = 0;
            }
            if (D_80089A48 & 0x9000) {
                gMenuState.unk8++;
                Sound_Play(0xD9);
                Fade_Start(2, 8, 0, 0, 0);
                gStage.unk50 = gMenuState.unkA + 3;
                gStage.unk6D = 2;
            }
            break;
        case 2:
            if (!(gGfx.unk184 & 0xB)) {
                MissionSelect_Free();
                Game_ClearFrame();
                return 0x19;
            }
            break;
    }
    MissionSelect_Draw();
    return 0x16;
}
