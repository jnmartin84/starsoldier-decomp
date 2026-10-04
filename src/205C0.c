/* The graphics unit (from Fade_Start, 0x8001F9C0 INFERRED; see src/1FCA0.c). */

#include "common.h"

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
extern u64 D_800A9C70;
void Camera_Update(void);
extern DisplayState D_8010E800[];
extern void *gFramebuffers[];
void *memcpy(void *, const void *, s32);
void *File_LoadCompressed(void *, void *);
extern u8 D_78DD70[];
extern u8 D_7910F0[];
extern ScreenScratch gScreenScratch;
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
extern char gNowSavingText[];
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
GfxGlobals gGfx;
Vec3 sCameraPrevLookAt;

void Fade_Start(u8 mode, s8 speed, u8 r, u8 g, u8 b) {
    u8 oldMode = gGfx.fadeMode;

    gGfx.fadeMode = mode;
    gGfx.fadeSpeed = speed;
    gGfx.fadeR = r;
    gGfx.fadeG = g;
    gGfx.fadeB = b;
    if (oldMode == 0) {
        if (mode & 1) {
            gGfx.fadeAlpha = 255.0f;
        } else {
            gGfx.fadeAlpha = 0.0f;
        }
    }
}

void Fade_StartToAlpha(u8 mode, u8 alpha, u8 target, s8 speed, u8 r, u8 g, u8 b) {
    gGfx.fadeR = r;
    gGfx.fadeG = g;
    gGfx.fadeB = b;
    gGfx.fadeAlpha = alpha;
    gGfx.fadeMode = mode;
    gGfx.fadeSpeed = speed;
    gGfx.fadeTarget = target;
}

void Fade_Draw(void) {
    s32 done;
    f32 target;

    if (gGfx.fadeMode == 0) {
        return;
    }
    if (gGfx.fadeMode != 4) {
        if (gGfx.fadeMode & 8) {
            done = 0;
            gGfx.fadeAlpha += gGfx.fadeSpeed;
            if (gGfx.fadeSpeed < 0) {
                target = (u32) gGfx.fadeTarget;
                if (gGfx.fadeAlpha <= target) {
                    done = 1;
                }
            } else {
                target = (u32) gGfx.fadeTarget;
                if (target <= gGfx.fadeAlpha) {
                    done = 1;
                }
            }
            if (done) {
                gGfx.fadeAlpha = target;
                gGfx.fadeMode &= ~8;
            }
        } else {
            if (gGfx.fadeMode & 1) {
                gGfx.fadeAlpha -= gGfx.fadeSpeed;
            } else {
                gGfx.fadeAlpha += gGfx.fadeSpeed;
            }
            if (gGfx.fadeAlpha < 0.0f) {
                gGfx.fadeAlpha = 0.0f;
            }
            if (gGfx.fadeAlpha > 255.0f) {
                gGfx.fadeAlpha = 255.0f;
            }
            if (gGfx.fadeAlpha <= 0.0f) {
                gGfx.fadeMode &= ~1;
            }
            if (gGfx.fadeAlpha >= 255.0f) {
                gGfx.fadeMode &= ~2;
            }
        }
    }
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetPrimColor(gGfx.fadeR, gGfx.fadeG, gGfx.fadeB, gGfx.fadeAlpha);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.disp->gfxHead++, 0, 0, gGfx.screenWidth - 1, gGfx.screenHeight - 1);
    gDPPipeSync(gGfx.disp->gfxHead++);
}



void Gfx_SetMotionBlur(s16 alpha, s16 target, s16 step, u8 wave) {
    gGfx.blurAlpha = alpha;
    gGfx.blurTarget = target;
    gGfx.blurStep = step;
    gGfx.blurWave = wave;
}

