#include "common.h"

extern u16 D_80089A48;


void ModelViewer_Free(void);

/* The model viewer's list: camera position, model, motion flag, bar scale, name. */
ModelViewerEntry sModelViewerEntries[35] = {
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_BARLONG, 1, 100, { 0 }, "VEF-164\nBARLONG" },
    { 0.0f, 0.0f, 70.0f, OBJ_KIND_PARANIRANG, 0, 150, { 0 }, "VEF-193\nPARAN.IRANG" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_KASUTANE, 1, 80, { 0 }, "VEF-238\nKASUTA.NE" },
    { 0.0f, 0.0f, 70.0f, OBJ_KIND_DIRK, 0, 150, { 0 }, "VR-16\nDIRK" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_JAMBIIYA, 1, 80, { 0 }, "FEK-37\nJAMBIIYA" },
    { 0.0f, 0.0f, 70.0f, OBJ_KIND_FUSET, 0, 150, { 0 }, "VEF-R-16\nFUSET" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_WAMARA, 1, 80, { 0 }, "RA-209\nWAMARA" },
    { 0.0f, 0.0f, 70.0f, OBJ_KIND_ZAFARUTAKIE, 0, 150, { 0 }, "VEF-241\nZAFARU.TAKIE" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_KATORAS, 1, 100, { 0 }, "WN-31\nKATORAS" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_BERDISHE, 1, 80, { 0 }, "NHF-30\nBERDISHE" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_KUKRI, 0, 100, { 0 }, "VEF-223\nKUKRI" },
    { 0.0f, 0.0f, 70.0f, OBJ_KIND_KATAR, 0, 150, { 0 }, "VEN-91\nKATAR" },
    { 0.0f, 0.0f, 200.0f, OBJ_KIND_FLAMBERGE, 1, 50, { 0 }, "VEF-5-39\nFLAMBERGE" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_SPONTOON, 0, 100, { 0 }, "HT-981\nSPONTOON" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_CHAKRAM, 0, 100, { 0 }, "HTR-110\nCHAKRAM" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_BAGUNAK, 1, 100, { 0 }, "RA-106\nBAGUNAK" },
    { 0.0f, 0.0f, 200.0f, OBJ_KIND_KUREWANG, 1, 50, { 0 }, "GR-138\nKUREWANG" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_CORSEQUE, 0, 100, { 0 }, "GM-90\nCORSEQUE" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_FRANCISCA, 1, 80, { 0 }, "DSK-47\nFRANCISCA" },
    { 0.0f, 0.0f, 200.0f, OBJ_KIND_MONDRAGON, 1, 50, { 0 }, "CV-06\nMONDRAGON" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_CLAYMORE, 1, 80, { 0 }, "VEF-164-R\nCLAYMORE" },
    { 0.0f, 0.0f, 200.0f, OBJ_KIND_HALBERD, 1, 50, { 0 }, "NHF-88\nHALBERD" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_PATISUTANAYA, 1, 100, { 0 }, "NHF-30-R\nPATISUTANAYA" },
    { 0.0f, 0.0f, 70.0f, OBJ_KIND_GARAND, 0, 150, { 0 }, "VR-16D\nGARAND" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_KALTHOFF, 0, 100, { 0 }, "VR-37D\nKALTHOFF" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_MAKAHNA, 0, 100, { 0 }, "VR-37\nMAKAHNA" },
    { 0.0f, 0.0f, 200.0f, OBJ_KIND_SHUWARUTSUROHZE, 1, 50, { 0 }, "RHM-61\nSHUWARUTSUROHZE" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_JEDOBARAD, 1, 100, { 0 }, "RFM-34\nJEDOBARAD" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_CODARA, 1, 80, { 0 }, "FEK-84\nCODARA" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_HATCHET, 0, 80, { 0 }, "AS-10\nHATCHET" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_TARUWAHRU, 1, 80, { 0 }, "DHS-8\nTARUWAHRU" },
    { 0.0f, 0.0f, 130.0f, OBJ_KIND_HOUSEVEIL, 1, 80, { 0 }, "VR-57\nHOUSEVEIL" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_GEBEIRU, 0, 100, { 0 }, "GM-178\nGEBEIRU" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_ESUTOK, 0, 100, { 0 }, "VEF-216\nESUTOK" },
    { 0.0f, 0.0f, 100.0f, OBJ_KIND_AMENTAM, 1, 100, { 0 }, "DSK-68\nAMENTAM" },
};
ModelViewer sModelViewer;

