#include "common.h"

struct S_3D010_0 {
    /* 0x000 */ char pad0[0x68];
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ char pad80[0x780];
};
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x1D0];
    /* 0x1D0 */ f32 unk1D0;                         /* inferred */
    /* 0x1D4 */ char pad1D4[0x62C];                 /* maybe part of unk1D0[0x18C]s32 */
};                                                  /* size = 0x800 */
extern struct S_D_800A0C30 D_800A0C30;
s32 func_80023598(s32);
s32 func_80055FE0(s32 *);
s32 func_80056030(s32 *, s32, s32 *);
extern s32 D_8009F674;
extern s32 D_8009F868;
void func_8003DA38(struct S_3D010_0 *arg0);
void func_8003E1CC(s32 arg0);

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C410.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C51C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C6BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C8C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003D8D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003D918.s")



void func_8003DA38(struct S_3D010_0 *arg0) {
    arg0->unk68 += arg0->unk74 * D_800A0C30.unk1D0;
    arg0->unk6C += arg0->unk78 * D_800A0C30.unk1D0;
    arg0->unk70 += arg0->unk7C * D_800A0C30.unk1D0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003DA8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003DFF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E110.s")


void func_8003E1CC(s32 arg0) {
    func_80055FE0(&D_8009F868);
    func_80056030(&D_8009F868, arg0 + 0x28, &D_8009F868);
    func_80056030(&D_8009F868, D_8009F674 + 0xE060, &D_8009F868);
    func_80023598(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E234.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E278.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E374.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E3F8.s")
