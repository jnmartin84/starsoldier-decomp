#include "common.h"

/* The controller state: the serial message queue, the pad, the stick and button state with
 * the repeat counters, the Controller Pak and Rumble Pak flags. */
struct S_D_800899D0 {
    /* 0x000 */ OSMesgQueue unk0;
    /* 0x018 */ char pad18[0x7];
    /* 0x01F */ u8 unk1F;
    /* 0x020 */ char pad20[0x24];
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
    /* 0x064 */ char pad64[0x6];
    /* 0x06A */ u16 unk6A;
    /* 0x06C */ u16 unk6C;
    /* 0x06E */ char pad6E[0x2];
    /* 0x070 */ s32 unk70;
    /* 0x074 */ u16 unk74;
    /* 0x076 */ u16 unk76;
    /* 0x078 */ u16 unk78;
    /* 0x07A */ s8 unk7A;
    /* 0x07B */ u8 unk7B;
    /* 0x07C */ s8 unk7C;
    /* 0x07D */ s8 unk7D;
    /* 0x07E */ s8 unk7E;
    /* 0x07F */ char pad7F[0x781];
};                                                  /* size = 0x800 */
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
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x14];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ struct S_E6C0_4 unk198;
    /* 0x1C0 */ struct S_E6C0_5 unk1C0;
};
/* This screen's view of D_800ABC28. */
struct S_D_800ABC28 {
    /* 0x0 */ u8 unk0;
    /* 0x1 */ u8 unk1;
};
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800ABC28 D_800ABC28;
extern u8 D_781D80[];
extern u8 D_7888B0[];
void func_8005BA80(struct S_E6C0_4 *);

#define ABS(x) ((x) < 0 ? -(x) : (x))
/* The stick direction for each quadrant. */
extern u16 D_8006F588[4];
extern OSContPad D_800899FC;
extern s8 D_800899FE;
extern s8 D_800899FF;
extern s8 D_80089A15;
extern s8 D_80089A16;
extern u16 D_80089A2E;
/* The button for each repeat counter. */
extern u16 D_8006F560[14];
u16 func_8000DE74(s8 x, s8 y);
void func_8000DAC0(void *);
extern OSThread D_80089700;
extern void *D_800899E8;
extern OSContStatus D_800899EC;
extern s32 D_80089A14;
extern u8 D_80089A4B;
extern s32 D_800C07B0;
extern struct S_D_800899D0 D_800899D0;
extern s32 D_8009F800;
void func_8000DD68(void);
void func_8000E298(s32 arg0);
void func_8000E3C8(void);

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000DAC0.s")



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
    osCreateThread(&D_80089700, 3, func_8000DAC0, NULL, &D_800C07B0, 0xB);
    osStartThread(&D_80089700);
}

u16 func_8000DE74(s8 x, s8 y) {
    u16 dir;
    f32 a;
    u16 i;

    dir = 0;
    if (ABS(x) >= 8 || ABS(y) >= 8) {
        a = func_800565A4(y, -x) - 45.0f;
        while (a < 0.0f) {
            a += 360.0f;
        }
        i = a / 90.0f;
        if (i < 4) {
            dir |= D_8006F588[i];
        }
    }
    return dir;
}

void func_8000DFF0(void) {
    u16 *mask;
    u8 *cnt;
    s16 i;
    u16 held;
    s8 sx;

    D_800899D0.unk76 = 0;
    D_800899D0.unk78 = 0;
    if (D_800899D0.unk44 != 0) {
        sx = D_800899FE;
        D_800899D0.unk5C = D_800899D0.unk58;
        D_800899D0.unk62 = D_800899D0.unk5E;
        if (ABS(sx) < 8) {
            D_800899D0.unk45 = 0;
        } else {
            D_80089A15 = sx;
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
    cnt = (u8 *) &D_80089A16 + 1;
    for (i = 0; i < 14; i++) {
        if (*mask & held) {
            *cnt += 2;
            if (*cnt > 30.0f) {
                *cnt = 30;
                D_800899D0.unk56 |= *mask;
            }
        } else {
            *cnt = 0;
        }
        mask++;
        cnt++;
    }
    D_800899D0.unk76 = D_800899D0.unk76 | D_800899D0.unk5E | D_800899D0.unk58;
    D_800899D0.unk78 = D_800899D0.unk78 | D_800899D0.unk60 | D_800899D0.unk5A;
}



void func_8000E298(s32 arg0) {
    D_800899D0.unk74 |= arg0;
}

void func_8000E2B0(void) {
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_800ABC28.unk0 = 0;
    D_800ABC28.unk1 = 0;
    D_8009F670.unk190 = func_80053904((u32) D_781D80, (u32) D_7888B0);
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
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.type = 0x30;
    D_8009F670.unk1C0.image = (u64 *) 0x1012C10;
    D_8009F670.unk1C0.phead = 0x100;
    D_8009F670.unk1C0.pnum = 0xFF;
    D_8009F670.unk1C0.zero = 0;
    D_8009F670.unk1C0.sid = 0;
    D_8009F670.unk1C0.flag = 0x1012C10;
    D_8009F670.unk1C0.mask = -1;
    func_80003040(0x10);
}


void func_8000E3C8(void) {
    func_800031FC();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000E3F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000E700.s")
