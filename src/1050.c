#include "common.h"

s32 func_80000450();
extern s32 D_800886C0;
extern s32 D_800886D4;
void func_80000734(void);

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_80000450.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_800004EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_800005F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_80000680.s")


void func_80000734(void) {
    func_80000450();
    func_80022D40(D_800886C0);
    func_80022D40(D_800886D4);
}

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_8000076C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_80000858.s")
