#include "common.h"

struct S_1D060_0 {
    /* 0x000 */ char pad0[0xC];
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s8 unkE;
    /* 0x00F */ char padF[0x7F1];
};
struct S_D_8009E4C8 {
    /* 0x000 */ s16 unk0;                           /* inferred */
    /* 0x002 */ s16 unk2;                           /* inferred */
    /* 0x004 */ s8 unk4;                            /* inferred */
    /* 0x005 */ s8 unk5;                            /* inferred */
    /* 0x006 */ char pad6[0x7FA];                   /* maybe part of unk5[0x7FB]s32 */
};                                                  /* size = 0x800 */
s32 func_80053904(s32 *, s32 *);
extern s32 D_8009E4C0;
extern s32 D_8A6E0;
extern s32 D_9F130;
s32 func_800536D8(s32);
extern s8 D_8009E4D1;
extern struct S_D_8009E4C8 D_8009E4C8;
void func_8001D174(struct S_1D060_0 *arg0);
void func_8001DE2C(void);
void func_8001DE5C(void);
void func_8001E354(void);
void func_8001E39C(void);
void func_8001E3C4(void);

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001C460.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001C4C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001C564.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001C72C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001CA24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001CBEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001CFE0.s")


void func_8001D174(struct S_1D060_0 *arg0) {
    arg0->unkC = 0;
    arg0->unkE = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001D180.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001D67C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001DC60.s")


void func_8001DE2C(void) {
    D_8009E4C0 = func_80053904(&D_8A6E0, &D_9F130);
}


void func_8001DE5C(void) {
    func_800536D8(D_8009E4C0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001DE80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001DF74.s")



void func_8001E354(void) {
    s16 var_v1;
    s8 *var_v0;

    var_v0 = &D_8009E4D1;
    var_v1 = 0;
    do {
        var_v1 += 1;
        *var_v0 = 0;
        var_v0 += 1;
    } while (var_v1 < 0x800);
    D_8009E4C8.unk0 = 0;
    D_8009E4C8.unk2 = 0x14;
    D_8009E4C8.unk4 = 0;
    D_8009E4C8.unk5 = 0;
}


void func_8001E39C(void) {
    func_8001DE2C();
    func_8001E354();
}


void func_8001E3C4(void) {
    func_8001DE5C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001E3E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001E440.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001E670.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001E92C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001EF3C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001EFB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/1D060/func_8001F000.s")
