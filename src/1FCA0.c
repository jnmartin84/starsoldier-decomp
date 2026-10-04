#include "common.h"
#include <PR/gs2dex.h>

/* A byte triple (src/23060.c's func_80022480 sets one). */
struct S_23060_3 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};

/* A timing meter's frame record (0xC8 bytes): the mark count, the state, a colour per mark
 * and the time of each mark. */
struct S_1FCA0_1 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8[16];
    /* 0x48 */ u64 unk48[16];
};
/* The timing meters: per meter the current and the previous frame record index (the records
 * are D_8009ED10, four frames of three meters). */
struct S_D_8009ECE0 {
    /* 0x000 */ s32 unk0[3];
    /* 0x00C */ s32 unkC[3];
    /* 0x018 */ u32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ u32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ u32 unk28;
    /* 0x02C */ s32 unk2C;
};
/* (src/483C0.c has another view of this object) */
struct S_D_800ABC28 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ u8 unk2;
};
/* A graphics task record (0x68 bytes, three in the display state): the display list start
 * and end. */
struct S_1FCA0_2 {
    /* 0x00 */ Gfx *unk0;
    /* 0x04 */ Gfx *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ OSMesgQueue *unk14;
    /* 0x18 */ OSTask unk18;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ char pad5C[0x4];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s8 unk64;
    /* 0x65 */ char pad65[0x3];
};
/* The display state D_8009F670.unk4 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ struct S_1FCA0_2 *unk4;
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0x4];
    /* 0x0010 */ Gfx unk10[0x1400];
    /* 0xA010 */ Vp unkA010;
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ Mtx unkE020;
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ LookAt unkE0A0[8];
    /* 0xE1A0 */ Hilite unkE1A0[8];
    /* 0xE220 */ struct S_1FCA0_2 unkE220[3];
    /* 0xE358 */ u32 unkE358;
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ u8 unkE35D;
    /* 0xE35E */ u8 unkE35E;
    /* 0xE35F */ u8 unkE35F;
};
/* The graphics globals. */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ Vec3 unk8;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ f32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ f32 unk44;
    /* 0x048 */ char pad48[0x40];
    /* 0x088 */ f32 unk88[4][4];
    /* 0x0C8 */ f32 unkC8[4][4];
    /* 0x108 */ char pad108[0x40];
    /* 0x148 */ f32 unk148;
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ f32 unk158;
    /* 0x15C */ f32 unk15C;
    /* 0x160 */ f32 unk160;
    /* 0x164 */ f32 unk164;
    /* 0x168 */ u32 unk168;
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ s16 unk170;
    /* 0x172 */ s16 unk172;
    /* 0x174 */ s16 unk174;
    /* 0x176 */ s16 unk176;
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ u8 unk17C;
    /* 0x17D */ u8 unk17D;
    /* 0x17E */ u8 unk17E;
    /* 0x17F */ u8 unk17F;
    /* 0x180 */ u8 unk180;
    /* 0x181 */ u8 unk181;
    /* 0x182 */ u8 unk182;
    /* 0x183 */ u8 unk183;
    /* 0x184 */ s8 unk184;
    /* 0x185 */ s8 unk185;
    /* 0x186 */ u8 unk186;
    /* 0x187 */ u8 unk187;
    /* 0x188 */ u8 unk188;
    /* 0x189 */ struct S_23060_3 unk189;
    /* 0x18C */ char pad18C[0x4];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};                                                  /* size = 0x1D8 */
