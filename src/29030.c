#include "common.h"

/* A model description (0x2C bytes): the model, its two data blocks and the kind. */
struct S_29030_2 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char pad14[0x10];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x7];
};
/* A viewer entry (0x18 bytes): the camera position, the model, the motion flag and the name. */
struct S_29030_1 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ char pad12[0x2];
    /* 0x14 */ char *unk14;
};
/* An animation player (src/23060.c's S_23060_2). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
/* The viewer state: the data block, the model angles, the camera, the maxima of the three
 * bars, the entry, the clip range and the model's animation player. */
struct S_D_800A0BD0 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ struct S_23060_2 unk30;
};
/* The controller state (src/10110.c): held buttons at 0x76, pressed buttons at 0x78. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x76];
    /* 0x76 */ u16 unk76;
    /* 0x78 */ u16 unk78;
};
extern struct S_D_800899D0 gController;
extern u16 D_80089A48;
extern struct S_29030_2 gObjKinds[];


void ModelViewer_Free(void);

/* The model viewer's list: camera position, model, motion flag, bar scale, name. */
struct S_29030_1 sModelViewerEntries[35] = {
    { 0.0f, 0.0f, 100.0f, 70, 1, 100, { 0 }, "VEF-164\nBARLONG" },
    { 0.0f, 0.0f, 70.0f, 71, 0, 150, { 0 }, "VEF-193\nPARAN.IRANG" },
    { 0.0f, 0.0f, 130.0f, 72, 1, 80, { 0 }, "VEF-238\nKASUTA.NE" },
    { 0.0f, 0.0f, 70.0f, 73, 0, 150, { 0 }, "VR-16\nDIRK" },
    { 0.0f, 0.0f, 130.0f, 74, 1, 80, { 0 }, "FEK-37\nJAMBIIYA" },
    { 0.0f, 0.0f, 70.0f, 76, 0, 150, { 0 }, "VEF-R-16\nFUSET" },
    { 0.0f, 0.0f, 130.0f, 78, 1, 80, { 0 }, "RA-209\nWAMARA" },
    { 0.0f, 0.0f, 70.0f, 79, 0, 150, { 0 }, "VEF-241\nZAFARU.TAKIE" },
    { 0.0f, 0.0f, 100.0f, 80, 1, 100, { 0 }, "WN-31\nKATORAS" },
    { 0.0f, 0.0f, 130.0f, 81, 1, 80, { 0 }, "NHF-30\nBERDISHE" },
    { 0.0f, 0.0f, 100.0f, 84, 0, 100, { 0 }, "VEF-223\nKUKRI" },
    { 0.0f, 0.0f, 70.0f, 86, 0, 150, { 0 }, "VEN-91\nKATAR" },
    { 0.0f, 0.0f, 200.0f, 87, 1, 50, { 0 }, "VEF-5-39\nFLAMBERGE" },
    { 0.0f, 0.0f, 100.0f, 88, 0, 100, { 0 }, "HT-981\nSPONTOON" },
    { 0.0f, 0.0f, 100.0f, 89, 0, 100, { 0 }, "HTR-110\nCHAKRAM" },
    { 0.0f, 0.0f, 100.0f, 90, 1, 100, { 0 }, "RA-106\nBAGUNAK" },
    { 0.0f, 0.0f, 200.0f, 92, 1, 50, { 0 }, "GR-138\nKUREWANG" },
    { 0.0f, 0.0f, 100.0f, 93, 0, 100, { 0 }, "GM-90\nCORSEQUE" },
    { 0.0f, 0.0f, 130.0f, 94, 1, 80, { 0 }, "DSK-47\nFRANCISCA" },
    { 0.0f, 0.0f, 200.0f, 95, 1, 50, { 0 }, "CV-06\nMONDRAGON" },
    { 0.0f, 0.0f, 130.0f, 96, 1, 80, { 0 }, "VEF-164-R\nCLAYMORE" },
    { 0.0f, 0.0f, 200.0f, 97, 1, 50, { 0 }, "NHF-88\nHALBERD" },
    { 0.0f, 0.0f, 100.0f, 98, 1, 100, { 0 }, "NHF-30-R\nPATISUTANAYA" },
    { 0.0f, 0.0f, 70.0f, 103, 0, 150, { 0 }, "VR-16D\nGARAND" },
    { 0.0f, 0.0f, 100.0f, 104, 0, 100, { 0 }, "VR-37D\nKALTHOFF" },
    { 0.0f, 0.0f, 100.0f, 105, 0, 100, { 0 }, "VR-37\nMAKAHNA" },
    { 0.0f, 0.0f, 200.0f, 106, 1, 50, { 0 }, "RHM-61\nSHUWARUTSUROHZE" },
    { 0.0f, 0.0f, 100.0f, 107, 1, 100, { 0 }, "RFM-34\nJEDOBARAD" },
    { 0.0f, 0.0f, 130.0f, 108, 1, 80, { 0 }, "FEK-84\nCODARA" },
    { 0.0f, 0.0f, 130.0f, 109, 0, 80, { 0 }, "AS-10\nHATCHET" },
    { 0.0f, 0.0f, 130.0f, 110, 1, 80, { 0 }, "DHS-8\nTARUWAHRU" },
    { 0.0f, 0.0f, 130.0f, 111, 1, 80, { 0 }, "VR-57\nHOUSEVEIL" },
    { 0.0f, 0.0f, 100.0f, 112, 0, 100, { 0 }, "GM-178\nGEBEIRU" },
    { 0.0f, 0.0f, 100.0f, 113, 0, 100, { 0 }, "VEF-216\nESUTOK" },
    { 0.0f, 0.0f, 100.0f, 114, 1, 100, { 0 }, "DSK-68\nAMENTAM" },
};
struct S_D_800A0BD0 sModelViewer;

