#include "common.h"
void func_80008CD8(s16, s16, f32);

struct S_1850_0 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
};
struct S_2A70_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u8 unk6;
};
struct S_56E60_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
};
/* One of nine positional sound slots (D_80088728). */
struct S_1850_2 {
    /* 0x0 */ struct S_56E60_0 *unk0;
    /* 0x4 */ f32 unk4;
    /* 0x8 */ f32 unk8;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
};
/* Four fading sounds (D_800887B8). */
struct S_1850_3 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s8 unk4;
    /* 0x5 */ s8 unk5;
};
/* Two swinging (panned) sounds (D_800887D0). */
struct S_1850_4 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ f32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x1A];
    /* 0x1A */ u8 unk1A;
    /* 0x1B */ u8 unk1B;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0xC8];
    /* 0x0C8 */ f32 unkC8[4][4];
};
extern struct S_1850_0 D_800886F0[13];
extern struct S_1850_2 D_80088728[9];
extern struct S_1850_3 D_800887B8[4];
extern struct S_1850_4 D_800887D0[2];
extern s16 D_800887E8[3];
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800ABC00 D_800ABC00;
extern u8 D_9F130[];
extern u8 D_205280[];
extern u8 D_800A9A20[];
extern u8 D_8039F300[];
extern struct S_56E60_0 D_8009F6A0;
s16 func_80008054(s16);
f32 func_80056250(f32);
f32 __cosf(f32);
void func_800010FC(s16 arg0);

void func_80001430(void);
void func_80001488(void);
void func_800015F4(void);
void func_80001964(void);
extern s8 D_800ABC1A;
void func_80001D14(void);

u8 func_80000C50(u8 arg0) {
    struct S_2A70_1 sp18;

    sp18.unk4 = 0;
    func_800035F0(arg0, &sp18);
    return sp18.unk4;
}

void func_80000C84(void) {
    struct S_1850_0 *p;
    s16 i;

    p = D_800886F0;
    for (i = 0; i < 13; i++, p++) {
        p->unk0 = -1;
        p->unk2 = 0;
    }
}

void func_80000CBC(void) {
    struct S_1850_0 *p;
    s16 i;

    p = D_800886F0;
    for (i = 0; i < 13; i++) {
        if (p->unk2 > 0) {
            p->unk2 -= 2;
        }
        p++;
    }
}

void func_80000CF8(s16 arg0) {
    s16 idx;
    struct S_1850_0 *p;

    idx = func_800085F8(arg0);
    if (idx >= 0 && idx < 13) {
        p = &D_800886F0[idx];
        p->unk0 = arg0;
        if (func_800099B0(arg0) != 0) {
            p->unk2 = 6;
        } else {
            p->unk2 = 0;
        }
    }
}

void func_80000D70(s16 arg0) {

    s16 idx;


    idx = func_800085F8(arg0);
    if (idx == -1 || D_800886F0[idx].unk2 <= 0) {
        if (arg0 == 0x1D8 || arg0 == 0x1D9 || arg0 == 0x246) {
            idx = func_800085F8(arg0);
            if (idx >= 0 && idx < 13 && arg0 == D_800886F0[idx].unk0) {
                return;
            }
        }
        func_80008054(arg0);
        func_80000CF8(arg0);
    }
}

void func_80000E34(struct S_56E60_0 *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 sx;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 d;
    s32 sign;

    x = arg0->unk0;
    y = arg0->unk4;
    z = arg0->unk8;
    w = D_8009F670.unkC8[0][3] * x + D_8009F670.unkC8[1][3] * y + D_8009F670.unkC8[2][3] * z + D_8009F670.unkC8[3][3];
    if (w == 0) {
        w = 0;
    } else {
        w = 1.0f / w;
    }
    sx = (D_8009F670.unkC8[0][0] * x + D_8009F670.unkC8[1][0] * y + D_8009F670.unkC8[2][0] * z + D_8009F670.unkC8[3][0]) * w;
    if ((sx < 0.0f ? -sx : sx) > 1.0f) {
        if (arg3 != NULL) {
            sx = *arg3 / 90.0f;
        } else {
            sign = (sx < 0.0f) ? -1 : 1;
            sx = sign;
        }
    }
    sx *= 90.0f;
    d = func_80056250(func_80056260(&D_8009F6A0, arg0));
    *arg1 = sx;
    *arg2 = d;
}

void func_80000F9C(s16 arg0, struct S_56E60_0 *arg1) {
    s16 idx;
    f32 pan;
    f32 dist;

    idx = func_800085F8(arg0);
    if (idx == -1 || D_800886F0[idx].unk2 <= 0) {
        func_80000E34(arg1, &pan, &dist, NULL);
        func_8000859C(arg0, pan, dist);
        func_80000CF8(arg0);
    }
}

