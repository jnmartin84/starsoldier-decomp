#include "common.h"

struct S_18EC0_0 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ s8 unk2;
    /* 0x003 */ char pad3[0x155];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x1EB];
    /* 0x347 */ u8 unk347;
    /* 0x348 */ u8 unk348;
    /* 0x349 */ u8 unk349;
    /* 0x34A */ char pad34A[0x4B6];
};
struct S_18EC0_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;                          /* inferred */
    /* 0x04E */ u16 unk4E;                          /* inferred */
    /* 0x050 */ s16 unk50;                          /* inferred */
    /* 0x052 */ char pad52[6];                      /* maybe part of unk50[4]s32 */
    /* 0x058 */ s16 unk58;                          /* inferred */
    /* 0x05A */ s16 unk5A;                          /* inferred */
    /* 0x05C */ s16 unk5C;                          /* inferred */
    /* 0x05E */ char pad5E[0xB];                    /* maybe part of unk5C[6]s32 */
    /* 0x069 */ s8 unk69;                           /* inferred */
    /* 0x06A */ char pad6A[0x796];                  /* maybe part of unk69[0x797]s32 */
};                                                  /* size = 0x800 */
s32 func_80018900();
s32 func_8001879C(s32 *);
extern s32 D_80070220;
extern s32 D_80070248;
extern s8 D_800A3649;
extern s8 D_800A3658;
extern struct S_D_800A94B0 D_800A94B0;
void func_800185B8(struct S_18EC0_0 *arg0, s8 arg1, s8 arg2, s8 arg3);
void func_800185D4(struct S_18EC0_0 *arg0, struct S_18EC0_1 *arg1);
s32 func_8001A454(void);
void func_8001A478(void);

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800182C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018310.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800183BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800184A4.s")


void func_800185B8(struct S_18EC0_0 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    arg0->unk0 = arg1;
    arg0->unk1 = arg2;
    arg0->unk2 = arg3;
}



void func_800185D4(struct S_18EC0_0 *arg0, struct S_18EC0_1 *arg1) {
    if (arg0->unk158 & 0x40) {
        if (arg0->unk347 == 0) {
            arg1->unk0 = -arg1->unk0;
        }
        if (arg0->unk348 == 0) {
            arg1->unk4 = -arg1->unk4;
        }
        if (arg0->unk349 == 0) {
            arg1->unk8 = -arg1->unk8;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018634.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001867C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001879C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018864.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001888C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018900.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018A7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018B18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018BF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018C94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018CE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800193AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800194F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80019DA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80019F70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A014.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A280.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A348.s")


s32 func_8001A454(void) {
    func_80018900();
    return 1;
}



void func_8001A478(void) {
    if ((D_800A94B0.unk4E & 0x80) && !(D_800A94B0.unk4C & 0x1E)) {
        D_800A94B0.unk5A -= 2;
        if (D_800A94B0.unk5A < 0) {
            D_800A94B0.unk58 *= 2;
            if (D_800A94B0.unk58 >= 0x709) {
                if (D_800A3658 != 3) {
                    D_800A94B0.unk58 = 0xB4;
                } else {
                    D_800A94B0.unk58 = 0x708;
                }
            }
            D_800A94B0.unk5A = D_800A94B0.unk58;
            if ((D_800A94B0.unk50 >= 3) && (D_800A94B0.unk69 == 1)) {
                D_800A94B0.unk5A *= 2;
            }
            if ((D_800A94B0.unk50 >= 3) && (D_800A94B0.unk69 == 2)) {
                D_800A94B0.unk5A *= 4;
            }
            func_8001879C(&D_80070220);
        }
        if (D_800A94B0.unk50 >= 3) {
            D_800A94B0.unk5C -= 2;
            if (D_800A94B0.unk5C < 0) {
                D_800A94B0.unk5C = (((D_800A94B0.unk69 * 0xF) + (D_800A3649 * 0xA)) * 0x3C) + 0x384;
                func_8001879C(&D_80070248);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A5EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A64C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A664.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A6FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A8AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AA50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AAB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AB48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001ABA4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AC74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AE18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AE48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AE84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B00C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B138.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B23C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B360.s")