void ModelViewer_LoadEntry(void) {
    struct S_29030_1 *entry;
    struct S_29030_2 *kind;

    if (sModelViewer.unk2A < 0) {
        sModelViewer.unk2A = 34;
    }
    if (sModelViewer.unk2A >= 35) {
        sModelViewer.unk2A = 0;
    }
    entry = &sModelViewerEntries[sModelViewer.unk2A];
    kind = &gObjKinds[entry->unkC];
    if (kind->unk24 != 0) {
        sModelViewer.unk30.unk0 = Model_LoadCompressed(kind->unk0, kind->unk4, kind->unk8);
    } else {
        sModelViewer.unk30.unk0 = Model_LoadRaw(kind->unk0, kind->unk4, kind->unk8);
    }
    sModelViewer.unk30.unk10 = -1;
    sModelViewer.unk30.unk12 = -1;
    sModelViewer.unk10 = entry->unk0;
    sModelViewer.unk14 = entry->unk4;
    sModelViewer.unk18 = entry->unk8;
    sModelViewer.unk2C = sModelViewer.unk18 - 20.0f;
    sModelViewer.unk2E = sModelViewer.unk18 + 20.0f;
}

void ModelViewer_DrawText(void) {
    struct S_29030_1 *entry;

    entry = &sModelViewerEntries[sModelViewer.unk2A];
    Text_SetupSmallFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    Text_DrawSmall(194, 184, "R      NEXT");
    Text_DrawSmall(194, 192, "L or Z BACK");
    if (entry->unkE != 0) {
        Text_DrawSmall(194, 200, "A or B MOTION");
    }
    Text_DrawSmall(194, 212, "START  EXIT");
    Text_SetupLargeFont();
    Text_SetScale(0.75f);
    Text_DrawLarge(48, 28, entry->unk14, 0);
    Text_DrawLarge(32, 175, "POWER", 0);
    Text_DrawLarge(32, 190, "DEFENSE", 0);
    Text_DrawLarge(32, 205, "MOBILITY", 0);
}

extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
void ModelViewer_LoadEntry(void);

struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
};
extern struct S_D_8009F670 gGfx;
extern f32 gMatrixStack[4][4];
void ModelViewer_DrawFrames(void);
void ModelViewer_DrawStatBars(void);
void ModelViewer_DrawText(void);