void func_80001024(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_800084C0(0x5A, arg0, arg1, arg2, arg3);
}

void func_80001060(s16 arg0, struct S_56E60_0 *arg1) {
    s16 i;
    struct S_1850_2 *p;

    func_800010FC(arg0);
    p = D_80088728;
    for (i = 0; i < 9; i++, p++) {
        if (p->unkC == -1) {
            p->unkC = arg0;
            p->unkE = -1;
            p->unk0 = arg1;
            p->unk4 = func_80056250(func_80056260(&D_8009F6A0, arg1));
            p->unk8 = 360.0f;
            return;
        }
    }
}

void func_800010FC(s16 arg0) {
    struct S_1850_2 *p;
    s16 i;
    s16 idx;

    p = D_80088728;
    for (i = 0; i < 9; i++, p++) {
        if (arg0 == p->unkC) {
            idx = func_800085F8(arg0);
            if (idx != -1) {
                func_80008850(idx);
            }
            p->unkC = -1;
        }
    }
}

void func_800011A0(void) {
    struct S_1850_2 *p;
    s16 i;
    f32 pan;
    f32 dist;
    f32 d;
    f32 diff;

    p = D_80088728;
    for (i = 0; i < 9; i++, p++) {
        if (p->unkC == -1) {
            continue;
        }
        if (p->unk8 == 360.0f) {
            func_80000D70(p->unkC);
            p->unk4 = func_80056250(func_80056260(&D_8009F6A0, p->unk0));
        }
        if ((p->unkE = func_800085F8(p->unkC)) == -1) {
            func_800010FC(p->unkC);
            continue;
        }
        d = func_80056250(func_80056260(&D_8009F6A0, p->unk0));
        func_800092A8(p->unkE, 0, d - p->unk4);
        p->unk4 = d;
        func_80000E34(p->unk0, &pan, &dist, (p->unk8 == 360.0f) ? NULL : &p->unk8);
        if (p->unk8 == 360.0f) {
            p->unk8 = pan;
        } else {
            diff = (p->unk8 < pan) ? -(p->unk8 - pan) : p->unk8 - pan;
            if (diff > 90.0f) {
                p->unk8 += -((p->unk8 < 0.0f) ? -1 : 1) * 10.0f;
                pan = p->unk8;
            }
        }
        func_80008CD8(p->unkE, pan * 0.8f, dist);
    }
}

void func_800013F0(f32 arg0, s16 arg1) {
    func_80008470(340.0f, arg0, arg1);
}

void func_80001430(void) {
    struct S_1850_2 *p;
    s16 i;

    p = D_80088728;
    for (i = 0; i < 9; i++, p++) {
        p->unkC = -1;
        p->unkE = -1;
    }
    func_800013F0(3.0f, 5);
}

void func_80001488(void) {
    struct S_1850_3 *p;
    s16 i;

    p = D_800887B8;
    for (i = 0; i < 4; i++, p++) {
        p->unk0 = -1;
        p->unk2 = -1;
    }
}

void func_800014C0(s16 arg0, s8 arg1) {
    s16 i;
    struct S_1850_3 *p;

    p = D_800887B8;
    for (i = 0; i < 4; i++, p++) {
        if (p->unk0 == -1) {
            if ((p->unk2 = func_800085F8(arg0)) != -1) {
                p->unk0 = arg0;
                p->unk4 = 0x7F;
                p->unk5 = arg1;
            }
            return;
        }
    }
}

void func_80001548(void) {
    struct S_1850_3 *p;
    s16 i;

    p = D_800887B8;
    for (i = 0; i < 4; i++, p++) {
        if (p->unk0 != -1) {
            if ((p->unk2 = func_800085F8(p->unk0)) == -1) {
                p->unk0 = -1;
            } else {
                p->unk4 -= p->unk5;
                if (p->unk4 < 0) {
                    func_80008850(p->unk2);
                    p->unk0 = -1;
                } else {
                    func_80009308(p->unk2, p->unk4);
                }
            }
        }
    }
}

void func_800015F4(void) {
    struct S_1850_4 *p;
    s16 i;

    p = D_800887D0;
    for (i = 0; i < 2; i++, p++) {
        p->unk8 = -1;
        p->unkA = -1;
    }
}

