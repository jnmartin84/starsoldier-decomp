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
extern struct S_D_8009F670 D_8009F670;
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
u16 func_8000DE74(s8 x, s8 y);
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern s8 D_8009E430;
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
void func_8000E3F4(void);
extern u8 D_800899EE;
extern u8 D_80089A00;
extern OSMesgQueue D_800899B4;
extern u8 D_800A9C87;
void func_8000DAC0(void *arg);
extern void *D_800899E8;
extern OSContStatus D_800899EC;
extern s32 D_80089A14;
extern u8 D_80089A4B;
extern s32 gBootStack;
extern s32 D_8009F800;
void func_8000DD68(void);
void func_8000E298(s32 request);
void func_8000E3C8(void);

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
u16 D_8006F560[14] = { 0x8000, 0x4000, 0x20, 0x10, 0x2000, 0x1000, 0x800, 0x200, 0x100, 0x400, 0x8, 0x2, 0x1, 0x4 };
/* The handlers for the requests in D_800899D0.unk74. */
void (*D_8006F57C[3])(void) = { func_8000FE8C, func_8000FDB0, func_8000F75C };
u16 D_8006F588[4] = { 0x800, 0x100, 0x400, 0x200 };
OSThread D_80089700;
struct S_530E0_0 D_800898B0;
struct S_D_800899D0 D_800899D0;

void func_8000DAC0(void *arg) {
    s16 i;
    s32 bit;
    OSMesg msg;
    u8 oldPak;

    Sys_DisableFpuExceptions();
    Sched_AddClient(&D_800898B0, 0, 1);
    while (TRUE) {
        osRecvMesg(&D_800899B4, &msg, OS_MESG_BLOCK);
        if (D_800A9C87 != 0) {
            continue;
        }
        if (msg != NULL) {
            continue;
        }
        D_800899D0.unk70++;
        if (osContStartReadData(&D_800899D0.unk0) == 0) {
            osRecvMesg(&D_800899D0.unk0, NULL, OS_MESG_BLOCK);
            osContGetReadData(&D_800899FC);
        } else {
            func_8003EF48((u8 *) &D_800899FC, 0, 0x18);
        }
        if (D_800899D0.unk70 % 10 == 0) {
            if (osContStartQuery(&D_800899D0.unk0) == 0) {
                osRecvMesg(&D_800899D0.unk0, NULL, OS_MESG_BLOCK);
                osContGetQuery(&D_800899EC);
            } else {
                func_8003EF48((u8 *) &D_800899EC, 0, 0x10);
            }
        }
        D_800899D0.unk68 = D_800899D0.unk64;
        D_800899D0.unk64 = D_800899D0.unk2C;
        D_800899D0.unk66 = D_800899D0.unk64 ^ D_800899D0.unk68;
        D_800899D0.unk66 &= D_800899D0.unk64;
        D_800899D0.unk6A |= D_800899D0.unk64;
        D_800899D0.unk6C |= D_800899D0.unk66;
        oldPak = D_800899D0.unk7C;
        if (D_800899D0.unk1F == 0 && D_80089A00 == 0) {
            D_800899D0.unk7B |= 1;
            D_800899D0.unk44 = 1;
        } else {
            D_800899D0.unk44 = 0;
            D_800899D0.unk7B &= ~1;
        }
        if (D_800899EE & 1) {
            D_800899D0.unk7C |= 1;
        } else {
            D_800899D0.unk7C &= ~1;
        }
        if (oldPak != D_800899D0.unk7C) {
            func_8000E298(4);
        }
        for (i = 0, bit = 1; i < 3; i++, bit <<= 1) {
            if (D_800899D0.unk74 & bit) {
                D_8006F57C[i]();
                D_800899D0.unk74 &= ~bit;
            }
        }
        if (D_800899D0.unk70 & 1) {
            func_8000F644();
        }
    }
}



void func_8000DD68(void) {
    osCreateMesgQueue(&D_800899D0.unk0, &D_800899E8, 1);
    osSetEventMesg(5U, &D_800899D0.unk0, NULL);
    osContInit(&D_800899D0.unk0, &D_80089A4B, &D_800899EC);
    D_800899D0.unk7A = D_800899D0.unk7B & 1;
    osContSetCh(1U);
    func_8003EF48(&D_80089A14, 0, 0x2A);
    if ((D_800899D0.unk7B & 1) && !(D_800899D0.unk1F & 8)) {
        D_800899D0.unk44 = 1;
    }
    D_800899D0.unk70 = 0;
    D_800899D0.unk74 = 0;
    D_800899D0.unk7C = 0;
    D_800899D0.unk7D = 0;
    D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0);
    osCreateThread(&D_80089700, 3, func_8000DAC0, NULL, &gBootStack, 0xB);
    osStartThread(&D_80089700);
}

u16 func_8000DE74(s8 x, s8 y) {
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
            dir |= D_8006F588[quadrant];
        }
    }
    return dir;
}

