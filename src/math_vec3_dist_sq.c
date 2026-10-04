#include "common.h"

f32 Math_Vec3DistSq(Vec3 *a, Vec3 *b);



f32 Math_Vec3DistSq(Vec3 *a, Vec3 *b) {
    f32 dy;
    f32 dz;
    f32 dx;

    dx = a->x - b->x;
    dy = a->y - b->y;
    dz = a->z - b->z;
    return (dx * dx) + (dy * dy) + (dz * dz);
}
