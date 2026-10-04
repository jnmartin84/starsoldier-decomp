#include "common.h"

void func_800570F0(Vec3 *dst, f32 s, Vec3 *src) {
    dst->x = (s * 1.0f) * src->x;
    dst->y = (s * 1.0f) * src->y;
    dst->z = (s * 1.0f) * src->z;
}
