#include "common.h"

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x50];
    /* 0x050 */ s16 unk50;                          /* inferred */
    /* 0x052 */ char pad52[0x18];                   /* maybe part of unk50[0xD]s32 */
    /* 0x06A */ u8 unk6A;                           /* inferred */
    /* 0x06B */ s8 unk6B;                           /* inferred */
    /* 0x06C */ char pad6C[0x794];                  /* maybe part of unk6B[0x795]s32 */
};                                                  /* size = 0x800 */
/* A credits page (0xC bytes; a time of -1 ends the list): when it shows, and two lines. */
struct S_B230_1 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ char *unk4[2];
};
/* The credits player: the page, its fade, the clock, a hold timer, the screen state and the
 * page phase. */
struct S_D_800ABC28 {
    /* 0x000 */ struct S_B230_1 *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ u8 unkE;
    /* 0x00F */ s8 unkF;
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern struct S_D_8009F670 D_8009F670;
extern s8 D_8009F7F4;
extern u16 D_800A94FC;
extern u16 D_80089A46;
void func_8001CBEC(s16, s16, char *, s32);
void func_8000A630(struct S_B230_1 *arg0);
void func_8000A848(void);
extern u8 D_800A364C;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800ABC28 D_800ABC28;
void func_8000A794(void);
void func_8000A828(void);

struct S_B230_1 D_8006F4A0[12] = {
    { 1100, { "PRODUCER       ", " T.TAKAHASHI   " } },
    { 1420, { "SUPERVISER     ", " S.NAKAMOTO    " } },
    { 1740, { "PRODUCT MANAGER", " A.IKEDA       " } },
    { 2060, { "PLANNER        ", " M.NAKAMURA    " } },
    { 2380, { "DESIGNER       ", " H.SOMA        " } },
    { 2700, { "DESIGNER       ", " H.KIMOTO      " } },
    { 3020, { "DESIGNER       ", " K.KASAHARA    " } },
    { 3340, { "MUSIC          ", " I.SHIMAKURA   " } },
    { 3660, { "SOUND EFFECT   ", " O.NARITA      " } },
    { 3980, { "PROGRAMMER     ", " M.MURATA      " } },
    { 4300, { "PROGRAMMER     ", " K.TSUBOTA     " } },
    { -1, { NULL, NULL } },
};

void func_8000A630(struct S_B230_1 *arg0) {
    char **s;
    s16 i;
    s16 y;

    func_8001CA24();
    func_800207A8(0xFF, 0xFF, 0xFF, D_800ABC28.unk4);
    s = arg0->unk4;
    y = 0xBC;
    for (i = 0; i < 2; i++, y += 16, s++) {
        func_8001CBEC(D_8009F670.unk178 - func_8001EF3C(*s) * D_8009E4B0.unk8 - 20, y, *s, 0);
    }
}



void func_8000A794(void) {
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_800ABC28.unk0 = D_8006F4A0;
    D_800ABC28.unk8 = 0;
    D_800ABC28.unkE = 0;
    D_800ABC28.unkF = -1;
    func_8004F3E0();
    D_800A364C = D_800A94B0.unk6A;
    D_800A94B0.unk6A = (u8) ((s32) (D_800A94B0.unk6A + 1) % 3);
    D_800A94B0.unk6B = 0;
    D_800A94B0.unk50 = 0;
    func_80040F98();
    func_8005186C();
}


void func_8000A828(void) {
    func_80051AE0();
}

void func_8000A848(void) {
    struct S_B230_1 *e;

    if (D_800ABC28.unk0 != NULL) {
        e = D_800ABC28.unk0;
        switch (D_800ABC28.unkF) {
        case -1:
            if (D_800ABC28.unk8 >= e->unk0) {
                D_800ABC28.unkF++;
                D_800ABC28.unk4 = 0.0f;
            }
            break;
        case 0:
            D_800ABC28.unk4 += 8.0f;
            if (D_800ABC28.unk4 > 255.0f) {
                D_800ABC28.unkF++;
                D_800ABC28.unk4 = 255.0f;
                D_800ABC28.unkC = 180;
            }
            break;
        case 1:
            D_800ABC28.unkC -= 2;
            if (D_800ABC28.unkC < 0) {
                D_800ABC28.unkF++;
            }
            break;
        case 2:
            D_800ABC28.unk4 -= 8.0f;
            if (D_800ABC28.unk4 < 0.0f) {
                D_800ABC28.unkF = -1;
                D_800ABC28.unk0 = ++e;
                if (e->unk0 == -1) {
                    D_800ABC28.unk0 = NULL;
                }
            }
            break;
        }
        if (D_800ABC28.unkF >= 0) {
            func_8000A630(D_800ABC28.unk0);
        }
    }
}

s32 func_8000A9A4(void) {
    D_800ABC28.unk8 += 2;
    switch (D_800ABC28.unkE) {
    case 0:
        if (!(D_8009F7F4 & 0xB)) {
            D_800ABC28.unkE++;
        }
        break;
    case 1:
        if ((D_800A94FC & 0x2000) || (D_80089A46 & 0x9000)) {
            D_800ABC28.unkE++;
            func_8001F9C0(2, 0x10, 0, 0, 0);
            func_80003238(0x1E);
        }
        break;
    case 2:
        if (!(D_8009F7F4 & 0xB)) {
            func_8000A828();
            func_80054E20();
            return 5;
        }
        break;
    }
    func_80051DB4();
    func_8000A848();
    return 4;
}
