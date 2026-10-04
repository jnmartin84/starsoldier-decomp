#include "common.h"

extern f32 D_800807D0[];
extern s32 D_800C17C0;

f32 func_80057540(f32 a) {
    s32 neg = 0;
    s32 i;
    f32 f, d, d2, r, t;

    a -= (s32) (a * (1.0f / 360.0f)) * 360.0f;
    if (a < 0.0f) {
        a += 360.0f;
    }
    if (a < 90.0f || a > 270.0f) {
        D_800C17C0 = 1;
    } else {
        D_800C17C0 = -1;
    }
    if (a > 180.0f) {
        neg = 1;
        a -= 180.0f;
    }
    if (a > 90.0f) {
        a = 180.0f - a;
    }
    f = (s32) (a + 0.5f);
    i = f;
    d = (a - f) * 0.017453292f;
    d2 = d * d;
    t = D_800807D0[i] * (1.0f - 0.125f * d2 * (4.0f + d2)) + D_800807D0[90 - i] * d;
    if (neg) {
        r = -t;
    } else {
        r = t;
    }
    return r;
}

void func_80057700(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2) {
    arg0->x = arg1->x - arg2->x;
    arg0->y = arg1->y - arg2->y;
    arg0->z = arg1->z - arg2->z;
}

void func_80057740(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2) {
    arg0->x = (arg1->y * arg2->z) - (arg1->z * arg2->y);
    arg0->y = (arg1->z * arg2->x) - (arg1->x * arg2->z);
    arg0->z = (arg1->x * arg2->y) - (arg1->y * arg2->x);
}