void Gfx_DrawMotionBlur(void) {
    f32 phase;
    f32 dsdx;
    s16 y;

    if (gGfx.blurStep != 0) {
        gGfx.blurAlpha += gGfx.blurStep;
        if (gGfx.blurStep < 0) {
            if (gGfx.blurAlpha <= gGfx.blurTarget) {
                gGfx.blurAlpha = gGfx.blurTarget;
            }
        } else if (gGfx.blurAlpha >= gGfx.blurTarget) {
            gGfx.blurAlpha = gGfx.blurTarget;
        }
        if (gGfx.blurTarget == gGfx.blurAlpha) {
            gGfx.blurStep = 0;
        }
    }
    Gfx_SetPrimColor(0, 0, 0, gGfx.blurAlpha);
    gDPSetRenderMode(gGfx.disp->gfxHead++, G_RM_CLD_SURF, G_RM_CLD_SURF2);
    gDPSetCombine(gGfx.disp->gfxHead++, 0xFFFFFF, 0xFFFCF67B);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_NONE);
    gDPSetColorDither(gGfx.disp->gfxHead++, G_CD_NOISE);
    phase = (gGfx.disp->frameCount * 4) % 360;
    for (y = 0; y < gGfx.screenHeight - 1; y += 2) {
        if (gGfx.blurWave != 0) {
            dsdx = __sinf((y * 4 + phase) * 0.017453292519943295) * 32.0f + 1024.0f;
        } else {
            dsdx = 1024.0f;
        }
        gDPLoadTextureBlock(gGfx.disp->gfxHead++, (u16 *) (gGfx.prevFrameBuffer + 0x80000000) + y * gGfx.screenWidth,
                            G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.screenWidth, 2, 0, G_TX_NOMIRROR | G_TX_WRAP,
                            G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(gGfx.disp->gfxHead++, 0, y << 2, (gGfx.screenWidth - 1) << 2, (y + 2) << 2,
                            G_TX_RENDERTILE, 0, 0, dsdx, 1 << 10);
    }
}


void Gfx_SetFlash(s16 alpha) {
    D_8009F7E6 = alpha;
}

void Gfx_DrawFlash(void) {
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gGfx.flashAlpha);
    gDPSetColorDither(gGfx.disp->gfxHead++, G_CD_NOISE);
    gDPSetRenderMode(gGfx.disp->gfxHead++, 0x504A50, 0);
    gDPSetCombine(gGfx.disp->gfxHead++, 0x73FEE7, 0xFFFDF6FB);
    gDPFillRectangle(gGfx.disp->gfxHead++, 0, 0, gGfx.screenWidth - 1, gGfx.screenHeight - 1);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetColorDither(gGfx.disp->gfxHead++, G_CD_DISABLE);
}

void Gfx_SetViewport(void) {
    memcpy(&gGfx.disp->viewport, &sViewportTemplate, sizeof(Vp));
    gGfx.disp->viewport.vp.vscale[0] = (s16)gGfx.vpScaleX * 2;
    gGfx.disp->viewport.vp.vscale[1] = (s16)gGfx.vpScaleY * 2;
    gGfx.disp->viewport.vp.vtrans[0] = (s16)gGfx.vpTransX * 2;
    gGfx.disp->viewport.vp.vtrans[1] = (s16)gGfx.vpTransY * 2;
    gSPViewport(gGfx.disp->gfxHead++, &gGfx.disp->viewport);
}



void Gfx_SetViewportRect(s32 scaleX, s32 scaleY, s32 transX, s32 transY) {
    gGfx.vpScaleX = (f32) scaleX;
    gGfx.vpScaleY = (f32) scaleY;
    gGfx.vpTransX = (f32) transX;
    gGfx.vpTransY = (f32) transY;
}

void Gfx_SetPrimColor(u8 r, u8 g, u8 b, u8 a) {
    gDPSetPrimColor(gGfx.disp->gfxHead++, 0, 0, r, g, b, a);
}

void Gfx_SetRenderMode(u8 renderMode, u8 combiner) {
    switch (renderMode) {
    case 0:
        break;
    case 1:
        gDPSetRenderMode(gGfx.disp->gfxHead++, 0, 0);
        break;
    case 2:
        gDPSetRenderMode(gGfx.disp->gfxHead++, 0x0F0A4000, 0);
        break;
    case 3:
        gDPSetRenderMode(gGfx.disp->gfxHead++, 0x504240, 0);
        break;
    case 4:
        gDPSetRenderMode(gGfx.disp->gfxHead++, 0x504A50, 0);
        break;
    }
    switch (combiner) {
    case 0:
        break;
    case 1:
        gDPSetCombine(gGfx.disp->gfxHead++, 0xFFFFFF, 0xFFFE793C);
        break;
    case 2:
        gDPSetCombine(gGfx.disp->gfxHead++, 0xFFFFFF, 0xFFFDF6FB);
        break;
    case 3:
        gDPSetCombine(gGfx.disp->gfxHead++, 0xFFFFFF, 0xFFFCF87C);
        break;
    case 4:
        gDPSetCombine(gGfx.disp->gfxHead++, 0xFFFFFF, 0xFFFCF279);
        break;
    case 5:
        gDPSetCombine(gGfx.disp->gfxHead++, 0x127E24, 0xFFFFF9FC);
        break;
    case 6:
        gDPSetCombine(gGfx.disp->gfxHead++, 0x121824, 0xFF33FFFF);
        break;
    case 7:
        gDPSetCombine(gGfx.disp->gfxHead++, 0x119623, 0xFF2FFFFF);
        break;
    case 8:
        gDPSetCombine(gGfx.disp->gfxHead++, 0x121624, 0xFF2FFFFF);
        break;
    case 9:
        gDPSetCombine(gGfx.disp->gfxHead++, 0x30B261, 0xFF67FFFF);
        break;
    }
}


