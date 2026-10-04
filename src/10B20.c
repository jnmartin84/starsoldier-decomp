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
/* The block func_80017D64 allocates (0x14 bytes) for an object with flag 1. */
struct S_10B20_3 {
    /* 0x000 */ struct S_23060_0 *unk0;
    /* 0x004 */ char pad4[0xC];
    /* 0x010 */ s16 unk10;
    /* 0x012 */ char pad12[0x2];
};                                                  /* size = 0x14 */
/* What the word at +0 points to for kinds 0x17 and 0x18 (passed to func_8001D174). */
struct S_10B20_4 {
    /* 0x000 */ char pad0[0xE];
    /* 0x00E */ u8 unkE;
};
/* An animation frame range: first and last frame (indexed by the object's +0x3E). */
struct S_D_8006FF48 {
    /* 0x000 */ u8 unk0;
    /* 0x001 */ u8 unk1;
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE350];
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ char padE35D[0x2];
    /* 0xE35F */ u8 unkE35F;
};
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x24];
    /* 0x02C */ f32 unk2C;
};
/* One entry of the particle table D_8008B66C (0x60 entries of 0x24 bytes). */
struct S_10B20_5 {
    /* 0x000 */ Vec3 unk0;
    /* 0x00C */ Vec3 unkC;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ s16 unk1C;
    /* 0x01E */ s16 unk1E;
    /* 0x020 */ u8 unk20;
    /* 0x021 */ u8 unk21;
    /* 0x022 */ u8 unk22;
    /* 0x023 */ char pad23[0x1];
};                                                  /* size = 0x24 */
/* One entry of the object table D_80089CEC (0x60 entries of 0x44 bytes). The kind at +0x3C
 * picks the update function (table D_8007012C); the word at +0 is a float for some kinds and a
 * handle for others, released by func_80017BE4 according to the flags at +0x40. */
struct S_10B20_2 {
    /* 0x000 */ union {
        f32 f;
        s32 i;
        s32 *p;
        struct S_10B20_3 *h;
        struct S_10B20_4 *s;
    } unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ Vec3 unk8;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ f32 unk24;
    /* 0x028 */ f32 unk28;
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ f32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ s8 unk3C;
    /* 0x03D */ u8 unk3D;
    /* 0x03E */ u8 unk3E;
    /* 0x03F */ u8 unk3F;
    /* 0x040 */ u8 unk40;
    /* 0x041 */ char pad41[0x3];
};                                                  /* size = 0x44 */
struct S_D_80089CC0 {
    /* 0x000 */ s32 *unk0;
    /* 0x004 */ s32 *unk4;
    /* 0x008 */ Vtx *unk8;
    /* 0x00C */ Vtx *unkC;
    /* 0x010 */ struct S_10B20_2 *unk10;
    /* 0x014 */ s8 unk14;
    /* 0x015 */ s8 unk15;
    /* 0x016 */ s8 unk16;
    /* 0x017 */ char pad17[0x1];
    /* 0x018 */ Vtx *unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ f32 unk24;
    /* 0x028 */ s16 unk28;
    /* 0x02A */ char pad2A[0x2];
};                                                  /* size = 0x2C */
extern f32 D_80082774;
extern f32 D_80082798;
extern f32 D_8008279C;
struct S_10B20_2 *func_80017B98(void);
void func_80017D64(struct S_10B20_2 *, s32, s16);
s32 func_800406E8(s32, s32);
extern f32 D_800827A4;
s32 func_8001D180(s32);
s32 func_8001D67C(s32);
void func_80017CF0(s8);
extern f32 D_8009F69C;
s32 func_800536D8(s32 *);
s32 func_80053B44(s32 *);
extern struct S_D_80089CC0 D_80089CC0;
extern struct S_10B20_2 D_80089CEC[0x60];
extern struct S_10B20_5 D_8008B66C[0x60];
extern f32 D_80082700; /* 0.9f */
extern void (*D_8007012C[])(struct S_10B20_2 *);
void func_8000FF54(void);
void func_8000FF20(void);
void func_8000FFFC(void);
void func_800112B4(void);
void func_80011CB8(void);
extern void (*D_8007019C[])(struct S_10B20_2 *);
extern struct S_D_8009F674 *D_8009F674;
extern struct S_D_8009F670 D_8009F670;
void func_80020808(u8, u8);
extern Vtx D_8006F750[4];
extern Vtx D_8008C3F0[0x480];
void *memcpy(void *, void *, s32);
extern struct S_D_8006FF48 D_8006FF48[];
extern u8 D_7B5A30[];
extern u8 D_7BC030[];
extern u8 D_7BDDE0[];
void *func_8003ECB4(s32);
struct S_23060_0 *func_80022CF0(s32, u8 *, u8 *);
s32 *func_80053904(u8 *, u8 *);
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