extern u64 D_800A9C70;
void func_800214C4(void);
extern struct S_D_8009F674 D_8010E800[];
extern void *D_8007FFC0[];
void *memcpy(void *, const void *, s32);
void *func_80053904(void *, void *);
void func_8005BA80(uObjBg *);
extern u8 D_78DD70[];
extern u8 D_7910F0[];
extern struct S_D_800ABC28 D_800ABC28;
void func_800221C8(void);
void func_800218C4(u8 arg0);
/* The hilite camera: eye, look-at point and up vector. */
struct S_D_800754FC {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ Vec3 unk30;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
};
void func_80021D04(u8 arg0);
extern u16 D_800A9C84;
extern u8 D_DA800[];
void func_8001F0F8(s32 arg0, s32 arg1);
f32 __sinf(f32);
extern s16 D_8009F7E6;
extern s32 D_8009F7D8;
extern s32 D_8009F800;
void func_8001FFBC(s16 arg0, s16 arg1, s16 arg2, u8 arg3);
void func_8002053C(s16 arg0);
void func_8002076C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80020808(u8 arg0, u8 arg1);
void func_80020AB4(s32 arg0);
void func_80020B44(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
void func_80021848(f32 arg0, f32 arg1, f32 arg2);
void func_80021868(f32 arg0, f32 arg1, f32 arg2);
void func_80021AAC(void);
void func_800221A4(void);
extern Vec3 D_8009F678;
extern Vec3 D_8009F684;
extern Vec3 D_8009F690;
extern Vec3 D_8009F6AC;
extern f32 D_8009F6B8[4][4];
extern f32 D_8009F778[4][4];
extern u8 D_8009F7F9[];
/* A microcode table entry (text, data). */
struct S_1FCA0_3 {
    /* 0x0 */ u64 *unk0;
    /* 0x4 */ u64 *unk4;
};
void func_8001FFE8(void);
void func_8001FB5C(void);
extern s16 D_8009F7E0;
extern u8 D_800A9C88;
extern u16 D_800ABC10;
extern u16 D_80089A44;
extern char D_80076760[];
extern OSMesgQueue D_800A9C38;
extern OSMesgQueue D_800ABBE4;
extern u8 D_8006B700[];
extern u8 D_8006B7D0[];
extern u64 D_80101C00[];
extern u64 D_8010DC00[];

/* An empty display list no code names. */
Gfx D_800750D0[1] = { { 0xB8000000, 0x00000000 } };
/* A 0x400-byte intensity texture (the display list D_80075608 loads it). */
u64 D_800750D8[0x80] = {
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F1F1F1F, 0x1F1F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F2F3F4F, 0x3F2F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F3F6F8F, 0x6F3F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F4F8FFF, 0x8F4F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F3F6F8F, 0x6F3F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F1F2F3F4F, 0x3F2F1F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F1F1F1F, 0x1F1F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
    0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F, 0x0F0F0F0F0F0F0F0F,
};
/* The microcodes (text, data): F3DLX.NoN and S2DEX. */
struct S_1FCA0_3 D_800754D8[2] = { { (u64 *) 0x8006C5F0, (u64 *) 0x80087410 }, { (u64 *) 0x8006DA20, (u64 *) 0x80087C10 } };
/* The perspective (src/57D70.c's layout): field of view, aspect, near, far, scale. */
f32 D_800754E8[5] = { 40.0f, 1.3333334f, 10.0f, 5000.0f, 1.0f };
struct S_D_800754FC D_800754FC = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 100.0f }, { 0.0f, 0.0f, 100.0f }, 32, 32 };
Vp D_80075540 = { { { 640, 480, 511, 0 }, { 640, 480, 511, 0 } } };
Lights1 D_80075550 = { { { { 0, 0, 0 }, 0, { 0, 0, 0 }, 0 } }, { { { { 64, 64, 64 }, 0, { 64, 64, 64 }, 0, { 0, 89, 89 }, 0 } } } };
Gfx D_80075568[5] = {
    { 0xBC000006, 0x00000000 },
    { 0xB6000000, 0x001F3204 },
    { 0xBB000000, 0x00000000 },
    { 0xB7000000, 0x00022205 },
    { 0xB8000000, 0x00000000 },
};
Gfx D_80075590[15] = {
    { 0xBA001402, 0x00000000 },
    { 0xBA001701, 0x00800000 },
    { 0xBA001001, 0x00000000 },
    { 0xBA000E02, 0x00000000 },
    { 0xBA001102, 0x00000000 },
    { 0xBA001301, 0x00080000 },
    { 0xBA000C02, 0x00002000 },
    { 0xBA000903, 0x00000C00 },
    { 0xFCFFFFFF, 0xFFFE793C },
    { 0xBA000801, 0x00000000 },
    { 0xB9000002, 0x00000000 },
    { 0xB900031D, 0x0F0A4000 },
    { 0xBA000602, 0x000000C0 },
    { 0xE7000000, 0x00000000 },
    { 0xB8000000, 0x00000000 },
};
Gfx D_80075608[13] = {
    { 0xB7000000, 0x00040000 },
    { 0xBA001301, 0x00080000 },
    { 0xFC30B261, 0x44664924 },
    { 0xBA000E02, 0x00000000 },
    { 0xBB000001, 0x07C007C0 },
    { 0xFD900000, (u32) D_800750D8 },
    { 0xF5900000, 0x07014050 },
    { 0xE6000000, 0x00000000 },
    { 0xF3000000, 0x071FF200 },
    { 0xE7000000, 0x00000000 },
    { 0xF5880800, 0x00014050 },
    { 0xF2000000, 0x0007C07C },
    { 0xB8000000, 0x00000000 },
};
Gfx D_80075670[4] = {
    { 0xB7000000, 0x00040000 },
    { 0xBA001301, 0x00080000 },
    { 0xBA000602, 0x00000040 },
    { 0xB8000000, 0x00000000 },
};
struct S_D_8009ECE0 D_8009ECE0;
struct S_1FCA0_1 D_8009ED10[4][3];
struct S_D_8009F670 D_8009F670;
Vec3 D_8009F848;

