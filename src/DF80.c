#include "common.h"

void Logos_Draw(void);
extern u8 D_70D570[];
extern u8 D_714610[];


void Logos_Free(void);

void Logos_Init(void) {
    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Fade_Start(FADE_IN, 0x11, 0, 0, 0);
    if (gGame.firstBoot) {
        gScreenScratch.logos.image = 0;
    } else {
        gScreenScratch.logos.image = 2;
    }
    gGame.firstBoot = 0;
    gMenuState.demoToggle = 1;
    gScreenScratch.logos.pressWindow = 60;
    gScreenScratch.logos.pressGap = 0;
    gScreenScratch.logos.startPresses = 0;
    gScreenScratch.logos.state = 0;
    gGfx.bgImage = File_LoadCompressed((u32) D_70D570, (u32) D_714610);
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
}


void Logos_Free(void) {
    File_Release(gGfx.bgImage);
}

void Logos_Draw(void) {
    u32 pal;
    u32 img;
    s16 y;

    switch (gScreenScratch.logos.image) {
    case 0:
        img = 0x1012E18;
        pal = 0x1025A20;
        break;
    case 1:
        img = 0x1025C28;
        pal = 0x1038830;
        break;
    default:
        img = 0x1000008;
        pal = 0x1012C10;
        break;
    }
    Gfx_BeginTask(GFX_UCODE_F3DLX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
    Gfx_SetPrimColor(0, 0, 0, 0xFF);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32) gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_OPA, GFX_COMBINER_DECALRGB);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gGfx.disp->gfxHead++, pal);
    for (y = 0; y < 236; y += 4, img += 0x500) {
        gDPLoadTextureTile(gGfx.disp->gfxHead++, img, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, 0, 320, 4, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(gGfx.disp->gfxHead++, 0, y << 2, 319 << 2, (y + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

s32 Logos_Update(void) {
    switch (gScreenScratch.logos.state) {
    case 0:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK) && !(gController.requests & PAD_REQUEST_SAVE_WRITE)) {
            gScreenScratch.logos.state++;
            gScreenScratch.logos.timer = 120;
        }
        break;
    case 1:
        if (gScreenScratch.logos.image == 2) {
            gScreenScratch.logos.pressWindow -= TIME_STEP;
            if (gScreenScratch.logos.pressWindow >= 0) {
                if (gController.pressedAll & CONT_START) {
                    gScreenScratch.logos.pressGap = 0;
                    gScreenScratch.logos.startPresses++;
                } else {
                    gScreenScratch.logos.pressGap += TIME_STEP;
                    if (gScreenScratch.logos.pressGap >= 10) {
                        gScreenScratch.logos.pressWindow = 0;
                    }
                }
            }
        }
        gScreenScratch.logos.timer -= TIME_STEP;
        if (gScreenScratch.logos.timer < 0) {
            gScreenScratch.logos.state++;
            Fade_Start(FADE_OUT | FADE_HOLD, 0x11, 0, 0, 0);
            if (gScreenScratch.logos.image == 2 && gScreenScratch.logos.startPresses >= LOGOS_SECRET_MIN_PRESSES && gScreenScratch.logos.startPresses < LOGOS_SECRET_MAX_PRESSES && Game_RecordClear(GAME_CLEAR_NORMAL) != 0) {
                Sound_Play(SFX_SECRET_UNLOCK);
            }
        }
        break;
    case 2:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            if (++gScreenScratch.logos.image == 3) {
                gScreenScratch.logos.state++;
                gScreenScratch.logos.timer = 30;
            } else {
                Fade_Start(FADE_IN, 0x11, 0, 0, 0);
                gScreenScratch.logos.state = 0;
            }
        }
        break;
    case 3:
        gScreenScratch.logos.timer -= TIME_STEP;
        if (gScreenScratch.logos.timer < 0) {
            gGfx.fadeMode = 0;
            Logos_Free();
            Game_ClearFrame();
            if (gController.presentAtBoot == 0) {
                return GAME_MODE_NO_CONTROLLER_INIT;
            }
            return GAME_MODE_OPENING_INIT;
        }
        break;
    }
    Logos_Draw();
    return GAME_MODE_LOGOS;
}