void func_8000FF20(void) {
    struct S_10B20_5 *p;
    s16 i;

    p = D_8008B66C;
    for (i = 0; i < 0x60; i++) {
        p->unk1C = -1;
        p++;
    }
}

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
        func_80017BE4((struct S_10B20_2 *) arg0);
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
            func_80017BE4((struct S_10B20_2 *) arg0);
        }
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80015E68.s")



void func_80016228(struct S_10B20_0 *arg0, struct S_10B20_0 *arg1) {
    f32 temp_fv0;
    struct S_10B20_2 *temp_v0;

    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x14;
        temp_v0->unk3D = 0;
        temp_v0->unk38 = 128.0f;
        func_80017D64(temp_v0, 0x01002C24, -1);
        temp_v0->unk8.x = 0.0f;
        temp_v0->unk8.y = 0.0f;
        temp_v0->unk8.z = 0.0f;
        temp_v0->unk8.x = ((f32) func_800406E8(0, -0x3E8) / 1000.0f) * arg0->unk0;
        temp_v0->unk8.y = arg0->unk4;
        temp_v0->unk8.z = (f32) func_800406E8(0, (u32) arg0->unk8 & 0xFFFF) + 200.0f;
        temp_fv0 = ((f32) func_800406E8(0, 0xC8) / 1000.0f) + D_800827A4;
        temp_v0->unk20 = temp_fv0;
        temp_v0->unk24 = temp_fv0;
        temp_v0->unk28 = temp_fv0;
        temp_v0->unk14.x = arg1->unk0;
        temp_v0->unk14.y = (((f32) func_800406E8(0, 0x7D0) / 1000.0f) + 1.0f) * -arg1->unk4;
        temp_v0->unk14.z = arg1->unk8;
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
    struct S_10B20_2 *temp_v0;

    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x17;
        temp_v0->unk0.i = arg0;
        temp_v0->unk38 = arg1;
        func_8001D174(arg0);
    }
}

void func_80017414(struct S_10B20_2 *arg0) {
    if (arg0->unk0.s->unkE != 0) {
        if (arg0->unk38 != -1.0f) {
            arg0->unk38 -= 2.0f;
            if (arg0->unk38 < 0.0f) {
                func_80017BE4(arg0);
            }
        }
    }
}


void func_80017488(s32 *arg0) {
    func_8001D180(*arg0);
}



void func_800174A8(s32 arg0, f32 arg1) {
    struct S_10B20_2 *temp_v0;

    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x18;
        temp_v0->unk0.i = arg0;
        temp_v0->unk38 = arg1;
        func_8001D174(arg0);
    }
}

void func_800174EC(struct S_10B20_2 *arg0) {
    if (arg0->unk0.s->unkE != 0) {
        if (arg0->unk38 != -1.0f) {
            arg0->unk38 -= 2.0f;
            if (arg0->unk38 < 0.0f) {
                func_80017BE4(arg0);
            }
        }
    }
}


void func_80017560(s32 *arg0) {
    func_8001D67C(*arg0);
}



void func_80017580(f32 arg0, u8 arg1) {
    struct S_10B20_2 *temp_v0;

    func_80017CF0(0x19);
    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x19;
        temp_v0->unk0.f = arg0;
        temp_v0->unk3D = arg1;
    }
}


void func_800175CC(f32 *arg0) {
    if (*arg0 != -1.0f) {
        *arg0 = *arg0 - 2.0f;
        if (*arg0 < 0.0f) {
            func_80017BE4((struct S_10B20_2 *) arg0);
        }
    }
}