void func_8001F0A0(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        D_8009ECE0.unkC[i] = -1;
        D_8009ECE0.unk0[i] = 0;
        D_8009ED10[0][i].unk4 = 2;
        D_8009ED10[1][i].unk4 = 2;
        D_8009ED10[2][i].unk4 = 2;
        D_8009ED10[3][i].unk4 = 2;
    }
    D_8009ECE0.unk18 = 0;
    D_8009ECE0.unk1C = 2;
}

void func_8001F0F8(s32 arg0, s32 arg1) {
    struct S_1FCA0_1 *t = &D_8009ED10[D_8009ECE0.unk0[arg0]][arg0];

    if (t->unk4 == 1) {
        t->unk8[t->unk0] = arg1;
        if (t->unk0 != 0) {
            t->unk48[t->unk0] = osGetTime();
        } else {
            t->unk48[t->unk0] = D_800A9C70;
        }
        if (t->unk0 < 15) {
            t->unk0++;
        }
    }
}

void func_8001F1E0(s32 arg0, s32 arg1) {
    struct S_1FCA0_1 *t = &D_8009ED10[D_8009ECE0.unk0[arg0]][arg0];

    if (t->unk4 == 2) {
        t->unk0 = 0;
        t->unk4 = 1;
        func_8001F0F8(arg0, arg1);
    }
}

void func_8001F268(s32 arg0) {
    struct S_1FCA0_1 *t = &D_8009ED10[D_8009ECE0.unk0[arg0]][arg0];

    func_8001F0F8(arg0, 0x10001);
    t->unk4 = 2;
    if (t->unk0 >= 2) {
        D_8009ECE0.unkC[arg0] = D_8009ECE0.unk0[arg0];
        D_8009ECE0.unk0[arg0] = (D_8009ECE0.unk0[arg0] + 1) & 3;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/1FCA0/func_8001F31C.s")

void func_8001F9C0(u8 arg0, s8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    u8 old = D_8009F670.unk184;

    D_8009F670.unk184 = arg0;
    D_8009F670.unk185 = arg1;
    D_8009F670.unk158 = arg2;
    D_8009F670.unk15C = arg3;
    D_8009F670.unk160 = arg4;
    if (old == 0) {
        if (arg0 & 1) {
            D_8009F670.unk164 = 255.0f;
        } else {
            D_8009F670.unk164 = 0.0f;
        }
    }
}

void func_8001FA88(u8 arg0, u8 arg1, u8 arg2, s8 arg3, u8 arg4, u8 arg5, u8 arg6) {
    D_8009F670.unk158 = arg4;
    D_8009F670.unk15C = arg5;
    D_8009F670.unk160 = arg6;
    D_8009F670.unk164 = arg1;
    D_8009F670.unk184 = arg0;
    D_8009F670.unk185 = arg3;
    D_8009F670.unk186 = arg2;
}

void func_8001FB5C(void) {
    s32 done;
    f32 target;

    if (D_8009F670.unk184 == 0) {
        return;
    }
    if (D_8009F670.unk184 != 4) {
        if (D_8009F670.unk184 & 8) {
            done = 0;
            D_8009F670.unk164 += D_8009F670.unk185;
            if (D_8009F670.unk185 < 0) {
                target = (u32) D_8009F670.unk186;
                if (D_8009F670.unk164 <= target) {
                    done = 1;
                }
            } else {
                target = (u32) D_8009F670.unk186;
                if (target <= D_8009F670.unk164) {
                    done = 1;
                }
            }
            if (done) {
                D_8009F670.unk164 = target;
                D_8009F670.unk184 &= ~8;
            }
        } else {
            if (D_8009F670.unk184 & 1) {
                D_8009F670.unk164 -= D_8009F670.unk185;
            } else {
                D_8009F670.unk164 += D_8009F670.unk185;
            }
            if (D_8009F670.unk164 < 0.0f) {
                D_8009F670.unk164 = 0.0f;
            }
            if (D_8009F670.unk164 > 255.0f) {
                D_8009F670.unk164 = 255.0f;
            }
            if (D_8009F670.unk164 <= 0.0f) {
                D_8009F670.unk184 &= ~1;
            }
            if (D_8009F670.unk164 >= 255.0f) {
                D_8009F670.unk184 &= ~2;
            }
        }
    }
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_800207A8(D_8009F670.unk158, D_8009F670.unk15C, D_8009F670.unk160, D_8009F670.unk164);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 0, 0, D_8009F670.unk178 - 1, D_8009F670.unk17A - 1);
    gDPPipeSync(D_8009F670.unk4->unk8++);
}



void func_8001FFBC(s16 arg0, s16 arg1, s16 arg2, u8 arg3) {
    D_8009F670.unk170 = arg0;
    D_8009F670.unk172 = arg1;
    D_8009F670.unk174 = arg2;
    D_8009F670.unk187 = arg3;
}

void func_8001FFE8(void) {
    f32 phase;
    f32 dsdx;
    s16 y;

    if (D_8009F670.unk174 != 0) {
        D_8009F670.unk170 += D_8009F670.unk174;
        if (D_8009F670.unk174 < 0) {
            if (D_8009F670.unk170 <= D_8009F670.unk172) {
                D_8009F670.unk170 = D_8009F670.unk172;
            }
        } else if (D_8009F670.unk170 >= D_8009F670.unk172) {
            D_8009F670.unk170 = D_8009F670.unk172;
        }
        if (D_8009F670.unk172 == D_8009F670.unk170) {
            D_8009F670.unk174 = 0;
        }
    }
    func_800207A8(0, 0, 0, D_8009F670.unk170);
    gDPSetRenderMode(D_8009F670.unk4->unk8++, G_RM_CLD_SURF, G_RM_CLD_SURF2);
    gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFCF67B);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_NONE);
    gDPSetColorDither(D_8009F670.unk4->unk8++, G_CD_NOISE);
    phase = (D_8009F670.unk4->unkE358 * 4) % 360;
    for (y = 0; y < D_8009F670.unk17A - 1; y += 2) {
        if (D_8009F670.unk187 != 0) {
            dsdx = __sinf((y * 4 + phase) * 0.017453292519943295) * 32.0f + 1024.0f;
        } else {
            dsdx = 1024.0f;
        }
        gDPLoadTextureBlock(D_8009F670.unk4->unk8++, (u16 *) (D_8009F670.unk0 + 0x80000000) + y * D_8009F670.unk178,
                            G_IM_FMT_RGBA, G_IM_SIZ_16b, D_8009F670.unk178, 2, 0, G_TX_NOMIRROR | G_TX_WRAP,
                            G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, y << 2, (D_8009F670.unk178 - 1) << 2, (y + 2) << 2,
                            G_TX_RENDERTILE, 0, 0, dsdx, 1 << 10);
    }
}