void func_8000162C(s16 arg0, f32 arg1, f32 arg2) {
    s16 i;
    struct S_1850_4 *p;

    p = D_800887D0;
    for (i = 0; i < 2; i++, p++) {
        if (p->unk8 == -1) {
            func_80000D70(arg0);
            if ((p->unkA = func_800085F8(arg0)) != -1) {
                p->unk8 = arg0;
                p->unk0 = arg1;
                p->unk4 = arg2;
                func_8000939C(p->unkA, __cosf(arg1 * 0.017453292519943295) * 63.0f + 64.0f);
            }
            return;
        }
    }
}

void func_80001790(void) {
    struct S_1850_4 *p;
    s16 i;
    f32 step;

    p = D_800887D0;
    for (i = 0; i < 2; i++, p++) {
        if (p->unk8 != -1) {
            if ((p->unkA = func_800085F8(p->unk8)) == -1) {
                p->unk8 = -1;
            } else {
                step = p->unk4;
                p->unk0 += step;
                if (step < 0.0f) {
                    if (p->unk0 < 0.0f) {
                        p->unk0 = 0.0f;
                        p->unk4 = -step;
                    }
                } else if (p->unk0 > 180.0f) {
                    p->unk0 = 180.0f;
                    p->unk4 = -step;
                }
                func_8000939C(p->unkA, __cosf(p->unk0 * 0.017453292519943295) * 63.0f + 64.0f);
            }
        }
    }
}

void func_80001964(void) {
    s16 *p;
    s16 i;

    p = D_800887E8;
    for (i = 0; i < 3; i++) {
        *p = -1;
        p++;
    }
}

void func_80001998(s16 arg0, u8 arg1) {
    s16 *p;
    s16 i;
    s16 count;
    s16 idx;

    count = 0;
    p = D_800887E8;
    for (i = 0; i < 3; i++, p++) {
        if (*p != -1) {
            count++;
        }
    }
    p = D_800887E8;
    for (i = 0; i < 3; i++, p++) {
        if (*p == -1) {
            *p = arg0;
            break;
        }
    }
    if (count == 0) {
        D_800ABC00.unk1B = D_800ABC00.unk1A * 0.875f;
        func_800095EC(D_800ABC00.unk1B);
    }
    if (arg1) {
        func_80000D70(arg0);
    }
    idx = func_800085F8(arg0);
    if (idx != -1) {
        func_80009308(idx, D_800ABC1A);
    }
}

void func_80001B34(void) {
    s16 *p;
    s16 i;
    s16 count;

    p = D_800887E8;
    for (i = 0; i < 3; i++) {
        if (*p != -1 && func_800085F8(*p) == -1) {
            *p = -1;
        }
        p++;
    }
    count = 0;
    p = D_800887E8;
    for (i = 0; i < 3; i++, p++) {
        if (*p != -1) {
            count++;
        }
    }
    if (count == 0) {
        if (D_800ABC00.unk1A != D_800ABC00.unk1B) {
            D_800ABC00.unk1B += 2;
            if (D_800ABC00.unk1B >= D_800ABC00.unk1A) {
                D_800ABC00.unk1B = D_800ABC00.unk1A;
            }
            func_800095EC(D_800ABC00.unk1B);
        }
    }
}

s16 func_80001C28(s16 *arg0, u8 arg1, struct S_56E60_0 *arg2) {
    s16 id;

    id = -1;
    if (arg2 == NULL) {
        arg1 = 0;
    }
    for (; *arg0 != -1; arg0++) {
        if (func_800085F8(*arg0) == -1) {
            id = *arg0;
            switch (arg1) {
            case 0:
                func_80000D70(id);
                break;
            case 1:
                func_80000F9C(id, arg2);
                break;
            case 2:
                func_80001060(id, arg2);
                break;
            }
            break;
        }
    }
    return id;
}


void func_80001D14(void) {
    func_800031FC();
    func_80001430();
    func_80001488();
    func_800015F4();
    func_80001964();
    func_8000871C();
    func_8000981C(0);
    func_80003528(0);
    func_80008BC4(0);
    func_800095A0(D_800ABC1A);
    func_800095EC(D_800ABC1A);
}

void func_80001D8C(void) {
    func_80000C84();
    func_80003010((s32) D_9F130, 0, 0, 0, 0);
    func_80008030((s32) D_205280, 0, 0, 0);
    func_80001F20(0xC, 4, (s32) D_800A9A20, D_8039F300, 0x60D00);
    D_800ABC1A = 0x7F;
    func_80003310(0x7F);
    func_800095A0(0x7F);
    func_800095EC(0x7F);
    func_80001024(30.0f, 700.0f, 0.0f, 2000.0f);
    func_80001430();
    func_80001488();
    func_800015F4();
    func_80001964();
}
