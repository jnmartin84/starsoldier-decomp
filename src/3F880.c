#include "common.h"

struct S_D_800A1770 {
    /* 0x000 */ s32 *unk0;                            /* inferred */
    /* 0x004 */ s32 unk4;                           /* inferred */
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ s32 unk10;                          /* inferred */
    /* 0x014 */ char pad14[0x7EC];                  /* maybe part of unk10[0x1FC]s32 */
};                                                  /* size = 0x800 */
extern struct S_D_800A1770 *D_800A1790;
extern s32 D_80139300;
extern struct S_D_800A1770 D_800A1770;
void func_8003EC80(void);



void func_8003EC80(void) {
    D_800A1770.unk0 = &D_80139300;
    D_800A1770.unk4 = 0;
    D_800A1770.unk8 = 0x1D0000;
    D_800A1770.unkC = 0;
    D_800A1770.unk10 = 0;
    D_800A1790 = &D_800A1770;
}

#pragma GLOBAL_ASM("asm/nonmatchings/3F880/func_8003ECB4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3F880/func_8003EE20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3F880/func_8003EF48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3F880/func_8003EF74.s")