void ModelViewer_DrawFrames(void) {
    s32 t;

    t = 2;
    Gfx_SetPrimColor(0, 0xFF, 0, 0xFF);
    gDPFillRectangle(gGfx.unk4->unk8++, 240, 0, 240 + t, gGfx.unk17A - 1);
    gDPFillRectangle(gGfx.unk4->unk8++, 0, 40, gGfx.unk178 - 1, 40 + t);
    gDPFillRectangle(gGfx.unk4->unk8++, 40, 22, 40 + t, 58);
    gDPFillRectangle(gGfx.unk4->unk8++, 192, 22, 192 + t, 58);
    gDPFillRectangle(gGfx.unk4->unk8++, 40, 22, 192, 22 + t);
    gDPFillRectangle(gGfx.unk4->unk8++, 40, 56, 192, 56 + t);
    gDPFillRectangle(gGfx.unk4->unk8++, 190, 180, 190 + t, 222);
    gDPFillRectangle(gGfx.unk4->unk8++, 290, 180, 290 + t, 222);
    gDPFillRectangle(gGfx.unk4->unk8++, 190, 180, 290, 180 + t);
    gDPFillRectangle(gGfx.unk4->unk8++, 190, 220, 290, 220 + t);
    gDPFillRectangle(gGfx.unk4->unk8++, 28, 170, 28 + t, 222);
    gDPFillRectangle(gGfx.unk4->unk8++, 130, 170, 130 + t, 222);
    gDPFillRectangle(gGfx.unk4->unk8++, 28, 170, 130, 170 + t);
    gDPFillRectangle(gGfx.unk4->unk8++, 28, 220, 130, 220 + t);
}

void ModelViewer_DrawStatBars(void) {
    struct S_29030_2 *kind;
    f32 defense;
    f32 mobility;
    f32 power;
    s32 a;
    s32 d;
    struct S_29030_1 *entry;

    Gfx_DrawRect(42, 24, 150, 32, 0, 0, 0, 0xFF);
    Gfx_DrawRect(192, 182, 98, 38, 0, 0, 0, 0xFF);
    Gfx_DrawRect(30, 172, 100, 48, 0, 0, 0, 0xFF);
    entry = &sModelViewerEntries[sModelViewer.unk2A];
    kind = &gObjKinds[entry->unkC];
    a = kind->unkC;
    d = kind->unk10;
    power = (f32) a / sModelViewer.unk1C * 100.0f;
    defense = (f32) d / sModelViewer.unk20 * 100.0f;
    mobility = (f32) (a / d) / sModelViewer.unk24 * 100.0f;
    Gfx_DrawRect(30, 179, power, 8, 0xC0, 0, 0, 0xFF);
    Gfx_DrawRect(30, 194, defense, 8, 0, 0xC0, 0, 0xFF);
    Gfx_DrawRect(30, 209, mobility, 8, 0, 0, 0xC0, 0xFF);
}

void ModelViewer_Init(void) {
    struct S_29030_1 *entry;
    s16 i;
    struct S_29030_2 *kind;

    entry = sModelViewerEntries;
    sModelViewer.unk1C = 0.0f;
    sModelViewer.unk20 = 0.0f;
    sModelViewer.unk24 = 0.0f;
    for (i = 0; i < 35; i++, entry++) {
        kind = &gObjKinds[entry->unkC];
        if (sModelViewer.unk1C < (f32) kind->unkC) {
            sModelViewer.unk1C = kind->unkC;
        }
        if (sModelViewer.unk20 < (f32) kind->unk10) {
            sModelViewer.unk20 = kind->unk10;
        }
        if (sModelViewer.unk24 < (f32) (kind->unkC / kind->unk10)) {
            sModelViewer.unk24 = kind->unkC / kind->unk10;
        }
    }
    Fade_Start(1, 0x10, 0, 0, 0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    sModelViewer.unk2A = 0;
    sModelViewer.unk28 = 0;
    sModelViewer.unk4 = 126.0f;
    sModelViewer.unk8 = 180.0f;
    sModelViewer.unkC = 150.0f;
    sModelViewer.unk0 = File_LoadCompressed((u32) D_9A8850, (u32) D_9D5FD0);
    Camera_SetPosition(0.0f, 0.0f, 100.0f);
    Camera_SetRotation(0.0f, 0.0f, 0.0f);
    Camera_ApplyProjection();
    ModelViewer_LoadEntry();
}


void ModelViewer_Free(void) {
    File_Release(sModelViewer.unk0);
    Model_Free(sModelViewer.unk30.unk0);
}

void ModelViewer_Draw(void) {
    s16 x;
    s16 step;
    s16 y;
    f32 mtx[4][4];

    Gfx_BeginTask(0);
    Gfx_ClearDepth();
    Gfx_SetClearColor(0x10001);
    Gfx_SetColorImage(1);
    Gfx_SetPrimColor(0, 0xFF, 0, 0x80);
    gDPSetRenderMode(gGfx.unk4->unk8++, 0x504240, 0);
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    step = sModelViewerEntries[sModelViewer.unk2A].unk10 / 5;
    for (x = 0; x < gGfx.unk178 - 1; x += step) {
        gDPFillRectangle(gGfx.unk4->unk8++, x, 0, x + 1, gGfx.unk17A - 1);
    }
    for (y = 0; y < gGfx.unk17A - 1; y += step) {
        gDPFillRectangle(gGfx.unk4->unk8++, 0, y, gGfx.unk178 - 1, y + 1);
    }
    ModelViewer_DrawFrames();
    ModelViewer_DrawStatBars();
    ModelViewer_DrawText();
    Camera_SetPosition(sModelViewer.unk10, sModelViewer.unk14, sModelViewer.unk18);
    Camera_ApplyProjection();
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateX(mtx, sModelViewer.unk4);
    Math_MtxFRotateY(mtx, sModelViewer.unk8);
    Math_MtxFRotateZ(mtx, sModelViewer.unkC);
    Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0x7F7F7F00);
    AnimPlayer_Update(&sModelViewer.unk30);
    AnimPlayer_Draw(&sModelViewer.unk30);
}

