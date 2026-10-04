#include "common.h"

struct S_57CA0_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
void func_800570A0(struct S_57CA0_0 *arg0, struct S_57CA0_0 *arg1, f32 arg2, struct S_57CA0_0 *arg3);




void func_800570A0(struct S_57CA0_0 *arg0, struct S_57CA0_0 *arg1, f32 arg2, struct S_57CA0_0 *arg3) {
    arg0->unk0 = arg1->unk0 + (arg2 * arg3->unk0);
    arg0->unk4 = arg1->unk4 + (arg2 * arg3->unk4);
    arg0->unk8 = arg1->unk8 + (arg2 * arg3->unk8);
}
