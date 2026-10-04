#include "common.h"

/* A course event (0x30 bytes, seventeen at D_800A0C30 + 0x3DC; -2.0 at +0 marks a free
 * one): two keys (times at 4 and 8, values at 0xC and 0x10) for a spline. */
struct S_3C010_1 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ char pad14[0x4];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
};
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x70];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ u16 unk80;
    /* 0x082 */ char pad82[0x6E];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
    /* 0x0FC */ char padFC[0xC];
    /* 0x108 */ f32 unk108;
    /* 0x10C */ f32 unk10C;
    /* 0x110 */ f32 unk110;
    /* 0x114 */ f32 unk114;
    /* 0x118 */ f32 unk118;
    /* 0x11C */ f32 unk11C;
    /* 0x120 */ char pad120[0xB0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x208];
    /* 0x3DC */ struct S_3C010_1 unk3DC[17];
};
struct S_D_8009F670 {
    /* 0x00 */ char pad0[0x30];
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
};
extern struct S_D_800A0C30 D_800A0C30;
extern struct S_D_8009F670 gGfx;
void func_8003B8A4(struct S_3C010_1 *tween);
#define ABS(x) ((x) < 0 ? -(x) : (x))

/* The handlers src/3B280.c calls for each course object kind. */
void (*D_800765F0[18])(struct S_3C010_1 *) = {
    func_8003B410,
    func_8003B4D0,
    func_8003B61C,
    func_8003B7D8,
    func_8003B8A4,
    func_8003BB08,
    func_8003BBC8,
    func_8003BC88,
    func_8003BD48,
    func_8003BE04,
    func_8003BEC0,
    func_8003BF7C,
    func_8003C038,
    func_8003C0F4,
    func_8003C1B0,
    func_8003C26C,
    func_8003C328,
    NULL,
};

void func_8003B410(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unk1D0 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003B4D0(struct S_3C010_1 *tween) {
    f32 m[4][4];
    Vec3 v;

    Math_MtxFIdentity(m);
    Math_MtxFRotateX(m, D_800A0C30.unk114);
    Math_MtxFRotateY(m, D_800A0C30.unk118);
    Math_MtxFRotateZ(m, D_800A0C30.unk11C);
    v.x = 0.0f;
    v.z = 0.0f;
    v.y = D_800A0C30.unk1D0 * 2;
    Math_MtxFTransformPoint(m, (struct S_571D0_0 *) &v, (struct S_571D0_0 *) &v);
    D_800A0C30.unkF0 += v.x;
    D_800A0C30.unkF4 += v.y;
    D_800A0C30.unkF8 += v.z;
    D_800A0C30.unk70 += D_800A0C30.unk1D0 * 2;
    D_800A0C30.unk74 += ABS(D_800A0C30.unk1D0) * 2;
    if (tween->unk0 != -1.0f) {
        tween->unk0 -= 2;
        if (tween->unk0 <= 0.0f) {
            tween->unk0 = -2.0f;
        }
    }
}

void func_8003B61C(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unk114 = Spline_Interpolate(vals, times, tween->unk20);
    if (D_800A0C30.unk80 & 1) {
        vals[0] = vals[1] = tween->unk24;
        vals[2] = vals[3] = tween->unk1C;
        times[0] = -1.0f;
        times[1] = 0.0f;
        times[2] = tween->unk0;
        times[3] = tween->unk0 + 1.0f;
        D_800A0C30.unk108 = Spline_Interpolate(vals, times, tween->unk20);
        D_800A0C30.unk7C = D_800A0C30.unk108 - tween->unk24;
        if (ABS(D_800A0C30.unk7C) > 45.0f) {
            D_800A0C30.unk7C = ((D_800A0C30.unk7C < 0) ? -1 : 1) * 90.0f - D_800A0C30.unk7C;
        }
    }
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003B7D8(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unk10C = Spline_Interpolate(vals, times, tween->unk20);
    D_800A0C30.unk78 = D_800A0C30.unk10C;
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003B8A4(struct S_3C010_1 *tween) {
    f32 d;
    f32 vals[5];
    f32 times[5];
    s32 k;
    s32 sign;

    vals[1] = d = tween->unk18;
    vals[0] = d;
    vals[3] = d = tween->unk1C;
    vals[2] = d;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unk11C = Spline_Interpolate(vals, times, tween->unk20);
    if (D_800A0C30.unk80 & 2) {
        vals[0] = vals[1] = 0.0f;
        vals[3] = vals[4] = 0.0f;
        vals[2] = tween->unk28;
        times[1] = 0.0f;
        times[0] = -1.0f;
        times[2] = tween->unk0 * 0.5f;
        times[3] = tween->unk0;
        times[4] = tween->unk0 + 1.0f;
        if (tween->unk20 < tween->unk0 * 0.5f) {
            k = 0;
        } else {
            k = 1;
        }
        if (Spline_Interpolate(&vals[k], &times[k], tween->unk20) < 0) {
            d = -Spline_Interpolate(&vals[k], &times[k], tween->unk20);
        } else {
            d = Spline_Interpolate(&vals[k], &times[k], tween->unk20);
        }
        if (-tween->unk1C < tween->unk2C) {
            sign = -1;
        } else {
            sign = 1;
        }
        D_800A0C30.unk10C = sign * d + D_800A0C30.unk78;
        vals[1] = d = tween->unk2C;
        vals[0] = d;
        vals[3] = d = -tween->unk1C;
        vals[2] = d;
        times[0] = -1.0f;
        times[1] = 0.0f;
        times[2] = tween->unk0;
        times[3] = tween->unk0 + 1.0f;
        D_800A0C30.unk110 = Spline_Interpolate(vals, times, tween->unk20);
    }
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003BB08(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unkF0 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003BBC8(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unkF4 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003BC88(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    D_800A0C30.unkF8 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void func_8003BD48(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk30 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        gGfx.unk30 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003BE04(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk34 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        gGfx.unk34 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003BEC0(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk38 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        gGfx.unk38 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003BF7C(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk3C = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        gGfx.unk3C = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003C038(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk40 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        gGfx.unk40 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003C0F4(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk44 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        gGfx.unk44 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003C1B0(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    D_800A0C30.unkF0 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        D_800A0C30.unkF0 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003C26C(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    D_800A0C30.unkF8 = Spline_Interpolate(vals, times, D_800A0C30.unk70);
    if (tween->unk8 < D_800A0C30.unk70) {
        D_800A0C30.unkF8 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void func_8003C328(struct S_3C010_1 *tween) {
    if (tween->unk4 == 1.0f) {
        if (ABS(D_800A0C30.unkF0 - tween->unkC) < D_800A0C30.unk1D0 * tween->unk0 * 0.5f) {
            tween->unk4 = 0.0f;
        }
    } else {
        func_8003B8A4(tween);
        if (tween->unk0 == -2.0f) {
            D_800A0C30.unk3DC[5].unk18 = D_800A0C30.unkF0;
            D_800A0C30.unk3DC[5].unk0 = tween->unk8;
        }
    }
}