void func_8002053C(s16 arg0) {
    D_8009F7E6 = arg0;
}

void func_8002054C(void) {
    func_800207A8(0xFF, 0xFF, 0xFF, D_8009F670.unk176);
    gDPSetColorDither(D_8009F670.unk4->unk8++, G_CD_NOISE);
    gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x504A50, 0);
    gDPSetCombine(D_8009F670.unk4->unk8++, 0x73FEE7, 0xFFFDF6FB);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 0, 0, D_8009F670.unk178 - 1, D_8009F670.unk17A - 1);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetColorDither(D_8009F670.unk4->unk8++, G_CD_DISABLE);
}

void func_80020678(void) {
    memcpy(&D_8009F670.unk4->unkA010, &D_80075540, sizeof(Vp));
    D_8009F670.unk4->unkA010.vp.vscale[0] = (s16)D_8009F670.unk148 * 2;
    D_8009F670.unk4->unkA010.vp.vscale[1] = (s16)D_8009F670.unk14C * 2;
    D_8009F670.unk4->unkA010.vp.vtrans[0] = (s16)D_8009F670.unk150 * 2;
    D_8009F670.unk4->unkA010.vp.vtrans[1] = (s16)D_8009F670.unk154 * 2;
    gSPViewport(D_8009F670.unk4->unk8++, &D_8009F670.unk4->unkA010);
}



void func_8002076C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_8009F670.unk148 = (f32) arg0;
    D_8009F670.unk14C = (f32) arg1;
    D_8009F670.unk150 = (f32) arg2;
    D_8009F670.unk154 = (f32) arg3;
}

void func_800207A8(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    gDPSetPrimColor(D_8009F670.unk4->unk8++, 0, 0, arg0, arg1, arg2, arg3);
}

