#include "common.h"

struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x8C];
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ f32 unk90;
    /* 0x094 */ char pad94[0x4];
    /* 0x098 */ f32 unk98;
    /* 0x09C */ char pad9C[0x8];
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ char padA8[0x4];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ char padB0[0x4];
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u32 unkB8;
    /* 0x0BC */ u32 unkBC;
    /* 0x0C0 */ char padC0[0x4];
    /* 0x0C4 */ s16 unkC4;
    /* 0x0C6 */ s8 unkC6;
    /* 0x0C7 */ s8 unkC7;
    /* 0x0C8 */ char padC8[0x14];
    /* 0x0DC */ s8 unkDC;
    /* 0x0DD */ char padDD[0x1B];
    /* 0x0F8 */ u8 unkF8;
    /* 0x0F9 */ char padF9[0x7];
    /* 0x100 */ f32 unk100;
    /* 0x104 */ f32 unk104;
    /* 0x108 */ f32 unk108;
    /* 0x10C */ char pad10C[0x2];
    /* 0x10E */ s16 unk10E;
    /* 0x110 */ char pad110[0x3C];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ char pad150[0x4];
    /* 0x154 */ s8 unk154;
    /* 0x155 */ char pad155[0x6AB];
};                                                  /* size = 0x800 */
s32 func_800240B0(struct S_23060_0 **);
extern struct S_23060_0 *D_800A367C;
extern struct S_D_800A3580 D_800A3580;
s32 func_800425B8();
extern u16 D_800A94FE;
extern u8 D_80089A14;
s32 func_80040E38();
s32 func_80040EB8();
extern s16 D_800A9500;
void func_80040DEC(void);
void func_80041084(void);
void func_80041154(void);
void func_80042558(void);
void func_80042770(void);
void func_80042954(void);
void func_80042B70(void);
void func_80042E90(void);
void func_80042EB4(void);
void func_80042F04(void);

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80040C90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80040D84.s")



void func_80040DEC(void) {
    D_800A3580.unk10E = 0;
    D_800A3580.unk100 = 0.0f;
    D_800A3580.unk104 = 0.0f;
    D_800A3580.unk108 = 0.0f;
    func_800240B0(&D_800A367C);
    D_800A3580.unk10E = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80040E38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80040EB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80040F98.s")



void func_80041084(void) {
    D_800A3580.unkC7 = 0;
    func_800425B8();
    if (D_800A3580.unk14C < D_800A3580.unkA4) {
        D_800A3580.unk14C = D_800A3580.unkA4;
        D_800A3580.unk154 = D_800A3580.unkDC;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800410D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041114.s")



void func_80041154(void) {
    D_800A3580.unkAC &= ~0x108;
    D_800A3580.unkC6 = 0;
    D_800A3580.unk8C = 0.0f;
    D_800A3580.unk90 = 0.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041180.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800411E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041284.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800412E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800413FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041588.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_8004163C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_8004190C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041CCC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041D18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041E84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042510.s")



void func_80042558(void) {
    if (D_800A94FE & 0x40) {
        if ((u32) D_800A3580.unkBC < (u32) D_800A3580.unkC4) {
            D_800A3580.unkBC = (u32) D_800A3580.unkC4;
        }
    } else if ((u32) D_800A3580.unkB8 < (u32) D_800A3580.unkC4) {
        D_800A3580.unkB8 = (u32) D_800A3580.unkC4;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800425B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800426E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042744.s")



void func_80042770(void) {
    D_800A3580.unkB4 += 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042788.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800427C4.s")



void func_80042954(void) {
    D_800A3580.unkF8 |= 8;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_8004296C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800429A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800429FC.s")



void func_80042B70(void) {
    if (D_80089A14 != 0) {
        D_800A3580.unkAC |= 0x400000;
        return;
    }
    D_800A3580.unkAC &= 0xFFBFFFFF;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042BC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042CD0.s")



void func_80042E90(void) {
    D_800A3580.unkAC |= 0x20000;
    D_800A3580.unk98 = 0.0f;
}


void func_80042EB4(void) {
    func_80042B70();
    func_80040E38();
    func_80040EB8();
    if ((D_800A9500 > 0) && (D_800A9500 < 3)) {
        func_80042E90();
    }
}


void func_80042F04(void) {
    if (D_800A367C != 0) {
        func_80022D40(D_800A367C);
    }
    D_800A367C = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042F38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80043030.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80043270.s")
