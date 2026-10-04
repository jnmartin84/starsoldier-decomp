#include "common.h"

f32 Math_Vec3Dot(Vec3 *a, Vec3 *b);



f32 Math_Vec3Dot(Vec3 *a, Vec3 *b) {
    return (a->x * b->x) + (a->y * b->y) + (a->z * b->z);
}
