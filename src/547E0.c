#include "common.h"

extern GfxGlobals gGfx;
void *File_LoadCompressed(void *, void *);
extern SchedClient gGameSchedClient;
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
extern StageState gStage;
extern GameState gGame;
void Title_Free(void);
void Title_Exit(void);
void NoController_Free(void);
void MissionSelect_Free(void);

MenuState gMenuState;

void Title_Init(void) {
    struct S_547E0_0230 *bg;
    u8 bgIndex;

    Sched_SetClientEnabled(&gGameSchedClient, 0);
    Game_ClearFrame();
    Sched_EnterHiRes(0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    gMenuState.returnMode = 5;
    gMenuState.alpha = 0xFF;
    gMenuState.phase = 0;
    gMenuState.idleTimer = 900;
    if (gGame.clearRank > 0) {
        gMenuState.itemEnd = 8;
    } else {
        gMenuState.itemEnd = 6;
    }
    gMenuState.itemStart = 2;
    gMenuState.firstRow = 15;
    bgIndex = gGame.clearRank;
    if (bgIndex > 0) {
        bgIndex = 1;
    }
    bg = &sTitleBackgrounds[bgIndex];
    gGfx.bgImage = File_LoadCompressed(bg->unk0, bg->unk4);
    gGfx.bg.b.imageW = 640 << 2;
    gGfx.bg.b.imageH = 480 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = bg->unk8;
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = bg->unkC;
    gGfx.bgTlut.tlut.phead = 256;
    gGfx.bgTlut.tlut.pnum = 255;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = (u32)bg->unkC;
    gGfx.bgTlut.tlut.mask = -1;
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
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gMenuState.alpha);
    Text_SetupLargeFont();
    Text_SetScale(1.3f);
    y = gMenuState.firstRow;
    for (i = gMenuState.itemStart; i < gMenuState.itemEnd; i++) {
        if (i == gMenuState.cursor) {
            Gfx_SetPrimColor(0, 0xFF, 0, gMenuState.alpha);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gMenuState.alpha);
        }
        item = &sTitleMenuItems[i];
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(item->unk0) * gTextMetrics.unk8) >> 1), y++ * gTextMetrics.unkA, item->unk0, 0);
    }
}


void Title_Exit(void) {
    Title_Free();
    Game_ClearFrame();
    Sched_ExitHiRes();
}

