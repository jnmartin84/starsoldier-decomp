#include "common.h"

struct S_D_800899D0 {
    /* 0x000 */ char pad0[0x56];
    /* 0x056 */ u16 unk56;                          /* inferred */
    /* 0x058 */ char pad58[0x20];                   /* maybe part of unk56[0x11]s32 */
    /* 0x078 */ u16 unk78;                          /* inferred */
    /* 0x07A */ char pad7A[0x786];                  /* maybe part of unk78[0x3C4]s32 */
};                                                  /* size = 0x800 */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0xCC];
    /* 0x0CC */ s8 unkCC;                           /* inferred */
    /* 0x0CD */ char padCD[0xF];                    /* maybe part of unkCC[0x10]s32 */
    /* 0x0DC */ s8 unkDC;                           /* inferred */
    /* 0x0DD */ char padDD[0x723];                  /* maybe part of unkDC[0x724]s32 */
};                                                  /* size = 0x800 */
void func_80040A18(void);
s32 func_80040A20(s32);
s32 func_80040F98();
extern s16 D_800A3570;
extern s16 D_800A9500;
extern struct S_D_800899D0 D_800899D0;
extern struct S_D_800A3580 D_800A3580;
void func_800407A0(void);
s32 func_80040BAC(void);

#pragma GLOBAL_ASM("asm/nonmatchings/41380/func_80040780.s")

void func_800407A0(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/41380/func_800407A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41380/func_800408F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41380/func_800409F8.s")

void func_80040A18(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/41380/func_80040A20.s")



s32 func_80040BAC(void) {
    s32 temp_a0;

    if (D_800899D0.unk78 & 0x1000) {
        D_800A9500 = 0xD;
        D_800A3580.unkCC = D_800A3580.unkDC;
        func_80040F98();
        func_80040A18();
        func_80054E20();
        return 0x19;
    }
    temp_a0 = D_800899D0.unk78 | D_800899D0.unk56;
    if (temp_a0 & 0x800) {
        D_800A3570 -= 1;
    }
    if (temp_a0 & 0x400) {
        D_800A3570 += 1;
    }
    if (D_800A3570 < 0) {
        D_800A3570 = 0x188;
    }
    if ((u32) D_800A3570 >= 0x189U) {
        D_800A3570 = 0;
    }
    func_80040A20(temp_a0);
    return 0x24;
}