void ModelViewer_LoadEntry(void) {
    ModelViewerEntry *entry;
    ObjKind *kind;

    if (sModelViewer.entry < 0) {
        sModelViewer.entry = 34;
    }
    if (sModelViewer.entry >= 35) {
        sModelViewer.entry = 0;
    }
    entry = &sModelViewerEntries[sModelViewer.entry];
    kind = &gObjKinds[entry->kind];
    if (kind->compressed != 0) {
        sModelViewer.anim.model = Model_LoadCompressed(kind->modelOffset, kind->romStart, kind->romEnd);
    } else {
        sModelViewer.anim.model = Model_LoadRaw(kind->modelOffset, kind->romStart, kind->romEnd);
    }
    sModelViewer.anim.rootPart = -1;
    sModelViewer.anim.anim = ANIM_NONE;
    sModelViewer.camera.x = entry->camera.x;
    sModelViewer.camera.y = entry->camera.y;
    sModelViewer.camera.z = entry->camera.z;
    sModelViewer.zoomMin = sModelViewer.camera.z - 20.0f;
    sModelViewer.zoomMax = sModelViewer.camera.z + 20.0f;
}

void ModelViewer_DrawText(void) {
    ModelViewerEntry *entry;

    entry = &sModelViewerEntries[sModelViewer.entry];
    Text_SetupSmallFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    Text_DrawSmall(194, 184, "R      NEXT");
    Text_DrawSmall(194, 192, "L or Z BACK");
    if (entry->motion != 0) {
        Text_DrawSmall(194, 200, "A or B MOTION");
    }
    Text_DrawSmall(194, 212, "START  EXIT");
    Text_SetupLargeFont();
    Text_SetScale(0.75f);
    Text_DrawLarge(48, 28, entry->name, 0);
    Text_DrawLarge(32, 175, "POWER", 0);
    Text_DrawLarge(32, 190, "DEFENSE", 0);
    Text_DrawLarge(32, 205, "MOBILITY", 0);
}

extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
void ModelViewer_LoadEntry(void);

void ModelViewer_DrawFrames(void);
void ModelViewer_DrawStatBars(void);
void ModelViewer_DrawText(void);


void ModelViewer_DrawFrames(void) {
    s32 t;

    t = 2;
    Gfx_SetPrimColor(0, 0xFF, 0, 0xFF);
    gDPFillRectangle(gGfx.disp->gfxHead++, 240, 0, 240 + t, gGfx.screenHeight - 1);
    gDPFillRectangle(gGfx.disp->gfxHead++, 0, 40, gGfx.screenWidth - 1, 40 + t);
    gDPFillRectangle(gGfx.disp->gfxHead++, 40, 22, 40 + t, 58);
    gDPFillRectangle(gGfx.disp->gfxHead++, 192, 22, 192 + t, 58);
    gDPFillRectangle(gGfx.disp->gfxHead++, 40, 22, 192, 22 + t);
    gDPFillRectangle(gGfx.disp->gfxHead++, 40, 56, 192, 56 + t);
    gDPFillRectangle(gGfx.disp->gfxHead++, 190, 180, 190 + t, 222);
    gDPFillRectangle(gGfx.disp->gfxHead++, 290, 180, 290 + t, 222);
    gDPFillRectangle(gGfx.disp->gfxHead++, 190, 180, 290, 180 + t);
    gDPFillRectangle(gGfx.disp->gfxHead++, 190, 220, 290, 220 + t);
    gDPFillRectangle(gGfx.disp->gfxHead++, 28, 170, 28 + t, 222);
    gDPFillRectangle(gGfx.disp->gfxHead++, 130, 170, 130 + t, 222);
    gDPFillRectangle(gGfx.disp->gfxHead++, 28, 170, 130, 170 + t);
    gDPFillRectangle(gGfx.disp->gfxHead++, 28, 220, 130, 220 + t);
}

