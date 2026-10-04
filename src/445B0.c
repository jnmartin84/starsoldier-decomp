#include "common.h"

struct S_D_8007D888 {
    /* 0x000 */ char pad0[2];
    /* 0x002 */ u8 unk2;                            /* inferred */
    /* 0x003 */ char pad3[0x41];                    /* maybe part of unk2[0x42]s32 */
    /* 0x044 */ s8 *unk44;                          /* inferred */
    /* 0x048 */ char pad48[0x7B8];                  /* maybe part of unk44[0x1EF]s32 */
};                                                  /* size = 0x800 */
s32 func_8001CBEC(s32, s32, s8 *, s32);
s32 func_800207A8(s32, s32, s32, s32);
extern s8 D_80084E6C;
extern s8 D_80084E7C;
extern s8 D_8009E430;
extern u8 D_800ABC2C;
extern s8 D_80084E88;
extern s32 D_80084E8C;
extern s8 D_80084E9C;
extern s32 D_80084EA0;
extern struct S_D_8007D888 D_8007D888;
s32 func_800439B0(s32);
s32 func_800536D8(s32);
extern s32 D_8009F800;
extern s32 D_800ABC28;
void func_80044004(s32 arg0, s32 arg1, s32 arg2);
void func_80044094(void);
void func_80044310(void);

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_800439B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_80043A68.s")

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_80043AB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_80043C6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_80043E7C.s")


void func_80044004(s32 arg0, s32 arg1, s32 arg2) {
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    if (D_800ABC2C == 1) {
        sprintf(&D_8009E430, &D_80084E6C);
    } else {
        sprintf(&D_8009E430, &D_80084E7C);
    }
    func_8001CBEC(0x14, 0xB4, &D_8009E430, 0);
}



void func_80044094(void) {
    if (D_8007D888.unk2 != 0) {
        sprintf(D_8007D888.unk44, &D_80084E88, &D_80084E8C);
        return;
    }
    sprintf(D_8007D888.unk44, &D_80084E9C, &D_80084EA0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_800440F4.s")


void func_80044310(void) {
    func_800439B0(-1);
    func_800536D8(D_800ABC28);
    func_8001DE5C();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_80044350.s")

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_800447D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/445B0/func_80044B40.s")
