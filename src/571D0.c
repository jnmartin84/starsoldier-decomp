#include "common.h"

struct S_571D0_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x4];
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ char pad1C[0x4];
    /* 0x020 */ f32 unk20;
    /* 0x024 */ f32 unk24;
    /* 0x028 */ f32 unk28;
    /* 0x02C */ char pad2C[0x4];
    /* 0x030 */ f32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ char pad3C[0x7C4];
};
void func_800565D0(struct S_571D0_0 *arg0, struct S_571D0_0 *arg1, struct S_571D0_0 *arg2);




void func_800565D0(struct S_571D0_0 *arg0, struct S_571D0_0 *arg1, struct S_571D0_0 *arg2) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fv0 = arg1->unk0;
    temp_fv1 = arg1->unk4;
    temp_fa0 = arg1->unk8;
    arg2->unk0 = arg0->unk30 + ((arg0->unk0 * temp_fv0) + (arg0->unk10 * temp_fv1) + (arg0->unk20 * temp_fa0));
    arg2->unk4 = arg0->unk34 + ((arg0->unk4 * temp_fv0) + (arg0->unk14 * temp_fv1) + (arg0->unk24 * temp_fa0));
    arg2->unk8 = arg0->unk38 + ((arg0->unk8 * temp_fv0) + (arg0->unk18 * temp_fv1) + (arg0->unk28 * temp_fa0));
}

#pragma GLOBAL_ASM("asm/nonmatchings/571D0/func_80056670.s")
