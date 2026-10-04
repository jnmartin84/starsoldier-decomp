#include "common.h"

struct S_10B20_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ f32 unkC;
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0xC];
    /* 0x030 */ f32 unk30;
    /* 0x034 */ char pad34[0x4];
    /* 0x038 */ f32 unk38;
    /* 0x03C */ char pad3C[0x1];
    /* 0x03D */ u8 unk3D;
    /* 0x03E */ char pad3E[0x7C2];
};
struct S_10B20_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ char pad4[0x4];
    /* 0x008 */ f32 unk8;
    /* 0x00C */ f32 unkC;
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ f32 unk24;
    /* 0x028 */ f32 unk28;
    /* 0x02C */ char pad2C[0x8];
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ s8 unk3C;
    /* 0x03D */ s8 unk3D;
    /* 0x03E */ char pad3E[0x7C2];
};
struct S_10B20_2 {
    /* 0x000 */ s32 * unk0;
    /* 0x004 */ char pad4[0x38];
    /* 0x03C */ s8 unk3C;
    /* 0x03D */ char pad3D[0x3];
    /* 0x040 */ u8 unk40;
    /* 0x041 */ char pad41[0x7BF];
};
struct S_D_80089CC0 {
    /* 0x000 */ char pad0[0x10];
    /* 0x010 */ s32 unk10;                          /* inferred */
    /* 0x014 */ s8 unk14;                           /* inferred */
    /* 0x015 */ s8 unk15;                           /* inferred */
    /* 0x016 */ s8 unk16;                           /* inferred */
    /* 0x017 */ char pad17[0x7E9];                  /* maybe part of unk16[0x7EA]s32 */
};                                                  /* size = 0x800 */
extern f32 D_80082774;
extern f32 D_80082798;
extern f32 D_8008279C;
s32 func_80017D64(struct S_10B20_1 *, s32, s32);
s32 func_800406E8(s32, s32);
extern f32 D_800827A4;
s32 func_8001D180(s32);
s32 func_8001D67C(s32);
s32 func_80017CF0(s32);
extern f32 D_8009F69C;
s32 func_800536D8(s32 *);
s32 func_80053B44(s32 *);
extern struct S_D_80089CC0 D_80089CC0;
s32 func_80011868();
void func_80012A00(struct S_10B20_0 *arg0);
void func_80015D50(struct S_10B20_0 *arg0);
void func_80016228(struct S_10B20_0 *arg0, struct S_10B20_0 *arg1);
void func_800173D0(s32 arg0, f32 arg1);
void func_80017488(s32 *arg0);
void func_800174A8(s32 arg0, f32 arg1);
void func_80017560(s32 *arg0);
void func_80017580(f32 arg0, u8 arg1);
void func_800175CC(f32 *arg0);
void func_800177DC(f32 arg0, f32 arg1, f32 arg2);
void func_80017BE4(struct S_10B20_2 *arg0);
void func_8001820C(void);

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8000FF20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8000FF54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8000FFFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80010418.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800105B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800106D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001080C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001093C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800109C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80010BBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80010CF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80010E70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80011078.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001116C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001123C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800112B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80011868.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80011970.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80011CB8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80011F98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80012058.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800122C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800125C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80012684.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800128D4.s")


