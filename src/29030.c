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
extern struct S_D_800A0BD0 D_800A0BD0;
extern struct S_D_800899D0 D_800899D0;
extern u16 D_80089A48;
extern struct S_29030_1 D_800757C0[35];
extern struct S_29030_2 D_80070380[];
extern char D_800833DC[]; /* "R      NEXT" */
extern char D_800833E8[]; /* "L or Z BACK" */
extern char D_800833F4[]; /* "A or B MOTION" */
extern char D_80083404[]; /* "START  EXIT" */
extern char D_80083410[]; /* "POWER" */
extern char D_80083418[]; /* "DEFENSE" */
extern char D_80083420[]; /* "MOBILITY" */
void func_8001CBEC(s16, s16, char *, s32);


void func_80028CC8(void);

void func_80028430(void) {
    struct S_29030_1 *v;
    struct S_29030_2 *m;

    if (D_800A0BD0.unk2A < 0) {
        D_800A0BD0.unk2A = 34;
    }
    if (D_800A0BD0.unk2A >= 35) {
        D_800A0BD0.unk2A = 0;
    }
    v = &D_800757C0[D_800A0BD0.unk2A];
    m = &D_80070380[v->unkC];
    if (m->unk24 != 0) {
        D_800A0BD0.unk30.unk0 = func_80022CF0(m->unk0, m->unk4, m->unk8);
    } else {
        D_800A0BD0.unk30.unk0 = func_80022CA0(m->unk0, m->unk4, m->unk8);
    }
    D_800A0BD0.unk30.unk10 = -1;
    D_800A0BD0.unk30.unk12 = -1;
    D_800A0BD0.unk10 = v->unk0;
    D_800A0BD0.unk14 = v->unk4;
    D_800A0BD0.unk18 = v->unk8;
    D_800A0BD0.unk2C = D_800A0BD0.unk18 - 20.0f;
    D_800A0BD0.unk2E = D_800A0BD0.unk18 + 20.0f;
}

void func_80028554(void) {
    struct S_29030_1 *v;

    v = &D_800757C0[D_800A0BD0.unk2A];
    func_8001C564();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    func_8001C72C(194, 184, D_800833DC);
    func_8001C72C(194, 192, D_800833E8);
    if (v->unkE != 0) {
        func_8001C72C(194, 200, D_800833F4);
    }
    func_8001C72C(194, 212, D_80083404);
    func_8001CA24();
    func_8001C4C4(0.75f);
    func_8001CBEC(48, 28, v->unk14, 0);
    func_8001CBEC(32, 175, D_80083410, 0);
    func_8001CBEC(32, 190, D_80083418, 0);
    func_8001CBEC(32, 205, D_80083420, 0);
}

extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
void func_80028430(void);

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
extern struct S_D_8009F670 D_8009F670;
extern f32 D_8009F868[4][4];
void func_80028680(void);
void func_800288EC(void);
void func_80028554(void);


#pragma GLOBAL_ASM("asm/nonmatchings/29030/func_80028680.s")

void func_800288EC(void) {
    struct S_29030_2 *m;
    f32 defense;
    f32 mobility;
    f32 power;
    s32 a;
    s32 d;
    struct S_29030_1 *e;

    func_8000B6E4(42, 24, 150, 32, 0, 0, 0, 0xFF);
    func_8000B6E4(192, 182, 98, 38, 0, 0, 0, 0xFF);
    func_8000B6E4(30, 172, 100, 48, 0, 0, 0, 0xFF);
    e = &D_800757C0[D_800A0BD0.unk2A];
    m = &D_80070380[e->unkC];
    a = m->unkC;
    d = m->unk10;
    power = (f32) a / D_800A0BD0.unk1C * 100.0f;
    defense = (f32) d / D_800A0BD0.unk20 * 100.0f;
    mobility = (f32) (a / d) / D_800A0BD0.unk24 * 100.0f;
    func_8000B6E4(30, 179, power, 8, 0xC0, 0, 0, 0xFF);
    func_8000B6E4(30, 194, defense, 8, 0, 0xC0, 0, 0xFF);
    func_8000B6E4(30, 209, mobility, 8, 0, 0, 0xC0, 0xFF);
}

void func_80028AFC(void) {
    struct S_29030_1 *e;
    s16 i;
    struct S_29030_2 *m;

    e = D_800757C0;
    D_800A0BD0.unk1C = 0.0f;
    D_800A0BD0.unk20 = 0.0f;
    D_800A0BD0.unk24 = 0.0f;
    for (i = 0; i < 35; i++, e++) {
        m = &D_80070380[e->unkC];
        if (D_800A0BD0.unk1C < (f32) m->unkC) {
            D_800A0BD0.unk1C = m->unkC;
        }
        if (D_800A0BD0.unk20 < (f32) m->unk10) {
            D_800A0BD0.unk20 = m->unk10;
        }
        if (D_800A0BD0.unk24 < (f32) (m->unkC / m->unk10)) {
            D_800A0BD0.unk24 = m->unkC / m->unk10;
        }
    }
    func_8001F9C0(1, 0x10, 0, 0, 0);
    func_8001FFBC(0, 0, 0, 0);
    func_8002053C(0);
    D_800A0BD0.unk2A = 0;
    D_800A0BD0.unk28 = 0;
    D_800A0BD0.unk4 = 126.0f;
    D_800A0BD0.unk8 = 180.0f;
    D_800A0BD0.unkC = 150.0f;
    D_800A0BD0.unk0 = func_80053904((u32) D_9A8850, (u32) D_9D5FD0);
    func_80021848(0.0f, 0.0f, 100.0f);
    func_80021868(0.0f, 0.0f, 0.0f);
    func_80021740();
    func_80028430();
}