void func_80020808(u8 arg0, u8 arg1) {
    switch (arg0) {
    case 0:
        break;
    case 1:
        gDPSetRenderMode(D_8009F670.unk4->unk8++, 0, 0);
        break;
    case 2:
        gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x0F0A4000, 0);
        break;
    case 3:
        gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x504240, 0);
        break;
    case 4:
        gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x504A50, 0);
        break;
    }
    switch (arg1) {
    case 0:
        break;
    case 1:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFE793C);
        break;
    case 2:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFDF6FB);
        break;
    case 3:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFCF87C);
        break;
    case 4:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFCF279);
        break;
    case 5:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0x127E24, 0xFFFFF9FC);
        break;
    case 6:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0x121824, 0xFF33FFFF);
        break;
    case 7:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0x119623, 0xFF2FFFFF);
        break;
    case 8:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0x121624, 0xFF2FFFFF);
        break;
    case 9:
        gDPSetCombine(D_8009F670.unk4->unk8++, 0x30B261, 0xFF67FFFF);
        break;
    }
}


void func_80020AB4(s32 arg0) {
    D_8009F7D8 = arg0;
}

void func_80020AC0(void) {
    gSPSetLights1(D_8009F670.unk4->unk8++, D_80075550);
}



void func_80020B44(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    D_8009F670.unk180 = arg0;
    D_8009F670.unk181 = arg1;
    D_8009F670.unk182 = arg2;
    D_8009F670.unk183 = arg3;
}

void func_80020B70(f32 (*arg0)[4]) {
    f32 m[4][4];

    D_800754FC.unk0 = D_8009F670.unk8;
    D_800754FC.unkC.z = 0.0f;
    D_800754FC.unkC.y = 0.0f;
    D_800754FC.unkC.x = 0.0f;
    D_800754FC.unk18 = D_8009F670.unk20;
    func_800565D0(arg0, &D_800754FC.unkC, &D_800754FC.unkC);
    func_800567B0(m, &D_8009F670.unk4->unkE0A0[D_8009F670.unk4->unkE35D],
                 &D_8009F670.unk4->unkE1A0[D_8009F670.unk4->unkE35D], &D_800754FC);
    func_800207A8(D_8009F670.unk180, D_8009F670.unk181, D_8009F670.unk182, D_8009F670.unk183);
    gSPLookAt(D_8009F670.unk4->unk8++, &D_8009F670.unk4->unkE0A0[D_8009F670.unk4->unkE35D]);
    gDPSetEnvColor(D_8009F670.unk4->unk8++, D_8009F670.unk180 >> 2, D_8009F670.unk181 >> 2,
                   D_8009F670.unk182 >> 2, D_8009F670.unk183);
    gSPDisplayList(D_8009F670.unk4->unk8++, D_80075608);
    gDPSetHilite1Tile(D_8009F670.unk4->unk8++, G_TX_RENDERTILE, &D_8009F670.unk4->unkE1A0[D_8009F670.unk4->unkE35D],
                      32, 32);
    D_8009F670.unk4->unkE35D++;
}

void func_80020DFC(f32 (*arg0)[4]) {
    Vec3 up;
    Vec3 v;
    Vec3 eye;
    f32 m[4][4];

    eye = D_8009F670.unk8;
    v.z = v.y = v.x = 0.0f;
    up = D_8009F670.unk20;
    func_800565D0(arg0, &v, &v);
    func_80056B60(m, &D_8009F670.unk4->unkE0A0[D_8009F670.unk4->unkE35D], &eye);
    gSPLookAt(D_8009F670.unk4->unk8++, &D_8009F670.unk4->unkE0A0[D_8009F670.unk4->unkE35D]);
    gSPDisplayList(D_8009F670.unk4->unk8++, D_80075670);
    D_8009F670.unk4->unkE35D++;
}

void func_80020F6C(u8 arg0, u8 arg1, u8 arg2, u8 arg3, s16 arg4, s16 arg5) {
    D_8009F670.unk17C = arg0;
    D_8009F670.unk17D = arg1;
    D_8009F670.unk17E = arg2;
    D_8009F670.unk17F = arg3;
    D_8009F670.unk16C = arg4;
    D_8009F670.unk16E = arg5;
}

void func_80020FA8(void) {
    if (D_8009F670.unk4->unkE35E != 1) {
        D_8009F670.unk4->unkE35E = 1;
        gDPSetFogColor(D_8009F670.unk4->unk8++, D_8009F670.unk17C, D_8009F670.unk17D, D_8009F670.unk17E,
                       D_8009F670.unk17F);
        gSPFogPosition(D_8009F670.unk4->unk8++, D_8009F670.unk16C, D_8009F670.unk16E);
        gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_FOG);
    }
}

