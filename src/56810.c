#include "common.h"

s32 func_80053020(s32, s32);
extern s32 D_80080630;
void func_80055C10(s32 arg0);


void func_80055C10(s32 arg0) {
    func_80053470();
    func_80053020(D_80080630, 0);
    osSetThreadPri(NULL, 0);
loop_1:
    goto loop_1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/56810/func_80055C60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/56810/func_80055D60.s")
