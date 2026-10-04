#include "common.h"

struct S_D_800A0C20 {
    /* 0x00 */ f32 *unk0;
    /* 0x04 */ f32 *unk4[4];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ char pad18[0x8];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char pad24[0x8];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ char pad32[0x2];
};                                                  /* size = 0x34 */
struct S_29F40_2 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_3 {
    /* 0x00 */ char pad0[0x22];
    /* 0x22 */ s8 unk22;
    /* 0x23 */ char pad23[0x1];
};                                                  /* size = 0x24 */
struct S_29F40_0 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ char pad10[0x4];
    /* 0x014 */ struct S_29F40_3 *unk14;
    /* 0x018 */ char pad18[0x4];
    /* 0x01C */ struct S_29F40_0 *unk1C;
    /* 0x020 */ char pad20[0x44];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ Vec3 unk94;
    /* 0x0A0 */ char padA0[0xC];
    /* 0x0AC */ Vec3 unkAC;
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ Vec3 unkC4;
    /* 0x0D0 */ f32 unkD0;
    /* 0x0D4 */ f32 unkD4;
    /* 0x0D8 */ f32 unkD8;
    /* 0x0DC */ f32 unkDC;
    /* 0x0E0 */ f32 unkE0;
    /* 0x0E4 */ f32 unkE4;
    /* 0x0E8 */ f32 unkE8;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ char padF0[0x54];
    /* 0x144 */ f32 unk144;
    /* 0x148 */ char pad148[0x4];
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ char pad150[0x4];
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x8];
    /* 0x164 */ u16 unk164;
    /* 0x166 */ char pad166[0x2];
    /* 0x168 */ s16 unk168;
    /* 0x16A */ char pad16A[0x2];
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ void *unk170;
    /* 0x174 */ char pad174[0x58];
    /* 0x1CC */ Vec3 unk1CC;
    /* 0x1D8 */ char pad1D8[0x10];
    /* 0x1E8 */ f32 unk1E8;
    /* 0x1EC */ char pad1EC[0x4];
    /* 0x1F0 */ struct S_29F40_2 unk1F0[7];
    /* 0x2EC */ char pad2EC[0x24];
    /* 0x310 */ struct S_D_800A0C20 unk310;
    /* 0x344 */ char pad344[0x6];
    /* 0x34A */ u8 unk34A;
    /* 0x34B */ char pad34B[0x4B5];
};                                                  /* size = 0x800 */
struct S_29F40_1 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0xC];
};                                                  /* size = 0x18 */
struct S_D_80070380 {
    /* 0x00 */ char pad0[0x16];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char pad18[0x14];
};                                                  /* size = 0x2C */
struct S_D_800702BC {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
};                                                  /* size = 0x6 */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x14];
    /* 0x014 */ struct S_29F40_1 *unk14;
    /* 0x018 */ char pad18[0x68];
    /* 0x080 */ u16 unk80;
    /* 0x082 */ s16 unk82;
    /* 0x084 */ char pad84[0x6C];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ char padF8[0x14];
    /* 0x10C */ f32 unk10C;
    /* 0x110 */ char pad110[0xC0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x208];
    /* 0x3DC */ f32 unk3DC;
    /* 0x3E0 */ char pad3E0[0x14];
    /* 0x3F4 */ f32 unk3F4;
    /* 0x3F8 */ f32 unk3F8;
    /* 0x3FC */ f32 unk3FC;
    /* 0x400 */ char pad400[0x6C];
    /* 0x46C */ f32 unk46C;
    /* 0x470 */ char pad470[0x14];
    /* 0x484 */ f32 unk484;
    /* 0x488 */ f32 unk488;
    /* 0x48C */ f32 unk48C;
    /* 0x490 */ char pad490[0x2E4];
    /* 0x774 */ f32 unk774;
    /* 0x778 */ f32 unk778;
    /* 0x77C */ f32 unk77C;
    /* 0x780 */ char pad780[0x2C];
    /* 0x7AC */ f32 unk7AC;
    /* 0x7B0 */ char pad7B0[0x50];
};                                                  /* size = 0x800 */
struct S_D_80090BF0 {
    /* 0x000 */ char pad0[0xD524];
    /* 0xD524 */ s32 unkD524;
    /* 0xD528 */ u8 unkD528;
    /* 0xD529 */ u8 unkD529;
    /* 0xD52A */ char padD52A[0x2];
    /* 0xD52C */ s16 unkD52C;
    /* 0xD52E */ s16 unkD52E;
    /* 0xD530 */ s16 unkD530;
    /* 0xD532 */ char padD532[0x2];
};                                                  /* size = 0xD534 */
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x18];
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ char pad20[0xC];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ char pad30[0x1C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ char pad50[0x7B0];
};                                                  /* size = 0x800 */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x2C];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ char pad48[0x128];
    /* 0x170 */ s16 unk170;
    /* 0x172 */ char pad172[0x12];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0x67B];
};                                                  /* size = 0x800 */
s32 func_8003ECB4(s32);
s32 func_80053B44(s32);
s32 func_8001BC58(s32, s32, s32);
extern struct S_D_800A0C20 *D_800A0C20;
extern void (*D_80075B10[])(struct S_29F40_0 *);
extern s32 D_800A94C4;
extern s16 D_800A9500;
void func_80029370(struct S_D_800A0C20 *arg0, s32 arg1, s32 arg2);
extern u16 D_800A94FC;
extern u8 D_8009E10A;
s32 func_80018900();
extern s32 D_8009E10C;
extern s32 D_8009E110;
s32 func_80050BF0();
extern u8 D_800A9517;
extern struct S_D_800A94B0 D_800A94B0;
extern Vec3 D_800A35C4;
extern f32 D_800A3614;
extern f32 D_800A1484;
s32 func_80046660(struct S_29F40_0 *, s32);
s32 func_80019F70(struct S_29F40_0 *);
s32 func_80012DF8(Vec3 *, s32, s32, s32, s32);
s32 func_80018CE8(struct S_29F40_0 *);
f32 func_80024AD0(Vec3 *, f32);
f32 func_80024A60(Vec3 *, f32);
s32 func_80041588(f32);
s32 func_800427C4(s32, s16);
s32 func_80024B40(void *, f32);
extern struct S_D_80090BF0 D_80090BF0;
extern struct S_D_80070380 D_80070380[];
extern struct S_D_800702BC D_800702BC[];
extern s32 D_800A9C70;
extern s32 D_800A9C74;
extern struct S_D_800A0C30 D_800A0C30;
s32 func_8000B5A4();
s32 func_8003AA70(s32);
s32 func_80041D18(s32);
extern s8 D_800A364D;
extern s32 D_800A362C;
s32 func_80011F98(s32);
s32 func_800125C4(s32);
s32 func_8001080C();
s32 func_80016D7C(s32);
extern s8 D_8009F7F4;
extern u16 D_800A94FE;
s32 func_80015510(s32);
s32 func_80015A0C(s32);
s32 func_80000D70(s16);
s32 func_800014C0(s16, s32);
s32 func_8001888C();
s32 func_8003EF48(s32 *, s32, s32);
extern s32 D_8009E108;
s32 func_8001F9C0(s32, s32, s32, s32, s32);
extern s8 D_800A365D;
extern struct S_D_8009F670 D_8009F670;
u32 func_80029340(u32 arg0, s32 arg1);
s32 func_800293C0(s32 *arg0);
void func_800293C8(s32 *arg0, s32 arg1);
void func_800293F4(s32 *arg0);
void func_80029670(s32 arg0);
void func_80029F00(s32 arg0);
void func_8002A290(s32 arg0);
void func_8002A5D0(s32 arg0);
void func_8002A600(s32 arg0);
void func_8002A80C(struct S_29F40_0 *arg0);
void func_8002A9EC(struct S_29F40_0 *arg0);
void func_8002AAEC(struct S_29F40_0 *arg0);
void func_8002ACD0(s32 arg0);
void func_8002AD00(s32 arg0);
void func_8002B1D4(s32 arg0);
void func_8002B408(struct S_29F40_0 *arg0);
void func_8002BB64(struct S_29F40_0 *arg0);
void func_8002BC7C(void);
void func_8002BDC4(s32 arg0);
void func_8002C61C(struct S_29F40_0 *arg0);
void func_8002C640(s32 arg0);
void func_8002C8C0(s32 arg0);
void func_8002CB14(s32 arg0);
void func_8002D02C(s32 arg0);
void func_8002D164(s32 arg0);
void func_8002ED04(struct S_29F40_0 *arg0);
void func_8002F818(struct S_29F40_0 *arg0);
void func_8002F9C0(struct S_29F40_0 *arg0);
void func_8002F9FC(struct S_29F40_0 *arg0);
void func_8002FA1C(struct S_29F40_0 *arg0);
void func_8002FB4C(struct S_29F40_0 *arg0);
void func_80030160(struct S_29F40_0 *arg0);
void func_80031680(struct S_29F40_0 *arg0);
void func_80033A00(s32 arg0);
void func_80034700(s32 arg0);
void func_800347EC(s32 arg0);
void func_8003482C(s32 arg0);
void func_80034980(s32 arg0);
void func_800349B0(s32 arg0);
void func_80035780(void);
void func_80035914(struct S_29F40_0 *arg0);
void func_80036200(s32 arg0);
void func_800368CC(s32 arg0);
void func_800369BC(s32 arg0);
void func_80037484(struct S_29F40_0 *arg0);
void func_800374B4(struct S_29F40_0 *arg0);
void func_800384E4(struct S_29F40_0 *arg0);
void func_800387B4(s32 arg0);
void func_8003A610(s32 arg0);

