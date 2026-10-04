#include "common.h"

extern s32 D_8009F800;
extern u16 D_800A17A0[4][12];
/* The S2DEX background (uObjBg layout) and palette load (uObjTxtrTLUT layout). */
struct S_3FBA0_4 {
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
struct S_3FBA0_5 {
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
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ struct S_3FBA0_4 unk198;
    /* 0x1C0 */ struct S_3FBA0_5 unk1C0;
};
/* The ending screen state (this screen's view of D_800ABC28). */
struct S_D_800ABC28 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
};
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800ABC28 D_800ABC28;
extern u8 D_77BC80[];
extern u8 D_781D80[];
void func_8005BA80(struct S_3FBA0_4 *);
void func_8004F3E0(void);

void func_8003EFA0(void);
void func_8003F02C(s32, u16, u8, u8, u8);
/* An animation player (src/23060.c's S_23060_2). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0xCC];
    /* 0x0CC */ s8 unkCC;
    /* 0x0CD */ char padCD[0xF];
    /* 0x0DC */ s8 unkDC;
    /* 0x0DD */ char padDD[0x33];
    /* 0x110 */ struct S_23060_2 unk110[3];
};
struct S_D_800ABC00 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ u32 unk4;
    /* 0x8 */ u32 unk8;
};
extern struct S_D_800A3580 D_800A3580;
extern struct S_D_800ABC00 D_800ABC00;
extern u16 D_80089A48;
extern s16 D_800A9500;
void func_8003F538(void);
void func_8003F504(void);

void func_8003EFA0(void) {
    u16 (*p)[12];
    s16 i;
    s16 j;

    p = D_800A17A0;
    for (i = 0; i < 4; i++, p++) {
        for (j = 0; j < 12; j++) {
            if (j == 0) {
                (*p)[j] = i * 69069 + 69069;
            } else {
                (*p)[j] = (*p)[j - 1] * 69069;
            }
        }
    }
}

/* A ship's speeds (D_8007C4A0, 8 bytes): move and roll. */
struct S_3FBA0_1 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ f32 unk4;
};
/* The option item for the controls (src/445B0.c's S_445B0_1, 0x34 bytes). */
struct S_3FBA0_2 {
    /* 0x00 */ char pad0[0x2];
    /* 0x02 */ u8 unk2;
    /* 0x03 */ char pad3[0x9];
    /* 0x0C */ char *unkC[10];
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ s16 unk4;
};
extern struct S_3FBA0_1 D_8007C4A0[];
extern char **D_80077930[];
extern char *D_80077890[8];
extern struct S_3FBA0_2 D_8007D888[];
extern struct S_D_8009E4B0 D_8009E4B0;
extern s8 D_800A365C;
extern s8 D_8009E430;
extern u8 D_8009F830[];
extern f32 D_8009F868[4][4];
extern char D_80083C10[]; /* "MOVE :" */
extern char D_80083C18[]; /* "ROLL :" */
extern char D_80083C20[]; /* "MOVE" */
extern char D_80083C28[]; /* "%s" */
extern char D_80083C2C[]; /* "CONTROL PAD" */
extern char D_80083C3C[]; /* "CONTROL STICK" */
extern char D_80083C4C[]; /* "NORMAL ATTACK" */
extern char D_80083C5C[]; /* "%s" */
extern char D_80083C60[]; /* "A BUTTON" */
extern char D_80083C6C[]; /* "ExARMS ATTACK 1" */
extern char D_80083C7C[]; /* "%s BUTTON" */
extern char D_80083C88[]; /* "L" */
extern char D_80083C8C[]; /* "Z" */
extern char D_80083C90[]; /* "ExARMS ATTACK 2" */
extern char D_80083CA0[]; /* "%s" */
extern char D_80083CA4[]; /* "B BUTTON" */
extern char D_80083CB0[]; /* "ROLLING" */
extern char D_80083CB8[]; /* "%s" */
extern char D_80083CBC[]; /* "R BUTTON" */
extern char D_80083CC8[]; /* "SPEED" */
extern char D_80083CD0[]; /* "%s" */
extern char D_80083CD4[]; /* "C\x7F BUTTON" */
extern char D_80083CE0[]; /* "OK" */
extern char D_80083CE4[]; /* "EXIT" */
extern char D_80083CEC[]; /* "GOOD LUCK" */
int sprintf(char *, const char *, ...);
void func_80020808(u8, u8);
void func_8001C72C(s16, s16, char *);
void func_8001CBEC(s16, s16, char *, s32);
#define gSPObjLoadTxtr(pkt, tptr) gDma0p(pkt, 0xC1, tptr, 23)
#define gSPBgRectCopy(pkt, m) gDma0p(pkt, 0x02, m, 0)
#define RIGHT(s) (D_8009F670.unk178 - func_8001EF3C(s) * D_8009E4B0.unk4 - 24)

