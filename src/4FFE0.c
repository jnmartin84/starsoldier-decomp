#include "common.h"

struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x24];
    /* 0x02C */ f32 unk2C;                          /* inferred */
    /* 0x030 */ char pad30[0x140];                  /* maybe part of unk2C[0x51]s32 */
    /* 0x170 */ s16 unk170;                         /* inferred */
    /* 0x172 */ char pad172[0x6];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ char pad17A[0xA];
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
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ u32 unkC;
    /* 0x10 */ char pad10[0x9];
    /* 0x19 */ u8 unk19;
    /* 0x1A */ char pad1A[0x2];
    /* 0x1C */ u8 unk1C;
};
struct S_D_8007D750 {
    /* 0x0 */ char pad0[0x2];
    /* 0x2 */ u8 unk2;
};
/* A timed event of a stage (0x10 bytes, ended by a zero time): a time and a sound. */
struct S_4FFE0_9 {
    /* 0x00 */ u64 unk0;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ char padA[0x6];
};
/* The game state. */
struct S_D_800A94B0 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ void *unk8;
    /* 0x00C */ void *unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ struct S_4FFE0_9 *unk14;
    /* 0x018 */ u64 unk18;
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
    /* 0x071 */ u8 unk71;
    /* 0x072 */ u8 unk72;
    /* 0x073 */ s8 unk73;
    /* 0x074 */ u8 unk74;
    /* 0x075 */ char pad75[0x3];
    /* 0x078 */ s16 unk78;
    /* 0x07A */ s16 unk7A;
    /* 0x07C */ s16 unk7C;
    /* 0x07E */ char pad7E[0x2];
    /* 0x080 */ s32 unk80;
    /* 0x084 */ struct S_4FFE0_2 *unk84;
    /* 0x088 */ struct S_4FFE0_2 *unk88;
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
/* A line of the player's status text (0x42 bytes, four at D_800A3580+0x160): shown when unk0 >= 0. */
struct S_4FFE0_7 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ char unk2[0x40];
};
/* An entry of the table at D_8007C4B8 (0xC bytes): a name first. */
struct S_4FFE0_8 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ char pad4[0x8];
};
/* The player (src/10B20.c). */
struct S_D_800A3580 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ char pad4[0xA0];
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ char padA8[0x4];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ s32 unkB8;
    /* 0x0BC */ s32 unkBC;
    /* 0x0C0 */ char padC0[0x4];
    /* 0x0C4 */ s16 unkC4;
    /* 0x0C6 */ char padC6[0x1];
    /* 0x0C7 */ s8 unkC7;
    /* 0x0C8 */ s8 unkC8;
    /* 0x0C9 */ s8 unkC9;
    /* 0x0CA */ u8 unkCA;
    /* 0x0CB */ char padCB[0x1];
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ u8 unkCD;
    /* 0x0CE */ char padCE[0xA];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ s8 unkD9;
    /* 0x0DA */ char padDA[0x22];
    /* 0x0FC */ s32 unkFC;
    /* 0x100 */ char pad100[0x4C];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ u16 unk152;
    /* 0x154 */ s8 unk154;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s8 unk15C;
    /* 0x15D */ s8 unk15D;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ struct S_4FFE0_7 unk160[4];
};
/* The display state (src/1FCA0.c). */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* A score table entry (12 bytes; D_800A9CA0 holds rows of five): score, a count, a flag byte, a name. */
struct S_4FFE0_5 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ char unk7[5];
};                                                  /* size = 0xC */
/* An image drawn by func_8000C4B8 (0x18 bytes, the table D_8007F4D0; struct S_B6B0_8 in src/B6B0.c). */
struct S_4FFE0_4 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
};                                                  /* size = 0x18 */
/* The text metrics (src/1D060.c). */
struct S_D_8009E4B0 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern struct S_4FFE0_5 D_800A9CA0[];
extern struct S_4FFE0_4 D_8007F4D0[];
extern char *D_8007FFE0[];
extern char *D_8007FFF4[];
void func_8001CBEC(s16, s16, char *, s32);
extern u16 D_800A94FC;
extern u16 D_800ABC10;
extern char *D_8007FF48[];
extern u16 D_80089A48;
extern u16 D_80089A46;
extern u64 D_800A9C70;
s16 func_80050ED4(void);
extern struct S_4FFE0_8 D_8007C4B8[];
extern struct S_4FFE0_1 D_8007F650[];
extern struct S_D_800A3580 D_800A3580;
extern s16 D_800A3644;
void func_8004FAF8(void);
void func_8005135C(void);
void func_8001C72C(s16, s16, char *);
void func_80051494(void);
int sprintf(char *, const char *, ...);
extern char D_8009E430[];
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

