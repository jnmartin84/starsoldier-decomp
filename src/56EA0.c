#include "common.h"

/* src/56EA0.c made whole (worker k, round 3): func_800562A0 EXACT, func_800565A4 OK with the
 * literal 57.29578f; the object's .rodata is byte-identical to rodata_56EA0 (0x873F0, 0x40
 * bytes). Replace src/56EA0.c with this and switch the yaml entry to [0x873F0, .rodata, 56EA0]. */

extern f32 D_80080640[];


f32 func_800562A0(f32 y, f32 x);
f32 func_800565A4(f32 arg0, f32 arg1);

f32 func_800562A0(f32 y, f32 x) {
    f32 t, t2, inv, u, sum, term, r;
    s32 i;

    if (y == 0.0f) {
        return (x > 0.0f) ? 0.0f : 3.1415927f;
    }
    if (x == 0.0f) {
        return (y > 0.0f) ? 1.5707964f : -1.5707964f;
    }
    t = y / x;
    if (t == 1.0f) {
        return (y > 0.0f) ? 0.7853982f : -2.3561945f;
    }
    if (-1.0f == t) {
        return (x > 0.0f) ? -0.7853982f : 2.3561945f;
    }
    if (t > 1.0f || t < -1.0f) {
        r = func_800562A0(x, y);
        if (x > 0.0f) {
            return 1.5707964f - r;
        }
        return (y > 0.0f) ? 1.5707964f - r : -4.712389f - r;
    }
    t2 = t * t;
    inv = 1.0f / (1.0f + t2);
    i = 4;
    sum = 1.0f;
    u = t2 * inv;
    term = u * 2.0f / 3.0f;
    for (; i != 100; i += 2) {
        sum += term;
        if (term >= -1e-07f && term <= 1e-07f) {
            break;
        }
        term *= u * i * D_80080640[i + 1];
    }
    sum *= t * inv;
    return (x > 0.0f) ? sum : ((y > 0.0f) ? 3.1415927f + sum : -3.1415927f + sum);
}

f32 func_800565A4(f32 arg0, f32 arg1) {
    return func_800562A0(arg0, arg1) * 57.29578f;
}
