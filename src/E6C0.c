#include "common.h"

struct S_D_800899D0 {
    /* 0x000 */ OSMesgQueue unk0;
    /* 0x018 */ char pad18[0x7];
    /* 0x01F */ u8 unk1F;
    /* 0x020 */ char pad20[0x24];
    /* 0x044 */ s8 unk44;
    /* 0x045 */ char pad45[0x2B];
    /* 0x070 */ s32 unk70;
    /* 0x074 */ u16 unk74;
    /* 0x076 */ char pad76[0x4];
    /* 0x07A */ s8 unk7A;
    /* 0x07B */ u8 unk7B;
    /* 0x07C */ s8 unk7C;
    /* 0x07D */ s8 unk7D;
    /* 0x07E */ s8 unk7E;
    /* 0x07F */ char pad7F[0x781];
};                                                  /* size = 0x800 */
void func_8000DAC0(void *);
s32 func_8003EF48(s32 *, s32, s32);
extern OSThread D_80089700;
extern void *D_800899E8;
extern OSContStatus D_800899EC;
extern s32 D_80089A14;
extern u8 D_80089A4B;
extern s32 D_800C07B0;
extern struct S_D_800899D0 D_800899D0;
s32 func_800536D8(s32);
extern s32 D_8009F800;
void func_8000DD68(void);
void func_8000E298(s32 arg0);
void func_8000E3C8(void);

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000DAC0.s")



void func_8000DD68(void) {
    osCreateMesgQueue(&D_800899D0.unk0, &D_800899E8, 1);
    osSetEventMesg(5U, &D_800899D0.unk0, NULL);
    osContInit(&D_800899D0.unk0, &D_80089A4B, &D_800899EC);
    D_800899D0.unk7A = D_800899D0.unk7B & 1;
    osContSetCh(1U);
    func_8003EF48(&D_80089A14, 0, 0x2A);
    if ((D_800899D0.unk7B & 1) && !(D_800899D0.unk1F & 8)) {
        D_800899D0.unk44 = 1;
    }
    D_800899D0.unk70 = 0;
    D_800899D0.unk74 = 0;
    D_800899D0.unk7C = 0;
    D_800899D0.unk7D = 0;
    D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0);
    osCreateThread(&D_80089700, 3, func_8000DAC0, NULL, &D_800C07B0, 0xB);
    osStartThread(&D_80089700);
}

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000DE74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000DFF0.s")



void func_8000E298(s32 arg0) {
    D_800899D0.unk74 |= arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000E2B0.s")


void func_8000E3C8(void) {
    func_800031FC();
    func_800536D8(D_8009F800);
}

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000E3F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/E6C0/func_8000E700.s")
