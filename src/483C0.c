#include "common.h"

struct S_483C0_0 {
    /* 0x000 */ char pad0[0x38];
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ char pad44[0x4];
    /* 0x048 */ f32 unk48;
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char pad50[0x18];
    /* 0x068 */ f32 unk68;
    /* 0x06C */ char pad6C[0x4];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ char pad74[0xC];
    /* 0x080 */ f32 unk80;
    /* 0x084 */ s32 unk84;
    /* 0x088 */ char pad88[0x2];
    /* 0x08A */ s16 unk8A;
    /* 0x08C */ s16 unk8C;
    /* 0x08E */ s8 unk8E;
    /* 0x08F */ char pad8F[0x8];
    /* 0x097 */ s8 unk97;
    /* 0x098 */ s8 unk98;
    /* 0x099 */ s8 unk99;
    /* 0x09A */ s8 unk9A;
    /* 0x09B */ char pad9B[0x1];
    /* 0x09C */ s32 unk9C;
    /* 0x0A0 */ char padA0[0xC];
    /* 0x0AC */ s16 unkAC;
    /* 0x0AE */ char padAE[0x752];
};
s32 func_8004518C();
s32 func_800482E8();
s32 func_80048720();
s32 func_80022CF0(s32, s32 *, s32 *, struct S_483C0_0 *);
extern s32 D_7C6F10;
extern s32 D_7CBA50;
s32 func_800406E8(s32, s32);
s32 func_80046628();
s32 func_80053358();
s32 func_800536D8(s32);
extern s32 D_800ABC28;
extern s32 D_800ABC2C;
extern s32 D_800ABC30;
void func_800482B4(struct S_483C0_0 *arg0);
void func_800486E0(struct S_483C0_0 *arg0);
void func_80049200(struct S_483C0_0 *arg0);
void func_800498C4(struct S_483C0_0 *arg0);
void func_80049B28(struct S_483C0_0 *arg0);
void func_8004A298(struct S_483C0_0 *arg0);
void func_8004A488(struct S_483C0_0 *arg0);
void func_8004A644(struct S_483C0_0 *arg0);
void func_8004AD8C(struct S_483C0_0 *arg0);
void func_8004AFF0(struct S_483C0_0 *arg0);
void func_8004B220(struct S_483C0_0 *arg0);
void func_8004B3EC(struct S_483C0_0 *arg0);
void func_8004B850(struct S_483C0_0 *arg0);
void func_8004B9E0(struct S_483C0_0 *arg0);
void func_8004C968(struct S_483C0_0 *arg0);
void func_8004CAC8(struct S_483C0_0 *arg0);
void func_8004CF08(struct S_483C0_0 *arg0);
void func_8004D69C(struct S_483C0_0 *arg0);
void func_8004D72C(struct S_483C0_0 *arg0);
void func_8004F150(void);

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800477C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004782C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004794C.s")


void func_800482B4(struct S_483C0_0 *arg0) {
    arg0->unk97 = -1;
    arg0->unk98 = -1;
    arg0->unk99 = 4;
    arg0->unk9A = -1;
    func_8004518C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800482E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800484D8.s")


void func_800486E0(struct S_483C0_0 *arg0) {
    s8 temp_v0;

    temp_v0 = arg0->unk97;
    arg0->unk99 = temp_v0 * 4;
    arg0->unk9A = (temp_v0 + 1) * arg0->unk98;
    func_8004518C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048720.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048810.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048A8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048B2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048DCC.s")


void func_80049200(struct S_483C0_0 *arg0) {
    s8 temp_v0;

    temp_v0 = arg0->unk97;
    arg0->unk99 = temp_v0 * 4;
    arg0->unk80 = 20.0f;
    arg0->unk9A = (temp_v0 + 1) * arg0->unk98 * 2;
    func_8004518C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004924C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049528.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004959C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004974C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004986C.s")


void func_800498C4(struct S_483C0_0 *arg0) {
    arg0->unk4C += arg0->unk80;
    func_800482E8();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800498F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049968.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800499E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049A58.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049AD0.s")


void func_80049B28(struct S_483C0_0 *arg0) {
    arg0->unk4C += arg0->unk80;
    func_80048720();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049B54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049C1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049DB4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049E50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A144.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A224.s")


void func_8004A298(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x0100065C, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A2F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A3D8.s")


void func_8004A488(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x01000C44, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A4E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A5A8.s")


void func_8004A644(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x0100153C, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A69C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A894.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A944.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A9A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AA1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AAB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AB28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AB7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AC18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AC88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004ACDC.s")


void func_8004AD8C(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk70 = 1.0f;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004ADF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004AF54.s")


void func_8004AFF0(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk38 = 0.0f;
    arg0->unk3C = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk70 = 1.0f;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B064.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B150.s")


void func_8004B220(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk80 = 0.0f;
    arg0->unk38 = 0.0f;
    arg0->unk3C = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk70 = 1.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B28C.s")


void func_8004B3EC(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk80 = 0.0f;
    arg0->unk38 = 0.0f;
    arg0->unk3C = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk70 = 1.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B458.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B624.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B6CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B7AC.s")


void func_8004B850(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk38 = 0.0f;
    arg0->unk80 = 0.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B8A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B93C.s")


void func_8004B9E0(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk38 = 0.0f;
    arg0->unk80 = 0.0f;
    arg0->unk3C = 10.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BA44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BBA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BC5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BD98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BE98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C048.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C100.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C1C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C258.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C2FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C474.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C494.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C558.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C948.s")


void func_8004C968(struct S_483C0_0 *arg0) {
    arg0->unk4C = 2.0f * (f32) func_800406E8(1, 0xB4);
    func_800486E0(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C9A8.s")


void func_8004CAC8(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x0100427C, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk48 = 0.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004CB1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004CC24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004CCFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004CDCC.s")


void func_8004CF08(struct S_483C0_0 *arg0) {
    arg0->unk9C = func_80022CF0(0x010047A4, &D_7C6F10, &D_7CBA50, arg0);
    arg0->unkAC = -1;
    arg0->unk48 = 0.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004CF5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004CFCC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D1B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D210.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D420.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D464.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D670.s")


void func_8004D69C(struct S_483C0_0 *arg0) {
    arg0->unk8C -= 2;
    if (arg0->unk8C < 0) {
        arg0->unk8E = 0xB;
        arg0->unk4C = 180.0f;
    }
    func_80048720();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D6E8.s")


void func_8004D72C(struct S_483C0_0 *arg0) {
    f32 temp_fv0;

    temp_fv0 = arg0->unk80;
    if (temp_fv0 >= 0.0f) {
        arg0->unk80 = temp_fv0 - 2.0f;
        return;
    }
    arg0->unk8A -= 0x40;
    if (arg0->unk8A < 0) {
        func_80046628();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D794.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D7DC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D854.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D8A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004DB5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004DE00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004DE20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E0C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E0F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E3D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E4D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E838.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004EBA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004EBE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004EC60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004F04C.s")


void func_8004F150(void) {
    func_800031FC();
    func_8001DE5C();
    func_800536D8(D_800ABC28);
    func_800536D8(D_800ABC2C);
    func_800536D8(D_800ABC30);
    func_80054E20();
    func_80053358();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004F1AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004F2A4.s")