void func_80012A00(struct S_10B20_0 *arg0) {
    arg0->unk8 += arg0->unk14;
    arg0->unkC += arg0->unk18;
    arg0->unk10 += arg0->unk1C;
    arg0->unk30 += D_80082774;
    if (arg0->unk30 > 1.0f) {
        arg0->unk30 = 1.0f;
    }
    arg0->unk38 -= 8.0f;
    if (arg0->unk38 < 0.0f) {
        func_80017BE4((struct S_10B20_1 *) arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80012AB0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80012DF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80012EFC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001306C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80013334.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800133CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800134AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800135D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80013678.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80013808.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800143F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800144F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80014634.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80014E0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80014ED4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800150A0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015148.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800152D8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015380.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015510.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800155B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015748.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800157F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800158AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015A0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015AA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015BA0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015CCC.s")


void func_80015D50(struct S_10B20_0 *arg0) {
    u8 temp_v0;

    temp_v0 = arg0->unk3D;
    switch (temp_v0) {                              /* irregular */
    case 0:
        arg0->unk38 += 8.0f;
        if (arg0->unk38 > 128.0f) {
            arg0->unk38 = 128.0f;
        }
        arg0->unk20 += D_80082798;
        if (arg0->unk20 > 1.0f) {
            arg0->unk20 = 1.0f;
            arg0->unk3D += 1;
            return;
        }
        return;
    case 1:
        arg0->unk38 -= 8.0f;
        if (arg0->unk38 < 16.0f) {
            arg0->unk38 = 16.0f;
        }
        arg0->unk20 -= D_8008279C;
        if (arg0->unk20 <= 0.0f) {
            func_80017BE4((struct S_10B20_1 *) arg0);
        }
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015E68.s")



void func_80016228(struct S_10B20_0 *arg0, struct S_10B20_0 *arg1) {
    f32 temp_fv0;
    struct S_10B20_1 *temp_v0;

    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x14;
        temp_v0->unk3D = 0;
        temp_v0->unk38 = 128.0f;
        func_80017D64(temp_v0, 0x01002C24, -1);
        temp_v0->unk8 = 0.0f;
        temp_v0->unkC = 0.0f;
        temp_v0->unk10 = 0.0f;
        temp_v0->unk8 = ((f32) func_800406E8(0, -0x3E8) / 1000.0f) * arg0->unk0;
        temp_v0->unkC = arg0->unk4;
        temp_v0->unk10 = (f32) func_800406E8(0, (u32) arg0->unk8 & 0xFFFF) + 200.0f;
        temp_fv0 = ((f32) func_800406E8(0, 0xC8) / 1000.0f) + D_800827A4;
        temp_v0->unk20 = temp_fv0;
        temp_v0->unk24 = temp_fv0;
        temp_v0->unk28 = temp_fv0;
        temp_v0->unk14 = arg1->unk0;
        temp_v0->unk18 = (((f32) func_800406E8(0, 0x7D0) / 1000.0f) + 1.0f) * -arg1->unk4;
        temp_v0->unk1C = arg1->unk8;
        temp_v0->unk34 = (f32) func_800406E8(0, 0x168);
        temp_v0->unk20 *= 10.0f;
        temp_v0->unk24 *= 10.0f;
        temp_v0->unk28 *= 10.0f;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80016450.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80016508.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80016634.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001672C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800167F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80016D7C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80016E0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80016F28.s")



void func_800173D0(s32 arg0, f32 arg1) {
    struct S_10B20_1 *temp_v0;

    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x17;
        temp_v0->unk0 = arg0;
        temp_v0->unk38 = arg1;
        func_8001D174(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017414.s")


void func_80017488(s32 *arg0) {
    func_8001D180(*arg0);
}



void func_800174A8(s32 arg0, f32 arg1) {
    struct S_10B20_1 *temp_v0;

    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x18;
        temp_v0->unk0 = arg0;
        temp_v0->unk38 = arg1;
        func_8001D174(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800174EC.s")


void func_80017560(s32 *arg0) {
    func_8001D67C(*arg0);
}



#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017580.s")


void func_800175CC(f32 *arg0) {
    if (*arg0 != -1.0f) {
        *arg0 = *arg0 - 2.0f;
        if (*arg0 < 0.0f) {
            func_80017BE4((struct S_10B20_1 *) arg0);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017630.s")



void func_800177DC(f32 arg0, f32 arg1, f32 arg2) {
    struct S_10B20_1 *temp_v0;

    func_80017CF0(0x1A);
    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x1A;
        temp_v0->unk8 = arg0;
        temp_v0->unkC = arg1;
        temp_v0->unk10 = arg2;
        D_8009F69C = arg0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001783C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017910.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800179B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017AAC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017B98.s")



void func_80017BE4(struct S_10B20_2 *arg0) {
    s8 temp_v0;

    temp_v0 = arg0->unk3C;
    switch (temp_v0) {                              /* irregular */
    case 2:
        D_80089CC0.unk14 -= 1;
        break;
    case 3:
        D_80089CC0.unk15 -= 1;
        break;
    case 4:
        D_80089CC0.unk16 -= 1;
        break;
    case 27:
        D_80089CC0.unk10 = 0;
        break;
    }
    if (arg0->unk40 & 1) {
        func_80022D40(*arg0->unk0);
        func_80053B44(arg0->unk0);
    }
    if (arg0->unk40 & 2) {
        func_80053B44(arg0->unk0);
    }
    if (arg0->unk40 & 4) {
        func_800536D8(arg0->unk0);
    }
    arg0->unk3C = -1;
    arg0->unk40 = 0;
    arg0->unk0 = NULL;
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017CF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017D64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017DD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017E1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017E60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017EA4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001803C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80018110.s")


void func_8001820C(void) {
    func_80011868();
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001822C.s")
