#include "common.h"

struct S_57D30_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
f32 func_80057130(struct S_57D30_0 *arg0, struct S_57D30_0 *arg1);



f32 func_80057130(struct S_57D30_0 *arg0, struct S_57D30_0 *arg1) {
    return (arg0->unk0 * arg1->unk0) + (arg0->unk4 * arg1->unk4) + (arg0->unk8 * arg1->unk8);
}
