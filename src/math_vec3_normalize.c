#include "common.h"


void Math_Vec3Normalize(Vec3 *v) {
    f32 len = Math_Sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);

    v->x = (1.0f / len) * v->x;
    v->y = (1.0f / len) * v->y;
    v->z = (1.0f / len) * v->z;
}
