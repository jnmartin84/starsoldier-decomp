#include "common.h"

struct S_B6B0_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x4];
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0x40];
    /* 0x064 */ f32 unk64;
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ char pad70[0x104];
    /* 0x174 */ f32 unk174;
    /* 0x178 */ f32 unk178;
    /* 0x17C */ f32 unk17C;
    /* 0x180 */ char pad180[0x2];
    /* 0x182 */ s16 unk182;
    /* 0x184 */ char pad184[0x67C];
};
struct S_B6B0_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u16 unk8;
    /* 0x00A */ s8 unkA;
    /* 0x00B */ s8 unkB;
    /* 0x00C */ s8 unkC;
    /* 0x00D */ char padD[0xF];
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0x7DC];
};
struct S_B6B0_2 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ char pad1[0xF];
    /* 0x010 */ f32 unk10;
    /* 0x014 */ char pad14[0x8];
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0x7DC];
};
f32 __sinf(f32);
extern f64 D_80082428;
extern f64 D_80082430;
extern f64 D_80082438;
extern f64 D_80082440;
s32 func_80047338(s32, s32, s32, s32, s32);
s32 memcpy(s32 *, s32, s32);
extern s32 D_800A9470;
s32 func_80024324(s32, s8, f32, struct S_B6B0_2 *);
void func_8000AEB8(struct S_B6B0_0 *arg0, struct S_B6B0_0 *arg1);
void func_8000B03C(s32 arg0, struct S_B6B0_0 *arg1);
void func_8000B214(s32 arg0, struct S_B6B0_1 *arg1);
void func_8000B300(s32 arg0, struct S_B6B0_2 *arg1);
void func_8000B4C4(struct S_B6B0_0 *arg0, struct S_B6B0_2 *arg1);

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000AAB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000ABD8.s")


void func_8000AEB8(struct S_B6B0_0 *arg0, struct S_B6B0_0 *arg1) {
    f32 temp_fv0;
    f32 temp_fv1;

    arg1->unk1C += 9.0f;
    temp_fv0 = arg1->unk1C;
    if (temp_fv0 >= 90.0f) {
        arg1->unk1C = -1.0f;
        return;
    }
    temp_fv1 = 1.0f - __sinf((f32) ((f64) temp_fv0 * D_80082428));
    arg0->unk64 += temp_fv1 * arg1->unk0;
    arg0->unk68 += temp_fv1 * arg1->unk4;
    arg0->unk6C += temp_fv1 * arg1->unk8;
}

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000AF80.s")


void func_8000B03C(s32 arg0, struct S_B6B0_0 *arg1) {
    f32 temp_fv0;

    arg1->unk1C += arg1->unk20;
    temp_fv0 = arg1->unk1C;
    if (temp_fv0 > 360.0f) {
        arg1->unk1C = temp_fv0 - 360.0f;
    }
    if (arg1->unk10 != 0.0f) {
        arg1->unk0 = __sinf((f32) ((f64) arg1->unk1C * D_80082430)) * arg1->unk10;
    }
    if (arg1->unk14 != 0.0f) {
        arg1->unk4 = __sinf((f32) ((f64) arg1->unk1C * D_80082438)) * arg1->unk14;
    }
    if (arg1->unk18 != 0.0f) {
        arg1->unk8 = __sinf((f32) ((f64) arg1->unk1C * D_80082440)) * arg1->unk18;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B158.s")


void func_8000B214(s32 arg0, struct S_B6B0_1 *arg1) {
    s32 temp_a1;
    s8 temp_v0;

    arg1->unk1C -= 2.0f;
    if ((arg1->unk1C <= 0.0f) && (temp_a1 = arg1->unk4, arg1->unk4 = temp_a1 + 0x38, memcpy(&D_800A9470, temp_a1, 0x38), func_80047338(arg0, arg0 + 0x70, 0, 0, (s32) arg1->unk8), arg1->unkB -= 1, arg1->unk1C = arg1->unk20, (arg1->unkB <= 0))) {
        temp_v0 = arg1->unkC;
        if (temp_v0 != -1) {
            arg1->unkC = temp_v0 - 1;
            if (arg1->unkC <= 0) {
                arg1->unk1C = -1.0f;
                return;
            }
        }
        arg1->unk4 = arg1->unk0;
        arg1->unkB = arg1->unkA;
    }
}


void func_8000B300(s32 arg0, struct S_B6B0_2 *arg1) {
    f32 temp_fv0;

    arg1->unk1C -= 2.0f;
    temp_fv0 = arg1->unk1C;
    if (temp_fv0 < 0.0f) {
        arg1->unk1C = -1.0f;
        return;
    }
    func_80024324(arg0 + 0x170, arg1->unk0, 1.0f - (temp_fv0 / arg1->unk20), arg1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B388.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B3D0.s")



void func_8000B4C4(struct S_B6B0_0 *arg0, struct S_B6B0_2 *arg1) {
    if (arg0->unk182 == -1) {
        arg0->unk174 = arg1->unk1C;
        arg0->unk178 = 0.0f;
        arg0->unk17C = arg1->unk10;
        arg0->unk182 = (s16) arg1->unk0;
        arg1->unk1C = -1.0f;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B508.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B5A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B5E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B6E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B7D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000B88C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000BFF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000C4B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000C56C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B6B0/func_8000C620.s")
