#include "common.h"

/* A model (src/23060.c); only the loaded data base is used here. */
struct S_23060_0 {
    /* 0x00 */ char pad0[0x20];
    /* 0x20 */ u8 *unk20;
};
/* An animation player (the object func_800240B0 in src/23060.c advances): the model
 * func_80022CF0 loads, the current and end frames, the speed, and two animation indices. */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
struct S_483C0_0 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u8 *unk8;
    /* 0x00C */ Vec3 *unkC;
    /* 0x010 */ Vec3 *unk10;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ Vec3 unk2C;
    /* 0x038 */ Vec3 unk38;
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ Vec3 unk50;
    /* 0x05C */ char pad5C[0xC];
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ char pad7C[0x4];
    /* 0x080 */ f32 unk80;
    /* 0x084 */ s32 unk84;
    /* 0x088 */ s16 unk88;
    /* 0x08A */ s16 unk8A;
    /* 0x08C */ s16 unk8C;
    /* 0x08E */ s8 unk8E;
    /* 0x08F */ s8 unk8F;
    /* 0x090 */ s8 unk90;
    /* 0x091 */ s8 unk91;
    /* 0x092 */ s8 unk92;
    /* 0x093 */ s8 unk93;
    /* 0x094 */ u8 unk94;
    /* 0x095 */ u8 unk95;
    /* 0x096 */ u8 unk96;
    /* 0x097 */ s8 unk97;
    /* 0x098 */ s8 unk98;
    /* 0x099 */ s8 unk99;
    /* 0x09A */ s8 unk9A;
    /* 0x09B */ char pad9B[0x1];
    /* 0x09C */ struct S_23060_2 unk9C;
    /* 0x0B0 */ struct S_23060_2 *unkB0;
    /* 0x0B4 */ f32 (*unkB4)[4];
    /* 0x0B8 */ s16 unkB8;
    /* 0x0BA */ char padBA[0x746];
};
/* A text page (the callbacks in the table at D_8007F480 take one): two text lines from 0x10. */
/* A text line of a page: the string, its position and colour. */
struct S_483C0_3 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ char padB[0x1];
};
struct S_483C0_1 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ char padD[0x3];
    /* 0x10 */ struct S_483C0_3 unk10[2];
};
/* (src/1FCA0.c's D_8009F670) */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0xE];
    /* 0xE */ s16 unkE;
};
/* A 0x38-byte template that func_800477C0 copies in before spawning. */
struct S_D_800A9470 {
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ s16 unk28;
    /* 0x2A */ char pad2A[0x1];
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ char pad2C[0xC];
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2B8];
    /* 0xE358 */ u32 unkE358;
};
struct S_D_800ABC28 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
    /* 0x1A */ u8 unk1A;
};
s32 func_8004518C(struct S_483C0_0 *);
void func_800482E8(struct S_483C0_0 *);
void func_80048720(struct S_483C0_0 *arg0);
extern s32 D_7C6F10;
extern s32 D_7CBA50;
s32 func_800406E8(s32, s32);
s32 func_80046628(struct S_483C0_0 *);
s32 func_800240B0(struct S_23060_2 *);
s16 func_800244D8(Vec3 *, f32, u8);
s32 func_80045060(struct S_483C0_0 *, s32);
s32 func_8004794C(struct S_483C0_0 *, s32);
s32 func_80053358();
s32 func_800536D8(void *);
extern struct S_D_800ABC28 D_800ABC28;
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_800A9470 D_8007E5E0;
extern struct S_D_800A9470 D_8007C5E0;
extern struct S_D_800A9470 D_8007E570;
extern struct S_D_800A9470 D_8007E538;
f32 __sinf(f32);
void func_80021D04(s32);
void func_800211BC(void);
void func_80021338(s32);
void func_8001DE80(void);
void func_8004EC60(void);
extern struct S_483C0_1 D_8007E900[];
extern void (*D_8007F480[])(struct S_483C0_1 *, s32);
extern s16 D_8009F7EA;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_8009E4B0 D_8009E4B0;
s32 func_8001EF3C(char *);
void func_8001DF74(s16, s16, char *);
extern s16 D_800AB920;
extern f32 D_80085C8C; /* 1.1f */
extern s32 D_7159B0;
extern s32 D_71A790;
extern s32 D_714610;
extern s32 D_797BC0;
extern s32 D_7B5A30;
s32 func_800532C4(s32);
void func_80010418(Vec3 *, Vec3 *, f32, f32, f32, u8, u8, u8);
extern f32 D_80084F20; /* 1.05f */
s32 func_80003040(s16);
void *func_80053904(void *, void *);
void *func_8003ECB4(s32);
void func_80045E70(struct S_483C0_0 *);
void *memcpy(void *, void *, s32);
extern f32 D_80084F3C; /* 0.6f */
s32 func_8000D11C(f32 *, f32 *, f32);
extern f32 D_8007E6D0[];
extern struct S_D_8009F674 *D_8009F674;
extern f32 D_8009F868[4][4];
void func_80055FE0 (f32 (*)[4]);
void func_80056030 (f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_800226D4(f32 (*)[4], f32);
void func_800227D0(f32 (*)[4], f32);
void func_800228C4(f32 (*)[4], f32);
extern f32 D_80084EF0; /* 0.2f */
extern f32 D_80084ED0; /* 0.2f */
extern f32 D_80084EE0; /* 0.2f */
extern f64 D_80084EE8; /* pi / 180 */
extern f32 D_80084EFC; /* 0.2f */
extern f32 D_80084F08; /* 0.2f */
extern f32 D_80084F14; /* 0.2f */
extern f32 D_80084F38; /* 0.1f */
extern f32 D_80084F28; /* 0.2f */
void func_8004782C(struct S_483C0_0 *);
extern f32 D_80084F18; /* 0.1f */
extern f32 D_80084F2C; /* 0.1f */
extern f32 D_80084F1C; /* 0.1f */
void func_800207A8(u8, u8, u8, u8);
extern f32 D_800A04E8[4][4];
extern f32 D_80084EF4; /* 0.2f */
extern f32 D_80084F00; /* 0.2f */
extern f32 D_80084F04; /* 0.2f */
extern f32 D_80084F10; /* 0.2f */
s32 func_80044D88(s32, Vec3 *, s32, s32);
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

void func_800477C0(struct S_483C0_0 *arg0, struct S_D_800A9470 *arg1, u8 arg2) {
    memcpy(&D_800A9470, arg1, 0x38);
    D_800A9470.unk28 = arg0->unk88;
    func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
    if (arg2) {
        func_80045060(arg0, 0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004782C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004794C.s")


void func_800482B4(struct S_483C0_0 *arg0) {
    arg0->unk97 = -1;
    arg0->unk98 = -1;
    arg0->unk99 = 4;
    arg0->unk9A = -1;
    func_8004518C(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800482E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_800484D8.s")


void func_800486E0(struct S_483C0_0 *arg0) {
    s8 temp_v0;

    temp_v0 = arg0->unk97;
    arg0->unk99 = temp_v0 * 4;
    arg0->unk9A = (temp_v0 + 1) * arg0->unk98;
    func_8004518C(arg0);
}

void func_80048720(struct S_483C0_0 *arg0) {
    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        func_800482E8(arg0);
    }
    arg0->unk90 = (arg0->unk90 + 1) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
    if (!(arg0->unk84 & 8) && !(arg0->unk84 & 0x10) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048810.s")

void func_80048A8C(struct S_483C0_0 *arg0) {
    s8 temp_v0;

    if (arg0->unk84 & 0x800) {
        memcpy(D_8009F868, arg0->unkB4, 0x40);
        func_8002447C(arg0->unkB0, arg0->unkB8);
        arg0->unk14.x = 0.0f;
        arg0->unk14.y = 0.0f;
        arg0->unk14.z = 0.0f;
        func_800565D0(D_800A04E8, &arg0->unk14, &arg0->unk14);
    }
    temp_v0 = arg0->unk97;
    arg0->unk99 = temp_v0 * 4;
    arg0->unk9A = (temp_v0 + 1) * arg0->unk98 * 2;
    func_8004518C(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048B2C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80048DCC.s")


void func_80049200(struct S_483C0_0 *arg0) {
    s8 temp_v0;

    temp_v0 = arg0->unk97;
    arg0->unk99 = temp_v0 * 4;
    arg0->unk80 = 20.0f;
    arg0->unk9A = (temp_v0 + 1) * arg0->unk98 * 2;
    func_8004518C(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004924C.s")

void func_80049528(struct S_483C0_0 *arg0) {
    s8 temp_v1;

    arg0->unk9C.unk0 = func_80022CF0(0x010034EC, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    temp_v1 = arg0->unk97;
    arg0->unk99 = temp_v1 * 4;
    arg0->unk9A = (temp_v1 + 1) * arg0->unk98;
    func_8004518C(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004959C.s")

void func_8004974C(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 d;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    if (arg0->unk84 & 0x200) {
        d = arg0->unk14.z - arg0->unk70.z;
        if (d != 0.0f) {
            func_800226D4(sp28, (d < 0 ? -1 : 1) * 60.0f);
        }
    }
    func_800228C4(sp28, arg0->unk44.z);
    func_80022630(sp28, arg0->unk70.x * D_80084ED0, arg0->unk70.x * D_80084ED0, arg0->unk70.x * D_80084ED0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
    func_8004782C(arg0);
}

void func_8004986C(struct S_483C0_0 *arg0) {
    arg0->unk80 = -(arg0->unk44.z < 0.0f ? -1 : 1) * arg0->unk6C;
    func_800482B4(arg0);
}


void func_800498C4(struct S_483C0_0 *arg0) {
    arg0->unk44.z += arg0->unk80;
    func_800482E8(arg0);
}

void func_800498F0(struct S_483C0_0 *arg0) {
    arg0->unk38.x = 180.0f;
    arg0->unk38.z = (arg0->unk8A < 0 ? -1 : 1) * arg0->unk6C * 4.0f;
    arg0->unk8A = arg0->unk8A < 0 ? -arg0->unk8A : arg0->unk8A;
    func_800482B4(arg0);
}

void func_80049968(struct S_483C0_0 *arg0) {
    if (arg0->unk38.x > 0.0f) {
        arg0->unk38.x -= arg0->unk38.z < 0 ? -arg0->unk38.z : arg0->unk38.z;
        arg0->unk44.z += arg0->unk38.z;
    }
    func_800482E8(arg0);
}

void func_800499E0(struct S_483C0_0 *arg0) {
    arg0->unk38.x = 180.0f;
    arg0->unk38.z = (arg0->unk8A < 0 ? -1 : 1) * arg0->unk6C * 4.0f;
    arg0->unk8A = arg0->unk8A < 0 ? -arg0->unk8A : arg0->unk8A;
    func_800486E0(arg0);
}

void func_80049A58(struct S_483C0_0 *arg0) {
    if (arg0->unk38.x > 0.0f) {
        arg0->unk38.x -= arg0->unk38.z < 0 ? -arg0->unk38.z : arg0->unk38.z;
        arg0->unk44.z += arg0->unk38.z;
    }
    func_80048720(arg0);
}

void func_80049AD0(struct S_483C0_0 *arg0) {
    arg0->unk80 = -(arg0->unk44.z < 0.0f ? -1 : 1) * arg0->unk6C;
    func_800486E0(arg0);
}


void func_80049B28(struct S_483C0_0 *arg0) {
    arg0->unk44.z += arg0->unk80;
    func_80048720(arg0);
}

void func_80049B54(struct S_483C0_0 *arg0) {
    s8 temp_v1;

    arg0->unk9C.unk0 = func_80022CF0(0x0100065C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    temp_v1 = arg0->unk97;
    arg0->unk99 = temp_v1 * 4;
    arg0->unk9A = (temp_v1 + 1) * arg0->unk98;
    func_8004518C(arg0);
    arg0->unk84 |= 0x100;
    arg0->unk38.x = func_800406E8(0, -10) + 110.0f;
    arg0->unk44.z += func_800406E8(0, -10);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049C1C.s")

void func_80049DB4(struct S_483C0_0 *arg0) {
    s8 temp_v1;

    arg0->unk9C.unk0 = func_80022CF0(0x0100065C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    temp_v1 = arg0->unk97;
    arg0->unk99 = temp_v1 * 4;
    arg0->unk9A = (temp_v1 + 1) * arg0->unk98;
    func_8004518C(arg0);
    arg0->unk84 |= 0x100;
    arg0->unk8C = 0;
    arg0->unk38.y = 60.0f;
    arg0->unk38.z = 0.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_80049E50.s")

void func_8004A144(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp28, arg0->unk44.x);
    func_800228C4(sp28, ((arg0->unk8C == 0) ? arg0->unk38.z : 0.0f) + arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * D_80084EE0;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
    func_8004782C(arg0);
}

void func_8004A224(struct S_483C0_0 *arg0) {
    s8 temp_v1;

    arg0->unk9C.unk0 = func_80022CF0(0x0100308C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    temp_v1 = arg0->unk97;
    arg0->unk99 = temp_v1 * 4;
    arg0->unk9A = (temp_v1 + 1) * arg0->unk98;
    func_8004518C(arg0);
}


void func_8004A298(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x0100065C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 60.0f;
}

void func_8004A2F0(struct S_483C0_0 *arg0) {
    if (arg0->unk14.z == 200.0f) {
        arg0->unk84 &= ~0x200;
        arg0->unk68 = 0.0f;
    }
    if (!(arg0->unk84 & 0x200)) {
        arg0->unk80 -= 2.0f;
        if (arg0->unk80 < 0.0f) {
            func_800477C0(arg0, &D_8007E538, 1);
            return;
        }
        arg0->unk14.z = __sinf(arg0->unk80 * 6.0f * D_80084EE8) * 2.0f + 200.0f;
    }
    func_800482E8(arg0);
}

void func_8004A3D8(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp20, arg0->unk44.x);
    func_800228C4(sp20, arg0->unk44.z);
    func_80022630(sp20, arg0->unk70.x * D_80084EF0, arg0->unk70.x * D_80084EF0, arg0->unk70.x * D_80084EF0);
    func_80056030(sp20, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004A488(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01000C44, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 60.0f;
}

void func_8004A4E0(struct S_483C0_0 *arg0) {
    if (arg0->unk80 >= 0.0f) {
        arg0->unk80 -= 2.0f;
        if (arg0->unk80 < 0.0f) {
            arg0->unk84 |= 0x200;
            arg0->unk68 *= 2.0f;
        }
    }
    if (arg0->unk14.z == 200.0f) {
        func_800477C0(arg0, &D_8007E570, 1);
        return;
    }
    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        func_800482E8(arg0);
    }
}

void func_8004A5A8(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * D_80084EF4;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004A644(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x0100153C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004A69C.s")

void func_8004A894(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp20, arg0->unk44.x);
    func_800228C4(sp20, arg0->unk44.z);
    func_80022630(sp20, arg0->unk70.x * D_80084EFC, arg0->unk70.x * D_80084EFC, arg0->unk70.x * D_80084EFC);
    func_80056030(sp20, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}

void func_8004A944(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x0100153C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = func_800406E8(1, 0x1E);
}

void func_8004A9A8(struct S_483C0_0 *arg0) {
    if (!(arg0->unk84 & 0x10)) {
        arg0->unk80 -= 2.0f;
        if (arg0->unk80 < 0.0f) {
            func_800477C0(arg0, &D_8007E5E0, 1);
            return;
        }
    }
    func_800482E8(arg0);
}

void func_8004AA1C(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * D_80084F00;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}

void func_8004AAB8(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01001C54, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk9C.unk12 = 0;
    arg0->unk9C.unk4 = 0.0f;
    arg0->unk9C.unk8 = -1.0f;
    arg0->unk9C.unkC = 2.0f;
}

void func_8004AB28(struct S_483C0_0 *arg0) {
    func_800240B0(&arg0->unk9C);
    func_800482E8(arg0);
    if (func_800244D8(&arg0->unk14, 1.0f, 0) == 1) {
        func_80045060(arg0, 0);
    }
}

void func_8004AB7C(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * D_80084F04;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}

void func_8004AC18(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01004F44, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk9C.unk12 = 0;
    arg0->unk9C.unk4 = 0.0f;
    arg0->unk9C.unk8 = -1.0f;
    arg0->unk9C.unkC = 2.0f;
}

void func_8004AC88(struct S_483C0_0 *arg0) {
    func_800240B0(&arg0->unk9C);
    func_800482E8(arg0);
    if (func_800244D8(&arg0->unk14, 1.0f, 0) == 1) {
        func_80045060(arg0, 0);
    }
}

void func_8004ACDC(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_800207A8(0xFF, 0xFF, 0xFF, arg0->unk8A);
    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * D_80084F08;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004AD8C(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk70.x = 1.0f;
    arg0->unk80 = 60.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004ADF0.s")

void func_8004AF54(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * D_80084F10;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004AFF0(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk38.x = 0.0f;
    arg0->unk38.y = 0.0f;
    arg0->unk38.z = 0.0f;
    arg0->unk70.x = 1.0f;
    arg0->unk80 = 60.0f;
}

void func_8004B064(struct S_483C0_0 *arg0) {
    arg0->unk80 -= 2.0f;
    if (arg0->unk80 >= 0.0f) {
        arg0->unk70.x += 0.5f;
    }
    arg0->unk38.x += 32.0f;
    arg0->unk38.y += 16.0f;
    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        func_800482E8(arg0);
    }
    if (!(arg0->unk84 & 8) && !(arg0->unk84 & 0x10) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

void func_8004B150(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_800207A8(0xFF, 0xFF, 0xFF, arg0->unk8A);
    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp20, arg0->unk44.z);
    func_800227D0(sp20, arg0->unk38.y);
    func_800226D4(sp20, arg0->unk38.x);
    func_80022630(sp20, arg0->unk70.x * D_80084F14, arg0->unk70.x * D_80084F14, arg0->unk70.x * D_80084F14);
    func_80056030(sp20, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004B220(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 0.0f;
    arg0->unk38.x = 0.0f;
    arg0->unk38.y = 0.0f;
    arg0->unk38.z = 0.0f;
    arg0->unk70.x = 1.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B28C.s")


void func_8004B3EC(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 0.0f;
    arg0->unk38.x = 0.0f;
    arg0->unk38.y = 0.0f;
    arg0->unk38.z = 0.0f;
    arg0->unk70.x = 1.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004B458.s")

void func_8004B624(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x010067FC, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk8A = 0;
    if (arg0->unk84 & 0x800) {
        memcpy(D_8009F868, arg0->unkB4, 0x40);
        func_8002447C(arg0->unkB0, arg0->unkB8);
        arg0->unk14.x = 0.0f;
        arg0->unk14.y = 0.0f;
        arg0->unk14.z = -40.0f;
        func_800565D0(D_800A04E8, &arg0->unk14, &arg0->unk14);
    }
}

void func_8004B6CC(struct S_483C0_0 *arg0) {
    if (!(arg0->unk84 & 8) && (arg0->unk84 & 0x800)) {
        arg0->unk8A += 16.0f;
        if (arg0->unk8A >= 128.0f) {
            arg0->unk8A = 0x80;
        }
        memcpy(D_8009F868, arg0->unkB4, 0x40);
        func_8002447C(arg0->unkB0, arg0->unkB8);
        arg0->unk14.x = 0.0f;
        arg0->unk14.y = 0.0f;
        arg0->unk14.z = -40.0f;
        func_800565D0(D_800A04E8, &arg0->unk14, &arg0->unk14);
    }
}

void func_8004B7AC(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_800207A8(0xFF, 0xFF, 0xFF, arg0->unk8A);
    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    temp_fv0 = arg0->unk70.x * D_80084F18;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004B850(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk38.x = 0.0f;
    arg0->unk80 = 0.0f;
}

void func_8004B8A8(struct S_483C0_0 *arg0) {
    if (!(arg0->unk84 & 8)) {
        if (func_8000D11C(D_8007E6D0, &arg0->unk38.x, arg0->unk80) == 0) {
            arg0->unk80 += 2.0f;
        } else {
            func_80046628(arg0);
        }
    } else {
        arg0->unk38.x = 1.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
}

void func_8004B93C(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_800207A8(0xFF, 0xFF, 0xFF, arg0->unk8A);
    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    temp_fv0 = arg0->unk38.x * D_80084F1C;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004B9E0(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk38.x = 0.0f;
    arg0->unk80 = 0.0f;
    arg0->unk38.y = 10.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BA44.s")

void func_8004BBA0(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk38.x = 0.0f;
    arg0->unk80 = 0.0f;
    arg0->unk44.z = func_800406E8(1, -10) * 6.0f;
    arg0->unk44.z += 30.0f * (arg0->unk44.z < 0.0f ? -1 : 1);
}

void func_8004BC5C(struct S_483C0_0 *arg0) {
    f32 d;
    s32 sign;

    d = 0 - arg0->unk44.z;
    if ((d < 0.0f ? -d : d) > 1.0f) {
        sign = (d < 0.0f) ? -1 : 1;
        d = sign;
    }
    arg0->unk44.z += d;
    if (arg0->unk68 < 3.0f) {
        arg0->unk68 *= D_80084F20;
    }
    if (!(arg0->unk84 & 8)) {
        if (func_8000D11C(D_8007E6D0, &arg0->unk38.x, arg0->unk80) == 0) {
            arg0->unk80 += 2.0f;
        }
        if (func_800244D8(&arg0->unk14, 1.0f, 0) == 1) {
            func_80046628(arg0);
        }
        func_800482E8(arg0);
    } else {
        arg0->unk38.x = 1.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
}

void func_8004BD98(struct S_483C0_0 *arg0) {
    f32 sp40[4][4];
    Vec3 sp34;
    s8 temp_v1;

    arg0->unk14.x += func_800406E8(1, -20);
    arg0->unk9C.unk0 = func_80022CF0(0x01003D54, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    temp_v1 = arg0->unk97;
    arg0->unk99 = temp_v1 * 4;
    arg0->unk9A = (temp_v1 + 1) * arg0->unk98;
    func_8004518C(arg0);
    func_80055FE0(sp40);
    func_800228C4(sp40, arg0->unk44.z);
    sp34.x = 0.0f;
    sp34.y = arg0->unk68 * 0.5f;
    sp34.z = 0.0f;
    func_800565D0(sp40, &sp34, &sp34);
    func_80010CF8(&arg0->unk14, &sp34, arg0->unk70.x, 1.0f, -1, 6);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004BE98.s")

void func_8004C048(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp20, arg0->unk44.x);
    func_800228C4(sp20, arg0->unk44.z);
    func_80022630(sp20, arg0->unk70.x * D_80084F28, arg0->unk70.x * D_80084F28, arg0->unk70.x * D_80084F28);
    func_80056030(sp20, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
    func_8004782C(arg0);
}

void func_8004C100(struct S_483C0_0 *arg0) {
    f32 dx;
    f32 dy;

    arg0->unk9C.unk0 = func_80022CF0(0x010058F4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk38.x = 0.0f;
    arg0->unk80 = 0.0f;
    dx = func_800406E8(1, -1000) / 1000.0f;
    dy = func_800406E8(1, -1000) / 1000.0f;
    arg0->unk14.x += dx * arg0->unk68;
    arg0->unk14.y += dy * arg0->unk68;
}

void func_8004C1C4(struct S_483C0_0 *arg0) {
    if (!(arg0->unk84 & 8)) {
        if (func_8000D11C(D_8007E6D0, &arg0->unk38.x, arg0->unk80) == 0) {
            arg0->unk80 += 2.0f;
        } else {
            func_80046628(arg0);
        }
    } else {
        arg0->unk38.x = 1.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
}

void func_8004C258(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_800207A8(0xFF, 0xFF, 0xFF, arg0->unk8A);
    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    temp_fv0 = arg0->unk38.x * D_80084F2C;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C2FC.s")

void func_8004C474(struct S_483C0_0 *arg0) {
    func_8004794C(arg0, 1);
}

void func_8004C494(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01005D84, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk8C = 0;
    arg0->unk93 = 0;
    arg0->unk38.x = 1.0f;
    arg0->unk38.z = 1.0f;
    arg0->unk80 = 0.0f;
    arg0->unk38.y = arg0->unk68;
    arg0->unk8 = func_8003ECB4(0x3E0);
    memcpy(arg0->unk8, arg0->unk9C.unk0->unk20 + 0x5B48, 0xB0);
    memcpy(arg0->unk8 + 0xB0, arg0->unk9C.unk0->unk20 + 0x5C30, 0x140);
    memcpy(arg0->unk8 + 0x1F0, arg0->unk8, 0x1F0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004C558.s")

void func_8004C948(struct S_483C0_0 *arg0) {
    func_8004794C(arg0, 0);
}


void func_8004C968(struct S_483C0_0 *arg0) {
    arg0->unk44.z = 2.0f * (f32) func_800406E8(1, 0xB4);
    func_800486E0(arg0);
}

void func_8004C9A8(struct S_483C0_0 *arg0) {
    s16 idx;
    Vec3 sp40;
    Vec3 sp34;

    idx = (arg0->unk90 + 2) % arg0->unk9A;
    sp40 = arg0->unkC[idx];
    sp34 = arg0->unk70;
    sp34.z += 180.0f + func_800406E8(0, -10);
    func_80010418(&sp40, &sp34, 2.0f, 0.1f, 32.0f, arg0->unk94, arg0->unk95, arg0->unk96);
    func_80048720(arg0);
}


void func_8004CAC8(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x0100427C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk44.y = 0.0f;
}

void func_8004CB1C(struct S_483C0_0 *arg0) {
    Vec3 sp34;

    if (D_8009F674->unkE358 % 7 == 0) {
        sp34 = arg0->unk44;
        sp34.z += 180.0f + func_800406E8(0, -30);
        func_80010418(&arg0->unk14, &sp34, 6.0f, 0.1f, 10.0f, arg0->unk94, arg0->unk95, arg0->unk96);
    }
    func_800482E8(arg0);
    if (!(arg0->unk84 & 8) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

void func_8004CC24(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];

    func_800207A8(arg0->unk94, arg0->unk95, arg0->unk96, arg0->unk8A < 0 ? -arg0->unk8A : arg0->unk8A);
    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    func_800227D0(sp28, arg0->unk44.y);
    func_80022630(sp28, arg0->unk70.x * D_80084F38, arg0->unk70.x * D_80084F38, arg0->unk70.x * D_80084F38);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}

void func_8004CCFC(struct S_483C0_0 *arg0) {
    s16 i;

    arg0->unk9C.unk0 = func_80022CF0(0x010054A4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk38.x = 0.0f;
    arg0->unk80 = 0.0f;
    for (i = 0; i < 14; i++) {
        memcpy(&D_800A9470, &D_8007C5E0, 0x38);
        D_800A9470.unk2B = arg0->unk8F;
        func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
    }
}

void func_8004CDCC(struct S_483C0_0 *arg0) {
    Vec3 sp4C;
    Vec3 sp40;
    Vec3 sp34;

    sp34.x = 10.0f;
    sp34.y = 10.0f;
    sp34.z = 10.0f;
    sp40.x = 0.0f;
    sp40.y = 0.0f;
    sp40.z = 0.0f;
    sp4C = arg0->unk14;
    sp4C.x += func_800406E8(0, -100);
    sp4C.y += func_800406E8(0, -100);
    func_800105B4(&sp4C, &sp34, &sp40, 0.0f, -1.0f, func_800406E8(0, 5));
    arg0->unk14 = *arg0->unk10;
    if (func_8000D11C(D_8007E6D0, &arg0->unk38.x, arg0->unk80) == 0) {
        arg0->unk80 += 2.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
}


void func_8004CF08(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x010047A4, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk44.y = 0.0f;
}

void func_8004CF5C(struct S_483C0_0 *arg0) {
    arg0->unk44.y += 16.0f;
    func_800482E8(arg0);
    if (!(arg0->unk84 & 8) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

void func_8004CFCC(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
    arg0->unk8C = 60.0f / arg0->unk68;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D010.s")

void func_8004D1B0(struct S_483C0_0 *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;

    func_800486E0(arg0);
    temp_fv0 = arg0->unk68;
    temp_fv1 = 60.0f / temp_fv0;
    arg0->unk80 = temp_fv1;
    arg0->unk8C = temp_fv1;
    arg0->unk38.x = temp_fv0 / arg0->unk8C;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D210.s")

void func_8004D420(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
    arg0->unk8C = 30.0f / arg0->unk68;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D464.s")

void func_8004D670(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
    arg0->unk8C = 6;
}


void func_8004D69C(struct S_483C0_0 *arg0) {
    arg0->unk8C -= 2;
    if (arg0->unk8C < 0) {
        arg0->unk8E = 0xB;
        arg0->unk44.z = 180.0f;
    }
    func_80048720(arg0);
}

void func_8004D6E8(struct S_483C0_0 *arg0) {
    func_800482B4(arg0);
    arg0->unk84 |= 0x100;
    arg0->unk8A = 0xFF;
    arg0->unk80 = 10.0f;
}


void func_8004D72C(struct S_483C0_0 *arg0) {
    f32 temp_fv0;

    temp_fv0 = arg0->unk80;
    if (temp_fv0 >= 0.0f) {
        arg0->unk80 = temp_fv0 - 2.0f;
        return;
    }
    arg0->unk8A -= 0x40;
    if (arg0->unk8A < 0) {
        func_80046628(arg0);
    }
}

void func_8004D794(struct S_483C0_0 *arg0) {
    func_800482B4(arg0);
    arg0->unk80 = (arg0->unk68 * 0.5f - arg0->unk68) / 30.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D7DC.s")

void func_8004D854(struct S_483C0_0 *arg0) {
    if (!(arg0->unk84 & 0x80000)) {
        arg0->unk44.z = 2.0f * func_800406E8(1, 0xB4);
    }
    func_800486E0(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004D8A8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004DB5C.s")

void func_8004DE00(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004DE20.s")

void func_8004E0C0(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
    arg0->unk8A = 0x80;
    arg0->unk8C = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E0F0.s")

void func_8004E3D0(struct S_483C0_1 *arg0, s32 arg1) {
    struct S_483C0_3 *line;
    s16 x;
    s16 i;

    line = arg0->unk10;
    for (i = 0; i < 2; i++, line++) {
        if (line->unk0 == NULL) {
            return;
        }
        if (line->unk4 < 0) {
            x = (D_8009F670.unk178 >> 1) - ((func_8001EF3C(line->unk0) * D_8009E4B0.unkE) >> 1);
        } else {
            x = line->unk4;
        }
        func_800207A8(line->unk7, line->unk8, line->unk9, line->unkA);
        func_8001DF74(x, line->unk6 + arg1, line->unk0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E4D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004E838.s")

void func_8004EBA8(struct S_483C0_1 *arg0, s32 arg1) {
    if (D_800ABC28.unk1A == 2) {
        D_800ABC28.unk1A = 3;
        D_800ABC28.unk14 = 255.0f;
    }
}

void func_8004EBE0(struct S_483C0_1 *arg0, s32 arg1) {
    if (D_800ABC28.unk1A == 2 && D_800ABC28.unk19 < arg0->unkC) {
        D_800ABC28.unk1A = 3;
        D_800ABC28.unk14 = 255.0f;
        return;
    }
    if (D_800ABC28.unk1A == 0 && D_800ABC28.unk19 < arg0->unkC) {
        D_800ABC28.unk1A = 1;
        D_800ABC28.unk14 = 0.0f;
        D_800ABC28.unk19 = arg0->unkC;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004EC60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004F04C.s")


void func_8004F150(void) {
    func_800031FC();
    func_8001DE5C();
    func_800536D8(D_800ABC28.unk0);
    func_800536D8(D_800ABC28.unk4);
    func_800536D8(D_800ABC28.unk8);
    func_80054E20();
    func_80053358();
}

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004F1AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/483C0/func_8004F2A4.s")