void func_80017630(struct S_10B20_2 *arg0) {
    s16 i;
    s16 x0;
    s16 x1;
    s16 y;

    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(1, 0);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_FILL);
    gDPSetFillColor(D_8009F670.unk4->unk8++, 0xFFFFFFFF);
    for (i = 0; i < arg0->unk3D; i++) {
        x0 = 0xA0 - func_800406E8(0, 0x96);
        x1 = func_800406E8(0, 0x96) + 0xA0;
        y = func_800406E8(0, 0xDC) + 0xA;
        gDPFillRectangle(D_8009F670.unk4->unk8++, x0, y, x1, y);
    }
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
}



void func_800177DC(f32 arg0, f32 arg1, f32 arg2) {
    struct S_10B20_2 *temp_v0;

    func_80017CF0(0x1A);
    temp_v0 = func_80017B98();
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 0x1A;
        temp_v0->unk8.x = arg0;
        temp_v0->unk8.y = arg1;
        temp_v0->unk8.z = arg2;
        D_8009F69C = arg0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_8001783C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017910.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_800179B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017AAC.s")

struct S_10B20_2 *func_80017B98(void) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C == -1) {
            p->unk40 = 0;
            p->unk0.p = NULL;
            return p;
        }
    }
    return NULL;
}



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
        func_80022D40(*arg0->unk0.p);
        func_80053B44(arg0->unk0.p);
    }
    if (arg0->unk40 & 2) {
        func_80053B44(arg0->unk0.p);
    }
    if (arg0->unk40 & 4) {
        func_800536D8(arg0->unk0.p);
    }
    arg0->unk3C = -1;
    arg0->unk40 = 0;
    arg0->unk0.p = NULL;
}

void func_80017CF0(s8 arg0) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C == arg0) {
            func_80017BE4(p);
        }
    }
}

void func_80017D64(struct S_10B20_2 *arg0, s32 arg1, s16 arg2) {
    arg0->unk40 |= 1;
    arg0->unk0.h = func_8003ECB4(0x14);
    arg0->unk0.h->unk0 = func_80022CF0(arg1, D_7BC030, D_7BDDE0);
    arg0->unk0.h->unk10 = arg2;
}

void func_80017DD8(struct S_10B20_2 *arg0, u16 arg1) {
    arg0->unk40 |= 2;
    arg0->unk0.p = func_8003ECB4(arg1 * 16);
}

void func_80017E1C(struct S_10B20_2 *arg0, s32 arg1, s32 arg2) {
    arg0->unk40 |= 4;
    arg0->unk0.p = func_80053904(arg1, arg2);
}

void func_80017E60(struct S_10B20_2 *arg0) {
    if (++arg0->unk3F > D_8006FF48[arg0->unk3E].unk1) {
        arg0->unk3F = D_8006FF48[arg0->unk3E].unk0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10B20/func_80017EA4.s")

void func_8001803C(void) {
    struct S_10B20_2 *p;
    s16 i;

    D_80089CC0.unk10 = NULL;
    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk40 & 1) {
            func_80022D40(p->unk0.h->unk0);
            func_80053B44(p->unk0.p);
        }
        if (p->unk40 & 2) {
            func_80053B44(p->unk0.p);
        }
        if (p->unk40 & 4) {
            func_800536D8(p->unk0.p);
        }
    }
    func_800536D8(D_80089CC0.unk0);
    func_800536D8(D_80089CC0.unk4);
    func_80053B44(D_80089CC0.unk18);
    func_80053B44(D_80089CC0.unkC);
}

void func_80018110(void) {
    struct S_10B20_2 *p;
    s16 i;
    s16 kind;

    func_8000FFFC();
    D_80089CC0.unk8 = &D_8008C3F0[D_8009F674->unkE35F * 0x180];
    func_800112B4();
    func_80011CB8();
    for (kind = 0; kind < 0x1C; kind++) {
        if (D_8007019C[kind] != NULL) {
            p = D_80089CEC;
            for (i = 0; i < 0x60; i++, p++) {
                if (p->unk3C == kind) {
                    D_8007019C[p->unk3C](p);
                }
            }
        }
    }
}


void func_8001820C(void) {
    func_80011868();
}

void func_8001822C(void) {
    struct S_10B20_2 *p;
    s16 i;

    p = D_80089CEC;
    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk3C != -1 && D_8007012C[p->unk3C] != NULL) {
            D_8007012C[p->unk3C](p);
        }
    }
    func_8000FF54();
}
