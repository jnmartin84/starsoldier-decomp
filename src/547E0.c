#include "common.h"

void *File_LoadCompressed(void *, void *);
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern u8 D_71A790[];
extern u8 D_722FF0[];
int sprintf(char *, const char *, ...);
void MissionSelect_Draw(void);
TitleMenuItem sTitleMenuItems[8] = {
    { "ENEMY SELECT", GAME_MODE_DEBUG_OBJECT_SELECT_INIT, -1 },
    { "STAGE SELECT", GAME_MODE_DEBUG_STAGE_SELECT_INIT, -1 },
    { "NORMAL MODE", GAME_MODE_SHIP_SELECT_INIT, STAGE_MISSION_1 },
    { "2 MINUTES MODE", GAME_MODE_SHIP_SELECT_INIT, STAGE_CARAVAN_2_MINUTES },
    { "5 MINUTES MODE", GAME_MODE_SHIP_SELECT_INIT, STAGE_CARAVAN_5_MINUTES },
    { "OPTION", GAME_MODE_OPTIONS_INIT, -1 },
    { "ENEMY LIST", GAME_MODE_MODEL_VIEWER_INIT, -1 },
    { "MISSION SELECT", GAME_MODE_MISSION_SELECT_INIT, -1 },
};
TitleBackground sTitleBackgrounds[2] = {
    { (void *)0x722FF0, (void *)0x750210, (u64 *)0x01000008, (u64 *)0x0104B010 },
    { (void *)0x750210, (void *)0x7736D0, (u64 *)0x01000008, (u64 *)0x0104B010 },
};
void Title_Free(void);
void Title_Exit(void);
void NoController_Free(void);
void MissionSelect_Free(void);

MenuState gMenuState;

void Title_Init(void) {
    TitleBackground *bg;
    u8 bgIndex;

    Sched_SetClientEnabled(&gGameSchedClient, 0);
    Game_ClearFrame();
    Sched_EnterHiRes(0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    gMenuState.returnMode = GAME_MODE_TITLE_INIT;
    gMenuState.alpha = 0xFF;
    gMenuState.phase = 0;
    gMenuState.idleTimer = TITLE_IDLE_TIME;
    if (gGame.clearRank > GAME_CLEAR_NONE) {
        gMenuState.itemEnd = TITLE_ITEM_MISSION_SELECT + 1;
    } else {
        gMenuState.itemEnd = TITLE_ITEM_OPTION + 1;
    }
    gMenuState.itemStart = TITLE_ITEM_NORMAL_MODE;
    gMenuState.firstRow = 15;
    bgIndex = gGame.clearRank;
    if (bgIndex > 0) {
        bgIndex = 1;
    }
    bg = &sTitleBackgrounds[bgIndex];
    gGfx.bgImage = File_LoadCompressed(bg->romStart, bg->romEnd);
    gGfx.bg.b.imageW = 640 << 2;
    gGfx.bg.b.imageH = 480 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = bg->image;
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = bg->palette;
    gGfx.bgTlut.tlut.phead = 256;
    gGfx.bgTlut.tlut.pnum = 255;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = (u32)bg->palette;
    gGfx.bgTlut.tlut.mask = -1;
    Kanji_LoadFont();
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}


void Title_Free(void) {
    Kanji_FreeFont();
    File_Release(gGfx.bgImage);
}

void Title_Draw(void) {
    s16 i;
    s16 y;
    TitleMenuItem *item;

    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_DECALRGB);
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
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(item->text) * gTextMetrics.largeW) >> 1), y++ * gTextMetrics.largeH, item->text, 0);
    }
}


void Title_Exit(void) {
    Title_Free();
    Game_ClearFrame();
    Sched_ExitHiRes();
}

