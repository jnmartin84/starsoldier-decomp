#include "common.h"

struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ char pad4[0x28];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ f32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ f32 unk44;
    /* 0x048 */ char pad48[0x100];
    /* 0x148 */ f32 unk148;
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ char pad158[0x18];
    /* 0x170 */ s16 unk170;
    /* 0x172 */ s16 unk172;
    /* 0x174 */ s16 unk174;
    /* 0x176 */ s16 unk176;
    /* 0x178 */ char pad178[0x8];
    /* 0x180 */ s8 unk180;
    /* 0x181 */ s8 unk181;
    /* 0x182 */ s8 unk182;
    /* 0x183 */ s8 unk183;
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0x2];
    /* 0x187 */ s8 unk187;
    /* 0x188 */ s8 unk188;
    /* 0x189 */ char pad189[0x677];
};                                                  /* size = 0x800 */
extern struct S_D_8009F670 D_8009F670;
extern s16 D_8009F7E6;
extern s32 D_8009F7D8;
s32 func_800536D8(s32);
extern s32 D_8009F800;
void func_8001FFBC(s16 arg0, s16 arg1, s16 arg2, s8 arg3);
void func_8002053C(s16 arg0);
void func_8002076C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80020AB4(s32 arg0);
void func_80020B44(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
void func_80021848(f32 arg0, f32 arg1, f32 arg2);
void func_80021868(f32 arg0, f32 arg1, f32 arg2);
void func_80021AAC(void);
void func_800221A4(void);

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F0A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F0F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F1E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F268.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F31C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F9C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001FA88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001FB5C.s")



void func_8001FFBC(s16 arg0, s16 arg1, s16 arg2, s8 arg3) {
    D_8009F670.unk170 = arg0;
    D_8009F670.unk172 = arg1;
    D_8009F670.unk174 = arg2;
    D_8009F670.unk187 = arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001FFE8.s")


void func_8002053C(s16 arg0) {
    D_8009F7E6 = arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8002054C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020678.s")



void func_8002076C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_8009F670.unk148 = (f32) arg0;
    D_8009F670.unk14C = (f32) arg1;
    D_8009F670.unk150 = (f32) arg2;
    D_8009F670.unk154 = (f32) arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800207A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020808.s")


void func_80020AB4(s32 arg0) {
    D_8009F7D8 = arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020AC0.s")



void func_80020B44(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    D_8009F670.unk180 = arg0;
    D_8009F670.unk181 = arg1;
    D_8009F670.unk182 = arg2;
    D_8009F670.unk183 = arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020B70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020DFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020F6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80020FA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800210F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021120.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021170.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800211BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021338.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800214C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021740.s")



void func_80021848(f32 arg0, f32 arg1, f32 arg2) {
    D_8009F670.unk30 = arg0;
    D_8009F670.unk34 = arg1;
    D_8009F670.unk38 = arg2;
}



void func_80021868(f32 arg0, f32 arg1, f32 arg2) {
    D_8009F670.unk3C = arg0;
    D_8009F670.unk40 = arg1;
    D_8009F670.unk44 = arg2;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021888.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800218C4.s")



void func_80021AAC(void) {
    D_8009F670.unk0 = 0;
    D_8009F670.unk184 = 0;
    D_8009F670.unk170 = 0;
    D_8009F670.unk176 = 0;
    D_8009F670.unk188 = 0;
    D_8009F670.unk2C = 0.0f;
    func_80020AB4(0x10001);
    func_80020B44(0xFF, 0xFF, 0xFF, 0xFF);
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021B08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021C90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021D04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80021DEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800220A0.s")


void func_800221A4(void) {
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_800221C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_80022364.s")