u32 func_80029340(u32 arg0, s32 arg1) {
    if (arg0 >= 0x80000000U) {
        return arg0;
    }
    return arg1 + (arg0 & 0xFFFFFF);
}

void func_80029370(struct S_D_800A0C20 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = (f32 *) func_80029340(arg1, arg2);
    arg0->unk2C = -1;
    arg0->unk2E = 0;
    arg0->unk2F = -1;
    arg0->unk30 = -1;
    arg0->unk31 = 0;
}

s32 func_800293C0(s32 *arg0) {
    return *arg0;
}


void func_800293C8(s32 *arg0, s32 arg1) {
    *arg0 = func_8003ECB4(arg1);
}


void func_800293F4(s32 *arg0) {
    func_80053B44(*arg0);
    *arg0 = 0;
}

void func_80029420(struct S_29F40_0 *arg0) {
    D_800A0C20 = &arg0->unk310;
    if (D_800A0C20->unk0 != NULL) {
        do {
            if (D_800A0C20->unk0 == NULL || (arg0->unk158 & 0x2000)) {
                break;
            }
            if (D_800A0C20->unk2C == -1) {
                D_800A0C20->unk2C = *D_800A0C20->unk0;
                D_800A0C20->unk0++;
                D_800A0C20->unk2E |= 1;
            }
            D_80075B10[D_800A0C20->unk2C](arg0);
        } while (D_800A0C20->unk2C == -1);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029508.s")

void func_80029670(s32 arg0) {

}

void func_80029678(struct S_29F40_0 *arg0) {
    arg0->unk34A = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029730.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029828.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800298E4.s")

void func_80029AF4(struct S_29F40_0 *arg0) {
    D_8009F670.unk30.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk30.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk30.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029B6C(struct S_29F40_0 *arg0) {
    D_8009F670.unk3C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk3C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk3C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029BE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029CA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029D70.s")



void func_80029F00(s32 arg0) {
    s32 sp1C;
    s32 sp18;

    sp1C = func_800293C0(D_800A0C20->unk0++);
    sp18 = func_800293C0(D_800A0C20->unk0++);
    func_8001BC58(sp1C, sp18, func_800293C0(D_800A0C20->unk0++));
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80029F8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002A078.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002A104.s")



void func_8002A290(s32 arg0) {
    D_800A94C4 = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002A2DC.s")



void func_8002A5D0(s32 arg0) {
    func_8001E354();
    D_800A0C20->unk2C = -1;
}



void func_8002A600(s32 arg0) {
    if (D_800A9500 < 2) {
        func_80050DA4(0x14);
    } else {
        func_80050DA4(0x15);
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A654(struct S_29F40_0 *arg0) {
    arg0->unk154 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002A68C.s")

void func_8002A748(struct S_29F40_0 *arg0) {
    arg0->unk8 = func_800293C0(D_800A0C20->unk0++);
    arg0->unk158 &= ~0x10000000;
    D_800A0C20->unk2C = -1;
}

void func_8002A7AC(struct S_29F40_0 *arg0) {
    arg0->unk8 = func_800293C0(D_800A0C20->unk0++);
    arg0->unk158 |= 0x10000000;
    D_800A0C20->unk2C = -1;
}



void func_8002A80C(struct S_29F40_0 *arg0) {
    s32 temp_a1;

    if (arg0->unk158 & 0x80000) {
        temp_a1 = arg0->unk8;
        if (temp_a1 != 0) {
            func_80029370(D_800A0C20, temp_a1, arg0->unk4);
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A864(struct S_29F40_0 *arg0) {
    s32 addr;

    addr = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(addr, arg0->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002A8F4(struct S_29F40_0 *arg0) {
    D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    D_800A0C20->unk2C = -1;
}

void func_8002A93C(struct S_29F40_0 *arg0) {
    D_800A0C20->unk30 = -1;
    D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    D_800A0C20->unk2C = -1;
}

void func_8002A98C(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk30 < 0) {
        D_800A0C20->unk30 = -1;
        D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A9EC(struct S_29F40_0 *arg0) {
    D_800A0C20->unk0 = (f32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002AA4C.s")



void func_8002AAEC(struct S_29F40_0 *arg0) {
    if (!(arg0->unk158 & 1)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AB14(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (D_800A0C30.unk82 == D_800A0C20->unk20) {
        D_800A0C20->unk2C = -1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002AB94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002AC3C.s")



void func_8002ACD0(s32 arg0) {
    if (!(D_800A94FC & 6)) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8002AD00(s32 arg0) {
    if (!(D_800A94FC & 8)) {
        D_800A0C20->unk2C = -1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002AD30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002AE34.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B030.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B0F8.s")



void func_8002B1D4(s32 arg0) {
    if (D_8009E10A != 0) {
        D_800A0C20->unk2C = -1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B200.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B2EC.s")



void func_8002B408(struct S_29F40_0 *arg0) {
    D_800A0C20->unk14 = (s32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    D_800A0C20->unk2F = -1;
    D_800A0C20->unk30 = -1;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B47C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B50C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B5BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B76C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002B974.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BA3C.s")



void func_8002BB64(struct S_29F40_0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unkC;
    if (temp_a1 != 0) {
        func_80029370(D_800A0C20, temp_a1, arg0->unk4);
    }
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BBAC.s")



void func_8002BC7C(void) {
    func_80018900();
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BCAC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BD38.s")



void func_8002BDC4(s32 arg0) {
    D_8009E10C = arg0;
    D_8009E110 = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BE14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BEE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002BFFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C110.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C1C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C284.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C394.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C4A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C560.s")



void func_8002C61C(struct S_29F40_0 *arg0) {
    arg0->unk16C = 0;
    arg0->unk158 |= 1;
    D_800A0C20->unk2C = -1;
}



void func_8002C640(s32 arg0) {
    func_80050BF0();
    if ((s32) D_800A9517 > 0) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002C680(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80024B40(&arg0->unk170, temp);
    arg0->unk158 |= 0x20000000;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C6E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C7AC.s")

void func_8002C874(struct S_29F40_0 *arg0) {
    D_800A94B0.unk2C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk4C |= 0x100;
    D_800A0C20->unk2C = -1;
}



void func_8002C8C0(s32 arg0) {
    D_800A94B0.unk4C &= 0xFEFF;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002C8EC.s")



void func_8002CB14(s32 arg0) {
    D_800A94B0.unk4C &= 0xFDFF;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002CB40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002CC04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002CD70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002CEDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002CFA4.s")



void func_8002D02C(s32 arg0) {
    D_800A94B0.unk4C |= 0x80;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D058.s")



void func_8002D164(s32 arg0) {
    D_800A94B0.unk4E &= 0xFF7F;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D190.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D304.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D398.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D428.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D4B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D548.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D5E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D680.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002D850.s")

void func_8002D9D0(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (arg0->unk158 & 0x40) {
        temp = -temp;
    }
    arg0->unk64.x = func_80024A60(&arg0->unk64, temp);
    D_800A0C20->unk2C = -1;
}

void func_8002DA40(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.y = func_80024AD0(&arg0->unk64, temp);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002DA9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002DC38.s")

void func_8002DDC0(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.z = 200.0f + temp;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002DDFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002DE98.s")

void func_8002E060(struct S_29F40_0 *arg0) {
    arg0->unk14C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk14C *= 2;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E0AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E2C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E354.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E414.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E4A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E534.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E674.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E88C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002E9B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002EBB0.s")

void func_8002EC80(struct S_29F40_0 *arg0) {
    s16 temp;

    temp = *D_800A0C20->unk0++;
    if (temp != -1) {
        func_80000D70(temp);
    }
    arg0->unk158 |= 0x100;
    D_800A0C20->unk2C = -1;
}



void func_8002ED04(struct S_29F40_0 *arg0) {
    arg0->unk158 &= ~0x100;
    D_800A0C20->unk2C = -1;
}

void func_8002ED28(struct S_29F40_0 *arg0) {
    arg0->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002ED60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002EFA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002F38C.s")

void func_8002F50C(struct S_29F40_0 *arg0) {
    func_80018CE8(arg0);
    arg0->unk64 = arg0->unk70;
    arg0->unk158 &= ~4;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002F568.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002F644.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002F6E8.s")

void func_8002F7A0(struct S_29F40_0 *arg0) {
    arg0->unkB8.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkB8.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkB8.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}



void func_8002F818(struct S_29F40_0 *arg0) {
    arg0->unkB8.z = 200.0f - (arg0->unk70.z - arg0->unkB8.z);
    D_800A0C20->unk2C = -1;
}

void func_8002F848(struct S_29F40_0 *arg0) {
    arg0->unkC4.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkC4.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkC4.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002F8C0(struct S_29F40_0 *arg0) {
    Vec3 v;

    v = arg0->unk94;
    if (arg0->unk158 & 0x40) {
        v.x = -v.x;
    }
    arg0->unk64.x += v.x;
    arg0->unk64.y += v.y;
    arg0->unk64.z += v.z;
    D_800A0C20->unk2C = -1;
}

void func_8002F944(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (func_80024A60(&arg0->unk64, temp) < D_800A35C4.x) {
        arg0->unk158 |= 0x40;
    }
    D_800A0C20->unk2C = -1;
}



void func_8002F9C0(struct S_29F40_0 *arg0) {
    if (arg0->unk70.x < D_800A35C4.x) {
        arg0->unk158 ^= 0x40;
    }
    D_800A0C20->unk2C = -1;
}



void func_8002F9FC(struct S_29F40_0 *arg0) {
    arg0->unk64.x = D_800A35C4.x;
    D_800A0C20->unk2C = -1;
}



void func_8002FA1C(struct S_29F40_0 *arg0) {
    arg0->unk64.y = D_800A35C4.y;
    D_800A0C20->unk2C = -1;
}

void func_8002FA3C(struct S_29F40_0 *arg0) {
    arg0->unk158 &= ~2;
    arg0->unk158 |= 0x1000000;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002FA6C.s")

void func_8002FB10(struct S_29F40_0 *arg0) {
    arg0->unk164 |= 1;
    D_80090BF0.unkD52C = 0x3840;
    D_80090BF0.unkD52E = 0;
    D_80090BF0.unkD530 = 0;
    D_800A0C20->unk2C = -1;
}



void func_8002FB4C(struct S_29F40_0 *arg0) {
    arg0->unk164 &= 0xFFFE;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002FB6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002FD08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8002FEA0.s")



void func_80030160(struct S_29F40_0 *arg0) {
    func_8000B5A4();
    arg0->unkD0 = 0.0f;
    arg0->unkD4 = 0.0f;
    arg0->unkD8 = 0.0f;
    arg0->unkE0 = 0.0f;
    arg0->unkE4 = 0.0f;
    arg0->unkE8 = 0.0f;
    arg0->unkDC = -2.0f;
    arg0->unkEC = -2.0f;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800301C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800302E4.s")

void func_80030488(struct S_29F40_0 *arg0) {
    arg0->unk1E8 = 0.0f;
    arg0->unk1CC = arg0->unkAC;
    D_800A0C20->unk2C = -1;
}

void func_800304BC(struct S_29F40_0 *arg0) {
    arg0->unk1F0[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[0].unk20 = 0.0f;
    arg0->unk1F0[0].unk0.x = arg0->unk144;
    arg0->unk1F0[0].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80030524(struct S_29F40_0 *arg0) {
    struct S_29F40_2 *e = &arg0->unk1F0[1];

    e->unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk10.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk10.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk20 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk1C = e->unk0.z = e->unk0.y = e->unk0.x = 0.0f;
    if (e->unk20 == 0.0f) {
        e->unk1C = -1.0f;
    }
    if (arg0->unk158 & 0x40) {
        e->unk10.x *= -1.0f;
        e->unk10.y *= -1.0f;
        e->unk10.z *= -1.0f;
    }
    D_800A0C20->unk2C = -1;
}

void func_80030638(struct S_29F40_0 *arg0) {
    arg0->unk1F0[2].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[2].unk20 = 0.0f;
    arg0->unk1F0[2].unk0.x = arg0->unk64.z;
    arg0->unk1F0[2].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[2].unk10.x += 200.0f;
    D_800A0C20->unk2C = -1;
}

void func_800306B4(struct S_29F40_0 *arg0) {
    arg0->unk1F0[5].unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[5].unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[5].unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[5].unk1C = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80030734(struct S_29F40_0 *arg0) {
    arg0->unk1F0[6].unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[6].unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[6].unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[6].unk1C = 0.0f;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800307B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800308D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80030A48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80030C74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80030E14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031034.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800312F8.s")

void func_800314A0(struct S_29F40_0 *arg0) {
    func_80046660(arg0, -1);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800314D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800315B0.s")



void func_80031680(struct S_29F40_0 *arg0) {
    arg0->unk1F0[3].unk1C = -1.0f;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800316A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031818.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031960.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031A9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031BD4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031D0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80031DBC.s")

void func_800321A8(struct S_29F40_0 *arg0) {
    D_800A0C30.unk3F4 = D_800A0C30.unk1D0;
    D_800A0C30.unk3F8 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3FC = 0.0f;
    D_800A0C30.unk3DC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032214.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800322CC.s")

void func_800323F8(struct S_29F40_0 *arg0) {
    D_800A0C30.unk484 = D_800A0C30.unk10C;
    D_800A0C30.unk488 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk48C = 0.0f;
    D_800A0C30.unk46C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032464.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800325B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800327C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032A18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032ADC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032BA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032C6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032D80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032E94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80032FA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800330BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800331D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800332E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800334AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033674.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033954.s")



void func_80033A00(s32 arg0) {
    func_8003AA70(0);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033A34.s")

void func_80033B34(struct S_29F40_0 *arg0) {
    struct S_29F40_1 *e;

    e = &D_800A0C30.unk14[D_800A0C30.unk82];
    D_800A0C30.unk774 = D_800A0C30.unkF0;
    D_800A0C30.unk778 = D_800A0C30.unkF4;
    D_800A0C30.unk77C = e->unk8;
    D_800A0C30.unk80 |= 8;
    D_800A0C20->unk2C = -1;
}

void func_80033B90(struct S_29F40_0 *arg0) {
    D_800A0C30.unk7AC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk7AC /= D_800A0C30.unk1D0;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033BE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033CB0.s")

void func_80033E38(struct S_29F40_0 *arg0) {
    D_800A1484 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033E74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80033F48.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034100.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003420C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034374.s")

void func_800344DC(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A3614 = temp;
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034514.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800345D8.s")

void func_800346A0(struct S_29F40_0 *arg0) {
    func_800427C4(0, *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80034700(s32 arg0) {
    func_80042954();
    D_800A0C20->unk2C = -1;
}

void func_80034730(struct S_29F40_0 *arg0) {
    if (-1.0f == D_800A3614) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8003476C(struct S_29F40_0 *arg0) {
    arg0->unk64 = D_800A35C4;
    D_800A0C20->unk2C = -1;
}

void func_800347A0(struct S_29F40_0 *arg0) {
    func_80012DF8(&D_800A35C4, 8, 0xFF, 0xFF, 0xFF);
    D_800A0C20->unk2C = -1;
}



void func_800347EC(s32 arg0) {
    D_800A364D = 1;
    func_80041D18(0);
    D_800A0C20->unk2C = -1;
}



void func_8003482C(s32 arg0) {
    if (!(D_800A362C & 0x80)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8003485C(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80041154();
    func_80041588(temp);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800348B0.s")



void func_80034980(s32 arg0) {
    func_80011F98(arg0 + 0x64);
    D_800A0C20->unk2C = -1;
}



void func_800349B0(s32 arg0) {
    func_800125C4(arg0 + 0x64);
    D_800A0C20->unk2C = -1;
}

void func_800349E0(struct S_29F40_0 *arg0) {
    s32 addr;
    f32 temp;

    addr = func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800173D0(addr, temp);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034A60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034B00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034C28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80034F0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80035124.s")

void func_800355B8(struct S_29F40_0 *arg0) {
    struct S_29F40_3 *e;

    arg0->unk14 = (struct S_29F40_3 *) func_800293C0(D_800A0C20->unk0++);
    e = arg0->unk14 = (struct S_29F40_3 *) func_80029340((s32) arg0->unk14, arg0->unk4);
    while (e->unk22 != -1) {
        e->unk22 = 0;
        e++;
    }
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003563C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800356E4.s")



void func_80035780(void) {
    func_8001080C();
    D_800A0C20->unk2C = -1;
}

void func_800357B0(struct S_29F40_0 *arg0) {
    f32 x;
    f32 y;
    f32 z;

    x = *D_800A0C20->unk0++;
    y = *D_800A0C20->unk0++;
    z = *D_800A0C20->unk0++;
    func_800177DC(x, y, z);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80035830.s")



void func_80035914(struct S_29F40_0 *arg0) {
    func_80016D7C(func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4));
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80035970.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80035A58.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80035DCC.s")



void func_80036200(s32 arg0) {
    if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
        D_800A0C20->unk2C = -1;
    }
    if (!(D_8009F7F4 & 0xB)) {
        D_800A0C20->unk2C = -1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036258.s")

void func_800363C4(struct S_29F40_0 *arg0) {
    func_8002053C(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036420.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800365E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003667C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036710.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800367A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036838.s")



void func_800368CC(s32 arg0) {
    func_80015510(arg0 + 0x64);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800368FC.s")



void func_800369BC(s32 arg0) {
    func_80015A0C(arg0 + 0x70);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800369EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036A80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036B78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036C64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036D38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036E0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80036EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037008.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037108.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800371D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800373AC.s")



void func_80037484(struct S_29F40_0 *arg0) {
    func_80000D70(arg0->unk16E);
    D_800A0C20->unk2C = -1;
}



void func_800374B4(struct S_29F40_0 *arg0) {
    func_800014C0(arg0->unk16E, 0xA);
    arg0->unk16E = -1;
    D_800A0C20->unk2C = -1;
}

void func_800374F4(struct S_29F40_0 *arg0) {
    struct S_D_80070380 *e;
    s16 id;

    e = &D_80070380[arg0->unk168];
    id = e->unk16;
    if (id < -1) {
        id = D_800702BC[id].unk0;
    } else {
        id = -1;
    }
    func_80000D70(id);
    D_800A0C20->unk2C = -1;
}

void func_8003757C(struct S_29F40_0 *arg0) {
    struct S_D_80070380 *e;
    s16 id;

    e = &D_80070380[arg0->unk168];
    id = e->unk16;
    if (id < -1) {
        id = D_800702BC[id].unk2;
    } else {
        id = -1;
    }
    func_80000D70(id);
    D_800A0C20->unk2C = -1;
}

void func_80037604(struct S_29F40_0 *arg0) {
    struct S_D_80070380 *e;
    s16 id;

    e = &D_80070380[arg0->unk168];
    id = e->unk16;
    if (id < -1) {
        id = D_800702BC[id].unk4;
    } else {
        id = -1;
    }
    func_80000D70(id);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003768C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003779C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800378B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800379E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037BA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037CD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037E70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80037F1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80038020.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800381A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800383E4.s")



void func_800384E4(struct S_29F40_0 *arg0) {
    if (!(arg0->unk158 & 0x02000000) && (arg0->unk1C != 0)) {
        func_8001888C();
    }
    D_800A0C20->unk2C = -1;
}

void func_80038530(struct S_29F40_0 *arg0) {
    if (arg0->unk1C != NULL) {
        func_80019F70(arg0->unk1C);
    }
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003856C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003864C.s")



void func_800387B4(s32 arg0) {
    func_8003EF48(&D_8009E108, 0, 3);
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800387F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800388D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003898C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80038A50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80038B64.s")

void func_80038C90(struct S_29F40_0 *arg0) {
    D_80090BF0.unkD529++;
    if (D_80090BF0.unkD529 >= D_80090BF0.unkD528) {
        D_80090BF0.unkD529 = 0;
    }
    D_800A0C20->unk2C = -1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80038CE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80038D78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80038F7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003907C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800391D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800392F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003941C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_800394BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80039704.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80039B2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80039E58.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_80039FEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003A090.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003A150.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003A1E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003A428.s")

#pragma GLOBAL_ASM("asm/nonmatchings/29F40/func_8003A4F4.s")



void func_8003A610(s32 arg0) {
    D_8009F670.unk184 = 0;
    D_8009F670.unk170 = 0;
    D_8009F670.unk2C = 0.0f;
    func_8001F9C0(1, 8, 0xFF, 0xFF, 0xFF);
    D_800A365D = 0;
    D_800A0C20->unk2C = -1;
}
