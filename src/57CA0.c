#include "common.h"

void Math_Vec3AddScaled(Vec3 *dst, Vec3 *a, f32 scale, Vec3 *b);




void Math_Vec3AddScaled(Vec3 *dst, Vec3 *a, f32 scale, Vec3 *b) {
    dst->x = a->x + (scale * b->x);
    dst->y = a->y + (scale * b->y);
    dst->z = a->z + (scale * b->z);
}