void ModelViewer_DrawStatBars(void) {
    ObjKind *kind;
    f32 defense;
    f32 mobility;
    f32 power;
    s32 a;
    s32 d;
    ModelViewerEntry *entry;

    Gfx_DrawRect(42, 24, 150, 32, 0, 0, 0, 0xFF);
    Gfx_DrawRect(192, 182, 98, 38, 0, 0, 0, 0xFF);
    Gfx_DrawRect(30, 172, 100, 48, 0, 0, 0, 0xFF);
    entry = &sModelViewerEntries[sModelViewer.entry];
    kind = &gObjKinds[entry->kind];
    a = kind->score;
    d = kind->hp;
    power = (f32) a / sModelViewer.maxPower * 100.0f;
    defense = (f32) d / sModelViewer.maxDefense * 100.0f;
    mobility = (f32) (a / d) / sModelViewer.maxMobility * 100.0f;
    Gfx_DrawRect(30, 179, power, 8, 0xC0, 0, 0, 0xFF);
    Gfx_DrawRect(30, 194, defense, 8, 0, 0xC0, 0, 0xFF);
    Gfx_DrawRect(30, 209, mobility, 8, 0, 0, 0xC0, 0xFF);
}

void ModelViewer_Init(void) {
    ModelViewerEntry *entry;
    s16 i;
    ObjKind *kind;

    entry = sModelViewerEntries;
    sModelViewer.maxPower = 0.0f;
    sModelViewer.maxDefense = 0.0f;
    sModelViewer.maxMobility = 0.0f;
    for (i = 0; i < 35; i++, entry++) {
        kind = &gObjKinds[entry->kind];
        if (sModelViewer.maxPower < (f32) kind->score) {
            sModelViewer.maxPower = kind->score;
        }
        if (sModelViewer.maxDefense < (f32) kind->hp) {
            sModelViewer.maxDefense = kind->hp;
        }
        if (sModelViewer.maxMobility < (f32) (kind->score / kind->hp)) {
            sModelViewer.maxMobility = kind->score / kind->hp;
        }
    }
    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    sModelViewer.entry = 0;
    sModelViewer.manual = 0;
    sModelViewer.angles.x = 126.0f;
    sModelViewer.angles.y = 180.0f;
    sModelViewer.angles.z = 150.0f;
    sModelViewer.block = File_LoadCompressed((u32) D_9A8850, (u32) D_9D5FD0);
    Camera_SetPosition(0.0f, 0.0f, 100.0f);
    Camera_SetRotation(0.0f, 0.0f, 0.0f);
    Camera_ApplyProjection();
    ModelViewer_LoadEntry();
}


void ModelViewer_Free(void) {
    File_Release(sModelViewer.block);
    Model_Free(sModelViewer.anim.model);
}

void ModelViewer_Draw(void) {
    s16 x;
    s16 step;
    s16 y;
    f32 mtx[4][4];

    Gfx_BeginTask(GFX_UCODE_F3DLX);
    Gfx_ClearDepth();
    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Gfx_SetColorImage(1);
    Gfx_SetPrimColor(0, 0xFF, 0, 0x80);
    gDPSetRenderMode(gGfx.disp->gfxHead++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
    gDPSetCombineMode(gGfx.disp->gfxHead++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    step = sModelViewerEntries[sModelViewer.entry].gridStep / 5;
    for (x = 0; x < gGfx.screenWidth - 1; x += step) {
        gDPFillRectangle(gGfx.disp->gfxHead++, x, 0, x + 1, gGfx.screenHeight - 1);
    }
    for (y = 0; y < gGfx.screenHeight - 1; y += step) {
        gDPFillRectangle(gGfx.disp->gfxHead++, 0, y, gGfx.screenWidth - 1, y + 1);
    }
    ModelViewer_DrawFrames();
    ModelViewer_DrawStatBars();
    ModelViewer_DrawText();
    Camera_SetPosition(sModelViewer.camera.x, sModelViewer.camera.y, sModelViewer.camera.z);
    Camera_ApplyProjection();
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateX(mtx, sModelViewer.angles.x);
    Math_MtxFRotateY(mtx, sModelViewer.angles.y);
    Math_MtxFRotateZ(mtx, sModelViewer.angles.z);
    Math_MtxFMul(mtx, gGfx.disp->viewMtxF, gMatrixStack[0]);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_PERSP);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, 0x7F7F7F00);
    AnimPlayer_Update(&sModelViewer.anim);
    AnimPlayer_Draw(&sModelViewer.anim);
}

