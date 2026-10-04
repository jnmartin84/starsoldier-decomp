#include "common.h"

/* The controller state: the serial message queue, the pad, the stick and button state with
 * the repeat counters, the Controller Pak and Rumble Pak flags. */
struct S_D_800899D0 {
    /* 0x000 */ OSMesgQueue unk0;
    /* 0x018 */ char pad18[0x7];
    /* 0x01F */ u8 unk1F;
    /* 0x020 */ char pad20[0xC];
    /* 0x02C */ u16 unk2C;
    /* 0x02E */ char pad2E[0x16];
    /* 0x044 */ u8 unk44;
    /* 0x045 */ s8 unk45;
    /* 0x046 */ s8 unk46;
    /* 0x047 */ u8 unk47[0xF];
    /* 0x056 */ u16 unk56;
    /* 0x058 */ u16 unk58;
    /* 0x05A */ u16 unk5A;
    /* 0x05C */ u16 unk5C;
    /* 0x05E */ u16 unk5E;
    /* 0x060 */ u16 unk60;
    /* 0x062 */ u16 unk62;
    /* 0x064 */ u16 unk64;
    /* 0x066 */ u16 unk66;
    /* 0x068 */ u16 unk68;
    /* 0x06A */ u16 unk6A;
    /* 0x06C */ u16 unk6C;
    /* 0x06E */ char pad6E[0x2];
    /* 0x070 */ u32 unk70;
    /* 0x074 */ u16 unk74;
    /* 0x076 */ u16 unk76;
    /* 0x078 */ u16 unk78;
    /* 0x07A */ s8 unk7A;
    /* 0x07B */ u8 unk7B;
    /* 0x07C */ u8 unk7C;
    /* 0x07D */ s8 unk7D;
    /* 0x07E */ s8 unk7E;
    /* 0x07F */ char pad7F[0x1];
};
/* The S2DEX background (uObjBg layout) and palette load (uObjTxtrTLUT layout). */
struct S_E6C0_4 {
    /* 0x00 */ u16 imageX;
    /* 0x02 */ u16 imageW;
    /* 0x04 */ s16 frameX;
    /* 0x06 */ u16 frameW;
    /* 0x08 */ u16 imageY;
    /* 0x0A */ u16 imageH;
    /* 0x0C */ s16 frameY;
    /* 0x0E */ u16 frameH;
    /* 0x10 */ u32 imagePtr;
    /* 0x14 */ u16 imageLoad;
    /* 0x16 */ u8 imageFmt;
    /* 0x17 */ u8 imageSiz;
    /* 0x18 */ u16 imagePal;
    /* 0x1A */ u16 imageFlip;
    /* 0x1C */ char pad1C[0xC];
};
struct S_E6C0_5 {
    /* 0x00 */ u32 type;
    /* 0x04 */ u64 *image;
    /* 0x08 */ u16 phead;
    /* 0x0A */ u16 pnum;
    /* 0x0C */ u16 zero;
    /* 0x0E */ u16 sid;
    /* 0x10 */ u32 flag;
    /* 0x14 */ u32 mask;
};
struct S_D_8009F674 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ Gfx *unk8;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ struct S_E6C0_4 unk198;
    /* 0x1C0 */ struct S_E6C0_5 unk1C0;
};
/* This screen's view of gScreenScratch. */
struct S_D_800ABC28 {
    /* 0x0 */ u8 unk0;
    /* 0x1 */ u8 unk1;
};
extern struct S_D_8009F670 gGfx;
extern struct S_D_800ABC28 gScreenScratch;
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
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern s8 gTextBuffer;
extern s32 D_800A3624;
extern s32 D_800A36CC;
extern s16 D_800A36D0;
extern u8 D_8009F830[];
int sprintf(char *, const char *, ...);
/* S2DEX commands (gs2dex.h is not in the include path). */
#define gSPObjLoadTxtr(pkt, tptr) gDma0p(pkt, 0xC1, tptr, 23)
#define gSPBgRectCopy(pkt, m) gDma0p(pkt, 0x02, m, 0)

extern u16 D_80089A48;
extern s16 gMenuState;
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

