#include "common.h"

void *File_LoadCompressed(void *, void *);
extern s32 D_7CE180;
extern s32 D_7D4480;
extern MenuState gMenuState;
extern u16 D_800ABC10;
extern ScreenScratch gScreenScratch;
extern s8 D_800ABC2E;
void HintScreen_Init(void);
void HintScreen_Free(void);
/* A joint's bounding box in the model file: centre, positive and negative extents. */
struct S_26A20_box {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
};
extern s16 *sCollisionCountPtr;
extern Vec3 *sCollisionOffset;
extern f32 sCollisionMatrix[4][4];
void AnimPlayer_ForEachPart(AnimPlayer *, void (*)(Model *, s16));
extern ObjPool gObjPool;
extern GfxGlobals gGfx;
extern u16 D_80089A48;
void HintScreen_Draw(void);
/* A collision body (Collision_TestTrail): a radius, two vectors, and its bounding box at 0x1C. */
struct S_26A20_8 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ Vec3 unk1C;
    /* 0x28 */ Vec3 unk28;
};
extern struct S_26A20_8 sCollisionBodies;
extern Entity D_800A38F0[];
extern u16 D_800A94FC;
extern Player gPlayer;
extern u8 D_800ABC19;
extern char *gMissionNames[];
/* The font (gTextMetrics): character width at 8. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern struct S_26A20_8 *sCollisionBodyBase;
extern s16 gMatrixStackTop;
extern f32 gMatrixStack[][4][4];
void *memcpy(void *, void *, s32);
/* A screen box (drawn by HintScreen_DrawFrame): position and size at 0xC. */
struct S_26A20_7 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u32 unk14;
};                                                  /* size = 0x18 */

/* The three choice boxes, their three locked states and four highlight frames. */
struct S_26A20_7 sHintBoxes[10] = {
    { 0x01000008, 0x01001410, 1.0f, 20, 52, 80, 64, 0x10000000 },
    { 0x01001618, 0x01002A20, 1.0f, 120, 52, 80, 64, 0x10000000 },
    { 0x01002C28, 0x01004030, 1.0f, 220, 52, 80, 64, 0x10000000 },
    { 0x01004238, 0x01005640, 1.0f, 20, 148, 80, 64, 0x10000000 },
    { 0x01005848, 0x01006C50, 1.0f, 120, 148, 80, 64, 0x10000000 },
    { 0x01006E58, 0x01008260, 1.0f, 220, 148, 80, 64, 0x10000000 },
    { 0x01008468, 0x01008670, 1.0f, 20, 116, 32, 32, 0x20000000 },
    { 0x01008878, 0x01008A80, 1.0f, 20, 116, 32, 32, 0x20000000 },
    { 0x01008C88, 0x01008E90, 1.0f, 20, 116, 32, 32, 0x20000000 },
    { 0x01009098, 0x010092A0, 1.0f, 20, 116, 32, 32, 0x20000000 },
};

void HintScreen_DrawFrame(struct S_26A20_7 *box) {
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;

    x0 = box->unkC;
    y0 = box->unkE;
    x1 = box->unkC + box->unk10;
    y1 = box->unkE + box->unk12;
    Gfx_SetPrimColor(0xFF, gScreenScratch.hint.blink, gScreenScratch.hint.blink, 0xFF);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(2, 2);
    gDPFillRectangle(gGfx.disp->gfxHead++, x0, y0, x1, y0 + 2);
    gDPFillRectangle(gGfx.disp->gfxHead++, x0, y1 - 2, x1, y1);
    gDPFillRectangle(gGfx.disp->gfxHead++, x0, y0, x0 + 2, y1);
    gDPFillRectangle(gGfx.disp->gfxHead++, x1 - 2, y0, x1, y1);
    gDPPipeSync(gGfx.disp->gfxHead++);
}


void HintScreen_Init(void) {
    D_800ABC2E = 0;
    Fade_Start(1, 0x10, 0, 0, 0);
    gScreenScratch.hint.images = File_LoadCompressed(&D_7CE180, &D_7D4480);
    switch (D_800ABC10) {                           /* irregular */
    case 17:
        gMenuState.returnMode = 1;
        return;
    case 18:
        gMenuState.returnMode = 5;
        return;
    case 19:
        gMenuState.returnMode = 0x19;
        return;
    }
}


void HintScreen_Free(void) {
    File_Release(gScreenScratch.hint.images);
}

void HintScreen_Draw(void) {
    s16 i;
    struct S_26A20_7 *box;
    struct S_26A20_7 *anim;
    u8 bits;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
    Text_SetupLargeFont();
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gMissionNames[6]) * gTextMetrics.unk8) >> 1), 0x14, gMissionNames[6], 0);
    box = sHintBoxes;
    anim = &sHintBoxes[((gGfx.disp->frameCount & 7) >> 1) + 6];
    for (i = 0; i < 3; i++, box++) {
        anim->unkC = box->unkC + 0x18;
        Gfx_DrawImageCI4(anim, gScreenScratch.hint.images);
    }
    for (i = 0; i < 3; i++) {
        box = &sHintBoxes[i];
        Gfx_DrawImageCI8(box, gScreenScratch.hint.images);
        Text_SetupSmallFont();
        Text_DrawSmall(box->unkC, box->unkE - 8, gMissionNames[i]);
    }
    bits = D_800ABC19;
    for (i = 0; i < 3; i++, bits >>= 1) {
        if (bits & 1) {
            box = &sHintBoxes[i + 3];
            Gfx_DrawImageCI8(box, gScreenScratch.hint.images);
            Text_SetupSmallFont();
            Text_DrawSmall(box->unkC, box->unkE - 0x10, gMissionNames[i + 3]);
        } else {
            box = &sHintBoxes[i + 3];
            HintScreen_DrawFrame(box);
            Text_SetupLargeFont();
            Gfx_SetPrimColor(0xFF, gScreenScratch.hint.blink, gScreenScratch.hint.blink, 0xFF);
            Text_DrawLarge(box->unkC + 4, box->unkE + 0x10, "SECRET\n PATH", 0);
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
            if (!(gGfx.fadeMode & 0xB)) {
                gScreenScratch.hint.state++;
            }
            break;
        case 1:
            if (D_80089A48 & 0x1000) {
                gScreenScratch.hint.state++;
                Fade_Start(2, 0x10, 0, 0, 0);
            }
            break;
        case 2:
            if (!(gGfx.fadeMode & 0xB)) {
                HintScreen_Free();
                Game_ClearFrame();
                return (u16) gMenuState.returnMode;
            }
            break;
    }
    HintScreen_Draw();
    return 0x14;
}