void Gfx_SetClearColor(s32 color) {
    D_8009F7D8 = color;
}

void Gfx_SetDefaultLights(void) {
    gSPSetLights1(gGfx.disp->gfxHead++, sDefaultLights);
}



void Gfx_SetHiliteColor(u8 r, u8 g, u8 b, u8 a) {
    gGfx.hiliteR = r;
    gGfx.hiliteG = g;
    gGfx.hiliteB = b;
    gGfx.hiliteA = a;
}

void Gfx_SetupHilite(f32 (*mtx)[4]) {
    f32 m[4][4];

    sHiliteLookAt.unk0 = gGfx.eye.v;
    sHiliteLookAt.unkC.z = 0.0f;
    sHiliteLookAt.unkC.y = 0.0f;
    sHiliteLookAt.unkC.x = 0.0f;
    sHiliteLookAt.unk18 = gGfx.up;
    Math_MtxFTransformPoint(mtx, &sHiliteLookAt.unkC, &sHiliteLookAt.unkC);
    Math_LookAtHiliteF(m, &gGfx.disp->lookAt[gGfx.disp->lookAtCount],
                 &gGfx.disp->hilite[gGfx.disp->lookAtCount], &sHiliteLookAt);
    Gfx_SetPrimColor(gGfx.hiliteR, gGfx.hiliteG, gGfx.hiliteB, gGfx.hiliteA);
    gSPLookAt(gGfx.disp->gfxHead++, &gGfx.disp->lookAt[gGfx.disp->lookAtCount]);
    gDPSetEnvColor(gGfx.disp->gfxHead++, gGfx.hiliteR >> 2, gGfx.hiliteG >> 2,
                   gGfx.hiliteB >> 2, gGfx.hiliteA);
    gSPDisplayList(gGfx.disp->gfxHead++, sHiliteDisplayList);
    gDPSetHilite1Tile(gGfx.disp->gfxHead++, G_TX_RENDERTILE, &gGfx.disp->hilite[gGfx.disp->lookAtCount],
                      32, 32);
    gGfx.disp->lookAtCount++;
}

void Gfx_SetupEnvMap(f32 (*mtx)[4]) {
    Vec3 up;
    Vec3 v;
    Vec3 eye;
    f32 m[4][4];

    eye = gGfx.eye.v;
    v.z = v.y = v.x = 0.0f;
    up = gGfx.up;
    Math_MtxFTransformPoint(mtx, &v, &v);
    Math_LookAtReflectF(m, &gGfx.disp->lookAt[gGfx.disp->lookAtCount], &eye);
    gSPLookAt(gGfx.disp->gfxHead++, &gGfx.disp->lookAt[gGfx.disp->lookAtCount]);
    gSPDisplayList(gGfx.disp->gfxHead++, sEnvMapDisplayList);
    gGfx.disp->lookAtCount++;
}

void Gfx_SetFog(u8 r, u8 g, u8 b, u8 a, s16 fogNear, s16 fogFar) {
    gGfx.fogR = r;
    gGfx.fogG = g;
    gGfx.fogB = b;
    gGfx.fogA = a;
    gGfx.fogNear = fogNear;
    gGfx.fogFar = fogFar;
}

void Gfx_EnableFog(void) {
    if (gGfx.disp->fogOn != 1) {
        gGfx.disp->fogOn = 1;
        gDPSetFogColor(gGfx.disp->gfxHead++, gGfx.fogR, gGfx.fogG, gGfx.fogB,
                       gGfx.fogA);
        gSPFogPosition(gGfx.disp->gfxHead++, gGfx.fogNear, gGfx.fogFar);
        gSPSetGeometryMode(gGfx.disp->gfxHead++, G_FOG);
    }
}

void Gfx_DisableTextureGen(void) {
    gSPClearGeometryMode(gGfx.disp->gfxHead++, G_TEXTURE_GEN);
}

