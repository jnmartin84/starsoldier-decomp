#include "common.h"

extern u8 D_781D80[];
extern u8 D_7888B0[];

#define ABS(x) ((x) < 0 ? -(x) : (x))
/* The stick direction for each quadrant. */
extern OSContPad D_800899FC;
extern s8 D_800899FE;
extern s8 D_800899FF;
extern s8 D_80089A15;
extern s8 D_80089A16;
extern u16 D_80089A2E;
/* The button for each repeat counter. */
u16 PadMgr_StickToDirection(s8 x, s8 y);
int sprintf(char *, const char *, ...);

void Continue_Draw(void);
extern u8 D_800899EE;
extern u8 D_80089A00;
void PadMgr_ThreadEntry(void *arg);
void PadMgr_Init(void);
void PadMgr_Request(s32 request);
void Continue_Free(void);

u16 sPadRepeatButtons[PAD_REPEAT_BUTTON_COUNT] = {
    CONT_A, CONT_B, CONT_L, CONT_R, CONT_G, CONT_START, CONT_UP, CONT_LEFT, CONT_RIGHT, CONT_DOWN,
    CONT_E, CONT_C, CONT_F, CONT_D,
};
/* The handlers for the requests in gController.unk74. */
void (*sPadRequestHandlers[3])(void) = { Save_Write, Save_Read, Rumble_Probe };
u16 sStickDirections[4] = { CONT_UP, CONT_RIGHT, CONT_DOWN, CONT_LEFT };
OSThread sPadThread;
SchedClient sPadSchedClient;
Controller gController;

void PadMgr_ThreadEntry(void *arg) {
    s16 i;
    s32 bit;
    OSMesg msg;
    u8 oldPak;

    Sys_DisableFpuExceptions();
    Sched_AddClient(&sPadSchedClient, 0, 1);
    while (TRUE) {
        osRecvMesg(&sPadSchedClient.queue, &msg, OS_MESG_BLOCK);
        if (gScheduler.preNmi != 0) {
            continue;
        }
        if (msg != NULL) {
            continue;
        }
        gController.tick++;
        if (osContStartReadData(&gController.siQueue) == 0) {
            osRecvMesg(&gController.siQueue, NULL, OS_MESG_BLOCK);
            osContGetReadData(gController.pad);
        } else {
            Lib_MemSet((u8 *) &gController.pad[0], 0, 0x18);
        }
        if (gController.tick % 10 == 0) {
            if (osContStartQuery(&gController.siQueue) == 0) {
                osRecvMesg(&gController.siQueue, NULL, OS_MESG_BLOCK);
                osContGetQuery(gController.status);
            } else {
                Lib_MemSet((u8 *) &gController.status[0], 0, 0x10);
            }
        }
        gController.input.threadPrev = gController.input.threadHeld;
        gController.input.threadHeld = gController.pad[0].button;
        gController.input.threadPressed = gController.input.threadHeld ^ gController.input.threadPrev;
        gController.input.threadPressed &= gController.input.threadHeld;
        gController.input.heldAccum |= gController.input.threadHeld;
        gController.input.pressedAccum |= gController.input.threadPressed;
        oldPak = gController.pakPlugged;
        if (gController.status[0].errno == 0 && D_80089A00 == 0) {
            gController.presentBits |= 1;
            gController.input.connected = 1;
        } else {
            gController.input.connected = 0;
            gController.presentBits &= ~1;
        }
        if (D_800899EE & 1) {
            gController.pakPlugged |= 1;
        } else {
            gController.pakPlugged &= ~1;
        }
        if (oldPak != gController.pakPlugged) {
            PadMgr_Request(PAD_REQUEST_RUMBLE_PROBE);
        }
        for (i = 0, bit = 1; i < 3; i++, bit <<= 1) {
            if (gController.requests & bit) {
                sPadRequestHandlers[i]();
                gController.requests &= ~bit;
            }
        }
        if (gController.tick & 1) {
            Rumble_Update();
        }
    }
}



void PadMgr_Init(void) {
    osCreateMesgQueue(&gController.siQueue, &gController.siMsg, 1);
    osSetEventMesg(OS_EVENT_SI, &gController.siQueue, NULL);
    osContInit(&gController.siQueue, &gController.presentBits, &gController.status[0]);
    gController.presentAtBoot = gController.presentBits & 1;
    osContSetCh(1U);
    Lib_MemSet(&gController.input, 0, sizeof(PadInput));
    if ((gController.presentBits & 1) && !(gController.status[0].errno & CONT_NO_RESPONSE_ERROR)) {
        gController.input.connected = 1;
    }
    gController.tick = 0;
    gController.requests = 0;
    gController.pakPlugged = 0;
    gController.rumblePresent = 0;
    gController.eepromType = osEepromProbe(&gController.siQueue);
    osCreateThread(&sPadThread, 3, PadMgr_ThreadEntry, NULL, gBootStack, 0xB);
    osStartThread(&sPadThread);
}

u16 PadMgr_StickToDirection(s8 x, s8 y) {
    u16 dir;
    f32 angle;
    u16 quadrant;

    dir = 0;
    if (ABS(x) >= PAD_STICK_DEADZONE || ABS(y) >= PAD_STICK_DEADZONE) {
        angle = Math_Atan2Deg(y, -x) - 45.0f;
        while (angle < 0.0f) {
            angle += 360.0f;
        }
        quadrant = angle / 90.0f;
        if (quadrant < 4) {
            dir |= sStickDirections[quadrant];
        }
    }
    return dir;
}