void func_8004F4A0(void) {
    s16 y;

    if (D_800ABC10 == 0x1C && (D_800A94B0.unk4C & 1)) {
        func_800207A8(0, 0, 0, 0xC4);
        gDPPipeSync(D_8009F670.unk4->unk8++);
        func_80020808(3, 2);
        gDPFillRectangle(D_8009F670.unk4->unk8++, 64, 50, 256, 198);
        gDPPipeSync(D_8009F670.unk4->unk8++);
        func_8001CA24();
        func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(D_8009E430, "PAUSE");
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 0x3E,
                      D_8009E430, 0);
        if (D_800A94B0.unk72 == 0) {
            func_800207A8(0, 0xFF, 0xFF, 0xFF);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((D_800A94B0.unk72 == 0 && D_800A94B0.unk71 < 30) || D_800A94B0.unk72 != 0) {
            sprintf(D_8009E430, "CANCEL");
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 0x5E,
                          D_8009E430, 0);
        }
        if (D_800A94B0.unk72 == 1) {
            func_800207A8(0, 0xFF, 0xFF, 0xFF);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((D_800A94B0.unk72 == 1 && D_800A94B0.unk71 < 30) || D_800A94B0.unk72 != 1) {
            sprintf(D_8009E430, "EXIT");
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 0x6E,
                          D_8009E430, 0);
        }
        if (D_800A9500 < 3) {
            if (D_800A94B0.unk72 == 2) {
                func_800207A8(0, 0xFF, 0xFF, 0xFF);
            } else {
                func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            }
            if ((D_800A94B0.unk72 == 2 && D_800A94B0.unk71 < 30) || D_800A94B0.unk72 != 2) {
                sprintf(D_8009E430, "RESTART");
                func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                              0x7E, D_8009E430, 0);
            }
        }
        func_8001C564();
        y = 0x96;
        sprintf(D_8009E430, "MAXHIT              %5d", D_800A3580.unk150);
        func_8001C72C((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk4) >> 1), y,
                      D_8009E430);
        y += 8;
        sprintf(D_8009E430, "ENEMY MAXHIT        %5d", D_800A3580.unkB8);
        func_8001C72C((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk4) >> 1), y,
                      D_8009E430);
        y += 8;
        sprintf(D_8009E430, "BOSS  MAXHIT        %5d", D_800A3580.unkBC);
        func_8001C72C((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk4) >> 1), y,
                      D_8009E430);
        y += 8;
        if (D_800A3580.unk15D == -1) {
            sprintf(D_8009E430, "OUT OF RANKING           ");
        } else {
            sprintf(D_8009E430, "RANKING               %d%s", D_800A3580.unk15D + 1, D_8007FFF4[D_800A3580.unk15D]);
        }
        func_8001C72C((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk4) >> 1), y,
                      D_8009E430);
        y += 8;
        if (D_800A3580.unk15C == -1) {
            sprintf(D_8009E430, "YOUR TOP PLAYER          ");
        } else {
            sprintf(D_8009E430, "NEXT RANK SCORE %9d", D_800A3580.unk158);
        }
        func_8001C72C((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk4) >> 1), y,
                      D_8009E430);
    }
}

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

