#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ char pad4E[0x2];
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x18];
    /* 0x06A */ s8 unk6A;
    /* 0x06B */ char pad6B[0x2];
    /* 0x06D */ s8 unk6D;
    /* 0x06E */ char pad6E[0x792];
};                                                  /* size = 0x800 */
struct S_D_800AB920 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s16 unk4;
    /* 0x006 */ s16 unk6;
    /* 0x008 */ s8 unk8;
    /* 0x009 */ s8 unk9;
    /* 0x00A */ s8 unkA;
    /* 0x00B */ s8 unkB;
    /* 0x00C */ s8 unkC;
    /* 0x00D */ s8 unkD;
    /* 0x00E */ s8 unkE;
    /* 0x00F */ char padF[0x7F1];
};                                                  /* size = 0x800 */
struct S_D_800ABC00 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ s16 unk10;
    /* 0x012 */ char pad12[0x5];
    /* 0x017 */ s8 unk17;
    /* 0x018 */ u8 unk18;
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[2];                      /* maybe part of unk19[3]s32 */
    /* 0x01C */ s8 unk1C;
    /* 0x01D */ s8 unk1D;
    /* 0x01E */ char pad1E[0x2];
};                                                  /* size = 0x800 */
s32 func_800536D8(s32);
/* The graphics globals (src/1FCA0.c): an S2DEX background and its palette at 0x198. */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};
extern struct S_D_8009F670 D_8009F670;
void func_8005BA80(uObjBg *);
void *func_80053904(void *, void *);
extern struct S_530E0_0 D_800ABAE0;
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern u8 D_71A790[];
extern u8 D_722FF0[];
/* A flag description (12 bytes; a list ends with unk0 == 0): mask, value, name. */
struct S_547E0_5630 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ char *unk8;
};                                                  /* size = 0xC */
extern char D_8009E430[];
extern char D_80086518[];
extern char D_80086524[];
extern u16 D_80089A48;
int sprintf(char *, const char *, ...);
u32 strlen(const char *);
void func_8001C72C(s16, s16, char *);
void func_800548C0(void);
/* A background entry (D_80080230, 16 bytes): the ROM range of its data, its image and palette. */
struct S_547E0_0230 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ u64 *unk8;
    /* 0xC */ u64 *unkC;
};                                                  /* size = 0x10 */
extern struct S_547E0_0230 D_80080230[];
extern u8 *D_800ABC20;
extern OSMesgQueue D_800ABBE4;
extern u8 D_80089A4B;
/* (D_800A9A20: two flags that hold the main loop) */
struct S_D_800A9A20 {
    /* 0x000 */ char pad0[0x267];
    /* 0x267 */ u8 unk267;
    /* 0x268 */ u8 unk268;
};
extern struct S_D_800A9A20 D_800A9A20;
void func_80053568(void);
void func_80053A8C(void);
s32 func_80040480(s32, s32);
void func_800011A0(void);
void func_80001790(void);
s32 func_80021B08(s32);
void func_8000DFF0(void);
void func_80054E5C(void);
void func_80053AC4(void);
void func_80021DEC(void);
extern s32 D_8009F800;
extern s8 D_800A365C;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800AB920 D_800AB920;
extern struct S_D_800ABC00 D_800ABC00;
s32 func_8000F600(s8);
void func_80055368(void *arg0);
extern OSThread D_800AB930;
extern s32 D_800B47B0;
void func_80053D94(void);
void func_80054094(void);
void func_800544A8(void);
void func_8005489C(void);
void func_80054D20(void);
void func_80054DD4(s8 arg0);
void func_80054E20(void);
void func_80055594(void);

