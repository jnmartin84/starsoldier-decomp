#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ char pad4E[0x2];
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x18];
    /* 0x06A */ u8 unk6A;
    /* 0x06B */ u8 unk6B;
    /* 0x06C */ char pad6C[0x1];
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
    /* 0x00B */ u8 unkB;
    /* 0x00C */ u8 unkC;
    /* 0x00D */ u8 unkD;
    /* 0x00E */ u8 unkE;
    /* 0x00F */ char padF[0x7F1];
};                                                  /* size = 0x800 */
struct S_D_800ABC00 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ u16 unk10;                          /* the game state (func_80054E5C) */
    /* 0x012 */ u16 unk12;                          /* the state at the start of the frame */
    /* 0x014 */ u16 unk14;                          /* the state to enter after the fade */
    /* 0x016 */ s8 unk16;                           /* the fade countdown */
    /* 0x017 */ s8 unk17;
    /* 0x018 */ u8 unk18;
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[2];                      /* maybe part of unk19[3]s32 */
    /* 0x01C */ s8 unk1C;
    /* 0x01D */ s8 unk1D;
    /* 0x01E */ char pad1E[0x2];
};                                                  /* size = 0x800 */
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c): an S2DEX background and its palette at 0x198. */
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
void func_80054E5C(void);
void func_80021DEC(void);
void func_80020808(u8, u8);
void func_8001CBEC(s16, s16, char *, s32);
extern f32 D_8008617C;
/* A menu line (D_800801F0, 8 bytes): its text first. */
struct S_547E0_01F0 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ s16 unk6;
};                                                  /* size = 0x8 */
extern struct S_547E0_01F0 D_800801F0[];
/* The font (D_8009E4B0): character width and line height at 8. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x2];
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern char D_8007676C[];
extern char D_80086160[];
extern char D_8008652C[];
extern char D_80086538[];
extern char D_80086548[];
extern char D_80086558[];
extern char D_80086564[];
extern char D_80086570[];
extern char D_8008657C[];
extern char D_80086594[];
extern char D_800865AC[];
extern char D_800865C4[];
extern char D_800865DC[];
extern char D_800865F4[];
extern char D_8008660C[];
extern char D_80086624[];
extern char D_8008663C[];
extern char D_80086654[];
extern char D_8008666C[];
extern char D_80086684[];
extern char D_8008669C[];
extern char D_800866B4[];
extern char D_800866CC[];
extern struct S_547E0_5630 D_80080250[];
extern struct S_547E0_5630 D_800803A0[];
extern struct S_547E0_5630 D_80080514[];
extern char D_80086170[];
/* The controller state (D_800899D0): buttons pressed at 0x78, a ready flag at 0x7A. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x78];
    /* 0x78 */ u16 unk78;
    /* 0x7A */ u8 unk7A;
};
extern struct S_D_800899D0 D_800899D0;
extern u8 D_800A364C;
extern void *D_8009F800;
extern s8 D_800A365C;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800AB920 D_800AB920;
extern struct S_D_800ABC00 D_800ABC00;
extern u16 D_80089A44;
void func_80025248(void);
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

void func_80053DC0(void) {
    s16 i;
    s16 y;
    struct S_547E0_01F0 *e;

    func_80021D04(1);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001DE80();
    func_800207A8(0xFF, 0xFF, 0xFF, D_800AB920.unk6);
    func_8001CA24();
    func_8001C4C4(D_8008617C);
    y = D_800AB920.unkE;
    for (i = D_800AB920.unkD; i < D_800AB920.unkC; i++) {
        if (i == D_800AB920.unk9) {
            func_800207A8(0, 0xFF, 0, D_800AB920.unk6);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, D_800AB920.unk6);
        }
        e = &D_800801F0[i];
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(e->unk0) * D_8009E4B0.unk8) >> 1), y++ * D_8009E4B0.unkA, e->unk0, 0);
    }
}


void func_80054094(void) {
    func_80053D94();
    func_80054E20();
    func_80053358();
}

s32 func_800540C4(void) {
    s16 i;

    if (D_800899D0.unk7A && D_800AB920.unk8 == 0 && !(D_800899D0.unk78 & 0x9C00)) {
        D_800AB920.unk2 -= 2;
        if (D_800AB920.unk2 < 0) {
            D_800AB920.unk8 = 2;
        }
    }
    if (D_800AB920.unk8 == 0) {
        if (D_800899D0.unk78 & 0x800) {
            D_800AB920.unk9--;
        }
        if (D_800899D0.unk78 & 0x400) {
            D_800AB920.unk9++;
        }
        if (D_800899D0.unk78 & 0xC00) {
            func_80000D70(0xD4);
        }
        if (D_800AB920.unk9 < D_800AB920.unkD) {
            D_800AB920.unk9 = D_800AB920.unkC - 1;
        }
        if (D_800AB920.unk9 >= D_800AB920.unkC) {
            D_800AB920.unk9 = D_800AB920.unkD;
        }
    }
    switch (D_800AB920.unk8) {
        case 0:
            if (D_800899D0.unk7A && (D_800899D0.unk78 & 0x9000)) {
                D_800AB920.unk8++;
                func_80000D70(0xD5);
            }
            break;
        case 1:
            D_800AB920.unk6 -= 6;
            if (D_800AB920.unk6 < 0) {
                D_800AB920.unk6 = 0;
                func_80054094();
                D_800A94B0.unk50 = D_800801F0[D_800AB920.unk9].unk6;
                return D_800801F0[D_800AB920.unk9].unk4;
            }
            break;
        case 2:
            D_800AB920.unk6 -= 8;
            if (D_800AB920.unk6 < 0) {
                D_800AB920.unk6 = 0;
                func_80054094();
                if (D_800AB920.unkB ^= 1) {
                    return 1;
                }
                func_8004F3E0();
                D_800A364C = D_800A94B0.unk6A;
                D_800A94B0.unk6A = (D_800A94B0.unk6A + 1) % 3;
                D_800A94B0.unk6B = 1;
                for (i = 0; i < 27; i++) {
                    D_800A94B0.unk50 = func_800406E8(0, 6) + 3;
                    if (i != 0 && D_800AB920.unk4 != D_800A94B0.unk50) {
                        D_800AB920.unk4 = D_800A94B0.unk50;
                        break;
                    }
                }
                func_80040F98();
                return 0x1B;
            }
            break;
    }
    func_80053DC0();
    return 6;
}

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