void func_8004FAF8(void) {
    u8 r;
    u8 g;
    u8 b;
    s16 i;
    f32 f;
    struct S_4FFE0_7 *e;

    if (D_800A94B0.unk67 > 0) {
        switch (D_800A94B0.unk67) {
        case 2:
            func_8000C4B8(&D_8007F4D0[12], D_800A94B0.unk4);
            break;
        case 3:
            func_8000C4B8(&D_8007F4D0[14], D_800A94B0.unk4);
            break;
        case 1:
            if (D_800A94B0.unk66 > 0) {
                func_800207A8(0xFF, 0xFF, 0xFF, D_800A94B0.unk64);
                func_8000C56C(&D_8007F4D0[13], D_800A94B0.unk4);
            }
            break;
        case 4:
        case 5:
            break;
        }
    } else {
        func_8001C564();
        if (D_800A94B0.unk68 == 0) {
            return;
        }
        if (D_800A94B0.unk4C & 0x4000) {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(D_8009E430, "%01llu'%02llu\"%03llu", D_800A94B0.unk20 / 60000, (D_800A94B0.unk20 / 1000) % 60,
                    D_800A94B0.unk20 % 1000);
            func_8001C72C(0x84, 0x10, D_8009E430);
        }
        func_8001C564();
        if (D_800A3580.unkAC & 0x400000) {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(D_8009E430, "SC %9d", D_800A3580.unkA4);
            func_8001C72C(0xD8, 0x24, D_8009E430);
            func_8001C72C(0x14, 0x18, D_8007C4B8[D_800A3580.unkCA].unk0);
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            for (e = D_800A3580.unk160, i = 0; i < 4; i++, e++) {
                if (e->unk0 >= 0) {
                    func_8001C72C(0x14, (i << 4) + 0x54, e->unk2);
                }
            }
            if (D_800A3580.unkC8 > 0) {
                func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(D_8009E430, "%d", D_800A3580.unkC8);
                func_8001C72C(0xE4, 0x1C, D_8009E430);
            }
            if (D_800A3580.unkC9 > 0) {
                func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(D_8009E430, "%d", D_800A3580.unkC9);
                func_8001C72C(0xFC, 0x1C, D_8009E430);
            }
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(D_8009E430, "%d-%d", D_800A3580.unkD8, D_800A3580.unkD9);
            func_8001C72C(0x116, 0x1C, D_8009E430);
            if (D_800A3580.unkC7 > 0) {
                func_8001CA24();
                func_8004FA64();
                sprintf(D_8009E430, "%5d", D_800A3644);
                func_8001CBEC(0x38, 0x14, D_8009E430, 0);
            }
            r = 0;
            if (D_800A3580.unkC8 > 0) {
                i = 1;
            } else {
                i = 0;
            }
            if ((D_800A3580.unkAC & 0x100) && (D_8009F670.unk4->unkE358 & 1)) {
                i = 1;
                r = 6;
            }
            if (i) {
                func_8000C4B8(&D_8007F4D0[r + D_800A3580.unkCC], D_800A94B0.unk4);
            }
            if (D_800A3580.unkC9 > 0) {
                func_8000C4B8(&D_8007F4D0[9], D_800A94B0.unk4);
            }
            func_8000C4B8(&D_8007F4D0[10], D_800A94B0.unk4);
            f = D_800A94B0.unk8E;
            if (f > 30.0f) {
                f = 30.0f;
            }
            f /= 30.0f;
            if (f > 0.0f) {
                r = 0xFF;
                g = 0;
                b = 0;
                if (f >= 0.5f) {
                    g = 0xFF;
                }
                if (f >= 0.8f) {
                    r = 0;
                    g = 0xFF;
                    b = 0xFF;
                }
                func_800207A8(r, g, b, 0xFF);
                gDPPipeSync(D_8009F670.unk4->unk8++);
                func_80020808(3, 2);
                gDPFillRectangle(D_8009F670.unk4->unk8++, 20, 33, 36.0f * f + 20.0f, 35);
                gDPPipeSync(D_8009F670.unk4->unk8++);
            }
            f = D_800A3580.unkC7 / 48.0f;
            if (f > 0.0f) {
                r = 0xFF;
                g = 0;
                b = 0;
                if (f > 0.5f) {
                    g = 0xFF;
                }
                if (f > 0.8f) {
                    r = 0;
                    g = 0xFF;
                    b = 0xFF;
                }
                func_800207A8(r, g, b, 0xFF);
                gDPPipeSync(D_8009F670.unk4->unk8++);
                func_80020808(2, 2);
                gDPFillRectangle(D_8009F670.unk4->unk8++, 20, 37, 96.0f * f + 20.0f, 39);
                gDPPipeSync(D_8009F670.unk4->unk8++);
            }
            func_8000C4B8(&D_8007F4D0[11], D_800A94B0.unk4);
        }
        func_8001E92C(0x28, 0xD0);
    }
}