void Gfx_DisableTextureGenDither(void) {
    gSPClearGeometryMode(gGfx.disp->gfxHead++, G_TEXTURE_GEN);
    gDPSetColorDither(gGfx.disp->gfxHead++, G_CD_DISABLE);
}

void Gfx_DisableFog(void) {
    if (gGfx.disp->fogOn) {
        gGfx.disp->fogOn = 0;
        gSPClearGeometryMode(gGfx.disp->gfxHead++, G_FOG);
    }
}

void Gfx_ClearDepth(void) {
    if (!(D_800A9C84 & 2)) {
        gDPPipeSync(gGfx.disp->gfxHead++);
        gDPSetRenderMode(gGfx.disp->gfxHead++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_FILL);
        gDPSetColorImage(gGfx.disp->gfxHead++, G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.screenWidth, D_DA800);
        gDPSetDepthImage(gGfx.disp->gfxHead++, D_DA800);
        gDPSetFillColor(gGfx.disp->gfxHead++, 0xFFFCFFFC);
        gDPPipeSync(gGfx.disp->gfxHead++);
        gDPFillRectangle(gGfx.disp->gfxHead++, 0, 0, gGfx.screenWidth - 1, gGfx.screenHeight - 1);
        gDPPipeSync(gGfx.disp->gfxHead++);
    }
}

void Gfx_SetColorImage(u8 clear) {
    gDPSetColorImage(gGfx.disp->gfxHead++, G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.screenWidth,
                     (u32)gGfx.disp->frameBuffer + 0x80000000);
    gDPPipeSync(gGfx.disp->gfxHead++);
    if (clear) {
        gDPSetRenderMode(gGfx.disp->gfxHead++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_FILL);
        gDPPipeSync(gGfx.disp->gfxHead++);
        gDPSetFillColor(gGfx.disp->gfxHead++, (gGfx.clearColor << 16) | gGfx.clearColor);
        gDPFillRectangle(gGfx.disp->gfxHead++, 0, 0, gGfx.screenWidth - 1, gGfx.screenHeight - 1);
        gDPPipeSync(gGfx.disp->gfxHead++);
    }
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
}

void Camera_Update(void) {
    Vec3 v;
    f32 m[4][4];

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    if (0.0f != gGfx.shake) {
        Game_Rumble(2);
        v.x = Rand_Int(0, -100) / 1000.0f;
        v.y = Rand_Int(0, -100) / 1000.0f;
        v.x += 0.9f * (v.x < 0 ? -1 : 1);
        v.y += 0.9f * (v.y < 0 ? -1 : 1);
        v.x *= gGfx.shake;
        v.y *= gGfx.shake;
    }
    v.x += gGfx.position.x;
    v.y += gGfx.position.y;
    v.z += gGfx.position.z;
    sCameraPrevLookAt = D_8009F684;
    Math_MtxFIdentity(m);
    Math_MtxFRotateOrdered(m, &D_8009F6AC, D_8009F7F9);
    Math_MtxFIdentity(D_8009F6B8);
    Math_MtxFTranslate(D_8009F6B8, v.x, v.y, v.z);
    Math_MtxFMul(m, D_8009F6B8, D_8009F6B8);
    gGfx.up.x = 0.0f;
    gGfx.up.z = 0.0f;
    gGfx.up.y = 1.0f;
    Math_MtxFTransformPoint((struct S_571D0_0 *) m, (struct S_571D0_0 *) &D_8009F690, (struct S_571D0_0 *) &D_8009F690);
    D_8009F678 = v;
    gGfx.lookAt.v.y = 0.0f;
    gGfx.lookAt.v.x = 0.0f;
    gGfx.lookAt.v.z = -200.0f;
    Math_MtxFTransformPoint((struct S_571D0_0 *) D_8009F6B8, (struct S_571D0_0 *) &D_8009F684, (struct S_571D0_0 *) &D_8009F684);
    v.x = gGfx.lookAt.v.x - gGfx.eye.v.x;
    v.y = gGfx.lookAt.v.y - gGfx.eye.v.y;
    v.z = gGfx.lookAt.v.z - gGfx.eye.v.z;
    Math_AlignF(D_8009F778, 0.0f, &v);
}

void Camera_ApplyProjection(void) {
    u16 perspNorm;

    Camera_Update();
    Math_Perspective(&gGfx.disp->projMtx, &perspNorm, sPerspective);
    gSPPerspNormalize(gGfx.disp->gfxHead++, perspNorm);
    Math_LookAtF(gGfx.disp->viewMtxF, &gGfx.eye.v);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->projMtx),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_PROJECTION);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Math_MtxToMtxF(gGfx.projMtx, &gGfx.disp->projMtx);
    Math_MtxFMul(gGfx.disp->viewMtxF, gGfx.projMtx, gGfx.viewProjMtx);
}



