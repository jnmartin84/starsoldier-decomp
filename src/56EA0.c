#include "common.h"

f32 func_800562A0(f32, f32);
extern f32 D_80086828;
f32 func_800565A4(f32 arg0, f32 arg1);

#pragma GLOBAL_ASM("asm/nonmatchings/56EA0/func_800562A0.s")

f32 func_800565A4(f32 arg0, f32 arg1) {
    return func_800562A0(arg0, arg1) * D_80086828;
}
