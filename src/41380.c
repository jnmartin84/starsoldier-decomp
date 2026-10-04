#include "common.h"

struct S_D_800899D0 {
    /* 0x000 */ char pad0[0x56];
    /* 0x056 */ u16 unk56;                          /* inferred */
    /* 0x058 */ char pad58[0x20];                   /* maybe part of unk56[0x11]s32 */
    /* 0x078 */ u16 unk78;                          /* inferred */
    /* 0x07A */ char pad7A[0x786];                  /* maybe part of unk78[0x3C4]s32 */
};                                                  /* size = 0x800 */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0xCC];
    /* 0x0CC */ s8 unkCC;                           /* inferred */
    /* 0x0CD */ char padCD[0xF];                    /* maybe part of unkCC[0x10]s32 */
    /* 0x0DC */ s8 unkDC;                           /* inferred */
    /* 0x0DD */ char padDD[0x75];
    /* 0x152 */ u16 unk152;
};
/* The debug menu state: the sound list position and the stage list position. */
struct S_D_800A3570 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s8 unk2;
};
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x50];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ char pad52[0x1B];
    /* 0x6D */ u8 unk6D;
};
/* A stage list entry (8 bytes, 28 of them). */
struct S_41380_1 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ char *unk4;
};
/* A sound list entry (0x30 bytes). */
struct S_41380_2 {
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ char *unk28;
    /* 0x2C */ s16 unk2C;
};
/* A sound table entry (0x2C bytes). */
struct S_D_80070380 {
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char pad14[0x18];
};
void func_80040A18(void);
void func_80040A20();
extern struct S_D_800A3570 D_800A3570;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_41380_1 D_80077950[];
extern struct S_41380_2 D_80077A30[];
extern struct S_D_80070380 D_80070380[];
extern char D_8009E430[];
extern char D_80084B1C[]; /* "%s" */
extern char D_80084B20[]; /* "%-6s %9d %3d" */
extern char D_80084B30[]; /* "%s" */
int sprintf(char *, const char *, ...);
void func_8001C72C(s16, s16, char *);
void func_8004F3E0(void);
void func_800407A8();
extern s16 D_800A9500;
extern struct S_D_800899D0 D_800899D0;
extern struct S_D_800A3580 D_800A3580;
void func_800407A0(void);
s32 func_80040BAC(void);

void func_80040780(void) {
    func_8004F3E0();
}

void func_800407A0(void) {
}

void func_800407A8() {
    s16 i;
    s16 y;
    s16 x;
    struct S_41380_1 *e;

    func_80021D04(0);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(1);
    func_8001C564();
    x = 20;
    y = 12;
    e = D_80077950;
    for (i = 0; i < 28; i++, y += 8, e++) {
        if (i == 15) {
            x += 100;
            y = 12;
        }
        if (i == D_800A3570.unk2) {
            func_800207A8(0, 0xFF, 0xFF, 0xFF);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(D_8009E430, D_80084B1C, e->unk4);
        func_8001C72C(x, y, D_8009E430);
    }
}

s32 func_800408F8(void) {
    s32 buttons;

    if (D_800899D0.unk78 & 0x1000) {
        D_800A94B0.unk50 = D_80077950[D_800A3570.unk2].unk0;
        D_800A94B0.unk6D = 1;
        D_800A3580.unk152 |= D_80077950[D_800A3570.unk2].unk2;
        func_800407A0();
        func_80054E20();
        return 0x19;
    }
    buttons = D_800899D0.unk78 | D_800899D0.unk56;
    if (buttons & 0x800) {
        D_800A3570.unk2 -= 1;
    }
    if (buttons & 0x400) {
        D_800A3570.unk2 += 1;
    }
    if (D_800A3570.unk2 < 0) {
        D_800A3570.unk2 = 27;
    }
    if (D_800A3570.unk2 >= 28) {
        D_800A3570.unk2 = 0;
    }
    func_800407A8(buttons);
    return 0x22;
}

void func_800409F8(void) {
    func_8004F3E0();
}

void func_80040A18(void) {
}

void func_80040A20() {
    s16 i;
    s16 y;
    struct S_41380_2 *e;
    struct S_D_80070380 *snd;

    func_80021D04(0);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(1);
    func_8001C564();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    y = 20;
    e = &D_80077A30[D_800A3570.unk0];
    for (i = D_800A3570.unk0; i < 0x189U; i++, y += 8, e++) {
        if (e->unk2C != -1) {
            snd = &D_80070380[e->unk2C];
            sprintf(D_8009E430, D_80084B20, e->unk28, snd->unkC, snd->unk10);
        } else {
            sprintf(D_8009E430, D_80084B30, e->unk28);
        }
        func_8001C72C(20, y, D_8009E430);
        if (y > 180) {
            break;
        }
    }
}



s32 func_80040BAC(void) {
    s32 temp_a0;

    if (D_800899D0.unk78 & 0x1000) {
        D_800A9500 = 0xD;
        D_800A3580.unkCC = D_800A3580.unkDC;
        func_80040F98();
        func_80040A18();
        func_80054E20();
        return 0x19;
    }
    temp_a0 = D_800899D0.unk78 | D_800899D0.unk56;
    if (temp_a0 & 0x800) {
        D_800A3570.unk0 -= 1;
    }
    if (temp_a0 & 0x400) {
        D_800A3570.unk0 += 1;
    }
    if (D_800A3570.unk0 < 0) {
        D_800A3570.unk0 = 0x188;
    }
    if ((u32) D_800A3570.unk0 >= 0x189U) {
        D_800A3570.unk0 = 0;
    }
    func_80040A20(temp_a0);
    return 0x24;
}