void func_8000DFF0(void) {
    u16 *mask;
    u8 *counter;
    s16 i;
    u16 held;
    s8 stickX;

    D_800899D0.unk76 = 0;
    D_800899D0.unk78 = 0;
    if (D_800899D0.unk44 != 0) {
        stickX = D_800899FE;
        D_800899D0.unk5C = D_800899D0.unk58;
        D_800899D0.unk62 = D_800899D0.unk5E;
        if (ABS(stickX) < 8) {
            D_800899D0.unk45 = 0;
        } else {
            D_80089A15 = stickX;
        }
        if (ABS(D_800899FF) < 8) {
            D_800899D0.unk46 = 0;
        } else {
            D_80089A16 = D_800899FF;
        }
        if (ABS(D_800899D0.unk45) >= 62) {
            D_800899D0.unk45 = (D_800899D0.unk45 < 0 ? -1 : 1) * 61;
        }
        if (ABS(D_800899D0.unk46) >= 64) {
            D_800899D0.unk46 = (D_800899D0.unk46 < 0 ? -1 : 1) * 63;
        }
        D_800899D0.unk58 = func_8000DE74(D_800899D0.unk45, D_800899D0.unk46);
        D_80089A2E = D_800899FC.button;
        D_800899D0.unk5A = D_800899D0.unk58 ^ D_800899D0.unk5C;
        D_800899D0.unk5A &= D_800899D0.unk58;
        D_800899D0.unk60 = D_800899D0.unk5E ^ D_800899D0.unk62;
        D_800899D0.unk60 &= D_800899D0.unk5E;
        D_800899D0.unk5E |= D_800899D0.unk6A;
        D_800899D0.unk60 |= D_800899D0.unk6C;
    } else {
        D_800899D0.unk45 = 0;
        D_800899D0.unk46 = 0;
        D_800899D0.unk58 = 0;
        D_800899D0.unk5A = 0;
        D_800899D0.unk5C = 0;
        D_800899D0.unk5E = 0;
        D_800899D0.unk60 = 0;
        D_800899D0.unk62 = 0;
    }
    D_800899D0.unk6A = 0;
    D_800899D0.unk6C = 0;
    D_800899D0.unk56 = 0;
    held = D_800899D0.unk5E | D_800899D0.unk58;
    mask = D_8006F560;
    counter = (u8 *) &D_80089A16 + 1;
    for (i = 0; i < 14; i++) {
        if (*mask & held) {
            *counter += 2;
            if (*counter > 30.0f) {
                *counter = 30;
                D_800899D0.unk56 |= *mask;
            }
        } else {
            *counter = 0;
        }
        mask++;
        counter++;
    }
    D_800899D0.unk76 = D_800899D0.unk76 | D_800899D0.unk5E | D_800899D0.unk58;
    D_800899D0.unk78 = D_800899D0.unk78 | D_800899D0.unk60 | D_800899D0.unk5A;
}



void func_8000E298(s32 request) {
    D_800899D0.unk74 |= request;
}

void func_8000E2B0(void) {
    func_8001F9C0(1, 0x10, 0, 0, 0);
    gScreenScratch.unk0 = 0;
    gScreenScratch.unk1 = 0;
    D_8009F670.unk190 = File_LoadCompressed((u32) D_781D80, (u32) D_7888B0);
    D_8009F670.unk198.imageW = 320 << 2;
    D_8009F670.unk198.imageH = 240 << 2;
    D_8009F670.unk198.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.imageX = 0;
    D_8009F670.unk198.imageY = 0;
    D_8009F670.unk198.frameX = 0;
    D_8009F670.unk198.frameY = 0;
    D_8009F670.unk198.imagePtr = 0x1000008;
    D_8009F670.unk198.imageLoad = 0xFFF4;
    D_8009F670.unk198.imageFmt = 2;
    D_8009F670.unk198.imageSiz = 1;
    D_8009F670.unk198.imagePal = 0;
    D_8009F670.unk198.imageFlip = 0;
    guS2DInitBg(&D_8009F670.unk198);
    D_8009F670.unk1C0.type = 0x30;
    D_8009F670.unk1C0.image = (u64 *) 0x1012C10;
    D_8009F670.unk1C0.phead = 0x100;
    D_8009F670.unk1C0.pnum = 0xFF;
    D_8009F670.unk1C0.zero = 0;
    D_8009F670.unk1C0.sid = 0;
    D_8009F670.unk1C0.flag = 0x1012C10;
    D_8009F670.unk1C0.mask = -1;
    Music_Play(0x10);
}


void func_8000E3C8(void) {
    Music_Stop();
    File_Release(D_8009F800);
}

void func_8000E3F4(void) {
    func_80021D04(1);
    func_800211BC();
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, D_8009F830);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001CA24();
    func_8001CBEC(40, 180, "YES", 0);
    func_8001CBEC(40, 196, "NO ", 0);
    func_8001CBEC(28, gScreenScratch.unk1 * 16 + 180, ">", 0);
    sprintf((char *) &D_8009E430, "LAST SCORE %9d", D_800A3624);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C((char *) &D_8009E430) * D_8009E4B0.unk8) >> 1), 88, (char *) &D_8009E430, 0);
    sprintf((char *) &D_8009E430, "HIGH SCORE %9d", D_800A36CC);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C((char *) &D_8009E430) * D_8009E4B0.unk8) >> 1), 104, (char *) &D_8009E430, 0);
    sprintf((char *) &D_8009E430, "MAX  HIT   %9d", D_800A36D0);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C((char *) &D_8009E430) * D_8009E4B0.unk8) >> 1), 120, (char *) &D_8009E430, 0);
}

s32 func_8000E700(void) {
    switch (gScreenScratch.unk0) {
    case 0:
        if (!(D_8009F670.unk184 & 0xB)) {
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
            func_8001F9C0(2, 0xC, 0, 0, 0);
            gScreenScratch.unk0++;
        }
        break;
    case 2:
        if (!(D_8009F670.unk184 & 0xB)) {
            func_8000E3C8();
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
    func_8000E3F4();
    return 0x1E;
}
