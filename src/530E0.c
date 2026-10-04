#include "common.h"

struct S_D_800A9A20 {
    /* 0x000 */ char pad0[0x258];
    /* 0x258 */ f32 unk258;
    /* 0x25C */ char pad25C[0x8];
    /* 0x264 */ u16 unk264;
    /* 0x266 */ s8 unk266;
    /* 0x267 */ char pad267[0x599];
};                                                  /* size = 0x800 */
struct S_530E0_0 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ char pad8[0x116];
    /* 0x11E */ s8 unk11E;
    /* 0x11F */ char pad11F[0x6E1];
};
struct S_D_800A9C60 {
    /* 0x000 */ char pad0[0x10];
    /* 0x010 */ OSTask unk10;
    /* 0x050 */ s32 unk50;
    /* 0x054 */ char pad54[0x7AC];
};                                                  /* size = 0x800 */
extern struct S_D_800A9A20 D_800A9A20;
extern struct S_D_800A9C60 *D_800A9C60;
s32 func_8001F0F8(s32, s32);
s32 func_8005CCA0();
void func_800524E0(f32 arg0);
void func_80052834(struct S_530E0_0 *arg0);
void func_800528BC(void);
void func_800528FC(void);
void func_80052A78(void);
void func_800532B0(struct S_530E0_0 *arg0, s8 arg1);
s32 func_800532BC(s32 arg0);



void func_800524E0(f32 arg0) {
    if (arg0 != D_800A9A20.unk258) {
        D_800A9A20.unk258 = arg0;
        osViSetYScale(D_800A9A20.unk258);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052520.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052568.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052628.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052674.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_800527E0.s")


void func_80052834(struct S_530E0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052840.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052864.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052888.s")



void func_800528BC(void) {
    s32 temp_v1;

    if (D_800A9C60 != NULL) {
        temp_v1 = D_800A9C60->unk50;
        if (!(temp_v1 & 8)) {
            D_800A9C60->unk50 = temp_v1 | 0x10;
            osSpTaskYield();
        }
    }
}



void func_800528FC(void) {
    if (D_800A9C60->unk50 & 8) {
        func_8001F0F8(1, 0x07FF07FF);
    } else {
        func_8001F0F8(1, 0x3F003F);
        func_8001F0F8(2, 0x07C107C1);
    }
    func_8005CCA0();
    osSpTaskLoad(&D_800A9C60->unk10);
    osSpTaskStartGo(&D_800A9C60->unk10);
}

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_8005298C.s")



void func_80052A78(void) {
    if (D_800A9A20.unk264 & 1) {
        D_800A9A20.unk266 -= 1;
        if (D_800A9A20.unk266 <= 0) {
            osViBlack(0U);
            D_800A9A20.unk266 = 0;
            D_800A9A20.unk264 &= 0xFFFE;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052AE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052B3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052BD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052DB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052E64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80052EAC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80053020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_800531A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80053220.s")


void func_800532B0(struct S_530E0_0 *arg0, s8 arg1) {
    arg0->unk11E = arg1;
}

s32 func_800532BC(s32 arg0) {
    return arg0 + 0x218;
}

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_800532C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/530E0/func_80053358.s")
