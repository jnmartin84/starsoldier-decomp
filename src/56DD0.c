#include "common.h"

f32 func_80056250(f32);

void func_800561D0(Vec3 *v) {
    f32 len = func_80056250(v->x * v->x + v->y * v->y + v->z * v->z);

    v->x = (1.0f / len) * v->x;
    v->y = (1.0f / len) * v->y;
    v->z = (1.0f / len) * v->z;
}