/* The scheduler client of src/530E0.c (its message queue at 0x104 is D_800899B4). */
struct S_530E0_0 {
    /* 0x000 */ struct S_530E0_0 *unk0;
    /* 0x004 */ OSMesg unk4;
    /* 0x008 */ OSMesg unk8[0x3F];
    /* 0x104 */ OSMesgQueue unk104;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 unk11D;
    /* 0x11E */ u8 unk11E;
};
u16 sPadRepeatButtons[14] = { 0x8000, 0x4000, 0x20, 0x10, 0x2000, 0x1000, 0x800, 0x200, 0x100, 0x400, 0x8, 0x2, 0x1, 0x4 };
/* The handlers for the requests in gController.unk74. */
void (*sPadRequestHandlers[3])(void) = { Save_Write, Save_Read, Rumble_Probe };
u16 sStickDirections[4] = { 0x800, 0x100, 0x400, 0x200 };
OSThread sPadThread;
struct S_530E0_0 sPadSchedClient;
struct S_D_800899D0 gController;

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
        gController.unk70++;
        if (osContStartReadData(&gController.unk0) == 0) {
            osRecvMesg(&gController.unk0, NULL, OS_MESG_BLOCK);
            osContGetReadData(&D_800899FC);
        } else {
            func_8003EF48((u8 *) &D_800899FC, 0, 0x18);
        }
        if (gController.unk70 % 10 == 0) {
            if (osContStartQuery(&gController.unk0) == 0) {
                osRecvMesg(&gController.unk0, NULL, OS_MESG_BLOCK);
                osContGetQuery(&D_800899EC);
            } else {
                func_8003EF48((u8 *) &D_800899EC, 0, 0x10);
            }
        }
        gController.unk68 = gController.unk64;
        gController.unk64 = gController.unk2C;
        gController.unk66 = gController.unk64 ^ gController.unk68;
        gController.unk66 &= gController.unk64;
        gController.unk6A |= gController.unk64;
        gController.unk6C |= gController.unk66;
        oldPak = gController.unk7C;
        if (gController.unk1F == 0 && D_80089A00 == 0) {
            gController.unk7B |= 1;
            gController.unk44 = 1;
        } else {
            gController.unk44 = 0;
            gController.unk7B &= ~1;
        }
        if (D_800899EE & 1) {
            gController.unk7C |= 1;
        } else {
            gController.unk7C &= ~1;
        }
        if (oldPak != gController.unk7C) {
            PadMgr_Request(4);
        }
        for (i = 0, bit = 1; i < 3; i++, bit <<= 1) {
            if (gController.unk74 & bit) {
                sPadRequestHandlers[i]();
                gController.unk74 &= ~bit;
            }
        }
        if (gController.unk70 & 1) {
            Rumble_Update();
        }
    }
}



void PadMgr_Init(void) {
    osCreateMesgQueue(&gController.unk0, &D_800899E8, 1);
    osSetEventMesg(5U, &gController.unk0, NULL);
    osContInit(&gController.unk0, &D_80089A4B, &D_800899EC);
    gController.unk7A = gController.unk7B & 1;
    osContSetCh(1U);
    func_8003EF48(&D_80089A14, 0, 0x2A);
    if ((gController.unk7B & 1) && !(gController.unk1F & 8)) {
        gController.unk44 = 1;
    }
    gController.unk70 = 0;
    gController.unk74 = 0;
    gController.unk7C = 0;
    gController.unk7D = 0;
    gController.unk7E = osEepromProbe(&gController.unk0);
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

    gController.unk76 = 0;
    gController.unk78 = 0;
    if (gController.unk44 != 0) {
        stickX = D_800899FE;
        gController.unk5C = gController.unk58;
        gController.unk62 = gController.unk5E;
        if (ABS(stickX) < 8) {
            gController.unk45 = 0;
        } else {
            D_80089A15 = stickX;
        }
        if (ABS(D_800899FF) < 8) {
            gController.unk46 = 0;
        } else {
            D_80089A16 = D_800899FF;
        }
        if (ABS(gController.unk45) >= 62) {
            gController.unk45 = (gController.unk45 < 0 ? -1 : 1) * 61;
        }
        if (ABS(gController.unk46) >= 64) {
            gController.unk46 = (gController.unk46 < 0 ? -1 : 1) * 63;
        }
        gController.unk58 = PadMgr_StickToDirection(gController.unk45, gController.unk46);
        D_80089A2E = D_800899FC.button;
        gController.unk5A = gController.unk58 ^ gController.unk5C;
        gController.unk5A &= gController.unk58;
        gController.unk60 = gController.unk5E ^ gController.unk62;
        gController.unk60 &= gController.unk5E;
        gController.unk5E |= gController.unk6A;
        gController.unk60 |= gController.unk6C;
    } else {
        gController.unk45 = 0;
        gController.unk46 = 0;
        gController.unk58 = 0;
        gController.unk5A = 0;
        gController.unk5C = 0;
        gController.unk5E = 0;
        gController.unk60 = 0;
        gController.unk62 = 0;
    }
    gController.unk6A = 0;
    gController.unk6C = 0;
    gController.unk56 = 0;
    held = gController.unk5E | gController.unk58;
    mask = sPadRepeatButtons;
    counter = (u8 *) &D_80089A16 + 1;
    for (i = 0; i < 14; i++) {
        if (*mask & held) {
            *counter += 2;
            if (*counter > 30.0f) {
                *counter = 30;
                gController.unk56 |= *mask;
            }
        } else {
            *counter = 0;
        }
        mask++;
        counter++;
    }
    gController.unk76 = gController.unk76 | gController.unk5E | gController.unk58;
    gController.unk78 = gController.unk78 | gController.unk60 | gController.unk5A;
}



