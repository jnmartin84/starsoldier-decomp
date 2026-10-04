#include "common.h"

struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x24];
    /* 0x02C */ f32 unk2C;                          /* inferred */
    /* 0x030 */ char pad30[0x140];                  /* maybe part of unk2C[0x51]s32 */
    /* 0x170 */ s16 unk170;                         /* inferred */
    /* 0x172 */ char pad172[0x12];                  /* maybe part of unk170[0xA]s32 */
    /* 0x184 */ s8 unk184;                          /* inferred */
    /* 0x185 */ char pad185[0x67B];                 /* maybe part of unk184[0x67C]s32 */
};                                                  /* size = 0x800 */
/* A text line (0x4A bytes): the string, its position, its alpha and colour. */
struct S_4FFE0_2 {
    /* 0x00 */ char unk0[0x40];
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ s16 unk44;
    /* 0x46 */ u8 unk46;
    /* 0x47 */ u8 unk47;
    /* 0x48 */ u8 unk48;
};
/* A stage (0x48 bytes, the table D_8007F7B0): ROM ranges to load and a time limit. */
struct S_4FFE0_3 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ char pad8[0x28];
    /* 0x30 */ void *unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ u64 unk40;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x19];
    /* 0x19 */ u8 unk19;
    /* 0x1A */ char pad1A[0x2];
    /* 0x1C */ u8 unk1C;
};
struct S_D_8007D750 {
    /* 0x0 */ char pad0[0x2];
    /* 0x2 */ u8 unk2;
};
/* The game state. */
struct S_D_800A94B0 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ void *unk8;
    /* 0x00C */ void *unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ char pad18[0x8];
    /* 0x020 */ u64 unk20;
    /* 0x028 */ struct S_4FFE0_3 *unk28;
    /* 0x02C */ char pad2C[0x4];
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ s16 unk50;
    /* 0x052 */ u16 unk52;
    /* 0x054 */ u16 unk54;
    /* 0x056 */ s16 unk56;
    /* 0x058 */ char pad58[0x6];
    /* 0x05E */ s16 unk5E;
    /* 0x060 */ s16 unk60;
    /* 0x062 */ s16 unk62;
    /* 0x064 */ s16 unk64;
    /* 0x066 */ u8 unk66;
    /* 0x067 */ u8 unk67;
    /* 0x068 */ u8 unk68;
    /* 0x069 */ s8 unk69;
    /* 0x06A */ char pad6A[0x1];
    /* 0x06B */ u8 unk6B;
    /* 0x06C */ u8 unk6C;
    /* 0x06D */ u8 unk6D;
    /* 0x06E */ u8 unk6E;
    /* 0x06F */ u8 unk6F;
    /* 0x070 */ u8 unk70;
    /* 0x071 */ char pad71[0x2];
    /* 0x073 */ u8 unk73;
    /* 0x074 */ u8 unk74;
    /* 0x075 */ char pad75[0x3];
    /* 0x078 */ s16 unk78;
    /* 0x07A */ s16 unk7A;
    /* 0x07C */ char pad7C[0x1];
    /* 0x07D */ u8 unk7D;
    /* 0x07E */ char pad7E[0xE];
    /* 0x08C */ s8 unk8C;
    /* 0x08D */ s8 unk8D;
    /* 0x08E */ s8 unk8E;
    /* 0x08F */ char pad8F[0x1];
    /* 0x090 */ struct S_4FFE0_2 unk90[11];
    /* 0x3EE */ char pad3EE[0x412];
};                                                  /* size = 0x800 */
/* A rule of the table at D_8007F650 (0xC bytes, ended by a key of -1). */
struct S_4FFE0_1 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ u16 unk8;
    /* 0xA */ u16 unkA;
};
/* The player (src/10B20.c). */
struct S_D_800A3580 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ char pad4[0xA8];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ char padB0[0x1A];
    /* 0x0CA */ u8 unkCA;
    /* 0x0CB */ char padCB[0x1];
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ u8 unkCD;
    /* 0x0CE */ char padCE[0xA];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ char padD9[0x23];
    /* 0x0FC */ s32 unkFC;
    /* 0x100 */ char pad100[0x4C];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ u16 unk152;
    /* 0x154 */ s8 unk154;
};
/* The display state (src/1FCA0.c). */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
extern u16 D_800A94FC;
extern struct S_4FFE0_1 D_8007F650[];
extern struct S_D_800A3580 D_800A3580;
extern s16 D_800A3644;
void func_8004FAF8(void);
void func_8005135C(void);
void func_8001C72C(s16, s16, char *);
void func_80051494(void);
int sprintf(char *, const char *, ...);
extern char D_8009E430[];
extern char D_8008601C[];
extern u8 D_8007F638[];
void func_80020808(u8, u8);
s32 strlen(const char *);
extern struct S_D_800ABC00 D_800ABC00;
extern struct S_D_8007D750 D_8007D750;
extern struct S_4FFE0_3 D_8007F7B0[];
extern u8 D_8007D752;
extern u8 D_800ABAE0[];
extern u8 D_7D4480[];
extern u8 D_7DEDD0[];
extern u8 D_7CBA50[];
extern u8 D_7CE180[];
void *func_80053904(void *, void *);
void func_80050364(void);
extern s16 D_800A9500;
extern s8 D_800ABC1C;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800A94B0 D_800A94B0;
s32 func_8001C268();
s32 func_8001E670();
s32 func_80027C00();
s32 func_80042BC0();
void func_80050E6C(void);
extern u8 D_800A9517;
void func_80050DA4(s16 arg0);
void func_80051834(s16 arg0);
void func_80051AE0(void);
void func_80051BB4(void);

