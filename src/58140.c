#include "common.h"

struct S_58140_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
void func_80057700(struct S_58140_0 *arg0, struct S_58140_0 *arg1, struct S_58140_0 *arg2);
void func_80057740(struct S_58140_0 *arg0, struct S_58140_0 *arg1, struct S_58140_0 *arg2);

#pragma GLOBAL_ASM("asm/nonmatchings/58140/func_80057540.s")




void func_80057700(struct S_58140_0 *arg0, struct S_58140_0 *arg1, struct S_58140_0 *arg2) {
    arg0->unk0 = arg1->unk0 - arg2->unk0;
    arg0->unk4 = arg1->unk4 - arg2->unk4;
    arg0->unk8 = arg1->unk8 - arg2->unk8;
}




void func_80057740(struct S_58140_0 *arg0, struct S_58140_0 *arg1, struct S_58140_0 *arg2) {
    arg0->unk0 = (arg1->unk4 * arg2->unk8) - (arg1->unk8 * arg2->unk4);
    arg0->unk4 = (arg1->unk8 * arg2->unk0) - (arg1->unk0 * arg2->unk8);
    arg0->unk8 = (arg1->unk0 * arg2->unk4) - (arg1->unk4 * arg2->unk0);
}
