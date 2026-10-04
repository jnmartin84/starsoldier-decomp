#include "common.h"

struct S_57CA0_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
void Math_Vec3AddScaled(struct S_57CA0_0 *dst, struct S_57CA0_0 *a, f32 scale, struct S_57CA0_0 *b);




void Math_Vec3AddScaled(struct S_57CA0_0 *dst, struct S_57CA0_0 *a, f32 scale, struct S_57CA0_0 *b) {
    dst->unk0 = a->unk0 + (scale * b->unk0);
    dst->unk4 = a->unk4 + (scale * b->unk4);
    dst->unk8 = a->unk8 + (scale * b->unk8);
}
