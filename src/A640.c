#include "common.h"

extern OSThread D_80088F00;
extern ALGlobals D_800890E8;
extern s32 D_80088DB0;
extern ALHeap *D_80089138;
extern s32 D_80089140;
extern s32 func_8000A2CC;
void func_80009E70(void);
s32 *func_80009ECC(void);
void *func_80009ED8(s32 arg0);
s32 *func_8000A468(s32 **arg0);

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_80009A40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_80009DE4.s")


void func_80009E70(void) {
    alClose(&D_800890E8);
    osDestroyThread(&D_80088F00);
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_80009EA0.s")


s32 *func_80009ECC(void) {
    return &D_80088DB0;
}


void *func_80009ED8(s32 arg0) {
    if ((D_80089138->len - (D_80089138->cur - D_80089138->base)) < arg0) {
        D_80088DB0 |= 1;
        return NULL;
    }
    return alHeapDBAlloc(NULL, 0, D_80089138, 1, arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_80009F4C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_8000A0BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_8000A2CC.s")


s32 *func_8000A468(s32 **arg0) {
    *arg0 = &D_80089140;
    return &func_8000A2CC;
}

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_8000A480.s")