void func_800210F8(void) {
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_TEXTURE_GEN);
}

void func_80021120(void) {
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_TEXTURE_GEN);
    gDPSetColorDither(D_8009F670.unk4->unk8++, G_CD_DISABLE);
}

void func_80021170(void) {
    if (D_8009F670.unk4->unkE35E) {
        D_8009F670.unk4->unkE35E = 0;
        gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_FOG);
    }
}

void func_800211BC(void) {
    if (!(D_800A9C84 & 2)) {
        gDPPipeSync(D_8009F670.unk4->unk8++);
        gDPSetRenderMode(D_8009F670.unk4->unk8++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_FILL);
        gDPSetColorImage(D_8009F670.unk4->unk8++, G_IM_FMT_RGBA, G_IM_SIZ_16b, D_8009F670.unk178, D_DA800);
        gDPSetDepthImage(D_8009F670.unk4->unk8++, D_DA800);
        gDPSetFillColor(D_8009F670.unk4->unk8++, 0xFFFCFFFC);
        gDPPipeSync(D_8009F670.unk4->unk8++);
        gDPFillRectangle(D_8009F670.unk4->unk8++, 0, 0, D_8009F670.unk178 - 1, D_8009F670.unk17A - 1);
        gDPPipeSync(D_8009F670.unk4->unk8++);
    }
}

void func_80021338(u8 arg0) {
    gDPSetColorImage(D_8009F670.unk4->unk8++, G_IM_FMT_RGBA, G_IM_SIZ_16b, D_8009F670.unk178,
                     (u32)D_8009F670.unk4->unk0 + 0x80000000);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    if (arg0) {
        gDPSetRenderMode(D_8009F670.unk4->unk8++, G_RM_NOOP, G_RM_NOOP2);
        gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_FILL);
        gDPPipeSync(D_8009F670.unk4->unk8++);
        gDPSetFillColor(D_8009F670.unk4->unk8++, (D_8009F670.unk168 << 16) | D_8009F670.unk168);
        gDPFillRectangle(D_8009F670.unk4->unk8++, 0, 0, D_8009F670.unk178 - 1, D_8009F670.unk17A - 1);
        gDPPipeSync(D_8009F670.unk4->unk8++);
    }
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
}

void func_800214C4(void) {
    Vec3 v;
    f32 m[4][4];

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    if (0.0f != D_8009F670.unk2C) {
        func_80054DD4(2);
        v.x = func_800406E8(0, -100) / 1000.0f;
        v.y = func_800406E8(0, -100) / 1000.0f;
        v.x += 0.9f * (v.x < 0 ? -1 : 1);
        v.y += 0.9f * (v.y < 0 ? -1 : 1);
        v.x *= D_8009F670.unk2C;
        v.y *= D_8009F670.unk2C;
    }
    v.x += D_8009F670.unk30;
    v.y += D_8009F670.unk34;
    v.z += D_8009F670.unk38;
    D_8009F848 = D_8009F684;
    func_80055FE0(m);
    func_8002249C(m, &D_8009F6AC, D_8009F7F9);
    func_80055FE0(D_8009F6B8);
    func_80022560(D_8009F6B8, v.x, v.y, v.z);
    func_80056030(m, D_8009F6B8, D_8009F6B8);
    D_8009F670.unk20.x = 0.0f;
    D_8009F670.unk20.z = 0.0f;
    D_8009F670.unk20.y = 1.0f;
    func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &D_8009F690, (struct S_571D0_0 *) &D_8009F690);
    D_8009F678 = v;
    D_8009F670.unk14.y = 0.0f;
    D_8009F670.unk14.x = 0.0f;
    D_8009F670.unk14.z = -200.0f;
    func_800565D0((struct S_571D0_0 *) D_8009F6B8, (struct S_571D0_0 *) &D_8009F684, (struct S_571D0_0 *) &D_8009F684);
    v.x = D_8009F670.unk14.x - D_8009F670.unk8.x;
    v.y = D_8009F670.unk14.y - D_8009F670.unk8.y;
    v.z = D_8009F670.unk14.z - D_8009F670.unk8.z;
    func_80056B80(D_8009F778, 0.0f, &v);
}

void func_80021740(void) {
    u16 perspNorm;

    func_800214C4();
    func_80056DD0(&D_8009F670.unk4->unkE020, &perspNorm, D_800754E8);
    gSPPerspNormalize(D_8009F670.unk4->unk8++, perspNorm);
    func_80056E00(D_8009F670.unk4->unkE060, &D_8009F670.unk8);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkE020),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_PROJECTION);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80056E20(D_8009F670.unk88, &D_8009F670.unk4->unkE020);
    func_80056030(D_8009F670.unk4->unkE060, D_8009F670.unk88, D_8009F670.unkC8);
}