s32 Title_Update(void) {
    s16 i;

    if (gController.presentAtBoot && gMenuState.phase == 0 && !(gController.pressedAll & (CONT_A | CONT_START | CONT_UP | CONT_DOWN))) {
        gMenuState.idleTimer -= TIME_STEP;
        if (gMenuState.idleTimer < 0) {
            gMenuState.phase = 2;
        }
    }
    if (gMenuState.phase == 0) {
        if (gController.pressedAll & CONT_UP) {
            gMenuState.cursor--;
        }
        if (gController.pressedAll & CONT_DOWN) {
            gMenuState.cursor++;
        }
        if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
            Sound_Play(SFX_TITLE_CURSOR);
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
            if (gController.presentAtBoot && (gController.pressedAll & (CONT_A | CONT_START))) {
                gMenuState.phase++;
                Sound_Play(SFX_TITLE_SELECT);
            }
            break;
        case 1:
            gMenuState.alpha -= 6;
            if (gMenuState.alpha < 0) {
                gMenuState.alpha = 0;
                Title_Exit();
                gStage.stage = sTitleMenuItems[gMenuState.cursor].stage;
                return sTitleMenuItems[gMenuState.cursor].mode;
            }
            break;
        case 2:
            gMenuState.alpha -= 8;
            if (gMenuState.alpha < 0) {
                gMenuState.alpha = 0;
                Title_Exit();
                if (gMenuState.demoToggle ^= 1) {
                    return GAME_MODE_LOGOS_INIT;
                }
                Stage_ResetRun();
                gPlayer.ship = gStage.demoShip;
                gStage.demoShip = (gStage.demoShip + 1) % SHIP_COUNT;
                gStage.demoStart = 1;
                for (i = 0; i < 27; i++) {
                    gStage.stage = Rand_Int(RAND_GEN_SYSTEM, 6) + STAGE_MISSION_1;
                    if (i != 0 && gMenuState.lastDemoStage != gStage.stage) {
                        gMenuState.lastDemoStage = gStage.stage;
                        break;
                    }
                }
                Player_Init();
                return GAME_MODE_STAGE_INIT;
            }
            break;
    }
    Title_Draw();
    return GAME_MODE_TITLE;
}

void NoController_Init(void) {
    Sched_SetClientEnabled(&gGameSchedClient, 0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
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
    Sound_Play(SFX_NO_CONTROLLER);
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}


void NoController_Free(void) {
    Kanji_FreeFont();
    File_Release(gGfx.bgImage);
}

s32 NoController_Update(void) {
    s16 red;

    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_DECALRGB);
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
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
    gDPFillRectangle(gGfx.disp->gfxHead++, 56, 180, 264, 204);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    Kanji_DrawString((gGfx.screenWidth >> 1) - ((Text_GetWidth(gNoControllerText) * gTextMetrics.kanjiHalf) >> 1), 0xBA, gNoControllerText);
    return GAME_MODE_NO_CONTROLLER;
}

void MissionSelect_Init(void) {
    Stage_ResetRun();
    gMenuState.phase = 0;
    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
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
    File_Release(gGfx.bgImage);
}

void MissionSelect_Draw(void) {
    s16 i;

    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_DECALRGB);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupLargeFont();
    sprintf(gTextBuffer, "MISSION SELECT");
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 0x14, gTextBuffer, 0);
    for (i = 0; i < 6; i++) {
        if (i == gMenuState.missionCursor) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(gTextBuffer, "MISSION %d", i + 1);
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), i * 20 + 0x3C, gTextBuffer, 0);
    }
}

s32 MissionSelect_Update(void) {
    switch (gMenuState.phase) {
        case 0:
            if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                gMenuState.phase++;
            }
            break;
        case 1:
            if (gController.pressedAll & CONT_UP) {
                gMenuState.missionCursor--;
            }
            if (gController.pressedAll & CONT_DOWN) {
                gMenuState.missionCursor++;
            }
            if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
                Sound_Play(SFX_MENU_CURSOR);
            }
            if (gMenuState.missionCursor < 0) {
                gMenuState.missionCursor = 5;
            }
            if (gMenuState.missionCursor >= 6) {
                gMenuState.missionCursor = 0;
            }
            if (gController.pressedAll & (CONT_A | CONT_START)) {
                gMenuState.phase++;
                Sound_Play(SFX_MENU_CONFIRM);
                Fade_Start(FADE_OUT, 8, 0, 0, 0);
                gStage.stage = gMenuState.missionCursor + STAGE_MISSION_1;
                gStage.continueLevel = 2;
            }
            break;
        case 2:
            if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                MissionSelect_Free();
                Game_ClearFrame();
                return GAME_MODE_SHIP_SELECT_INIT;
            }
            break;
    }
    MissionSelect_Draw();
    return GAME_MODE_MISSION_SELECT;
}
