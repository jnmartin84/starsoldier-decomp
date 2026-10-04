#include "common.h"

struct S_D_800A0528 {
    /* 0x000 */ f32 unk0;                           /* inferred */
    /* 0x004 */ f32 unk4;                           /* inferred */
    /* 0x008 */ f32 unk8;                           /* inferred */
    /* 0x00C */ char padC[0x7F4];                   /* maybe part of unk8[0x1FE]s32 */
};                                                  /* size = 0x800 */
struct S_23060_0 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ s8 unk2;
    /* 0x003 */ char pad3[0x5];
    /* 0x008 */ struct S_func_80022D40_arg0 * unk8;
    /* 0x00C */ struct S_func_80022D40_arg0 * unkC;
    /* 0x010 */ struct S_func_80022D40_arg0 * unk10;
    /* 0x014 */ struct S_func_80022D40_arg0 * unk14;
    /* 0x018 */ struct S_func_80022D40_arg0 * unk18;
    /* 0x01C */ struct S_func_80022D40_arg0 * unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ char pad24[0x7DC];
};
struct S_23060_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
extern struct S_D_800A0528 D_800A0528;
s32 func_800536D8(s32);
s32 func_80053B44(struct S_23060_0 *);
f32 func_800236E4(f32, f32, s32);
s32 func_80040D84();
extern s32 D_8009F800;
void func_80022460(f32 arg0, f32 arg1, f32 arg2);
void func_80022480(struct S_23060_0 *arg0, s8 arg1, s8 arg2, s8 arg3);
void func_80022D40(struct S_23060_0 *arg0);
void func_80023748(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, s32 arg3);
f32 func_80023818(f32 arg0, f32 arg1, f32 arg2);
void func_80023948(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, f32 arg3);
void func_800254F4(void);



void func_80022460(f32 arg0, f32 arg1, f32 arg2) {
    D_800A0528.unk0 = arg0;
    D_800A0528.unk4 = arg1;
    D_800A0528.unk8 = arg2;
}


void func_80022480(struct S_23060_0 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    arg0->unk0 = arg1;
    arg0->unk1 = arg2;
    arg0->unk2 = arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_8002249C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022560.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800226D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800227D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800228C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800229C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022B50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022CA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022CF0.s")


void func_80022D40(struct S_23060_0 *arg0) {
    struct S_23060_0 *temp_a0;
    struct S_23060_0 *temp_a0_2;
    struct S_23060_0 *temp_a0_3;
    struct S_23060_0 *temp_a0_4;
    struct S_23060_0 *temp_a0_5;
    struct S_23060_0 *temp_a0_6;

    func_800536D8(arg0->unk20);
    temp_a0 = arg0->unk18;
    if (temp_a0 != NULL) {
        func_80053B44(temp_a0);
    }
    temp_a0_2 = arg0->unk1C;
    if (temp_a0_2 != NULL) {
        func_80053B44(temp_a0_2);
    }
    temp_a0_3 = arg0->unk8;
    if (temp_a0_3 != NULL) {
        func_80053B44(temp_a0_3);
    }
    temp_a0_4 = arg0->unkC;
    if (temp_a0_4 != NULL) {
        func_80053B44(temp_a0_4);
    }
    temp_a0_5 = arg0->unk10;
    if (temp_a0_5 != NULL) {
        func_80053B44(temp_a0_5);
    }
    temp_a0_6 = arg0->unk14;
    if (temp_a0_6 != NULL) {
        func_80053B44(temp_a0_6);
    }
    func_80053B44(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022DEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800230A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800230F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_8002331C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023454.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800234C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023598.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800235F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023694.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800236E4.s")


void func_80023748(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, s32 arg3) {
    arg0->unk0 = func_800236E4(arg1->unk0, arg2->unk0, arg3);
    arg0->unk4 = func_800236E4(arg1->unk4, arg2->unk4, arg3);
    arg0->unk8 = func_800236E4(arg1->unk8, arg2->unk8, arg3);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800237C8.s")

f32 func_80023818(f32 arg0, f32 arg1, f32 arg2) {
    if (arg0 > 180.0f) {
        arg0 -= 360.0f;
    }
    if (arg1 > 180.0f) {
        arg1 -= 360.0f;
    }
    return (arg0 - arg1) * arg2;
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023874.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800238F8.s")




void func_80023948(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, f32 arg3) {
    arg0->unk0 += (arg1->unk0 - arg2->unk0) * arg3;
    arg0->unk4 += (arg1->unk4 - arg2->unk4) * arg3;
    arg0->unk8 += (arg1->unk8 - arg2->unk8) * arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800239A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023B68.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023BB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023DBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023EA4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023F98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800240B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_8002428C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024324.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024400.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_8002444C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_8002447C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800244D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024A60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024AD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024B40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024B50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024BFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024D90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024E00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024FD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80025248.s")


void func_800254F4(void) {
    func_800031FC();
    func_800536D8(D_8009F800);
    func_80040D84();
    func_8001DE5C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80025530.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80025D04.s")