s32 Title_Update(void) {
    s16 i;

    if (gController.unk7A && gMenuState.phase == 0 && !(gController.unk78 & 0x9C00)) {
        gMenuState.idleTimer -= 2;
        if (gMenuState.idleTimer < 0) {
            gMenuState.phase = 2;
        }
    }
    if (gMenuState.phase == 0) {
        if (gController.unk78 & 0x800) {
            gMenuState.cursor--;
        }
        if (gController.unk78 & 0x400) {
            gMenuState.cursor++;
        }
        if (gController.unk78 & 0xC00) {
            Sound_Play(0xD4);
        }
        if (gMenuState.cursor < gMenuState.itemStart) {
            gMenuState.cursor = gMenuState.itemEnd - 1;
        }
        if (gMenuState.cursor >= gMenuState.itemEnd) {
            gMenuState.cursor = gMenuState.itemStart;
        }
    }
    switch (gMenuState.phase) {
        case 0:
            if (gController.unk7A && (gController.unk78 & 0x9000)) {
                gMenuState.phase++;
                Sound_Play(0xD5);
            }
            break;
        case 1:
            gMenuState.alpha -= 6;
            if (gMenuState.alpha < 0) {
                gMenuState.alpha = 0;
                Title_Exit();
                gStage.stage = sTitleMenuItems[gMenuState.cursor].unk6;
                return sTitleMenuItems[gMenuState.cursor].unk4;
            }
            break;
        case 2:
            gMenuState.alpha -= 8;
            if (gMenuState.alpha < 0) {
                gMenuState.alpha = 0;
                Title_Exit();
                if (gMenuState.demoToggle ^= 1) {
                    return 1;
                }
                Stage_ResetRun();
                D_800A364C = gStage.demoShip;
                gStage.demoShip = (gStage.demoShip + 1) % 3;
                gStage.demoStart = 1;
                for (i = 0; i < 27; i++) {
                    gStage.stage = Rand_Int(0, 6) + 3;
                    if (i != 0 && gMenuState.lastDemoStage != gStage.stage) {
                        gMenuState.lastDemoStage = gStage.stage;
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
    gGfx.bgImage = File_LoadCompressed(D_71A790, D_722FF0);
    gGfx.bg.b.imageW = 320 << 2;
    gGfx.bg.b.imageH = 240 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = (u64 *)0x01000008;
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = (u64 *)0x01012C10;
    gGfx.bgTlut.tlut.phead = 256;
    gGfx.bgTlut.tlut.pnum = 255;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x01012C10;
    gGfx.bgTlut.tlut.mask = -1;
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
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    red = (gGfx.disp->frameCount & 0x1F) << 3;
    if (red >= 0x80) {
        red = 0xFF - red;
    }
    red += 0x7F;
    Gfx_SetPrimColor(red, 0, 0, 0x80);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.disp->gfxHead++, 56, 180, 264, 204);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    Kanji_DrawString((gGfx.screenWidth >> 1) - ((Text_GetWidth(gNoControllerText) * gTextMetrics.unkE) >> 1), 0xBA, gNoControllerText);
    return 8;
}

void MissionSelect_Init(void) {
    Stage_ResetRun();
    gMenuState.phase = 0;
    Fade_Start(1, 0x10, 0, 0, 0);
    gGfx.bgImage = File_LoadCompressed(D_7888B0, D_78DD70);
    gGfx.bg.b.imageW = 320 << 2;
    gGfx.bg.b.imageH = 240 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = (u64 *)0x01000008;
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = (u64 *)0x01012C10;
    gGfx.bgTlut.tlut.phead = 256;
    gGfx.bgTlut.tlut.pnum = 255;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x01012C10;
    gGfx.bgTlut.tlut.mask = -1;
}


void MissionSelect_Free(void) {
    File_Release(D_8009F800);
}

void MissionSelect_Draw(void) {
    s16 i;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupLargeFont();
    sprintf(gTextBuffer, "MISSION SELECT");
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x14, gTextBuffer, 0);
    for (i = 0; i < 6; i++) {
        if (i == gMenuState.missionCursor) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(gTextBuffer, "MISSION %d", i + 1);
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), i * 20 + 0x3C, gTextBuffer, 0);
    }
}

s32 MissionSelect_Update(void) {
    switch (gMenuState.phase) {
        case 0:
            if (!(gGfx.fadeMode & 0xB)) {
                gMenuState.phase++;
            }
            break;
        case 1:
            if (D_80089A48 & 0x800) {
                gMenuState.missionCursor--;
            }
            if (D_80089A48 & 0x400) {
                gMenuState.missionCursor++;
            }
            if (D_80089A48 & 0xC00) {
                Sound_Play(0xDC);
            }
            if (gMenuState.missionCursor < 0) {
                gMenuState.missionCursor = 5;
            }
            if (gMenuState.missionCursor >= 6) {
                gMenuState.missionCursor = 0;
            }
            if (D_80089A48 & 0x9000) {
                gMenuState.phase++;
                Sound_Play(0xD9);
                Fade_Start(2, 8, 0, 0, 0);
                gStage.stage = gMenuState.missionCursor + 3;
                gStage.continueLevel = 2;
            }
            break;
        case 2:
            if (!(gGfx.fadeMode & 0xB)) {
                MissionSelect_Free();
                Game_ClearFrame();
                return 0x19;
            }
            break;
    }
    MissionSelect_Draw();
    return 0x16;
}
