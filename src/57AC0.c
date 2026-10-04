#include "common.h"

f32 Math_Vec3LengthSq(Vec3 *v);


f32 Math_Vec3LengthSq(Vec3 *v) {
    f32 y;
    f32 z;
    f32 x;

    x = v->x;
    y = v->y;
    z = v->z;
    return (x * x) + (y * y) + (z * z);
}
