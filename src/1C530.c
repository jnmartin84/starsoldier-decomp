#include "common.h"

struct S_1C530_0 {
    /* 0x000 */ char pad0[0x6];
    /* 0x006 */ s16 unk6;
    /* 0x008 */ char pad8[0x344];
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ char pad34D[0x4B3];
};
s32 func_800536D8(s32);
extern s32 D_8009E130;
s32 func_8001BA70(struct S_1C530_0 *arg0, s16 arg1);
void func_8001BDB0(void);

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001B930.s")



s32 func_8001BA70(struct S_1C530_0 *arg0, s16 arg1) {
    struct S_1C530_0 *temp_v0;

    temp_v0 = func_8001879C(arg0);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk34C = arg0->unk6 - arg1;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001BABC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001BAF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001BB80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001BC58.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001BCEC.s")


void func_8001BDB0(void) {
    func_800536D8(D_8009E130);
}

#pragma GLOBAL_ASM("asm/nonmatchings/1C530/func_8001BDD4.s")
