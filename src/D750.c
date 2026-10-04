#include "common.h"

#define FABS(x) ((x) < 0.0f ? -(x) : (x))
f32 Spline_Interpolate(f32 *val, f32 *t, f32 x);
/* A position key: the position and its time (negative: hold, -2: end). */
struct S_D750_1 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
};


f32 Spline_Interpolate(f32 *val, f32 *t, f32 x) {
    s16 i;
    f32 slope[2];
    f32 ds;
    f32 mid;
    f32 ymid;
    f32 smid;
    f32 x0;
    f32 y0;
    f32 s0;
    f32 x1;
    f32 y1;
    f32 s1;
    f32 h;
    f32 k;

    if (val[0] == val[1] && val[0] == val[2] && val[0] == val[3]) {
        return val[0];
    }
    for (i = 1; i < 3; i++) {
        slope[i - 1] = ((val[i] - val[i - 1]) / (t[i] - t[i - 1]) + (val[i + 1] - val[i]) / (t[i + 1] - t[i])) * 0.5f;
    }
    mid = (t[2] + t[1]) * 0.5f;
    i = 0;
    if (slope[0] != slope[1]) {
        ds = ((slope[1] * t[2] - slope[0] * t[1]) - (val[2] - val[1])) / (slope[1] - slope[0]);
        /* the extra block raises the live-block count of t[1] and t[2] so the allocator
         * colours them after val[1] and k (the ROM's $f18 and $f20) */
        if (1) {
            if (t[1] <= ds && ds <= t[2]) {
                i = 1;
            }
        }
    }
    if (i) {
        ds = slope[1] - slope[0];
        x0 = t[2] - t[1];
        h = mid - t[1];
        k = (val[2] - val[1]) / x0 - ds / 2.0f;
        ymid = val[1] + (ds / (2.0f * x0) * h * h + k * h);
        smid = ds / x0 * h + k;
    } else {
        h = mid - t[1];
        x0 = t[2] - t[1];
        k = h / x0;
        /* `0.0f * t[0]` folds away; it only makes the quotient the heavier operand, so it
         * comes first in the two multiplies as in the ROM */
        ymid = (val[2] + val[1]) * (k + 0.0f * t[0]);
        smid = 2.0f * (val[2] - val[1]) / x0 - (slope[1] + slope[0]) * (k + 0.0f * t[0]);
    }
    if (x < mid) {
        x0 = t[1];
        y0 = val[1];
        s0 = slope[0];
        x1 = mid;
        y1 = ymid;
        s1 = smid;
    } else {
        x0 = mid;
        y0 = ymid;
        s0 = smid;
        x1 = t[2];
        y1 = val[2];
        s1 = slope[1];
    }
    ds = s1 - s0;
    k = x1 - x0;
    h = x - x0;
    return ds / (2.0f * k) * h * h + ((y1 - y0) / k - ds / 2.0f) * h + y0;
}

u8 Spline_EvalVec3Keys(struct S_D750_1 *keys, Vec3 *out, f32 x) {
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
    out->x = Spline_Interpolate(val, t, x);
    val[0] = keys[0].unk0.y;
    val[1] = keys[1].unk0.y;
    val[2] = keys[2].unk0.y;
    val[3] = keys[3].unk0.y;
    out->y = Spline_Interpolate(val, t, x);
    val[0] = keys[0].unk0.z;
    val[1] = keys[1].unk0.z;
    val[2] = keys[2].unk0.z;
    val[3] = keys[3].unk0.z;
    out->z = Spline_Interpolate(val, t, x);
    return 0;
}

s32 Spline_EvalFloatKeys(f32 *keys, f32 *out, f32 x) {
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
    *out = Spline_Interpolate(val, t, x);
    return 0;
}
