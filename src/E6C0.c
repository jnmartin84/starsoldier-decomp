#include "common.h"

extern GfxGlobals gGfx;
extern ScreenScratch gScreenScratch;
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
extern TextMetrics gTextMetrics;
extern s8 gTextBuffer;
extern s32 D_800A3624;
extern s32 D_800A36CC;
extern s16 D_800A36D0;
extern u8 D_8009F830[];
int sprintf(char *, const char *, ...);

extern u16 D_80089A48;
extern MenuState gMenuState;
extern s8 D_800A951D;
void Continue_Draw(void);
extern u8 D_800899EE;
extern u8 D_80089A00;
extern OSMesgQueue D_800899B4;
extern u8 D_800A9C87;
void PadMgr_ThreadEntry(void *arg);
extern void *D_800899E8;
extern OSContStatus D_800899EC;
extern s32 D_80089A14;
extern u8 D_80089A4B;
extern s32 gBootStack;
extern s32 D_8009F800;
void PadMgr_Init(void);
void PadMgr_Request(s32 request);
void Continue_Free(void);

u16 sPadRepeatButtons[14] = { 0x8000, 0x4000, 0x20, 0x10, 0x2000, 0x1000, 0x800, 0x200, 0x100, 0x400, 0x8, 0x2, 0x1, 0x4 };
/* The handlers for the requests in gController.unk74. */
void (*sPadRequestHandlers[3])(void) = { Save_Write, Save_Read, Rumble_Probe };
u16 sStickDirections[4] = { 0x800, 0x100, 0x400, 0x200 };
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
        osRecvMesg(&D_800899B4, &msg, OS_MESG_BLOCK);
        if (D_800A9C87 != 0) {
            continue;
        }
        if (msg != NULL) {
            continue;
        }
        gController.tick++;
        if (osContStartReadData(&gController.siQueue) == 0) {
            osRecvMesg(&gController.siQueue, NULL, OS_MESG_BLOCK);
            osContGetReadData(&D_800899FC);
        } else {
            Lib_MemSet((u8 *) &D_800899FC, 0, 0x18);
        }
        if (gController.tick % 10 == 0) {
            if (osContStartQuery(&gController.siQueue) == 0) {
                osRecvMesg(&gController.siQueue, NULL, OS_MESG_BLOCK);
                osContGetQuery(&D_800899EC);
            } else {
                Lib_MemSet((u8 *) &D_800899EC, 0, 0x10);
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
            PadMgr_Request(4);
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
    osCreateMesgQueue(&gController.siQueue, &D_800899E8, 1);
    osSetEventMesg(5U, &gController.siQueue, NULL);
    osContInit(&gController.siQueue, &D_80089A4B, &D_800899EC);
    gController.presentAtBoot = gController.presentBits & 1;
    osContSetCh(1U);
    Lib_MemSet(&D_80089A14, 0, 0x2A);
    if ((gController.presentBits & 1) && !(gController.status[0].errno & 8)) {
        gController.input.connected = 1;
    }
    gController.tick = 0;
    gController.requests = 0;
    gController.pakPlugged = 0;
    gController.rumblePresent = 0;
    gController.eepromType = osEepromProbe(&gController.siQueue);
    osCreateThread(&sPadThread, 3, PadMgr_ThreadEntry, NULL, &gBootStack, 0xB);
    osStartThread(&sPadThread);
}

u16 PadMgr_StickToDirection(s8 x, s8 y) {
    u16 dir;
    f32 angle;
    u16 quadrant;

    dir = 0;
    if (ABS(x) >= 8 || ABS(y) >= 8) {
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
        if (ABS(stickX) < 8) {
            gController.input.stickX = 0;
        } else {
            D_80089A15 = stickX;
        }
        if (ABS(D_800899FF) < 8) {
            gController.input.stickY = 0;
        } else {
            D_80089A16 = D_800899FF;
        }
        if (ABS(gController.input.stickX) >= 62) {
            gController.input.stickX = (gController.input.stickX < 0 ? -1 : 1) * 61;
        }
        if (ABS(gController.input.stickY) >= 64) {
            gController.input.stickY = (gController.input.stickY < 0 ? -1 : 1) * 63;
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
    for (i = 0; i < 14; i++) {
        if (*mask & held) {
            *counter += 2;
            if (*counter > 30.0f) {
                *counter = 30;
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
    Fade_Start(1, 0x10, 0, 0, 0);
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
    gGfx.bg.b.imageLoad = 0xFFF4;
    gGfx.bg.b.imageFmt = 2;
    gGfx.bg.b.imageSiz = 1;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = 0x30;
    gGfx.bgTlut.tlut.image = (u64 *) 0x1012C10;
    gGfx.bgTlut.tlut.phead = 0x100;
    gGfx.bgTlut.tlut.pnum = 0xFF;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x1012C10;
    gGfx.bgTlut.tlut.mask = -1;
    Music_Play(0x10);
}


void Continue_Free(void) {
    Music_Stop();
    File_Release(D_8009F800);
}

void Continue_Draw(void) {
    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32) gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, D_8009F830);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupLargeFont();
    Text_DrawLarge(40, 180, "YES", 0);
    Text_DrawLarge(40, 196, "NO ", 0);
    Text_DrawLarge(28, gScreenScratch.continueMenu.cursor * 16 + 180, ">", 0);
    sprintf((char *) &gTextBuffer, "LAST SCORE %9d", D_800A3624);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.largeW) >> 1), 88, (char *) &gTextBuffer, 0);
    sprintf((char *) &gTextBuffer, "HIGH SCORE %9d", D_800A36CC);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.largeW) >> 1), 104, (char *) &gTextBuffer, 0);
    sprintf((char *) &gTextBuffer, "MAX  HIT   %9d", D_800A36D0);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.largeW) >> 1), 120, (char *) &gTextBuffer, 0);
}

s32 Continue_Update(void) {
    switch (gScreenScratch.continueMenu.state) {
    case 0:
        if (!(gGfx.fadeMode & 0xB)) {
            gScreenScratch.continueMenu.state++;
        }
        break;
    case 1:
        if (D_80089A48 & 0xC00) {
            gScreenScratch.continueMenu.cursor ^= 1;
            Sound_Play(0xDC);
        }
        if (D_80089A48 & 0x9000) {
            Music_FadeOut(0x1E);
            Fade_Start(2, 0xC, 0, 0, 0);
            gScreenScratch.continueMenu.state++;
        }
        break;
    case 2:
        if (!(gGfx.fadeMode & 0xB)) {
            Continue_Free();
            Game_ClearFrame();
            if (gScreenScratch.continueMenu.cursor != 0) {
                gMenuState.returnMode = 0x12;
                return 0x1F;
            }
            D_800A951D = 1;
            return 0x13;
        }
        break;
    }
    Continue_Draw();
    return 0x1E;
}