s32 ModelViewer_Update(void) {
    u16 held;
    s32 pressed;

    held = gController.heldAll;
    if (held & CONT_START) {
        ModelViewer_Free();
        Game_ClearFrame();
        return GAME_MODE_TITLE_INIT;
    }
    if (held & CONT_E) {
        sModelViewer.camera.z -= 2.0f;
    }
    if (held & CONT_D) {
        sModelViewer.camera.z += 2.0f;
    }
    if (sModelViewer.camera.z < sModelViewer.zoomMin) {
        sModelViewer.camera.z = sModelViewer.zoomMin;
    }
    if (sModelViewer.camera.z >= sModelViewer.zoomMax) {
        sModelViewer.camera.z = sModelViewer.zoomMax;
    }
    if (sModelViewerEntries[sModelViewer.entry].motion > 0) {
        pressed = gController.pressedAll;
        if (pressed & CONT_A) {
            sModelViewer.anim.anim = 0;
            sModelViewer.anim.speed = 2.0f;
            sModelViewer.anim.frame = 0.0f;
            sModelViewer.anim.endFrame = 60.0f;
        }
        if (pressed & CONT_B) {
            sModelViewer.anim.anim = 0;
            sModelViewer.anim.endFrame = 0.0f;
            sModelViewer.anim.frame = 60.0f;
            sModelViewer.anim.speed = -2.0f;
        }
    }
    pressed = D_80089A48;
    if (held & CONT_UP) {
        sModelViewer.manual = 1;
        sModelViewer.angles.x -= 2.0f;
    }
    if (held & CONT_DOWN) {
        sModelViewer.manual = 1;
        sModelViewer.angles.x += 2.0f;
    }
    if (held & CONT_LEFT) {
        sModelViewer.manual = 1;
        sModelViewer.angles.z -= 2.0f;
    }
    if (held & CONT_RIGHT) {
        sModelViewer.manual = 1;
        sModelViewer.angles.z += 2.0f;
    }
    if (sModelViewer.angles.x < 0.0f) {
        sModelViewer.angles.x = 358.0f;
    }
    if (sModelViewer.angles.x >= 360.0f) {
        sModelViewer.angles.x = 0.0f;
    }
    if (sModelViewer.angles.z < 0.0f) {
        sModelViewer.angles.z = 358.0f;
    }
    if (sModelViewer.angles.z >= 360.0f) {
        sModelViewer.angles.z = 0.0f;
    }
    if (pressed & (CONT_G | CONT_L)) {
        sModelViewer.manual = 0;
        sModelViewer.angles.x = 126.0f;
        sModelViewer.angles.z = 150.0f;
        Model_Free(sModelViewer.anim.model);
        sModelViewer.entry--;
        ModelViewer_LoadEntry();
    } else if (pressed & CONT_R) {
        sModelViewer.manual = 0;
        sModelViewer.angles.x = 126.0f;
        sModelViewer.angles.z = 150.0f;
        Model_Free(sModelViewer.anim.model);
        sModelViewer.entry++;
        ModelViewer_LoadEntry();
    }
    if (sModelViewer.manual == 0) {
        sModelViewer.angles.z += 1.0f;
    }
    ModelViewer_Draw();
    return GAME_MODE_MODEL_VIEWER;
}