void Camera_SetPosition(f32 x, f32 y, f32 z) {
    gGfx.position.x = x;
    gGfx.position.y = y;
    gGfx.position.z = z;
}



void Camera_SetRotation(f32 x, f32 y, f32 z) {
    gGfx.rotation.x = x;
    gGfx.rotation.y = y;
    gGfx.rotation.z = z;
}

void Camera_SetRotationOrder(u8 axis0, u8 axis1, u8 axis2) {
    Math_SetAxisOrder(gGfx.axisOrder, axis0, axis1, axis2);
}

void Gfx_InitTaskState(u8 ucode) {
    switch (ucode) {
    case 0:
        gSPDisplayList(gGfx.disp->gfxHead++, sRspInitDisplayList);
        gSPDisplayList(gGfx.disp->gfxHead++, sRdpInitDisplayList);
        Gfx_SetDefaultLights();
        Gfx_SetViewport();
        break;
    case 1:
        gSPSegment(gGfx.disp->gfxHead++, 0, 0);
        gSPDisplayList(gGfx.disp->gfxHead++, sRdpInitDisplayList);
        break;
    }
    gDPSetScissor(gGfx.disp->gfxHead++, G_SC_NON_INTERLACE, 0, 0, gGfx.screenWidth - 1, gGfx.screenHeight - 1);
    if (!(D_800A9C84 & 2)) {
        gDPSetDepthImage(gGfx.disp->gfxHead++, D_DA800);
    }
    gDPSetColorImage(gGfx.disp->gfxHead++, G_IM_FMT_RGBA, G_IM_SIZ_16b, gGfx.screenWidth,
                     (u32)gGfx.disp->frameBuffer + 0x80000000);
    gDPPipeSync(gGfx.disp->gfxHead++);
}



void Gfx_Init(void) {
    gGfx.prevFrameBuffer = 0;
    gGfx.fadeMode = 0;
    gGfx.blurAlpha = 0;
    gGfx.flashAlpha = 0;
    gGfx.dispSlot = 0;
    gGfx.shake = 0.0f;
    Gfx_SetClearColor(0x10001);
    Gfx_SetHiliteColor(0xFF, 0xFF, 0xFF, 0xFF);
}

s32 Gfx_BeginFrame(u32 frameCount) {
    s16 slot;
    s16 fbIndex;
    s32 i;
    GfxTask *task;

    slot = fbIndex = Sched_AllocFramebuffer();
    if (fbIndex == -1) {
        return 0;
    }
    if (fbIndex >= 3) {
        gGfx.dispSlot = (gGfx.dispSlot + 1) % 3;
        slot = gGfx.dispSlot;
    }
    if (D_800A9C84 & 2) {
        gGfx.screenWidth = 640;
        gGfx.screenHeight = 480;
    } else {
        gGfx.screenWidth = 320;
        gGfx.screenHeight = 240;
    }
    gGfx.disp = &D_8010E800[slot];
    gGfx.disp->frameBuffer = gFramebuffers[fbIndex];
    gGfx.disp->curTask = NULL;
    gGfx.disp->gfxHead = gGfx.disp->gfxBuf;
    gGfx.disp->frameCount = frameCount;
    gGfx.disp->mtxCount = 0;
    gGfx.disp->lookAtCount = 0;
    gGfx.disp->fogOn = 0;
    gGfx.disp->slot = slot;
    for (i = 0; i < 3; i++) {
        task = &gGfx.disp->tasks[i];
        task->listStart = NULL;
        task->listEnd = NULL;
        task->endFlags = 0;
        task->ucode = -1;
    }
    Gfx_SetViewportRect(gGfx.screenWidth - 8, gGfx.screenHeight - 4, gGfx.screenWidth, gGfx.screenHeight);
    return 1;
}

void Gfx_EndTask(s32 flags) {
    if (gGfx.disp->curTask != NULL) {
        gDPFullSync(gGfx.disp->gfxHead++);
        gSPEndDisplayList(gGfx.disp->gfxHead++);
        gGfx.disp->curTask->listEnd = gGfx.disp->gfxHead;
        gGfx.disp->curTask->endFlags = flags;
    }
}