void func_80050324(struct S_4FFE0_2 *arg0, s16 arg1, s16 *arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6) {
    arg0->unk40 = arg1;
    arg0->unk42 = *arg2;
    arg0->unk46 = arg4;
    arg0->unk47 = arg5;
    arg0->unk48 = arg6;
    arg0->unk44 = 0;
    *arg2 += arg3;
}

void func_80050364(void) {
    s16 i;
    s16 y;
    struct S_4FFE0_2 *t;
    s32 bonus;
    u32 time;

    D_800A94B0.unk7C = 0;
    D_800A94B0.unk80 = 0;
    D_800A94B0.unk78 = 0x38;
    t = D_800A94B0.unk90;
    for (i = 0; i < 11; i++, t++) {
        sprintf(t->unk0, "");
    }
    t = D_800A94B0.unk90;
    y = D_800A94B0.unk78 + 8;
    i = D_800A94B0.unk50 - 1;
    if (i >= 12) {
        i = 12;
    }
    sprintf(t->unk0, "%s RESULT", D_8007FF48[i]);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    t++;
    bonus = D_800A3580.unkC8 * 500000;
    D_800A94B0.unk80 += bonus;
    sprintf(t->unk0, "PLAYER REMAINING       %d %+9d", D_800A3580.unkC8, bonus);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    t++;
    bonus = D_800A3580.unkC9 * 1000000;
    D_800A94B0.unk80 += bonus;
    sprintf(t->unk0, "ExARMS REMAINING       %d %+9d", D_800A3580.unkC9, bonus);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    t++;
    bonus = D_800A3580.unkB0 * 10000;
    D_800A94B0.unk80 += bonus;
    sprintf(t->unk0, "ROLLING BONUS    %7d %+9d", D_800A3580.unkB0, bonus);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    t++;
    bonus = D_800A3580.unkB4 * 1000;
    D_800A94B0.unk80 += bonus;
    sprintf(t->unk0, "ATTACK  BONUS    %7d %+9d", D_800A3580.unkB4, bonus);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    t++;
    bonus = D_800A3580.unkB8 * 1000;
    D_800A94B0.unk80 += bonus;
    sprintf(t->unk0, "ENEMY MAXHIT BONUS %5d %+9d", D_800A3580.unkB8, bonus);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    t++;
    bonus = D_800A3580.unkBC * 1000;
    D_800A94B0.unk80 += bonus;
    sprintf(t->unk0, "BOSS  MAXHIT BONUS %5d %+9d", D_800A3580.unkBC, bonus);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    t++;
    if (D_800A94B0.unk50 < 3 || D_800A94B0.unk67 == 4) {
        time = D_800A94B0.unk20 / 1000;
        bonus = time * 100000;
        D_800A94B0.unk80 += bonus;
        sprintf(t->unk0, "TIME   REMAINING    %1d'%02d %+9d", time / 60, time % 60, bonus);
        func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        t++;
    } else if (D_800A94B0.unk4E & 1) {
        D_800A94B0.unk80 += 10000000;
        sprintf(t->unk0, "ROUTE CHANGE BONUS       %+9d", 10000000);
        func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        t++;
    }
    D_800A94B0.unk84 = t;
    y += 0x10;
    sprintf(t->unk0, "CLEAR BONUS TOTAL        %+9d", D_800A94B0.unk80);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    t++;
    D_800A94B0.unk88 = t;
    sprintf(t->unk0, "YOUR SCORE               %9d", D_800A3580.unkA4);
    func_80050324(t, (D_8009F670.unk178 >> 1) - ((func_8001EF3C(t->unk0) * D_8009E4B0.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    D_800A94B0.unk7A = y;
}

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

s16 func_80050ED4(void) {
    s16 i;
    s32 amount;
    u32 step;
    struct S_4FFE0_2 *t;

    switch (D_800A94B0.unk66) {
    case 0:
        D_800A94B0.unk56 -= 2;
        if (D_800A94B0.unk56 <= 0 || D_800A94B0.unk67 == 4 || (D_800A94B0.unk4E & 1)) {
            D_800A94B0.unk66++;
            D_800A94B0.unk56 = 180;
            if (D_800A94B0.unk50 != 9) {
                func_80050DA4(0x12);
                if (D_800A94B0.unk50 < 3) {
                    func_80000D70(0x2CA);
                } else {
                    func_80000D70(0x2CD);
                }
            }
        }
        break;
    case 1:
        D_800A94B0.unk56 -= 2;
        if (D_800A94B0.unk56 <= 0 || (D_800A94B0.unk4E & 1)) {
            D_800A94B0.unk66++;
        }
        break;
    case 2:
        D_800A94B0.unk7C += 8;
        if (D_800A94B0.unk7C >= 128) {
            D_800A94B0.unk66++;
            D_800A94B0.unk56 = 60;
            D_800A94B0.unk7C = 128;
        }
        break;
    case 3:
        for (i = 0, t = D_800A94B0.unk90; i < 11; i++, t++) {
            if (strlen(t->unk0) == 0) {
                D_800A94B0.unk66++;
                break;
            }
            if (t->unk44 < 255) {
                t->unk44 += 8;
                if (t->unk44 >= 255) {
                    t->unk44 = 255;
                }
                break;
            }
        }
        break;
    case 4:
        if (D_800A94B0.unk80 == 0) {
            D_800A94B0.unk66++;
            D_800A94B0.unk4C &= 0xDFFF;
            D_800A94B0.unk4E |= 8;
            if (D_800A94B0.unk50 == 8) {
                func_80003238(0x3C);
            }
            break;
        }
        if (D_80089A48 & 0x9000) {
            func_80042510(D_800A94B0.unk80);
            D_800A94B0.unk80 = 0;
        } else {
            step = 100;
            if (D_800A94B0.unk67 == 4) {
                step = 100000;
            } else {
                if (D_800A94B0.unk80 > 10000) {
                    step = 1000;
                }
                if (D_800A94B0.unk80 > 100000) {
                    step = 10000;
                }
            }
            if (D_800A94B0.unk80 > 1000000) {
                step = 100000;
            }
            if (D_800A94B0.unk80 > 10000000) {
                step = 1000000;
            }
            amount = D_800A94B0.unk80 < step ? D_800A94B0.unk80 : step;
            if (D_800A94B0.unk67 != 4) {
                func_80000D70(0xDF);
            }
            func_80042510(amount);
            D_800A94B0.unk80 -= amount;
        }
        func_80041084();
        sprintf(D_800A94B0.unk84->unk0, "CLEAR BONUS TOTAL        %+9d", D_800A94B0.unk80);
        sprintf(D_800A94B0.unk88->unk0, "YOUR SCORE               %9d", D_800A3580.unkA4);
        break;
    case 5:
        for (i = 0, t = D_800A94B0.unk90; i < 11; i++, t++) {
            t->unk44 -= 8;
            if (t->unk44 <= 0) {
                t->unk44 = 0;
            }
        }
        D_800A94B0.unk7C -= 4;
        if (D_800A94B0.unk7C < 0) {
            D_800A94B0.unk7C = 0;
            D_800A94B0.unk66++;
            if (D_800A94B0.unk67 == 4) {
                D_800A94B0.unk66 = 30;
            }
        }
        break;
    case 6:
        D_800A94B0.unk64 -= 16.0f;
        if (D_800A94B0.unk64 < 0) {
            D_800A94B0.unk64 = 0;
        }
        if (D_800A94B0.unk4C & 0x2000) {
            D_800A94B0.unk66++;
            func_80003238(0x3C);
            func_8001F9C0(2, 8, 0, 0, 0);
        }
        break;
    case 7:
        if (!(D_8009F670.unk184 & 0xB)) {
            func_80054E20();
            func_80051AE0();
            return func_80050DE0();
        }
        break;
    }
    return -1;
}

void func_8005135C(void) {
    s16 i;
    struct S_4FFE0_2 *t;

    func_800207A8(0, 0, 0, D_800A94B0.unk7C);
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

void func_80051494(void) {
    s16 n;
    s16 i;
    struct S_4FFE0_5 *p;
    struct S_4FFE0_4 *img;
    s16 j;
    struct S_4FFE0_5 *q;

    if (D_800A94B0.unk62 >= 10000) {
        return;
    }
    if (D_800A94B0.unk62 > 0.0f && (D_800A94B0.unk4C & 0x10)) {
        return;
    }
    D_800A94B0.unk62 -= 2;
    if (D_800A94B0.unk62 > 0) {
        return;
    }
    if ((n = (D_800A94B0.unk62 < 0 ? -D_800A94B0.unk62 : D_800A94B0.unk62) / 20) >= 10) {
        if (++D_800A94B0.unk6E >= 5) {
            D_800A94B0.unk62 = 10000;
            return;
        }
        n = 0;
        D_800A94B0.unk62 = 0;
        D_800A94B0.unk6F = 0;
    }
    if (n >= 5) {
        n = 5;
    }
    func_8001CA24();
    sprintf(D_8009E430, "%s MODE RANKING", D_8007FFE0[D_800A94B0.unk6E]);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 0x10,
                  D_8009E430, 0);
    p = &D_800A9CA0[D_800A94B0.unk6E * 5];
    for (i = 0; i < n; i++, p++) {
        sprintf(D_8009E430, "%d%s %s %9d  ", i + 1, D_8007FFF4[i], p->unk7, p->unk0, p->unk4);
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                      (i << 5) + 0x24, D_8009E430, 0);
        sprintf(D_8009E430, "            %5d  ", p->unk4);
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                      (i << 5) + 0x34, D_8009E430, 0);
    }
    p = &D_800A9CA0[D_800A94B0.unk6E * 5];
    for (i = 0; i < n; i++, p++) {
        img = &D_8007F4D0[(p->unk6 & 3) + 3];
        img->unkE = (i << 5) + 0x34;
        func_8000C4B8(img, D_800A94B0.unk4);
    }
}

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
        sprintf(D_8009E430, "DEMONSTRATION\n PRESS START");
        func_8001C4C4(1.0f);
        func_8001C72C(0x14, 0xCE, D_8009E430);
        func_8000C620(D_8007F638, D_800A94B0.unk4);
        func_80051494();
    }
    func_80017AAC();
}