void func_80021848(f32 arg0, f32 arg1, f32 arg2) {
    D_8009F670.unk30 = arg0;
    D_8009F670.unk34 = arg1;
    D_8009F670.unk38 = arg2;
}



void func_80021868(f32 arg0, f32 arg1, f32 arg2) {
    D_8009F670.unk3C = arg0;
    D_8009F670.unk40 = arg1;
    D_8009F670.unk44 = arg2;
}

void func_80021888(u8 arg0, u8 arg1, u8 arg2) {
    func_80022480((struct S_23060_0 *)&D_8009F670.unk189, arg0, arg1, arg2);
}

void func_800218C4(u8 arg0) {
    switch (arg0) {
    case 0:
        gSPDisplayList(D_8009F670.unk4->unk8++, D_80075568);
        gSPDisplayList(D_8009F670.unk4->unk8++, D_80075590);
        func_80020AC0();
        func_80020678();
        break;
    case 1:
        gSPSegment(D_8009F670.unk4->unk8++, 0, 0);
        gSPDisplayList(D_8009F670.unk4->unk8++, D_80075590);
        break;
    }
    gDPSetScissor(D_8009F670.unk4->unk8++, G_SC_NON_INTERLACE, 0, 0, D_8009F670.unk178 - 1, D_8009F670.unk17A - 1);
    if (!(D_800A9C84 & 2)) {
        gDPSetDepthImage(D_8009F670.unk4->unk8++, D_DA800);
    }
    gDPSetColorImage(D_8009F670.unk4->unk8++, G_IM_FMT_RGBA, G_IM_SIZ_16b, D_8009F670.unk178,
                     (u32)D_8009F670.unk4->unk0 + 0x80000000);
    gDPPipeSync(D_8009F670.unk4->unk8++);
}



void func_80021AAC(void) {
    D_8009F670.unk0 = 0;
    D_8009F670.unk184 = 0;
    D_8009F670.unk170 = 0;
    D_8009F670.unk176 = 0;
    D_8009F670.unk188 = 0;
    D_8009F670.unk2C = 0.0f;
    func_80020AB4(0x10001);
    func_80020B44(0xFF, 0xFF, 0xFF, 0xFF);
}

s32 func_80021B08(u32 arg0) {
    s16 idx;
    s16 fb;
    s32 i;
    struct S_1FCA0_2 *t;

    idx = fb = func_80052674();
    if (fb == -1) {
        return 0;
    }
    if (fb >= 3) {
        D_8009F670.unk188 = (D_8009F670.unk188 + 1) % 3;
        idx = D_8009F670.unk188;
    }
    if (D_800A9C84 & 2) {
        D_8009F670.unk178 = 640;
        D_8009F670.unk17A = 480;
    } else {
        D_8009F670.unk178 = 320;
        D_8009F670.unk17A = 240;
    }
    D_8009F670.unk4 = &D_8010E800[idx];
    D_8009F670.unk4->unk0 = D_8007FFC0[fb];
    D_8009F670.unk4->unk4 = NULL;
    D_8009F670.unk4->unk8 = D_8009F670.unk4->unk10;
    D_8009F670.unk4->unkE358 = arg0;
    D_8009F670.unk4->unkE35C = 0;
    D_8009F670.unk4->unkE35D = 0;
    D_8009F670.unk4->unkE35E = 0;
    D_8009F670.unk4->unkE35F = idx;
    for (i = 0; i < 3; i++) {
        t = &D_8009F670.unk4->unkE220[i];
        t->unk0 = NULL;
        t->unk4 = NULL;
        t->unk60 = 0;
        t->unk64 = -1;
    }
    func_8002076C(D_8009F670.unk178 - 8, D_8009F670.unk17A - 4, D_8009F670.unk178, D_8009F670.unk17A);
    return 1;
}

void func_80021C90(s32 arg0) {
    if (D_8009F670.unk4->unk4 != NULL) {
        gDPFullSync(D_8009F670.unk4->unk8++);
        gSPEndDisplayList(D_8009F670.unk4->unk8++);
        D_8009F670.unk4->unk4->unk4 = D_8009F670.unk4->unk8;
        D_8009F670.unk4->unk4->unk60 = arg0;
    }
}