void func_80028CC8(void) {
    func_800536D8(D_800A0BD0.unk0);
    func_80022D40(D_800A0BD0.unk30.unk0);
}

void func_80028CF8(void) {
    s16 x;
    s16 step;
    s16 y;
    f32 mtx[4][4];

    func_80021D04(0);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(1);
    func_800207A8(0, 0xFF, 0, 0x80);
    gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x504240, 0);
    gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    step = D_800757C0[D_800A0BD0.unk2A].unk10 / 5;
    for (x = 0; x < D_8009F670.unk178 - 1; x += step) {
        gDPFillRectangle(D_8009F670.unk4->unk8++, x, 0, x + 1, D_8009F670.unk17A - 1);
    }
    for (y = 0; y < D_8009F670.unk17A - 1; y += step) {
        gDPFillRectangle(D_8009F670.unk4->unk8++, 0, y, D_8009F670.unk178 - 1, y + 1);
    }
    func_80028680();
    func_800288EC();
    func_80028554();
    func_80021848(D_800A0BD0.unk10, D_800A0BD0.unk14, D_800A0BD0.unk18);
    func_80021740();
    func_80055FE0(mtx);
    func_800226D4(mtx, D_800A0BD0.unk4);
    func_800227D0(mtx, D_800A0BD0.unk8);
    func_800228C4(mtx, D_800A0BD0.unkC);
    func_80056030(mtx, D_8009F670.unk4->unkE060, D_8009F868);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_PERSP);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, 0x7F7F7F00);
    func_800240B0(&D_800A0BD0.unk30);
    func_80023598(&D_800A0BD0.unk30);
}

s32 func_80029024(void) {
    u16 held;
    s32 trg;

    held = D_800899D0.unk76;
    if (held & 0x1000) {
        func_80028CC8();
        func_80054E20();
        return 5;
    }
    if (held & 8) {
        D_800A0BD0.unk18 -= 2.0f;
    }
    if (held & 4) {
        D_800A0BD0.unk18 += 2.0f;
    }
    if (D_800A0BD0.unk18 < D_800A0BD0.unk2C) {
        D_800A0BD0.unk18 = D_800A0BD0.unk2C;
    }
    if (D_800A0BD0.unk18 >= D_800A0BD0.unk2E) {
        D_800A0BD0.unk18 = D_800A0BD0.unk2E;
    }
    if (D_800757C0[D_800A0BD0.unk2A].unkE > 0) {
        trg = D_800899D0.unk78;
        if (trg & 0x8000) {
            D_800A0BD0.unk30.unk12 = 0;
            D_800A0BD0.unk30.unkC = 2.0f;
            D_800A0BD0.unk30.unk4 = 0.0f;
            D_800A0BD0.unk30.unk8 = 60.0f;
        }
        if (trg & 0x4000) {
            D_800A0BD0.unk30.unk12 = 0;
            D_800A0BD0.unk30.unk8 = 0.0f;
            D_800A0BD0.unk30.unk4 = 60.0f;
            D_800A0BD0.unk30.unkC = -2.0f;
        }
    }
    trg = D_80089A48;
    if (held & 0x800) {
        D_800A0BD0.unk28 = 1;
        D_800A0BD0.unk4 -= 2.0f;
    }
    if (held & 0x400) {
        D_800A0BD0.unk28 = 1;
        D_800A0BD0.unk4 += 2.0f;
    }
    if (held & 0x200) {
        D_800A0BD0.unk28 = 1;
        D_800A0BD0.unkC -= 2.0f;
    }
    if (held & 0x100) {
        D_800A0BD0.unk28 = 1;
        D_800A0BD0.unkC += 2.0f;
    }
    if (D_800A0BD0.unk4 < 0.0f) {
        D_800A0BD0.unk4 = 358.0f;
    }
    if (D_800A0BD0.unk4 >= 360.0f) {
        D_800A0BD0.unk4 = 0.0f;
    }
    if (D_800A0BD0.unkC < 0.0f) {
        D_800A0BD0.unkC = 358.0f;
    }
    if (D_800A0BD0.unkC >= 360.0f) {
        D_800A0BD0.unkC = 0.0f;
    }
    if (trg & 0x2020) {
        D_800A0BD0.unk28 = 0;
        D_800A0BD0.unk4 = 126.0f;
        D_800A0BD0.unkC = 150.0f;
        func_80022D40(D_800A0BD0.unk30.unk0);
        D_800A0BD0.unk2A--;
        func_80028430();
    } else if (trg & 0x10) {
        D_800A0BD0.unk28 = 0;
        D_800A0BD0.unk4 = 126.0f;
        D_800A0BD0.unkC = 150.0f;
        func_80022D40(D_800A0BD0.unk30.unk0);
        D_800A0BD0.unk2A++;
        func_80028430();
    }
    if (D_800A0BD0.unk28 == 0) {
        D_800A0BD0.unkC += 1.0f;
    }
    func_80028CF8();
    return 0x18;
}
