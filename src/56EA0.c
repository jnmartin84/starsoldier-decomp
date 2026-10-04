#include "common.h"

f32 func_800562A0();
extern f32 D_80086828;
f32 func_800565A4(void);

#pragma GLOBAL_ASM("asm/nonmatchings/56EA0/func_800562A0.s")


f32 func_800565A4(void) {
    return func_800562A0() * D_80086828;
}