void PadMgr_Request(s32 request) {
    gController.unk74 |= request;
}

void Continue_Init(void) {
    Fade_Start(1, 0x10, 0, 0, 0);
    gScreenScratch.unk0 = 0;
    gScreenScratch.unk1 = 0;
    gGfx.unk190 = File_LoadCompressed((u32) D_781D80, (u32) D_7888B0);
    gGfx.unk198.imageW = 320 << 2;
    gGfx.unk198.imageH = 240 << 2;
    gGfx.unk198.frameW = gGfx.unk178 << 2;
    gGfx.unk198.frameH = gGfx.unk17A << 2;
    gGfx.unk198.imageX = 0;
    gGfx.unk198.imageY = 0;
    gGfx.unk198.frameX = 0;
    gGfx.unk198.frameY = 0;
    gGfx.unk198.imagePtr = 0x1000008;
    gGfx.unk198.imageLoad = 0xFFF4;
    gGfx.unk198.imageFmt = 2;
    gGfx.unk198.imageSiz = 1;
    gGfx.unk198.imagePal = 0;
    gGfx.unk198.imageFlip = 0;
    guS2DInitBg(&gGfx.unk198);
    gGfx.unk1C0.type = 0x30;
    gGfx.unk1C0.image = (u64 *) 0x1012C10;
    gGfx.unk1C0.phead = 0x100;
    gGfx.unk1C0.pnum = 0xFF;
    gGfx.unk1C0.zero = 0;
    gGfx.unk1C0.sid = 0;
    gGfx.unk1C0.flag = 0x1012C10;
    gGfx.unk1C0.mask = -1;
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
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_COPY);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) gGfx.unk190 + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.unk4->unk8++, D_8009F830);
    gSPBgRectCopy(gGfx.unk4->unk8++, &gGfx.unk198);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.unk4->unk8++);
    Text_SetupLargeFont();
    Text_DrawLarge(40, 180, "YES", 0);
    Text_DrawLarge(40, 196, "NO ", 0);
    Text_DrawLarge(28, gScreenScratch.unk1 * 16 + 180, ">", 0);
    sprintf((char *) &gTextBuffer, "LAST SCORE %9d", D_800A3624);
    Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.unk8) >> 1), 88, (char *) &gTextBuffer, 0);
    sprintf((char *) &gTextBuffer, "HIGH SCORE %9d", D_800A36CC);
    Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.unk8) >> 1), 104, (char *) &gTextBuffer, 0);
    sprintf((char *) &gTextBuffer, "MAX  HIT   %9d", D_800A36D0);
    Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.unk8) >> 1), 120, (char *) &gTextBuffer, 0);
}

s32 Continue_Update(void) {
    switch (gScreenScratch.unk0) {
    case 0:
        if (!(gGfx.unk184 & 0xB)) {
            gScreenScratch.unk0++;
        }
        break;
    case 1:
        if (D_80089A48 & 0xC00) {
            gScreenScratch.unk1 ^= 1;
            Sound_Play(0xDC);
        }
        if (D_80089A48 & 0x9000) {
            Music_FadeOut(0x1E);
            Fade_Start(2, 0xC, 0, 0, 0);
            gScreenScratch.unk0++;
        }
        break;
    case 2:
        if (!(gGfx.unk184 & 0xB)) {
            Continue_Free();
            Game_ClearFrame();
            if (gScreenScratch.unk1 != 0) {
                gMenuState = 0x12;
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
