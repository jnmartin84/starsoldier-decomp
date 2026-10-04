#include "common.h"

void *File_LoadCompressed(void *, void *);
extern s32 D_7CE180;
extern s32 D_7D4480;
void HintScreen_Init(void);
void HintScreen_Free(void);
void AnimPlayer_ForEachPart(AnimPlayer *, void (*)(Model *, s16));
void HintScreen_Draw(void);
void *memcpy(void *, void *, s32);

/* The three choice boxes, their three locked states and four highlight frames. */
StripImage sHintBoxes[10] = {
    { 0x01000008, 0x01001410, 1.0f, 20, 52, 80, 64, 0x10 },
    { 0x01001618, 0x01002A20, 1.0f, 120, 52, 80, 64, 0x10 },
    { 0x01002C28, 0x01004030, 1.0f, 220, 52, 80, 64, 0x10 },
    { 0x01004238, 0x01005640, 1.0f, 20, 148, 80, 64, 0x10 },
    { 0x01005848, 0x01006C50, 1.0f, 120, 148, 80, 64, 0x10 },
    { 0x01006E58, 0x01008260, 1.0f, 220, 148, 80, 64, 0x10 },
    { 0x01008468, 0x01008670, 1.0f, 20, 116, 32, 32, 0x20 },
    { 0x01008878, 0x01008A80, 1.0f, 20, 116, 32, 32, 0x20 },
    { 0x01008C88, 0x01008E90, 1.0f, 20, 116, 32, 32, 0x20 },
    { 0x01009098, 0x010092A0, 1.0f, 20, 116, 32, 32, 0x20 },
};

void HintScreen_DrawFrame(StripImage *box) {
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;

    x0 = box->x;
    y0 = box->y;
    x1 = box->x + box->width;
    y1 = box->y + box->height;
    Gfx_SetPrimColor(0xFF, gScreenScratch.hint.blink, gScreenScratch.hint.blink, 0xFF);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(GFX_RENDER_MODE_OPA, GFX_COMBINER_PRIMITIVE);
    gDPFillRectangle(gGfx.disp->gfxHead++, x0, y0, x1, y0 + 2);
    gDPFillRectangle(gGfx.disp->gfxHead++, x0, y1 - 2, x1, y1);
    gDPFillRectangle(gGfx.disp->gfxHead++, x0, y0, x0 + 2, y1);
    gDPFillRectangle(gGfx.disp->gfxHead++, x1 - 2, y0, x1, y1);
    gDPPipeSync(gGfx.disp->gfxHead++);
}


void HintScreen_Init(void) {
    gScreenScratch.options.subCursor = 0;
    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
    gScreenScratch.hint.images = File_LoadCompressed(&D_7CE180, &D_7D4480);
    switch (gGame.mode) {                           /* irregular */
    case GAME_MODE_HINTS_INIT_THEN_LOGOS:
        gMenuState.returnMode = GAME_MODE_LOGOS_INIT;
        return;
    case GAME_MODE_HINTS_INIT_THEN_TITLE:
        gMenuState.returnMode = GAME_MODE_TITLE_INIT;
        return;
    case GAME_MODE_HINTS_INIT_THEN_SHIP_SELECT:
        gMenuState.returnMode = GAME_MODE_SHIP_SELECT_INIT;
        return;
    }
}


void HintScreen_Free(void) {
    File_Release(gScreenScratch.hint.images);
}

void HintScreen_Draw(void) {
    s16 i;
    StripImage *box;
    StripImage *anim;
    u8 bits;

    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
    Text_SetupLargeFont();
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gMissionNames[6]) * gTextMetrics.largeW) >> 1), 0x14, gMissionNames[6], 0);
    box = sHintBoxes;
    anim = &sHintBoxes[((gGfx.disp->frameCount & 7) >> 1) + 6];
    for (i = 0; i < 3; i++, box++) {
        anim->x = box->x + 0x18;
        Gfx_DrawImageCI4(anim, gScreenScratch.hint.images);
    }
    for (i = 0; i < 3; i++) {
        box = &sHintBoxes[i];
        Gfx_DrawImageCI8(box, gScreenScratch.hint.images);
        Text_SetupSmallFont();
        Text_DrawSmall(box->x, box->y - 8, gMissionNames[i]);
    }
    bits = gGame.progress;
    for (i = 0; i < 3; i++, bits >>= 1) {
        if (bits & 1) {
            box = &sHintBoxes[i + 3];
            Gfx_DrawImageCI8(box, gScreenScratch.hint.images);
            Text_SetupSmallFont();
            Text_DrawSmall(box->x, box->y - 0x10, gMissionNames[i + 3]);
        } else {
            box = &sHintBoxes[i + 3];
            HintScreen_DrawFrame(box);
            Text_SetupLargeFont();
            Gfx_SetPrimColor(0xFF, gScreenScratch.hint.blink, gScreenScratch.hint.blink, 0xFF);
            Text_DrawLarge(box->x + 4, box->y + 0x10, "SECRET\n PATH", 0);
        }
    }
}

s32 HintScreen_Update(void) {
    gScreenScratch.hint.blink = (gGfx.disp->frameCount << 4) & 0x1FF;
    if (gScreenScratch.hint.blink >= 0x100) {
        gScreenScratch.hint.blink = 0x1FF - gScreenScratch.hint.blink;
    }
    switch (gScreenScratch.hint.state) {
        case 0:
            if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                gScreenScratch.hint.state++;
            }
            break;
        case 1:
            if (gController.pressedAll & CONT_START) {
                gScreenScratch.hint.state++;
                Fade_Start(FADE_OUT, 0x10, 0, 0, 0);
            }
            break;
        case 2:
            if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                HintScreen_Free();
                Game_ClearFrame();
                return (u16) gMenuState.returnMode;
            }
            break;
    }
    HintScreen_Draw();
    return GAME_MODE_HINTS;
}
