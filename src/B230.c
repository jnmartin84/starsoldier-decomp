#include "common.h"

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x50];
    /* 0x050 */ s16 unk50;                          /* inferred */
    /* 0x052 */ char pad52[0x18];                   /* maybe part of unk50[0xD]s32 */
    /* 0x06A */ u8 unk6A;                           /* inferred */
    /* 0x06B */ s8 unk6B;                           /* inferred */
    /* 0x06C */ char pad6C[0x794];                  /* maybe part of unk6B[0x795]s32 */
};                                                  /* size = 0x800 */
struct S_D_800ABC28 {
    /* 0x000 */ s32 *unk0;                            /* inferred */
    /* 0x004 */ char pad4[4];
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ char padC[2];
    /* 0x00E */ s8 unkE;                            /* inferred */
    /* 0x00F */ s8 unkF;                            /* inferred */
    /* 0x010 */ char pad10[0x7F0];                  /* maybe part of unkF[0x7F1]s32 */
};                                                  /* size = 0x800 */
s32 func_8001F9C0(s32, s32, s32, s32, s32);
s32 func_80040F98();
s32 func_8004F3E0();
s32 func_8005186C();
extern s32 D_8006F4A0;
extern u8 D_800A364C;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800ABC28 D_800ABC28;
void func_8000A794(void);
void func_8000A828(void);

#pragma GLOBAL_ASM("asm/nonmatchings/B230/func_8000A630.s")



void func_8000A794(void) {
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_800ABC28.unk0 = &D_8006F4A0;
    D_800ABC28.unk8 = 0;
    D_800ABC28.unkE = 0;
    D_800ABC28.unkF = -1;
    func_8004F3E0();
    D_800A364C = D_800A94B0.unk6A;
    D_800A94B0.unk6A = (u8) ((s32) (D_800A94B0.unk6A + 1) % 3);
    D_800A94B0.unk6B = 0;
    D_800A94B0.unk50 = 0;
    func_80040F98();
    func_8005186C();
}


void func_8000A828(void) {
    func_80051AE0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/B230/func_8000A848.s")

#pragma GLOBAL_ASM("asm/nonmatchings/B230/func_8000A9A4.s")