#pragma GLOBAL_ASM("asm/nonmatchings/3FBA0/func_8003F02C.s")

u8 func_8003F304(s32 arg0, u16 arg1, u8 arg2, u8 arg3) {
    u8 r;

    r = func_800406E8(0, 4);
    func_8003EFA0();
    func_8003F02C(arg0, arg1, arg2, arg3, r);
    return r;
}

void func_8003F360(void) {
    func_8001F9C0(1, 0x20, 0, 0, 0);
    func_8004F3E0();
    func_80044094();
    D_800ABC28.unk10 = 0;
    D_800ABC28.unk11 = 1;
    D_800ABC28.unkE = 300;
    D_800ABC28.unk12 = 0;
    D_800ABC28.unk13 = 0;
    D_8009F670.unk190 = func_80053904((u32) D_77BC80, (u32) D_781D80);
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
    func_80040C90();
    D_800ABC28.unk0 = 0.0f;
    D_800ABC28.unk4 = 0.0f;
    D_800ABC28.unk8 = 0.0f;
    func_80021848(0.0f, 0.0f, 80.0f);
    func_80021868(-9.0f, -13.0f, 0.0f);
    func_80021888(2, 1, 0);
    func_80003040(0xD);
    func_80000D70(0x2B5);
}


void func_8003F504(void) {
    func_800031FC();
    func_800536D8(D_8009F800);
    func_80040D84();
}

void func_8003F538(void) {
    char **names;
    f32 f;
    f32 mtx[4][4];
    s16 y;
    s16 i;
    struct S_3FBA0_1 *stats;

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
    func_8001C564();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    stats = &D_8007C4A0[D_800A365C];
    func_8001C72C(20, y = 140, D_80083C10);
    func_8001C72C(20, y += 8, D_80083C18);
    y = 68;
    if (D_800ABC28.unk11 != 0) {
        names = D_80077930[D_800A365C];
        func_8001C72C(176, y += 8, D_80077890[0]);
        func_8001C72C(RIGHT(names[0]), y += 8, names[0]);
        func_8001C72C(176, y += 8, D_80083C20);
        sprintf((char *) &D_8009E430, D_80083C28, D_8007D888[0].unk2 != 0 ? D_80083C2C : D_80083C3C);
        func_8001C72C(RIGHT((char *) &D_8009E430), y += 8, (char *) &D_8009E430);
        func_8001C72C(176, y += 8, D_80083C4C);
        sprintf((char *) &D_8009E430, D_80083C5C, D_80083C60);
        func_8001C72C(RIGHT((char *) &D_8009E430), y += 8, (char *) &D_8009E430);
        func_8001C72C(176, y += 8, D_80083C6C);
        sprintf((char *) &D_8009E430, D_80083C7C, D_8007D888[0].unk2 != 0 ? D_80083C88 : D_80083C8C);
        func_8001C72C(RIGHT((char *) &D_8009E430), y += 8, (char *) &D_8009E430);
        func_8001C72C(176, y += 8, D_80083C90);
        sprintf((char *) &D_8009E430, D_80083CA0, D_80083CA4);
        func_8001C72C(RIGHT((char *) &D_8009E430), y += 8, (char *) &D_8009E430);
        func_8001C72C(176, y += 8, D_80083CB0);
        sprintf((char *) &D_8009E430, D_80083CB8, D_8007D888[1].unk2 != 0 ? D_8007D888[1].unkC[1] : D_80083CBC);
        func_8001C72C(RIGHT((char *) &D_8009E430), y += 8, (char *) &D_8009E430);
        func_8001C72C(176, y += 8, D_80083CC8);
        sprintf((char *) &D_8009E430, D_80083CD0, D_80083CD4);
        func_8001C72C(RIGHT((char *) &D_8009E430), y += 8, (char *) &D_8009E430);
    } else {
        names = D_80077930[D_800A365C];
        for (i = 0; i < 8; i++, names++) {
            func_8001C72C(176, y += 8, D_80077890[i]);
            func_8001C72C(RIGHT(*names), y += 8, *names);
        }
    }
    f = stats->unk0 / 7.0f;
    func_800207A8(0, 0xFF, 0, 0xFF);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 62, 140, 84.0f * f + 62.0f, 147);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    f = stats->unk4 / 4.5f;
    func_800207A8(0xFF, 0xFF, 0, 0xFF);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 62, 148, 84.0f * f + 62.0f, 155);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001CA24();
    if (D_800ABC28.unk12 == 0) {
        func_800207A8(0, 0xFF, 0xFF, 0xFF);
    } else {
        func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    }
    if ((D_800ABC28.unk12 == 0 && D_800ABC28.unk13 < 30) || D_800ABC28.unk12 != 0) {
        sprintf((char *) &D_8009E430, D_80083CE0);
        func_8001CBEC(20, 172, (char *) &D_8009E430, 0);
    }
    if (D_800ABC28.unk12 != 0) {
        func_800207A8(0, 0xFF, 0xFF, 0xFF);
    } else {
        func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    }
    if ((D_800ABC28.unk12 != 0 && D_800ABC28.unk13 < 30) || D_800ABC28.unk12 == 0) {
        sprintf((char *) &D_8009E430, D_80083CE4);
        func_8001CBEC(20, 188, (char *) &D_8009E430, 0);
    }
    func_80021D04(0);
    func_80021740();
    func_80055FE0(mtx);
    func_80022560(mtx, 0.0f, 0.0f, 0.0f);
    func_800226D4(mtx, D_800ABC28.unk0);
    func_800227D0(mtx, D_800ABC28.unk4);
    func_800228C4(mtx, D_800ABC28.unk8);
    func_80022630(mtx, 1.0f, 1.0f, 1.0f);
    func_80056030(mtx, D_8009F670.unk4->unkE060, D_8009F868);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    func_80023598(&D_800A3580.unk110[D_800A3580.unkDC]);
    switch (D_800ABC28.unk10) {
    case 2:
    case 3:
        if (D_800ABC28.unk12 == 0) {
            func_8001CA24();
            sprintf((char *) &D_8009E430, D_80083CEC);
            func_8001CBEC(32, 64, (char *) &D_8009E430, 0);
        }
        break;
    }
}