void func_8004F3E0(void) {
    s32 t;

    func_8001FFBC(0, 0, 0, 0);
    func_8002053C(0);
    D_800A94B0.unk52 = 0;
    D_800A94B0.unk54 = 0;
    D_800A94B0.unk68 = 1;
    D_800A94B0.unk6B = 0;
    t = D_800A94B0.unk6D;
    D_800A3580.unk0 = 0;
    D_800A3580.unkFC = 0;
    D_800A3580.unkAC = 0;
    D_800A3580.unkCC = 0;
    D_800A3580.unkCA = 0;
    D_800A3580.unkCD = 0;
    D_800A3580.unkD8 = 0;
    if (t != 0) {
        if (t >= 2) {
            D_800A3580.unkD8 = 3;
        } else {
            D_800A3580.unkD8 = 1;
        }
        t = D_800A3580.unk152;
        D_800A94B0.unk52 = t;
        D_800A94B0.unk54 = t;
    } else {
        t = -1;
        D_800A3580.unk14C = t;
        D_800A3580.unk150 = 0;
        D_800A3580.unk152 = 0;
        D_800A3580.unk154 = t;
    }
    D_800A94B0.unk6D = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8004F4A0.s")

void func_8004FA64(void) {
    s16 v;
    u8 r;
    u8 g;

    v = (D_8009F670.unk4->unkE358 << 4) & 0x1FF;
    if (v >= 0x100) {
        v = 0x1FF - v;
    }
    r = v;
    g = 0xFF;
    if (D_800A3644 < 1000) {
        r = 0xFF;
    }
    if (D_800A3644 < 100) {
        r = 0xFF;
        g = v;
    }
    func_800207A8(r, g, v, 0xFF);
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8004FAF8.s")

void func_80050324(struct S_4FFE0_2 *arg0, s16 arg1, s16 *arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6) {
    arg0->unk40 = arg1;
    arg0->unk42 = *arg2;
    arg0->unk46 = arg4;
    arg0->unk47 = arg5;
    arg0->unk48 = arg6;
    arg0->unk44 = 0;
    *arg2 += arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050364.s")

void func_80050ACC(void) {
    if (D_800A94B0.unk67 > 0) {
        return;
    }
    if (D_800A94B0.unk20 == 0) {
        func_80003528(0);
        func_80008BC4(0);
        func_80041084();
        if (D_800A94B0.unk50 < 3) {
            D_800A94B0.unk67 = 3;
            func_80003238(0x3C);
            func_80000D70(0x2C8);
            func_80017CF0(0x18);
        } else {
            D_800A94B0.unk67 = 5;
            func_80001998(0x2D4, 1);
        }
        D_800A94B0.unk4C |= 0x200;
        D_800A94B0.unk56 = 0x3C;
        D_800A94B0.unk66 = 0;
        D_800A94B0.unk48 = 0x10001;
    }
    if (D_800A94B0.unk67 <= 0 && (D_800A3580.unkAC & 0x200000)) {
        D_800A94B0.unk67 = 2;
        D_800A94B0.unk4C |= 0x200;
        D_800A94B0.unk56 = 0x78;
        D_800A94B0.unk66 = 0;
        D_800A94B0.unk48 = 0x10001;
        func_80003238(0x3C);
        func_80000D70(0x2CE);
    }
}

s32 func_80050BF0(void) {
    if (func_80041114() == 0) {
        return 0;
    }
    if (D_800A94B0.unk67 != 0) {
        return 0;
    }
    if (D_800A94B0.unk20 >= 999999) {
        D_800A94B0.unk67 = 1;
    } else if (D_800A94B0.unk50 < 3) {
        D_800A94B0.unk67 = 1;
    } else {
        D_800A94B0.unk67 = 4;
    }
    func_8001BF70(0x26);
    func_80018A7C(0x8D);
    func_80018A7C(0x8E);
    if (D_800A94B0.unk67 == 1 || D_800A94B0.unk67 == 4) {
        func_80050364();
    }
    D_800A94B0.unk4C |= 0x200;
    func_80041084();
    if (!(D_800A94B0.unk4C & 0x800)) {
        if (D_800A94B0.unk74 != D_800ABC00.unk19) {
            D_800ABC00.unk19 = D_800A94B0.unk74;
            func_8000E298(1);
        }
        if (D_800A94B0.unk67 == 4) {
            if (D_8007D750.unk2 < 2) {
                D_8007D750.unk2++;
            }
            func_80054D88((D_800A94B0.unk69 == 2) ? 2 : 1);
        }
    }
    D_800A94B0.unk4C |= 0x40;
    D_800A94B0.unk56 = 0xB4;
    D_800A94B0.unk66 = 0;
    D_800A94B0.unk48 = 0x10001;
    D_800A94B0.unk64 = 0xFF;
    return 1;
}


void func_80050DA4(s16 arg0) {
    if (!(D_800A94FC & 0x800)) {
        func_80003040(arg0);
    }
}

u16 func_80050DE0(void) {
    struct S_4FFE0_1 *p;

    for (p = D_8007F650; p->unk0 != -1; p++) {
        if (p->unk0 == D_800A9500 && p->unk4 == (D_800A94B0.unk52 & p->unk2)) {
            D_800A94B0.unk50 = p->unk6;
            D_800A94B0.unk54 |= p->unk8;
            return p->unkA;
        }
    }
    return 5;
}

void func_80050E6C(void) {
    if (D_800A94B0.unk4E & 0x100) {
        if (!(D_8009F670.unk4->unkE358 & D_800A94B0.unk6C)) {
            func_80016228(&D_800A94B0.unk30, &D_800A94B0.unk3C);
        }
    }
    func_8001A478();
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050ED4.s")

void func_8005135C(void) {
    s16 i;
    struct S_4FFE0_2 *t;

    func_800207A8(0, 0, 0, D_800A94B0.unk7D);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 22, D_800A94B0.unk78, 298, D_800A94B0.unk7A);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001C564();
    t = D_800A94B0.unk90;
    for (i = 0; i < 11; i++, t++) {
        if (strlen(t->unk0) == 0) {
            break;
        }
        func_800207A8(t->unk46, t->unk47, t->unk48, t->unk44);
        func_8001C72C(t->unk40, t->unk42, t->unk0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80051494.s")

void func_800517F8(void) {
    D_800A94B0.unk8C -= 2;
    if (D_800A94B0.unk8C < 0) {
        D_800A94B0.unk8E = D_800A94B0.unk8D;
        D_800A94B0.unk8C = 60;
        D_800A94B0.unk8D = 0;
    }
}


void func_80051834(s16 arg0) {
    if (D_800A9500 != 0) {
        func_80000D70(arg0);
    }
}

void func_8005186C(void) {
    func_800532B0((struct S_530E0_0 *)D_800ABAE0, 0);
    D_800ABC00.unk1C = 0;
    D_800A94B0.unk28 = &D_8007F7B0[D_800A94B0.unk50];
    D_800A94B0.unk4C = 0x10D0;
    D_800A94B0.unk4E = 0;
    D_800A94B0.unk14 = 0;
    D_800A94B0.unk48 = 0x10001;
    D_800A94B0.unk67 = 0;
    D_800A94B0.unk60 = -1;
    D_800A94B0.unk20 = D_800A94B0.unk28->unk40;
    D_800A94B0.unk70 = 0;
    D_800A94B0.unk8C = 60;
    D_800A94B0.unk8D = 0;
    D_800A94B0.unk8E = 0;
    D_800A94B0.unk73 = 0;
    D_800A94B0.unk74 = D_800ABC00.unk19;
    func_8001F9C0(1, 0x10, 0, 0, 0);
    if (D_800A94B0.unk6B != 0) {
        D_800A94B0.unk4C |= 0x800;
        D_800A94B0.unk5E = 0x708;
        D_800A94B0.unk66 = 0;
        D_800A94B0.unk62 = 0xB4;
        D_800A94B0.unk6E = 0;
        D_800A94B0.unk6F = 0;
    }
    func_80040480(1, 0x1105);
    func_80040480(2, 0x1105);
    if (D_800A94B0.unk50 < 3) {
        D_800A94B0.unk69 = 1;
    } else {
        D_800A94B0.unk69 = D_8007D752;
    }
    D_800A94B0.unk0 = func_80053904(D_800A94B0.unk28->unk0, D_800A94B0.unk28->unk4);
    D_800A94B0.unk10 = func_80053904(D_7D4480, D_7DEDD0);
    func_8001C1E8();
    func_80046A24();
    func_80042EB4();
    func_8001B00C();
    func_8001BCEC();
    func_8003AD80();
    func_80017EA4();
    if (D_800A94B0.unk28->unk30 != NULL) {
        D_800A94B0.unk8 = func_80053904(D_800A94B0.unk28->unk30, D_800A94B0.unk28->unk34);
    } else {
        D_800A94B0.unk8 = 0;
    }
    if (D_800A94B0.unk28->unk38 != NULL) {
        D_800A94B0.unkC = func_80053904(D_800A94B0.unk28->unk38, D_800A94B0.unk28->unk3C);
    } else {
        D_800A94B0.unkC = 0;
    }
    D_800A94B0.unk4 = func_80053904(D_7CBA50, D_7CE180);
    func_80021848(0.0f, -200.0f, 400.0f);
    func_80021868(35.0f, 0.0f, 0.0f);
    func_80021888(0, 1, 2);
    func_8000E298(4);
    func_8000981C(0);
    func_8001E39C();
    osSetTime(0);
    func_800532B0((struct S_530E0_0 *)D_800ABAE0, 1);
}



void func_80051AE0(void) {
    D_800A94B0.unk4C = 0;
    D_800A94B0.unk4E = 0;
    D_800ABC1C = 0;
    D_8009F670.unk184 = 0;
    D_8009F670.unk170 = 0;
    D_8009F670.unk2C = 0.0f;
    func_80001D14();
    func_8001C248();
    func_80042F04();
    func_8001B138();
    func_8001BDB0();
    func_8003AF2C();
    func_80046AC4();
    func_8001803C();
    func_8001E3C4();
    func_800536D8(D_800A94B0.unk0);
    func_800536D8(D_800A94B0.unk4);
    if (D_800A94B0.unk8 != 0) {
        func_800536D8(D_800A94B0.unk8);
    }
    if (D_800A94B0.unkC != 0) {
        func_800536D8(D_800A94B0.unkC);
    }
    func_800536D8(D_800A94B0.unk10);
}


void func_80051BB4(void) {
    if (!(D_800A94FC & 1)) {
        func_80050E6C();
        func_8001820C();
        func_800472C8();
        func_8003B27C();
        func_8001C268();
        func_80043030();
        func_8001BDD4();
        func_8001B360();
        func_80047448();
        func_80046F18();
        func_8001822C();
        if (D_800A9517 == 0) {
            func_80027AF8();
            func_80027C00();
        }
        func_800471FC();
        func_8001E670();
    } else {
        func_80021740();
    }
    func_80042BC0();
}

void func_80051C80(void) {
    func_8003ABE8();
    func_8000076C();
    func_80042F38();
    func_8001B23C();
    func_8003B24C();
    func_8001AE84();
    func_80046B60();
    func_80018110();
    func_80021170();
    if (!(D_800A94B0.unk4C & 0x800)) {
        if (D_800A94B0.unk50 != 0) {
            func_8004FAF8();
        }
        if (D_800A94B0.unk67 == 1 || D_800A94B0.unk67 == 4) {
            func_8005135C();
        }
    } else {
        func_8001C564();
        func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(D_8009E430, D_8008601C);
        func_8001C4C4(1.0f);
        func_8001C72C(0x14, 0xCE, D_8009E430);
        func_8000C620(D_8007F638, D_800A94B0.unk4);
        func_80051494();
    }
    func_80017AAC();
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80051DB4.s")