u16 func_80051DB4(void) {
    s16 r;
    s16 save;

    func_800517F8();
    if (D_800A94B0.unk73 > 0) {
        D_800A94B0.unk73 -= 2;
        if (D_800A94B0.unk73 < 0) {
            D_800A94B0.unk73 = 0;
        }
    }
    if (D_800A94B0.unk60 >= 0 && func_8000318C() == 0) {
        func_80050DA4(D_800A94B0.unk60);
        D_800A94B0.unk60 = -1;
    }
    if (D_800A94B0.unk4C & 0x800) {
        switch (D_800A94B0.unk66) {
        case 0:
            if ((!(D_800A94B0.unk4C & 0x10) && (D_800A94B0.unk5E -= 2) < 0) || (D_80089A46 & 0x9000)) {
                D_800A94B0.unk66 = 10;
                func_8001F9C0(2, 8, 0, 0, 0);
            }
            break;
        case 10:
            if (!(D_8009F670.unk184 & 0xB)) {
                func_80054E20();
                func_80051AE0();
                return 5;
            }
            break;
        }
    } else {
        if (D_800A94B0.unk67 != 0) {
            D_800A94B0.unk4C &= 0xFFFE;
        }
        if (D_800A94B0.unk67 == 1) {
            r = func_80050ED4();
            if (r != -1) {
                return r;
            }
        }
        if (D_800A94B0.unk67 == 4) {
            func_80050ED4();
        }
        if (D_800A94B0.unk67 >= 2) {
            if (D_800A94B0.unk67 >= 4) {
                if (D_800A94B0.unk4C & 0x2000) {
                    func_80054E20();
                    func_80051AE0();
                    if (D_800A94B0.unk67 == 5) {
                        return 13;
                    }
                    return 11;
                }
            } else {
                switch (D_800A94B0.unk66) {
                case 0:
                    D_800A94B0.unk56 -= 2;
                    if (D_800A94B0.unk56 <= 0) {
                        D_800A94B0.unk66++;
                        func_8001F9C0(2, 16, 0, 0, 0);
                    }
                    break;
                case 1:
                    if (!(D_8009F670.unk184 & 0xB)) {
                        func_80054E20();
                        func_80051AE0();
                        if (D_800A94B0.unk67 == 2 && D_800A94B0.unk50 >= 3) {
                            return 0x1D;
                        }
                        return 0x1F;
                    }
                    break;
                }
            }
        }
    }
    func_80021D04(0);
    func_800211BC();
    func_80020AB4(D_800A94B0.unk48);
    func_80021338((D_800A94B0.unk4C & 0x200) ? 1 : 0);
    if (!(D_800A94B0.unk4C & 0x4000) && (D_800A94B0.unk4C & 0x80)) {
        D_800A94B0.unk20 = D_800A94B0.unk28->unk40;
    }
    if ((D_800A94B0.unk4C & 0x4000) && !(D_800A94B0.unk4C & 0x80)) {
        D_800A94B0.unk20 = D_800A94B0.unk28->unk40 -
                           (OS_CYCLES_TO_USEC(D_800A9C70) - OS_CYCLES_TO_USEC(D_800A94B0.unk18)) / 1000;
        if (D_800A94B0.unk20 >= 999999) {
            D_800A94B0.unk20 = 0;
        }
        if (D_800A94B0.unk14 != NULL) {
            if (D_800A94B0.unk14->unk0 >= D_800A94B0.unk20) {
                func_80001998(D_800A94B0.unk14->unk8, 1);
                D_800A94B0.unk14++;
                if (D_800A94B0.unk14->unk0 == 0) {
                    D_800A94B0.unk14 = NULL;
                }
            }
        }
    }
    if (D_800A94B0.unk67 == 0 && D_800A94B0.unk73 == 0 && (D_800A94B0.unk4C & 0x400) &&
        !(D_800A94B0.unk4C & 0x800) && (D_80089A48 & 0x1000)) {
        if ((D_800A94B0.unk4C & 1) && D_800A94B0.unk72 != 0) {
            func_80054E20();
            func_80051AE0();
            if (D_800A94B0.unk72 == 1) {
                return 5;
            }
            if (++D_800ABC00.unkC >= 9999999) {
                D_800ABC00.unkC = 9999999;
            }
            save = D_800A3580.unkCC;
            func_8004F3E0();
            D_800A3580.unkCC = save;
            func_80040F98();
            return 0x1B;
        }
        D_800A94B0.unk4C ^= 1;
        D_800A94B0.unk71 = 0;
        D_800A94B0.unk72 = 0;
        if (D_800A94B0.unk4C & 1) {
            D_800A94B0.unk73 = 0;
            func_8000349C();
            func_80008AD4();
        } else {
            D_800A94B0.unk73 = 30;
            func_80003528(0);
            func_80008BC4(0);
        }
    }
    if (D_800A94B0.unk4C & 1) {
        D_800ABC00.unk1C = 1;
        if ((D_800A94B0.unk71 += 2) >= 40) {
            D_800A94B0.unk71 = 0;
        }
        if (D_800A94B0.unk50 < 3) {
            if (D_80089A48 & 0x800) {
                if (--D_800A94B0.unk72 >= 3) {
                    D_800A94B0.unk72 = 2;
                }
            }
            if (D_80089A48 & 0x400) {
                if (++D_800A94B0.unk72 >= 3) {
                    D_800A94B0.unk72 = 0;
                }
            }
        } else if (D_80089A48 & 0xC00) {
            D_800A94B0.unk72 ^= 1;
        }
    } else {
        D_800ABC00.unk1C = 0;
    }
    if (!(D_800A94B0.unk4C & 0x800) && (D_800A94B0.unk4E & 0x200)) {
        if (D_80089A48 & 0x9000) {
            D_800A94B0.unk4C |= 0x1000;
            D_800A94B0.unk4C |= 0x8000;
            D_800A94B0.unk4E |= 0x10;
        }
    }
    if ((D_800A94B0.unk4E & 0x200) && (D_800A94B0.unk4E & 0x10)) {
        D_8009F670.unk184 = 0;
        func_8001F9C0(1, 8, 0xFF, 0xFF, 0xFF);
    }
    func_80050ACC();
    func_80051BB4();
    func_80051C80();
    return 0x1C;
}
