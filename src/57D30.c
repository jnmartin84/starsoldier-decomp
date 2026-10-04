#include "common.h"

struct S_57D30_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
f32 Math_Vec3Dot(struct S_57D30_0 *a, struct S_57D30_0 *b);



f32 Math_Vec3Dot(struct S_57D30_0 *a, struct S_57D30_0 *b) {
    return (a->unk0 * b->unk0) + (a->unk4 * b->unk4) + (a->unk8 * b->unk8);
}
