#include "common.h"

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ char pad4E[0x2];
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x18];
    /* 0x06A */ s8 unk6A;
    /* 0x06B */ char pad6B[0x2];
    /* 0x06D */ s8 unk6D;
    /* 0x06E */ char pad6E[0x792];
};                                                  /* size = 0x800 */
struct S_D_800AB920 {
    /* 0x000 */ s16 unk0;                           /* inferred */
    /* 0x002 */ char pad2[2];
    /* 0x004 */ s16 unk4;                           /* inferred */
    /* 0x006 */ char pad6[3];                       /* maybe part of unk4[2]s32 */
    /* 0x009 */ s8 unk9;                            /* inferred */
    /* 0x00A */ s8 unkA;                            /* inferred */
    /* 0x00B */ s8 unkB;                            /* inferred */
    /* 0x00C */ char padC[0x7F4];                   /* maybe part of unkB[0x7F5]s32 */
};                                                  /* size = 0x800 */
struct S_D_800ABC00 {
    /* 0x000 */ char pad0[4];
    /* 0x004 */ s32 unk4;                           /* inferred */
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ char pad10[8];                      /* maybe part of unkC[3]s32 */
    /* 0x018 */ s8 unk18;                           /* inferred */
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[2];                      /* maybe part of unk19[3]s32 */
    /* 0x01C */ s8 unk1C;                           /* inferred */
    /* 0x01D */ char pad1D[0x7E3];                  /* maybe part of unk1C[0x7E4]s32 */
};                                                  /* size = 0x800 */
s32 func_800536D8(s32);
extern s32 D_8009F800;
s32 func_80053358();
extern s8 D_800A365C;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800AB920 D_800AB920;
extern struct S_D_800ABC00 D_800ABC00;
s32 func_8000F600(s8);
s32 func_800211BC();
s32 func_80021338(s32);
s32 func_80021D04(s32);
void func_80055368(void *);
extern OSThread D_800AB930;
extern s32 D_800B47B0;
void func_80053D94(void);
void func_80054094(void);
void func_800544A8(void);
void func_8005489C(void);
void func_80054D20(void);
void func_80054DD4(s8 arg0);
void func_80054E20(void);
void func_80055594(void);

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80053BE0.s")


void func_80053D94(void) {
    func_8001DE5C();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80053DC0.s")


void func_80054094(void) {
    func_80053D94();
    func_80054E20();
    func_80053358();
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800540C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80054360.s")


void func_800544A8(void) {
    func_8001DE5C();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800544D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80054790.s")


void func_8005489C(void) {
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800548C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80054BA8.s")



void func_80054D20(void) {
    D_800ABC00.unk18 = 0;
    D_800ABC00.unk19 = 0;
    D_800ABC00.unk4 = 0;
    D_800ABC00.unk8 = 0;
    D_800ABC00.unkC = 0;
    D_800ABC00.unk1C = 0;
    D_800AB920.unk0 = 5;
    D_800AB920.unk4 = -1;
    D_800AB920.unk9 = 2;
    D_800AB920.unkA = 0;
    D_800AB920.unkB = 1;
    D_800A94B0.unk6A = 0;
    D_800A94B0.unk6D = 0;
    D_800A365C = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80054D88.s")



void func_80054DD4(s8 arg0) {
    if ((D_800A94B0.unk50 != 0) && !(D_800A94B0.unk4C & 0x800)) {
        func_8000F600(arg0);
    }
}


void func_80054E20(void) {
    func_80020AB4(0x10001);
    func_80021D04(0);
    func_800211BC();
    func_80021338(1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80054E5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80055368.s")


void func_80055594(void) {
    osCreateThread(&D_800AB930, 2, func_80055368, NULL, &D_800B47B0, 0xA);
    osStartThread(&D_800AB930);
}

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_800555E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80055630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/547E0/func_80055780.s")