void func_80021D04(u8 arg0) {
    u8 i;

    func_80021C90(0);
    for (i = 0; i < 3; i++) {
        if (D_8009F670.unk4->unkE220[i].unk64 == -1) {
            break;
        }
    }
    if (i == 3) {
        func_800555E8(3);
    }
    D_8009F670.unk4->unk4 = &D_8009F670.unk4->unkE220[i];
    D_8009F670.unk4->unk4->unk0 = D_8009F670.unk4->unk8;
    D_8009F670.unk4->unk4->unk64 = arg0;
    func_800218C4(arg0);
}

void func_80021DEC(void) {
    s16 i;
    struct S_1FCA0_2 *t;
    struct S_1FCA0_2 *p;
    struct S_1FCA0_3 *uc;

    if (D_800A9C88 == 0) {
        if (D_8009F7E0 != 0 && D_8009F670.unk0 != 0) {
            func_8001FFE8();
        }
        if (D_8009F7E6 != 0) {
            func_8002054C();
        }
        func_8001FB5C();
        func_8004F4A0();
        if (D_800ABC10 != 0 && (D_80089A44 & 1)) {
            func_8001CA24();
            func_8001CBEC(20, 20, D_80076760, 0);
        }
    }
    func_80021C90(0xC0);
    D_8009F670.unk0 = (s32) D_8009F670.unk4->unk0;
    if (D_8009F670.unk4->unk8 - D_8009F670.unk4->unk10 >= 0x1400) {
        func_800555E8(0);
    }
    if (D_8009F670.unk4->unkE35C >= 0x100) {
        func_800555E8(1);
    }
    if (D_8009F670.unk4->unkE35D >= 8) {
        func_800555E8(2);
    }
    for (i = 0; i < 3; i++) {
        p = &D_8009F670.unk4->unkE220[i];
        if (p->unk64 == -1) {
            break;
        }
        t = p;
        uc = &D_800754D8[t->unk64];
        t->unkC = D_8009F670.unk4->unk0;
        t->unk10 = 3;
        t->unk14 = &D_800ABBE4;
        t->unk58 = t->unk60 | 4;
        t->unk18.t.type = M_GFXTASK;
        t->unk18.t.flags = 0;
        t->unk18.t.data_size = (t->unk4 - t->unk0) * sizeof(Gfx);
        t->unk18.t.ucode_boot = (u64 *) D_8006B700;
        t->unk18.t.ucode_boot_size = D_8006B7D0 - D_8006B700;
        t->unk18.t.data_ptr = (u64 *) t->unk0;
        t->unk18.t.ucode = uc->unk0;
        t->unk18.t.ucode_data = uc->unk4;
        t->unk18.t.ucode_data_size = SP_UCODE_DATA_SIZE;
        t->unk18.t.dram_stack = NULL;
        t->unk18.t.dram_stack_size = 0;
        t->unk18.t.output_buff = D_80101C00;
        t->unk18.t.output_buff_size = (u64 *) ((u32) D_80101C00 + 0xC000);
        t->unk18.t.yield_data_ptr = D_8010DC00;
        t->unk18.t.yield_data_size = 0xC00;
        osSendMesg(&D_800A9C38, &t->unk8, 1);
    }
}

void func_800220A0(void) {
    D_800ABC28.unk2 = 0;
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_8009F670.unk190 = func_80053904(D_78DD70, D_7910F0);
    D_8009F670.unk198.b.imageW = 320 << 2;
    D_8009F670.unk198.b.imageH = 240 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = (u64 *)0x01000008;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = (u64 *)0x01012C10;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = 0x01012C10;
    D_8009F670.unk1C0.tlut.mask = -1;
}


void func_800221A4(void) {
    func_800536D8(D_8009F800);
}

void func_800221C8(void) {
    func_80021D04(1);
    func_800211BC();
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
}

s32 func_80022364(void) {
    switch (D_800ABC28.unk2) {
    case 0:
        if (!(D_8009F670.unk184 & 0xB)) {
            D_800ABC28.unk2++;
            D_800ABC28.unk0 = 0xB4;
            func_80000D70(0x2E9);
        }
        break;
    case 1:
        D_800ABC28.unk0 -= 2;
        if (D_800ABC28.unk0 < 0) {
            D_800ABC28.unk2++;
            func_8001F9C0(2, 0x10, 0, 0, 0);
        }
        break;
    case 2:
        if (!(D_8009F670.unk184 & 0xB)) {
            D_8009F670.unk184 = 0;
            func_800221A4();
            func_80054E20();
            return 0x1F;
        }
        break;
    }
    func_800221C8();
    return 0x10;
}
