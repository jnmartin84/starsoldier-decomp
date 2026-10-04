#include "common.h"

struct S_D_800ABC00 {
    /* 0x000 */ char pad0[4];
    /* 0x004 */ s32 unk4;                           /* inferred */
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ char pad10[8];                      /* maybe part of unkC[3]s32 */
    /* 0x018 */ s8 unk18;                           /* inferred */
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[0x7E6];                  /* maybe part of unk19[0x7E7]s32 */
};                                                  /* size = 0x800 */
s32 memcpy(s32 *, s32 *, s32);
extern s32 D_80080008;
extern s32 D_80080134;
extern s32 D_800801E8;
extern s32 D_800A9CA0;
extern s32 D_800A9DD0;
extern s32 D_800A9E84;
extern struct S_D_800ABC00 D_800ABC00;
s32 func_8005E100(s32, s32 *, s32 *, s32);
extern s32 D_800A9E90;
extern s32 D_800AA090;
extern void *D_800AA0A8;
extern OSMesgQueue D_800AA0B0;
extern void *D_800AA0E4;
extern OSMesgQueue D_800AA0E8;
s32 func_8005CCD0(void *, u32);
s32 func_8005CD80(void *, u32);
s32 func_8005E2F0(void *, u32);
extern void *D_800AA0E0;
s32 func_8005E480();
s32 func_8005E490(s32);
void func_800533D0(void);
void func_80053430(void);
void func_80053470(void);
void func_800534D4(u32 arg0, void *arg1, u32 arg2, s32 arg3, OSIoMesg *arg4, OSMesgQueue *arg5, u8 arg6);
void func_80053BA8(void);


void func_800533D0(void) {
    memcpy(&D_800A9CA0, &D_80080008, 0x12C);
    memcpy(&D_800A9DD0, &D_80080134, 0xB4);
    memcpy(&D_800A9E84, &D_800801E8, 3);
}



void func_80053430(void) {
    D_800ABC00.unk18 = 0;
    D_800ABC00.unk19 = 0;
    D_800ABC00.unk4 = 0;
    D_800ABC00.unk8 = 0;
    D_800ABC00.unkC = 0;
    func_800533D0();
    func_8000E298(1);
}


void func_80053470(void) {
    func_8005E100(0x96, &D_800AA090, &D_800A9E90, 0x80);
    osCreateMesgQueue(&D_800AA0B0, &D_800AA0A8, 1);
    osCreateMesgQueue(&D_800AA0E8, &D_800AA0E4, 1);
}


void func_800534D4(u32 arg0, void *arg1, u32 arg2, s32 arg3, OSIoMesg *arg4, OSMesgQueue *arg5, u8 arg6) {
    func_8005E2F0(arg1, arg2);
    osPiStartDma(arg4, arg3, 0, arg0, arg1, arg2, arg5);
    if (arg6 != 0) {
        osRecvMesg(arg5, &D_800AA0E0, 1);
    }
    func_8005CCD0(arg1, arg2);
    func_8005CD80(arg1, arg2);
}

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_80053568.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_8005359C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_800535FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_800536D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_80053748.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_80053904.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_80053A8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_80053AC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/53FD0/func_80053B44.s")


void func_80053BA8(void) {
    func_8005E490(func_8005E480() & ~0xF80);
}
