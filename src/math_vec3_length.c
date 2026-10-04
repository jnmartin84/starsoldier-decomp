#include "common.h"


f32 Math_Vec3Length(Vec3 *v) {
    return Math_Sqrtf(Math_Vec3LengthSq(v));
}
