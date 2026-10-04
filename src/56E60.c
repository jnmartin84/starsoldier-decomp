#include "common.h"

struct S_56E60_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
f32 Math_Vec3DistSq(struct S_56E60_0 *a, struct S_56E60_0 *b);



f32 Math_Vec3DistSq(struct S_56E60_0 *a, struct S_56E60_0 *b) {
    f32 dy;
    f32 dz;
    f32 dx;

    dx = a->unk0 - b->unk0;
    dy = a->unk4 - b->unk4;
    dz = a->unk8 - b->unk8;
    return (dx * dx) + (dy * dy) + (dz * dz);
}
