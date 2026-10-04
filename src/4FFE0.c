#include "common.h"

struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x2C];
    /* 0x02C */ f32 unk2C;                          /* inferred */
    /* 0x030 */ char pad30[0x140];                  /* maybe part of unk2C[0x51]s32 */
    /* 0x170 */ s16 unk170;                         /* inferred */
    /* 0x172 */ char pad172[0x12];                  /* maybe part of unk170[0xA]s32 */
    /* 0x184 */ s8 unk184;                          /* inferred */
    /* 0x185 */ char pad185[0x67B];                 /* maybe part of unk184[0x67C]s32 */
};                                                  /* size = 0x800 */
struct S_D_800A94B0 {
    /* 0x000 */ s32 unk0;                           /* inferred */
    /* 0x004 */ s32 unk4;                           /* inferred */
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ s32 unk10;                          /* inferred */
    /* 0x014 */ char pad14[0x38];                   /* maybe part of unk10[0xF]s32 */
    /* 0x04C */ s16 unk4C;                          /* inferred */
    /* 0x04E */ s16 unk4E;                          /* inferred */
    /* 0x050 */ char pad50[0x7B0];                  /* maybe part of unk4E[0x3D9]s32 */
};                                                  /* size = 0x800 */
s32 func_80003040(s16);
extern u16 D_800A94FC;
s32 func_80000D70(s16);
extern s16 D_800A9500;
s32 func_8001803C();
s32 func_8001B138();
s32 func_8003AF2C();
s32 func_80046AC4();
s32 func_800536D8(s32);
extern s8 D_800ABC1C;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800A94B0 D_800A94B0;
s32 func_8001822C();
s32 func_8001B360();
s32 func_8001BDD4();
s32 func_8001C268();
s32 func_8001E670();
s32 func_80021740();
s32 func_80027AF8();
s32 func_80027C00();
s32 func_8003B27C();
s32 func_80042BC0();
s32 func_80043030();
s32 func_80046F18();
s32 func_800471FC();
s32 func_800472C8();
s32 func_80047448();
s32 func_80050E6C();
extern u8 D_800A9517;
void func_80050DA4(s16 arg0);
void func_80051834(s16 arg0);
void func_80051AE0(void);
void func_80051BB4(void);

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8004F3E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8004F4A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8004FA64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8004FAF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050324.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050364.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050ACC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050BF0.s")


void func_80050DA4(s16 arg0) {
    if (!(D_800A94FC & 0x800)) {
        func_80003040(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050DE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050E6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80050ED4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8005135C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80051494.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_800517F8.s")


void func_80051834(s16 arg0) {
    if (D_800A9500 != 0) {
        func_80000D70(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_8005186C.s")



void func_80051AE0(void) {
    D_800A94B0.unk4C = 0;
    D_800A94B0.unk4E = 0;
    D_800ABC1C = 0;
    D_8009F670.unk184 = 0;
    D_8009F670.unk170 = 0;
    D_8009F670.unk2C = 0.0f;
    func_80001D14();
    func_8001C248();
    func_80042F04();
    func_8001B138();
    func_8001BDB0();
    func_8003AF2C();
    func_80046AC4();
    func_8001803C();
    func_8001E3C4();
    func_800536D8(D_800A94B0.unk0);
    func_800536D8(D_800A94B0.unk4);
    if (D_800A94B0.unk8 != 0) {
        func_800536D8(D_800A94B0.unk8);
    }
    if (D_800A94B0.unkC != 0) {
        func_800536D8(D_800A94B0.unkC);
    }
    func_800536D8(D_800A94B0.unk10);
}


void func_80051BB4(void) {
    if (!(D_800A94FC & 1)) {
        func_80050E6C();
        func_8001820C();
        func_800472C8();
        func_8003B27C();
        func_8001C268();
        func_80043030();
        func_8001BDD4();
        func_8001B360();
        func_80047448();
        func_80046F18();
        func_8001822C();
        if (D_800A9517 == 0) {
            func_80027AF8();
            func_80027C00();
        }
        func_800471FC();
        func_8001E670();
    } else {
        func_80021740();
    }
    func_80042BC0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80051C80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/4FFE0/func_80051DB4.s")