s32 func_80040120(void) {
    func_80042B70();
    D_800ABC28.unkE -= 2;
    if (D_800ABC28.unkE < 0) {
        D_800ABC28.unkE = 300;
        D_800ABC28.unk11 ^= 1;
    }
    D_800ABC28.unk0 += 0.5f;
    if (D_800ABC28.unk0 > 360.0f) {
        D_800ABC28.unk0 -= 360.0f;
    }
    D_800ABC28.unk4 += 2.0f;
    if (D_800ABC28.unk4 > 360.0f) {
        D_800ABC28.unk4 -= 360.0f;
    }
    D_800ABC28.unk13 += 2;
    if (D_800ABC28.unk13 >= 40) {
        D_800ABC28.unk13 = 0;
    }
    switch (D_800ABC28.unk10) {
    case 0:
        if (!(D_8009F670.unk184 & 0xB)) {
            D_800ABC28.unk10++;
        }
        break;
    case 1:
        if (D_80089A48 & 0xC00) {
            D_800ABC28.unk12 ^= 1;
            func_80000D70(0xDC);
        }
        if (D_800ABC28.unk12 == 0) {
            if (D_80089A48 & 0x100) {
                D_800A3580.unkDC++;
            }
            if (D_80089A48 & 0x200) {
                D_800A3580.unkDC--;
            }
            if (D_80089A48 & 0x300) {
                func_80000D70(0xDC);
            }
            if (D_800A3580.unkDC < 0) {
                D_800A3580.unkDC = 2;
            }
            if (D_800A3580.unkDC >= 3) {
                D_800A3580.unkDC = 0;
            }
        }
        if (D_80089A48 & 0x9000) {
            D_800ABC28.unk10++;
            if (D_800ABC28.unk12 == 0) {
                D_800A3580.unkCC = D_800A3580.unkDC;
                func_80040F98();
                func_80000D70(0x2B7);
                func_80000D70(0x12);
                if (D_800A9500 > 0 && D_800A9500 < 3) {
                    D_800ABC00.unk8++;
                }
                if (D_800A9500 >= 3 && D_800A9500 < 13) {
                    D_800ABC00.unk4++;
                }
                if (D_800ABC00.unk4 >= 9999999) {
                    D_800ABC00.unk4 = 9999999;
                }
                if (D_800ABC00.unk8 >= 9999999) {
                    D_800ABC00.unk8 = 9999999;
                }
                func_8000E298(1);
            } else {
                func_80000D70(0xDD);
            }
        }
        break;
    case 2:
        D_800ABC28.unk10++;
        func_80003238(0x10);
        func_8001F9C0(6, 0xE, 0, 0, 0);
        break;
    case 3:
        if (!(D_8009F670.unk184 & 0xB)) {
            D_8009F670.unk184 = 0;
            func_8003F504();
            func_80054E20();
            if (D_800ABC28.unk12 == 0) {
                return 0x1B;
            }
            return 5;
        }
        break;
    }
    func_8003F538();
    return 0x1A;
}
