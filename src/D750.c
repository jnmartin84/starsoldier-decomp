#include "common.h"

#define FABS(x) ((x) < 0.0f ? -(x) : (x))
f32 func_8000CB50(f32 *val, f32 *t, f32 x);
/* A position key: the position and its time (negative: hold, -2: end). */
struct S_D750_1 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
};


#pragma GLOBAL_ASM("asm/nonmatchings/D750/func_8000CB50.s")

s32 func_8000CE14(struct S_D750_1 *keys, Vec3 *out, f32 x) {
    f32 t[4];
    f32 val[4];

    if (keys[0].unkC == -2.0f) {
        *out = keys[0].unk0;
        return 1;
    }
    while (keys[2].unkC != -2.0f && FABS(keys[2].unkC) <= x) {
        keys++;
    }
    if (keys[2].unkC == -2.0f) {
        *out = keys[2].unk0;
        return 1;
    }
    if (keys[1].unkC < 0 && FABS(keys[1].unkC) <= x) {
        *out = keys[1].unk0;
        return 0;
    }
    t[0] = FABS(keys[0].unkC);
    t[1] = FABS(keys[1].unkC);
    t[2] = FABS(keys[2].unkC);
    t[3] = FABS(keys[3].unkC);
    if (t[3] == -2.0f) {
        t[3] = t[2] + 1.0f;
    }
    val[0] = keys[0].unk0.x;
    val[1] = keys[1].unk0.x;
    val[2] = keys[2].unk0.x;
    val[3] = keys[3].unk0.x;
    out->x = func_8000CB50(val, t, x);
    val[0] = keys[0].unk0.y;
    val[1] = keys[1].unk0.y;
    val[2] = keys[2].unk0.y;
    val[3] = keys[3].unk0.y;
    out->y = func_8000CB50(val, t, x);
    val[0] = keys[0].unk0.z;
    val[1] = keys[1].unk0.z;
    val[2] = keys[2].unk0.z;
    val[3] = keys[3].unk0.z;
    out->z = func_8000CB50(val, t, x);
    return 0;
}

s32 func_8000D11C(f32 *keys, f32 *out, f32 x) {
    f32 t[4];
    f32 val[4];

    if (keys[1] == -2.0f) {
        *out = keys[0];
        return 1;
    }
    while (keys[5] != -2.0f && FABS(keys[5]) <= x) {
        keys += 2;
    }
    if (keys[5] == -2.0f) {
        *out = keys[4];
        return 1;
    }
    if (keys[3] < 0 && FABS(keys[3]) <= x) {
        *out = keys[2];
        return 0;
    }
    t[0] = FABS(keys[1]);
    t[1] = FABS(keys[3]);
    t[2] = FABS(keys[5]);
    t[3] = FABS(keys[7]);
    if (t[3] == -2.0f) {
        t[3] = t[2] + 1.0f;
    }
    val[0] = keys[0];
    val[1] = keys[2];
    val[2] = keys[4];
    val[3] = keys[6];
    *out = func_8000CB50(val, t, x);
    return 0;
}