void func_80053BE0(void) {
    struct S_547E0_0230 *e;
    u8 n;

    func_800532B0(&D_800ABAE0, 0);
    func_80054E20();
    func_800532C4(0);
    func_8001FFBC(0, 0, 0, 0);
    func_8002053C(0);
    D_800AB920.unk0 = 5;
    D_800AB920.unk6 = 0xFF;
    D_800AB920.unk8 = 0;
    D_800AB920.unk2 = 900;
    if (D_800ABC00.unk18 > 0) {
        D_800AB920.unkC = 8;
    } else {
        D_800AB920.unkC = 6;
    }
    D_800AB920.unkD = 2;
    D_800AB920.unkE = 15;
    n = D_800ABC00.unk18;
    if (n > 0) {
        n = 1;
    }
    e = &D_80080230[n];
    D_8009F670.unk190 = func_80053904(e->unk0, e->unk4);
    D_8009F670.unk198.b.imageW = 640 << 2;
    D_8009F670.unk198.b.imageH = 480 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = e->unk8;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = e->unkC;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = (u32)e->unkC;
    D_8009F670.unk1C0.tlut.mask = -1;
    func_8001DE2C();
    func_800532B0(&D_800ABAE0, 1);
}


void func_80053D94(void) {
    func_8001DE5C();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80053DC0.s")


void func_80054094(void) {
    func_80053D94();
    func_80054E20();
    func_80053358();
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800540C4.s")

void func_80054360(void) {
    func_800532B0(&D_800ABAE0, 0);
    func_8001FFBC(0, 0, 0, 0);
    func_8002053C(0);
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_8009F670.unk190 = func_80053904(D_71A790, D_722FF0);
    D_8009F670.unk198.b.imageW = 320 << 2;
    D_8009F670.unk198.b.imageH = 240 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = (u64 *)0x01000008;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = (u64 *)0x01012C10;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = 0x01012C10;
    D_8009F670.unk1C0.tlut.mask = -1;
    func_8001DE2C();
    func_80000D70(3);
    func_800532B0(&D_800ABAE0, 1);
}


void func_800544A8(void) {
    func_8001DE5C();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800544D4.s")

void func_80054790(void) {
    func_8004F3E0();
    D_800AB920.unk8 = 0;
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_8009F670.unk190 = func_80053904(D_7888B0, D_78DD70);
    D_8009F670.unk198.b.imageW = 320 << 2;
    D_8009F670.unk198.b.imageH = 240 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = (u64 *)0x01000008;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = (u64 *)0x01012C10;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = 0x01012C10;
    D_8009F670.unk1C0.tlut.mask = -1;
}


void func_8005489C(void) {
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800548C0.s")

s32 func_80054BA8(void) {
    switch (D_800AB920.unk8) {
        case 0:
            if (!(D_8009F670.unk184 & 0xB)) {
                D_800AB920.unk8++;
            }
            break;
        case 1:
            if (D_80089A48 & 0x800) {
                D_800AB920.unkA--;
            }
            if (D_80089A48 & 0x400) {
                D_800AB920.unkA++;
            }
            if (D_80089A48 & 0xC00) {
                func_80000D70(0xDC);
            }
            if (D_800AB920.unkA < 0) {
                D_800AB920.unkA = 5;
            }
            if (D_800AB920.unkA >= 6) {
                D_800AB920.unkA = 0;
            }
            if (D_80089A48 & 0x9000) {
                D_800AB920.unk8++;
                func_80000D70(0xD9);
                func_8001F9C0(2, 8, 0, 0, 0);
                D_800A94B0.unk50 = D_800AB920.unkA + 3;
                D_800A94B0.unk6D = 2;
            }
            break;
        case 2:
            if (!(D_8009F670.unk184 & 0xB)) {
                func_8005489C();
                func_80054E20();
                return 0x19;
            }
            break;
    }
    func_800548C0();
    return 0x16;
}



void func_80054D20(void) {
    D_800ABC00.unk18 = 0;
    D_800ABC00.unk19 = 0;
    D_800ABC00.unk4 = 0;
    D_800ABC00.unk8 = 0;
    D_800ABC00.unkC = 0;
    D_800ABC00.unk1C = 0;
    D_800AB920.unk0 = 5;
    D_800AB920.unk4 = -1;
    D_800AB920.unk9 = 2;
    D_800AB920.unkA = 0;
    D_800AB920.unkB = 1;
    D_800A94B0.unk6A = 0;
    D_800A94B0.unk6D = 0;
    D_800A365C = 0;
}

s32 func_80054D88(u8 arg0) {
    if (D_800ABC00.unk18 < arg0) {
        D_800ABC00.unk18 = arg0;
        func_8000E298(1);
        return 1;
    }
    return 0;
}



void func_80054DD4(s8 arg0) {
    if ((D_800A94B0.unk50 != 0) && !(D_800A94B0.unk4C & 0x800)) {
        func_8000F600(arg0);
    }
}


void func_80054E20(void) {
    func_80020AB4(0x10001);
    func_80021D04(0);
    func_800211BC();
    func_80021338(1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80054E5C.s")

/* IDO pads the unreachable epilogue after this infinite loop with nops up to a 16-byte
 * boundary of the object, so tools/trycc.sh scores this function correctly only when the C
 * before it in the file has the ROM's size modulo 16 (MEASURED with an 8-byte function placed before it). */
void func_80055368(void *arg0) {
    s16 i;
    OSMesg msg;

    func_80053BA8();
    func_800533D0();
    func_80054D20();
    func_8000E298(2);
    D_800ABC00.unk0 = 0;
    D_800ABC00.unk17 = 0;
    D_800ABC00.unk1D = 1;
    func_8003EC80();
    func_80053568();
    func_80053A8C();
    func_80040480(0, 0x1105);
    if (osResetType != 0) {
        D_800ABC20 = (u8 *)osAppNMIBuffer;
        (*D_800ABC20)++;
        for (i = 0; i < *D_800ABC20; i++) {
            func_800406E8(0, 1);
        }
    }
    D_800ABC00.unk10 = 0;
    func_800531A4(&D_800ABAE0, 1, 0);
    while (1) {
        osRecvMesg(&D_800ABBE4, &msg, OS_MESG_BLOCK);
        if (D_800A9A20.unk267) {
            func_800524E0(1.0f);
            continue;
        }
        if (D_800A9A20.unk268) {
            continue;
        }
        func_800406E8(0, 1);
        switch ((s32)msg) {
            case 0:
                func_80000CBC();
                func_800011A0();
                func_80001548();
                func_80001790();
                func_80001B34();
                if (func_80021B08(D_800ABC00.unk0) != 0) {
                    if (D_80089A4B) {
                        func_8000DFF0();
                    }
                    func_8001F0F8(0, 0xF801F801);
                    func_80054E5C();
                    func_8001F0F8(0, 0x10001);
                    D_800ABC00.unk0++;
                    func_80053AC4();
                    func_80021DEC();
                }
                break;
            case 3:
                break;
        }
    }
}


void func_80055594(void) {
    osCreateThread(&D_800AB930, 2, func_80055368, NULL, &D_800B47B0, 0xA);
    osStartThread(&D_800AB930);
}

/* IDO pads the unreachable epilogue after this infinite loop with nops up to a 16-byte
 * boundary of the object, so tools/trycc.sh scores this function correctly only when the C
 * before it in the file has the ROM's size modulo 16 (MEASURED with an 8-byte function placed before it). */
void func_800555E8(s32 arg0) {
    while (1) {
        osViBlack(0);
    }
}

void func_80055630(u32 arg0, char *arg1, struct S_547E0_5630 *arg2, s16 arg3) {
    s32 first = 1;
    s16 x;

    sprintf(D_8009E430, D_80086518, arg1, arg0);
    func_8001C72C(0x10, arg3, D_8009E430);
    x = 0x10;
    arg3 += 8;
    while (arg2->unk0 != 0) {
        if ((arg2->unk0 & arg0) == arg2->unk4) {
            sprintf(D_8009E430, D_80086524, first ? ' ' : ',', arg2->unk8);
            func_8001C72C(x, arg3, D_8009E430);
            x += strlen(D_8009E430) * 7;
            if (first) {
                first = 0;
            }
        }
        arg2++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80055780.s")
