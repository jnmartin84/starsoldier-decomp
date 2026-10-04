#include "common.h"

s32 func_8001F9C0(s32, s32, s32, s32, s32);
s32 func_80053904(s32 *, s32 *);
extern s32 D_7CE180;
extern s32 D_7D4480;
extern s16 D_800AB920;
extern u16 D_800ABC10;
extern s32 D_800ABC28;
extern s8 D_800ABC2E;
s32 func_800536D8(s32);
void func_80027FC4(void);
void func_8002806C(void);

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80025E20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_8002608C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800264F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80026578.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800266B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80026878.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800269CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80026F88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80026FD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800271E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027388.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800275E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027AF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027C00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027E20.s")


void func_80027FC4(void) {
    D_800ABC2E = 0;
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_800ABC28 = func_80053904(&D_7CE180, &D_7D4480);
    switch (D_800ABC10) {                           /* irregular */
    case 17:
        D_800AB920 = 1;
        return;
    case 18:
        D_800AB920 = 5;
        return;
    case 19:
        D_800AB920 = 0x19;
        return;
    }
}


void func_8002806C(void) {
    func_800536D8(D_800ABC28);
}

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80028090.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80028318.s")
