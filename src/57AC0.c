#include "common.h"

struct S_57AC0_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
f32 Math_Vec3LengthSq(struct S_57AC0_0 *v);


f32 Math_Vec3LengthSq(struct S_57AC0_0 *v) {
    f32 y;
    f32 z;
    f32 x;

    x = v->unk0;
    y = v->unk4;
    z = v->unk8;
    return (x * x) + (y * y) + (z * z);
}