void Gfx_BeginTask(u8 ucode) {
    u8 i;

    Gfx_EndTask(0);
    for (i = 0; i < 3; i++) {
        if (gGfx.disp->tasks[i].ucode == -1) {
            break;
        }
    }
    if (i == 3) {
        Game_FatalError(3);
    }
    gGfx.disp->curTask = &gGfx.disp->tasks[i];
    gGfx.disp->curTask->listStart = gGfx.disp->gfxHead;
    gGfx.disp->curTask->ucode = ucode;
    Gfx_InitTaskState(ucode);
}

void Gfx_EndFrame(void) {
    s16 i;
    GfxTask *task;
    GfxTask *rec;
    struct S_1FCA0_3 *ucode;

    if (D_800A9C88 == 0) {
        if (D_8009F7E0 != 0 && gGfx.prevFrameBuffer != 0) {
            Gfx_DrawMotionBlur();
        }
        if (D_8009F7E6 != 0) {
            Gfx_DrawFlash();
        }
        Fade_Draw();
        Stage_DrawPause();
        if (D_800ABC10 != 0 && (D_80089A44 & 1)) {
            Text_SetupLargeFont();
            Text_DrawLarge(20, 20, gNowSavingText, 0);
        }
    }
    Gfx_EndTask(0xC0);
    gGfx.prevFrameBuffer = (s32) gGfx.disp->frameBuffer;
    if (gGfx.disp->gfxHead - gGfx.disp->gfxBuf >= 0x1400) {
        Game_FatalError(0);
    }
    if (gGfx.disp->mtxCount >= 0x100) {
        Game_FatalError(1);
    }
    if (gGfx.disp->lookAtCount >= 8) {
        Game_FatalError(2);
    }
    for (i = 0; i < 3; i++) {
        rec = &gGfx.disp->tasks[i];
        if (rec->ucode == -1) {
            break;
        }
        task = rec;
        ucode = &sGfxMicrocodes[task->ucode];
        task->sched.framebuffer = gGfx.disp->frameBuffer;
        task->sched.doneMsg = 3;
        task->sched.doneQueue = &D_800ABBE4;
        task->sched.flags = task->endFlags | 4;
        task->sched.task.t.type = M_GFXTASK;
        task->sched.task.t.flags = 0;
        task->sched.task.t.data_size = (task->listEnd - task->listStart) * sizeof(Gfx);
        task->sched.task.t.ucode_boot = (u64 *) D_8006B700;
        task->sched.task.t.ucode_boot_size = D_8006B7D0 - D_8006B700;
        task->sched.task.t.data_ptr = (u64 *) task->listStart;
        task->sched.task.t.ucode = ucode->unk0;
        task->sched.task.t.ucode_data = ucode->unk4;
        task->sched.task.t.ucode_data_size = SP_UCODE_DATA_SIZE;
        task->sched.task.t.dram_stack = NULL;
        task->sched.task.t.dram_stack_size = 0;
        task->sched.task.t.output_buff = D_80101C00;
        task->sched.task.t.output_buff_size = (u64 *) ((u32) D_80101C00 + 0xC000);
        task->sched.task.t.yield_data_ptr = D_8010DC00;
        task->sched.task.t.yield_data_size = 0xC00;
        osSendMesg(&D_800A9C38, &task->sched.next, 1);
    }
}

void HardEndImage_Init(void) {
    gScreenScratch.hardEnd.state = 0;
    Fade_Start(1, 0x10, 0, 0, 0);
    gGfx.bgImage = File_LoadCompressed(D_78DD70, D_7910F0);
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


void HardEndImage_Free(void) {
    File_Release(D_8009F800);
}

void HardEndImage_Draw(void) {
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
}

s32 HardEndImage_Update(void) {
    switch (gScreenScratch.hardEnd.state) {
    case 0:
        if (!(gGfx.fadeMode & 0xB)) {
            gScreenScratch.hardEnd.state++;
            gScreenScratch.hardEnd.timer = 0xB4;
            Sound_Play(0x2E9);
        }
        break;
    case 1:
        gScreenScratch.hardEnd.timer -= 2;
        if (gScreenScratch.hardEnd.timer < 0) {
            gScreenScratch.hardEnd.state++;
            Fade_Start(2, 0x10, 0, 0, 0);
        }
        break;
    case 2:
        if (!(gGfx.fadeMode & 0xB)) {
            gGfx.fadeMode = 0;
            HardEndImage_Free();
            Game_ClearFrame();
            return 0x1F;
        }
        break;
    }
    HardEndImage_Draw();
    return 0x10;
}