s32 ModelViewer_Update(void) {
    u16 held;
    s32 pressed;

    held = gController.unk76;
    if (held & 0x1000) {
        ModelViewer_Free();
        Game_ClearFrame();
        return 5;
    }
    if (held & 8) {
        sModelViewer.unk18 -= 2.0f;
    }
    if (held & 4) {
        sModelViewer.unk18 += 2.0f;
    }
    if (sModelViewer.unk18 < sModelViewer.unk2C) {
        sModelViewer.unk18 = sModelViewer.unk2C;
    }
    if (sModelViewer.unk18 >= sModelViewer.unk2E) {
        sModelViewer.unk18 = sModelViewer.unk2E;
    }
    if (sModelViewerEntries[sModelViewer.unk2A].unkE > 0) {
        pressed = gController.unk78;
        if (pressed & 0x8000) {
            sModelViewer.unk30.unk12 = 0;
            sModelViewer.unk30.unkC = 2.0f;
            sModelViewer.unk30.unk4 = 0.0f;
            sModelViewer.unk30.unk8 = 60.0f;
        }
        if (pressed & 0x4000) {
            sModelViewer.unk30.unk12 = 0;
            sModelViewer.unk30.unk8 = 0.0f;
            sModelViewer.unk30.unk4 = 60.0f;
            sModelViewer.unk30.unkC = -2.0f;
        }
    }
    pressed = D_80089A48;
    if (held & 0x800) {
        sModelViewer.unk28 = 1;
        sModelViewer.unk4 -= 2.0f;
    }
    if (held & 0x400) {
        sModelViewer.unk28 = 1;
        sModelViewer.unk4 += 2.0f;
    }
    if (held & 0x200) {
        sModelViewer.unk28 = 1;
        sModelViewer.unkC -= 2.0f;
    }
    if (held & 0x100) {
        sModelViewer.unk28 = 1;
        sModelViewer.unkC += 2.0f;
    }
    if (sModelViewer.unk4 < 0.0f) {
        sModelViewer.unk4 = 358.0f;
    }
    if (sModelViewer.unk4 >= 360.0f) {
        sModelViewer.unk4 = 0.0f;
    }
    if (sModelViewer.unkC < 0.0f) {
        sModelViewer.unkC = 358.0f;
    }
    if (sModelViewer.unkC >= 360.0f) {
        sModelViewer.unkC = 0.0f;
    }
    if (pressed & 0x2020) {
        sModelViewer.unk28 = 0;
        sModelViewer.unk4 = 126.0f;
        sModelViewer.unkC = 150.0f;
        Model_Free(sModelViewer.unk30.unk0);
        sModelViewer.unk2A--;
        ModelViewer_LoadEntry();
    } else if (pressed & 0x10) {
        sModelViewer.unk28 = 0;
        sModelViewer.unk4 = 126.0f;
        sModelViewer.unkC = 150.0f;
        Model_Free(sModelViewer.unk30.unk0);
        sModelViewer.unk2A++;
        ModelViewer_LoadEntry();
    }
    if (sModelViewer.unk28 == 0) {
        sModelViewer.unkC += 1.0f;
    }
    ModelViewer_Draw();
    return 0x18;
}