void PadMgr_UpdateInput(void) {
    u16 *mask;
    u8 *counter;
    s16 i;
    u16 held;
    s8 stickX;

    gController.heldAll = 0;
    gController.pressedAll = 0;
    if (gController.input.connected != 0) {
        stickX = D_800899FE;
        gController.input.stickPrev = gController.input.stickHeld;
        gController.input.prev = gController.input.held;
        if (ABS(stickX) < PAD_STICK_DEADZONE) {
            gController.input.stickX = 0;
        } else {
            D_80089A15 = stickX;
        }
        if (ABS(D_800899FF) < PAD_STICK_DEADZONE) {
            gController.input.stickY = 0;
        } else {
            D_80089A16 = D_800899FF;
        }
        if (ABS(gController.input.stickX) >= PAD_STICK_MAX_X + 1) {
            gController.input.stickX = (gController.input.stickX < 0 ? -1 : 1) * PAD_STICK_MAX_X;
        }
        if (ABS(gController.input.stickY) >= PAD_STICK_MAX_Y + 1) {
            gController.input.stickY = (gController.input.stickY < 0 ? -1 : 1) * PAD_STICK_MAX_Y;
        }
        gController.input.stickHeld = PadMgr_StickToDirection(gController.input.stickX, gController.input.stickY);
        D_80089A2E = D_800899FC.button;
        gController.input.stickPressed = gController.input.stickHeld ^ gController.input.stickPrev;
        gController.input.stickPressed &= gController.input.stickHeld;
        gController.input.pressed = gController.input.held ^ gController.input.prev;
        gController.input.pressed &= gController.input.held;
        gController.input.held |= gController.input.heldAccum;
        gController.input.pressed |= gController.input.pressedAccum;
    } else {
        gController.input.stickX = 0;
        gController.input.stickY = 0;
        gController.input.stickHeld = 0;
        gController.input.stickPressed = 0;
        gController.input.stickPrev = 0;
        gController.input.held = 0;
        gController.input.pressed = 0;
        gController.input.prev = 0;
    }
    gController.input.heldAccum = 0;
    gController.input.pressedAccum = 0;
    gController.input.repeat = 0;
    held = gController.input.held | gController.input.stickHeld;
    mask = sPadRepeatButtons;
    counter = (u8 *) &D_80089A16 + 1;
    for (i = 0; i < PAD_REPEAT_BUTTON_COUNT; i++) {
        if (*mask & held) {
            *counter += TIME_STEP;
            if (*counter > (f32) PAD_REPEAT_DELAY) {
                *counter = PAD_REPEAT_DELAY;
                gController.input.repeat |= *mask;
            }
        } else {
            *counter = 0;
        }
        mask++;
        counter++;
    }
    gController.heldAll = gController.heldAll | gController.input.held | gController.input.stickHeld;
    gController.pressedAll = gController.pressedAll | gController.input.pressed | gController.input.stickPressed;
}



void PadMgr_Request(s32 request) {
    gController.requests |= request;
}

void Continue_Init(void) {
    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
    gScreenScratch.continueMenu.state = 0;
    gScreenScratch.continueMenu.cursor = 0;
    gGfx.bgImage = File_LoadCompressed((u32) D_781D80, (u32) D_7888B0);
    gGfx.bg.b.imageW = 320 << 2;
    gGfx.bg.b.imageH = 240 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = 0x1000008;
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = (u64 *) 0x1012C10;
    gGfx.bgTlut.tlut.phead = 0x100;
    gGfx.bgTlut.tlut.pnum = 0xFF;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x1012C10;
    gGfx.bgTlut.tlut.mask = -1;
    Music_Play(SEQ_CONTINUE);
}


void Continue_Free(void) {
    Music_Stop();
    File_Release(gGfx.bgImage);
}

void Continue_Draw(void) {
    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32) gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_DECALRGB);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupLargeFont();
    Text_DrawLarge(40, 180, "YES", 0);
    Text_DrawLarge(40, 196, "NO ", 0);
    Text_DrawLarge(28, gScreenScratch.continueMenu.cursor * 16 + 180, ">", 0);
    sprintf(gTextBuffer, "LAST SCORE %9d", gPlayer.score);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 88, gTextBuffer, 0);
    sprintf(gTextBuffer, "HIGH SCORE %9d", gPlayer.bestScore);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 104, gTextBuffer, 0);
    sprintf(gTextBuffer, "MAX  HIT   %9d", gPlayer.maxHits);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 120, gTextBuffer, 0);
}

s32 Continue_Update(void) {
    switch (gScreenScratch.continueMenu.state) {
    case 0:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            gScreenScratch.continueMenu.state++;
        }
        break;
    case 1:
        if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
            gScreenScratch.continueMenu.cursor ^= 1;
            Sound_Play(SFX_MENU_CURSOR);
        }
        if (gController.pressedAll & (CONT_A | CONT_START)) {
            Music_FadeOut(0x1E);
            Fade_Start(FADE_OUT, 0xC, 0, 0, 0);
            gScreenScratch.continueMenu.state++;
        }
        break;
    case 2:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            Continue_Free();
            Game_ClearFrame();
            if (gScreenScratch.continueMenu.cursor != CONTINUE_YES) {
                gMenuState.returnMode = GAME_MODE_HINTS_INIT_THEN_TITLE;
                return GAME_MODE_RESULTS_INIT;
            }
            gStage.continueLevel = 1;
            return GAME_MODE_HINTS_INIT_THEN_SHIP_SELECT;
        }
        break;
    }
    Continue_Draw();
    return GAME_MODE_CONTINUE;
}