s32 func_800544D4(void) {
    s16 c;

    func_80021D04(1);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    c = (D_8009F670.unk4->unkE358 & 0x1F) << 3;
    if (c >= 0x80) {
        c = 0xFF - c;
    }
    c += 0x7F;
    func_800207A8(c, 0, 0, 0x80);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 56, 180, 264, 204);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001DE80();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    func_8001DF74((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8007676C) * D_8009E4B0.unkE) >> 1), 0xBA, D_8007676C);
    return 8;
}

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

void func_800548C0(void) {
    s16 i;

    func_80021D04(1);
    func_800211BC();
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001CA24();
    sprintf(D_8009E430, D_80086160);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 0x14, D_8009E430, 0);
    for (i = 0; i < 6; i++) {
        if (i == D_800AB920.unkA) {
            func_800207A8(0, 0xFF, 0xFF, 0xFF);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(D_8009E430, D_80086170, i + 1);
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), i * 20 + 0x3C, D_8009E430, 0);
    }
}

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

void func_80055780(OSThread *arg0) {
    __OSThreadContext *ctx = &arg0->context;

    if (func_80021B08(D_800ABC00.unk0)) {
        func_80020AB4(0x10001);
        func_80021D04(0);
        func_800211BC();
        func_80021338(1);
        func_8001C564();
        sprintf(D_8009E430, D_8008652C, arg0->id);
        func_8001C72C(0x10, 0x10, D_8009E430);
        sprintf(D_8009E430, D_80086538, ctx->pc);
        func_8001C72C(0x10, 0x18, D_8009E430);
        sprintf(D_8009E430, D_80086548, ctx->badvaddr);
        func_8001C72C(0xA0, 0x18, D_8009E430);
        func_80055630(ctx->cause, D_80086558, D_80080250, 0x20);
        func_80055630(ctx->sr, D_80086564, D_800803A0, 0x30);
        func_80055630(ctx->fpcsr, D_80086570, D_80080514, 0x40);
        sprintf(D_8009E430, D_8008657C, ctx->v0, ctx->v1);
        func_8001C72C(0x10, 0x58, D_8009E430);
        sprintf(D_8009E430, D_80086594, ctx->at, ctx->a0);
        func_8001C72C(0x10, 0x60, D_8009E430);
        sprintf(D_8009E430, D_800865AC, ctx->a1, ctx->a2);
        func_8001C72C(0x10, 0x68, D_8009E430);
        sprintf(D_8009E430, D_800865C4, ctx->a3, ctx->t0);
        func_8001C72C(0x10, 0x70, D_8009E430);
        sprintf(D_8009E430, D_800865DC, ctx->t1, ctx->t2);
        func_8001C72C(0x10, 0x78, D_8009E430);
        sprintf(D_8009E430, D_800865F4, ctx->t3, ctx->t4);
        func_8001C72C(0x10, 0x80, D_8009E430);
        sprintf(D_8009E430, D_8008660C, ctx->t5, ctx->t6);
        func_8001C72C(0x10, 0x88, D_8009E430);
        sprintf(D_8009E430, D_80086624, ctx->t7, ctx->t8);
        func_8001C72C(0x10, 0x90, D_8009E430);
        sprintf(D_8009E430, D_8008663C, ctx->t9, ctx->s0);
        func_8001C72C(0x10, 0x98, D_8009E430);
        sprintf(D_8009E430, D_80086654, ctx->s1, ctx->s2);
        func_8001C72C(0x10, 0xA0, D_8009E430);
        sprintf(D_8009E430, D_8008666C, ctx->s3, ctx->s4);
        func_8001C72C(0x10, 0xA8, D_8009E430);
        sprintf(D_8009E430, D_80086684, ctx->s5, ctx->s6);
        func_8001C72C(0x10, 0xB0, D_8009E430);
        sprintf(D_8009E430, D_8008669C, ctx->s7, ctx->s8);
        func_8001C72C(0x10, 0xB8, D_8009E430);
        sprintf(D_8009E430, D_800866B4, ctx->gp, ctx->sp);
        func_8001C72C(0x10, 0xC0, D_8009E430);
        sprintf(D_8009E430, D_800866CC, ctx->ra);
        func_8001C72C(0x10, 0xC8, D_8009E430);
        D_800ABC00.unk0++;
        func_80021DEC();
    }
}
