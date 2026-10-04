#include "common.h"

/* An animation table entry (src/23060.c, 0xC bytes); only the offset at 0x8 is used here. */
struct S_23060_5 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ u32 unk8;
};
/* A model (src/23060.c); only the fields used here. */
struct S_23060_0 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ struct S_23060_5 *unk4;
    /* 0x08 */ char pad8[0x18];
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ char pad24[0xA];
    /* 0x2E */ u8 unk2E;
};
/* A 0x18-byte placement record of the scene (D_800A0C30.unk14): a position and the index of
 * its 0x28-byte path record. */
struct S_18EC0_10 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[0xA];
    /* 0x16 */ s16 unk16;
};
/* A 0x28-byte path record of the scene (D_800A0C30.unk10): flags at 0x24. */
struct S_18EC0_11 {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x3];
};
/* The scene state (src/1C530.c, src/3C010.c have other views). */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x10];
    /* 0x010 */ struct S_18EC0_11 *unk10;
    /* 0x014 */ struct S_18EC0_10 *unk14;
    /* 0x018 */ char pad18[0x64];
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ char pad80[0x70];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
};
/* The animation player (src/23060.c). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
struct S_18EC0_3 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};
/* A 0x38-byte spawn template (src/45860.c). */
struct S_D_800A9470 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2C];
};
/* (src/29F40.c's layout) */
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
};
/* An object in the 64-entry pool at D_80090BF0 + 0x18 (0x350 bytes each). The byte triple at
 * 0x0 in the old placeholder was func_800185B8's byte triple, now struct S_18EC0_7. */
/* An emitter record of a pool object (0x24 bytes, a list ended by unk22 == -1): an offset,
 * a rotation, two floats, a joint index and a kind. */
struct S_18EC0_8 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s8 unk22;
    /* 0x23 */ char pad23[0x1];
};
/* A 0x1C-byte record func_80011970 updates. */
struct S_18EC0_9 {
    /* 0x00 */ char pad0[0x1C];
};
struct S_18EC0_0 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ struct S_18EC0_2 *unk10;
    /* 0x014 */ struct S_18EC0_8 *unk14;
    /* 0x018 */ struct S_18EC0_9 *unk18;
    /* 0x01C */ struct S_18EC0_0 *unk1C;
    /* 0x020 */ struct S_18EC0_0 **unk20;
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ Vec3 unk94;
    /* 0x0A0 */ Vec3 unkA0;
    /* 0x0AC */ Vec3 unkAC;
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ Vec3 unkC4;
    /* 0x0D0 */ Vec3 unkD0;
    /* 0x0DC */ f32 unkDC;
    /* 0x0E0 */ Vec3 unkE0;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ char padF0[0x50];
    /* 0x140 */ s8 unk140;
    /* 0x141 */ char pad141[0x3];
    /* 0x144 */ f32 unk144;
    /* 0x148 */ char pad148[0x4];
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ u16 unk164;
    /* 0x166 */ s16 unk166;
    /* 0x168 */ s16 unk168;
    /* 0x16A */ s16 unk16A;
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ struct S_23060_2 unk170;
    /* 0x184 */ char pad184[0x6C];
    /* 0x1F0 */ struct S_18EC0_3 unk1F0[7];
    /* 0x2EC */ char pad2EC[0x24];
    /* 0x310 */ struct S_D_800A0C20 unk310;
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ u8 unk347;
    /* 0x348 */ u8 unk348;
    /* 0x349 */ u8 unk349;
    /* 0x34A */ u8 unk34A;
    /* 0x34B */ s8 unk34B;
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ s8 unk34D;
    /* 0x34E */ char pad34E[0x2];
};
/* An object definition (the tables at D_80070220 and D_80070248, 0x28 bytes each). */
struct S_18EC0_5 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ char pad20[0x2];
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s32 unk24;
};
/* (0x2C bytes) */
struct S_D_80070380 {
    /* 0x00 */ char pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char pad14[0x2];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char pad24[0x1];
    /* 0x25 */ u8 unk25;
    /* 0x26 */ s8 unk26;
    /* 0x27 */ char pad27[0x5];
};
/* A byte triple (func_800185B8 sets one; callers pass the address of one inside an object). */
struct S_18EC0_7 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};
struct S_18EC0_2 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};
struct S_18EC0_6 {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char pad28[0x2];
    /* 0x2A */ s16 unk2A;
};
/* The object pool. */
struct S_D_80090BF0 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ void *unk4;
    /* 0x0008 */ void *unk8;
    /* 0x000C */ s16 unkC;
    /* 0x000E */ s16 unkE;
    /* 0x0010 */ f32 unk10;
    /* 0x0014 */ f32 unk14;
    /* 0x0018 */ struct S_18EC0_0 unk18[64];
    /* 0xD418 */ struct S_18EC0_0 *unkD418[64];
    /* 0xD518 */ char padD518[0x4];
    /* 0xD51C */ struct S_18EC0_0 *unkD51C;
    /* 0xD520 */ s32 unkD520;
    /* 0xD524 */ char padD524[0x8];
    /* 0xD52C */ s16 unkD52C;
    /* 0xD52E */ s16 unkD52E;
    /* 0xD530 */ s16 unkD530;
    /* 0xD532 */ u8 unkD532;
    /* 0xD533 */ u8 unkD533;
    /* 0xD534 */ u8 unkD534;
    /* 0xD535 */ u8 unkD535;
    /* 0xD536 */ u8 unkD536;
    /* 0xD537 */ char padD537[0x25];
    /* 0xD55C */ struct S_18EC0_6 unkD55C[16];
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
/* An entity (src/483C0.c); only the fields used here. */
struct S_483C0_0 {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ char pad20[0x24];
    /* 0x44 */ Vec3 unk44;
    /* 0x50 */ char pad50[0x34];
    /* 0x84 */ s32 unk84;
};
/* The graphics globals (src/1FCA0.c); only the display state pointer is used here. */
struct S_D_8009F670 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ struct S_D_8009F674 *unk4;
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
struct S_18EC0_0 *func_8001879C(struct S_18EC0_5 *arg0);
extern s8 D_800A3649;
extern s8 D_800A3658;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_80090BF0 D_80090BF0;
extern s16 D_800A0CB2;
extern s16 D_800A9500;
extern s8 D_800A9519;
extern u8 D_800A9517;
extern struct S_D_800A0C30 D_800A0C30;
extern Vec3 D_800A0D38;
extern Vec3 D_800A0C88;
extern u8 D_800A0CB8[3];
extern f32 D_800A0E00;
extern f32 D_800A0D40;
extern s16 D_800702C0[];
extern f32 D_800A04E8[4][4];
void func_80018CE8(struct S_18EC0_0 *arg0);
void func_800194F8(struct S_18EC0_0 *arg0);
void func_80011970(struct S_18EC0_9 *, f32 (*)[4]);
void func_80010E70(Vec3 *, Vec3 *, f32, f32, s16);
void func_800109C4(Vec3 *, f32, s8);
f32 func_80056250(f32);
extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
extern u8 D_9DA470[];
extern u8 D_A06900[];
void *func_80053904(void *, void *);
s16 func_800244D8(Vec3 *, f32, u8);
extern struct S_D_8009F674 *D_8009F674;
extern struct S_D_8009F670 D_8009F670;
extern f32 D_8009F868[4][4];
void func_8001A8AC(struct S_18EC0_0 *arg0);
s32 func_8000B5A4(struct S_18EC0_0 *);
void *memcpy(void *, void *, s32);
extern struct S_D_800A9470 D_800A9470;
void func_8001867C(struct S_18EC0_0 *arg0);
s32 func_8001A014(struct S_18EC0_0 *arg0, s32 arg1, struct S_483C0_0 *arg2);
u32 func_8001A6FC(s16 arg0, f32 arg1);
extern struct S_D_80070380 D_80070380[];
int sprintf(char *, const char *, ...);
extern char D_8009E430[];
extern s16 D_800A950A;
extern s16 D_8009F860;
void func_800185B8(struct S_18EC0_0 *arg0, u8 arg1, u8 arg2, u8 arg3);
void func_800185D4(struct S_18EC0_0 *arg0, struct S_18EC0_1 *arg1);
s32 func_8001A454(void);
void func_8001A478(void);

/* This unit's .data, 0x80070210-0x80070380 (MEASURED 2026-10-04: tools/unitchk.py; the four
   strings D_80070210 points at open the unit's .rodata at 0x800827C0). D_800702BC and
   D_800702C0, which code addresses inside D_800702B8, are linker aliases (undefined_syms.txt). */
char *D_80070210[4] = { "ANNIHILATION", "SIMULTANEOUS", "LAZARO", "ZEG" };
struct S_18EC0_5 D_80070220 = { { 0, 0, 0, 0, 0, 0, 0, 1 }, D_9DA470, D_A06900, 0x01001A78, { 0.0f, 0.0f, 0.0f }, { 0, 0 }, -1, 8 };
struct S_18EC0_5 D_80070248 = { { 0, 0, 0, 0, 0, 0, 0, 1 }, D_9DA470, D_A06900, 0x01001AF8, { 0.0f, 0.0f, 0.0f }, { 0, 0 }, -1, 8 };
f32 D_80070270[13] = { 0.5f, 0.2f, 0.3f, 0.2f, 0.2f, 0.3f, 0.2f, 0.3f, 0.3f, 0.25f, 0.21f, 1.0f, 1.0f };
s16 D_800702A4[10] = { 0x46, 0xCE, 0xD1, 0x45, 0xCF, 0xD2, 0x44, 0xD0, 0xD3, 0 };
s16 D_800702B8[40] = {
    0x68, 0x60, 0x58, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70,
    0x68, 0x60, 0x58, 0x98, 0x90, 0x88, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70, 0x68, 0x60, 0x58,
    0x68, 0x60, 0x58, 0x98, 0x90, 0x88, 0x68, 0x60, 0x58, 0,
};
s16 D_80070308[10] = { 0xC5, 0xC2, 0xC8, 0xC6, 0xC3, 0xC9, 0xC7, 0xC4, 0xCA, 0 };
Vec3 D_8007031C = { 20.0f, 20.0f, 20.0f };
Vec3 D_80070328 = { 0.0f, 0.0f, 0.0f };
struct S_D_800A9470 D_80070334 = {
    { 0, 0, 0, 0, 0, 0, 0, 0 }, 0.0f,
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x40, 0x40, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00,
      0x00, 0x10, 0x02, 0x10, 0x00, 0x01, 0x00, 0xFF, 0x00, 0x02, 0x04, 0xFF, 0x66, 0x13, 0xFF, 0xFF,
      0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00 },
};
void func_8001AC74(struct S_18EC0_0 *arg0);
void (*D_8007036C[4])(struct S_18EC0_0 *) = { func_8001AAB0, func_8001AB48, func_8001ABA4, func_8001AC74 };

void func_800182C0(struct S_18EC0_0 *arg0, u8 arg1) {
    struct S_18EC0_0 *parent;

    arg0->unk158 &= ~0x10000;
    parent = arg0->unk1C;
    arg0->unk1C = NULL;
    parent->unk10->unkA++;
    if (arg1) {
        parent->unk10->unkB++;
    }
}

void func_80018310(u8 arg0, s32 arg1, u8 arg2, u8 arg3, f32 arg4) {
    if (arg4 > 1.0f) {
        return;
    }
    if (arg2 == arg3) {
        func_80042510(arg1);
        sprintf(D_8009E430, "%s\n BONUS %d", D_80070210[arg0], arg1);
        func_800429A8(2, D_8009E430);
        func_80000D70(0x31);
        if (arg0 != 3) {
            D_800A950A = 0;
        }
    }
}

s32 func_800183BC(struct S_18EC0_0 *arg0, f32 arg1) {
    switch (arg0->unk10->unk8) {
    case 0:
        break;
    case 1:
        if (arg0->unk10->unkA != 0) {
            arg0->unk10->unk0 += 2.0f;
        }
        break;
    }
    if (arg0->unk10->unkA != arg0->unk10->unk9) {
        return 0;
    }
    switch (arg0->unk10->unk8) {
    case 0:
        func_80018310(0, arg0->unk10->unk4, arg0->unk10->unk9, arg0->unk10->unkB, 0.0f);
        break;
    case 1:
        func_80018310(1, arg0->unk10->unk4, arg0->unk10->unk9, arg0->unk10->unkB, arg0->unk10->unk0 / arg1);
        break;
    }
    return 1;
}

void func_800184A4(struct S_18EC0_0 *arg0) {
    if (D_80090BF0.unkD52C > 0.0f) {
        D_80090BF0.unkD52C -= 2;
        return;
    }
    D_80090BF0.unkD52E -= 2;
    if (D_80090BF0.unkD52E <= 0.0f) {
        D_80090BF0.unkD52E = 10;
        D_80090BF0.unkD530 += 22;
        if (D_80090BF0.unkD530 >= 360) {
            D_80090BF0.unkD530 -= 360;
        }
        memcpy(&D_800A9470, &D_80070334, 0x38);
        D_800A9470.unk8 = D_80090BF0.unkD530;
        func_80047338(arg0, &arg0->unk70, 0, 0, 0);
    }
}


void func_800185B8(struct S_18EC0_0 *arg0, u8 arg1, u8 arg2, u8 arg3) {
    ((struct S_18EC0_7 *)arg0)->unk0 = arg1;
    ((struct S_18EC0_7 *)arg0)->unk1 = arg2;
    ((struct S_18EC0_7 *)arg0)->unk2 = arg3;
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

struct S_18EC0_0 *func_80018634(void) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (!(p->unk158 & 0x80000000)) {
            return p;
        }
    }
    return NULL;
}

void func_8001867C(struct S_18EC0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = NULL;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = NULL;
    arg0->unk20 = NULL;
    arg0->unk158 = 0;
    arg0->unk164 = 0;
    arg0->unk15C = 0;
    arg0->unk160 = 0;
    arg0->unk16A = 0;
    arg0->unk34D = 0;
    arg0->unk168 = -1;
    arg0->unk34A = 0;
    arg0->unk16C = 0;
    arg0->unk16E = -1;
    arg0->unk34C = 0;
    arg0->unk144 = 0.0f;
    arg0->unk14C = 0.0f;
    arg0->unk154 = 1.0f;
    arg0->unk64.x = 0.0f;
    arg0->unk64.y = 0.0f;
    arg0->unk64.z = 0.0f;
    arg0->unk7C.x = 0.0f;
    arg0->unk7C.y = 0.0f;
    arg0->unk7C.z = 0.0f;
    arg0->unk88.x = 0.0f;
    arg0->unk88.y = 0.0f;
    arg0->unk88.z = 0.0f;
    arg0->unkB8.x = 0.0f;
    arg0->unkB8.y = 0.0f;
    arg0->unkB8.z = 0.0f;
    arg0->unkC4.x = 0.0f;
    arg0->unkC4.y = 0.0f;
    arg0->unkC4.z = 0.0f;
    arg0->unkD0.x = 0.0f;
    arg0->unkD0.y = 0.0f;
    arg0->unkD0.z = 0.0f;
    arg0->unkDC = -2.0f;
    arg0->unkE0.x = 0.0f;
    arg0->unkE0.y = 0.0f;
    arg0->unkE0.z = 0.0f;
    arg0->unkEC = -2.0f;
    func_80022480(arg0->unk344, 0, 1, 2);
    func_800185B8(&arg0->unk347, 2, 2, 2);
    func_8000B5A4(arg0);
}

struct S_18EC0_0 *func_8001879C(struct S_18EC0_5 *arg0) {
    struct S_18EC0_0 *p;

    p = func_80018634();
    if (p == NULL) {
        return NULL;
    }
    D_80090BF0.unkC++;
    func_8001867C(p);
    p->unk158 |= 0x80000000;
    p->unk158 |= arg0->unk24;
    p->unk4 = func_800535FC(arg0->unk8, arg0->unkC);
    p->unk170.unk0 = NULL;
    p->unk94 = arg0->unk14;
    if (p->unk158 & 4) {
        p->unk166 = arg0->unk22;
    }
    func_80029370(&p->unk310, arg0->unk10, p->unk4);
    return p;
}

void func_80018864(struct S_18EC0_0 *arg0, struct S_18EC0_0 *arg1) {
    arg1->unk1C = arg0;
    arg0->unk20[arg0->unk140] = arg1;
    arg0->unk140++;
}

void func_8001888C(struct S_18EC0_0 *arg0) {
    struct S_18EC0_0 *parent;
    s16 i;

    if (arg0->unk158 & 0x40000) {
        arg0->unk158 &= ~0x40000;
        return;
    }
    parent = arg0->unk1C;
    if (parent->unk20 != NULL) {
        for (i = 0; i < parent->unk34B; i++) {
            if (arg0 == parent->unk20[i]) {
                parent->unk20[i] = NULL;
                return;
            }
        }
    }
}

s32 func_80018900(arg0)
    struct S_18EC0_0 *arg0;
{
    s16 i;

    func_80046660(arg0, -1);
    func_8004672C(arg0);
    func_80047404(arg0);
    if (arg0->unk1C != NULL) {
        func_8001888C(arg0);
    }
    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            if (arg0->unk20[i] != NULL) {
                func_80018900(arg0->unk20[i]);
            }
        }
    }
    if (arg0->unk158 & 0x10000) {
        func_800182C0(arg0, 0);
    }
    if (arg0->unk0 != NULL) {
        func_80053B44(arg0->unk0);
    }
    if (arg0->unk4 != NULL) {
        func_800536D8(arg0->unk4);
    }
    if (arg0->unk10 != NULL) {
        func_80053B44(arg0->unk10);
    }
    if (arg0->unk18 != NULL) {
        func_80053B44(arg0->unk18);
    }
    if (arg0->unk20 != NULL) {
        func_80053B44(arg0->unk20);
    }
    if (arg0->unk170.unk0 != NULL) {
        func_80022D40(arg0->unk170.unk0);
    }
    arg0->unk158 = 0;
    arg0->unk164 = 0;
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
    arg0->unk10 = NULL;
    arg0->unk14 = 0;
    arg0->unk18 = NULL;
    arg0->unk1C = NULL;
    arg0->unk20 = NULL;
    arg0->unk170.unk0 = NULL;
    D_80090BF0.unkC--;
}

void func_80018A7C(s16 arg0) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && (arg0 == p->unk168)) {
            func_80046660(p, -1);
            func_80018900(p);
        }
    }
}

void func_80018B18(void) {
    struct S_18EC0_0 *p;
    struct S_18EC0_6 *q;
    s16 i;

    D_80090BF0.unkE = 0;
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && !(p->unk158 & 0x40000C) && ((p->unk158 & 0x1004) != 0x1004) &&
            !(p->unk158 & 0x800)) {
            if (!(p->unk158 & 2) || p->unk16C < 3) {
                D_80090BF0.unkE++;
            }
        }
    }
    q = D_80090BF0.unkD55C;
    for (i = 0; i < 16; i++, q++) {
        if (q->unk2A != -1 && !(q->unk24 & 0x40000C)) {
            D_80090BF0.unkE += q->unk2A;
        }
    }
}

void func_80018BF8(struct S_18EC0_0 *arg0) {
    Vec3 rot;

    rot = arg0->unk7C;
    switch (arg0->unk34A) {
        case 0:
            break;
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        case 12:
            rot.z += D_80090BF0.unk14;
            break;
    }
    func_8002249C(arg0->unk24, &rot, arg0->unk344);
    arg0->unk154 = D_80070270[arg0->unk34A];
}

void func_80018C94(Vec3 *arg0, struct S_18EC0_0 *arg1) {
    Vec3 *v = &arg1->unk1F0[1].unk0;

    if (arg1->unk1F0[1].unk1C >= 0.0f) {
        arg0->x += v->x;
        arg0->y += v->y;
        arg0->z += v->z;
    }
}

void func_80018CE8(struct S_18EC0_0 *arg0) {
    s16 i;
    Vec3 v;
    f32 m[4][4];
    struct S_18EC0_10 *pl;
    struct S_18EC0_11 *path;
    struct S_18EC0_0 *child;
    Vec3 *src;

    if (!(arg0->unk158 & 0x40000000)) {
        if ((arg0->unk158 & 0x04000000) && arg0->unk1C != NULL) {
            arg0->unk70 = arg0->unk1C->unk70;
            arg0->unk7C = arg0->unk1C->unk7C;
        }
        if (arg0->unk158 & 4) {
            func_80055FE0(arg0->unk24);
            func_8002249C(arg0->unk24, &D_800A0D38, D_800A0CB8);
            pl = &D_800A0C30.unk14[arg0->unk166];
            func_80022560(arg0->unk24, -D_800A0C30.unkF0, -D_800A0C30.unkF4, D_800A0C30.unkF8);
            func_80022560(arg0->unk24, pl->unk0.x, pl->unk0.y, pl->unk0.z);
            func_80022560(arg0->unk24, arg0->unk94.x, arg0->unk94.y, arg0->unk94.z);
            func_80022560(arg0->unk24, arg0->unk64.x, arg0->unk64.y, arg0->unk64.z);
            arg0->unk70.x = 0.0f;
            arg0->unk70.y = 0.0f;
            arg0->unk70.z = 0.0f;
            func_800565D0(arg0->unk24, &arg0->unk70, &arg0->unk70);
        }
        return;
    }
    if (arg0->unk170.unk0 != NULL) {
        arg0->unk170.unk0->unk2E = 0;
    }
    func_80055FE0(arg0->unk24);
    if (arg0->unk158 & 4) {
        func_8002249C(arg0->unk24, &D_800A0D38, D_800A0CB8);
        pl = &D_800A0C30.unk14[arg0->unk166];
        path = &D_800A0C30.unk10[pl->unk16];
        func_80022560(arg0->unk24, -D_800A0C30.unkF0, -D_800A0C30.unkF4, D_800A0C30.unkF8);
        func_80022560(arg0->unk24, pl->unk0.x, pl->unk0.y, pl->unk0.z);
        if (path->unk24 & 0x40) {
            func_8002249C(arg0->unk24, &D_800A0C88, D_800A0CB8);
        }
        func_80022560(arg0->unk24, arg0->unk94.x, arg0->unk94.y, arg0->unk94.z);
    }
    v = arg0->unk64;
    if ((arg0->unk158 & 0x04000000) && arg0->unk1C != NULL) {
        v.x += arg0->unk94.x;
        v.y += arg0->unk94.y;
        v.z += arg0->unk94.z;
        func_80055FE0(m);
        func_8002249C(m, &arg0->unk1C->unk7C, arg0->unk1C->unk344);
        func_800565D0(m, &v, &v);
        v.x += arg0->unk1C->unk70.x;
        v.y += arg0->unk1C->unk70.y;
        v.z += arg0->unk1C->unk70.z;
    }
    func_80018C94(&v, arg0);
    func_80022560(arg0->unk24, v.x, v.y, v.z);
    if (arg0->unk168 == 0x8F || arg0->unk168 == 0x90) {
        func_80018BF8(arg0);
    } else {
        v = arg0->unk7C;
        if ((arg0->unk158 & 0x04000000) && arg0->unk1C != NULL) {
            v.x += arg0->unk1C->unk7C.x;
            v.y += arg0->unk1C->unk7C.y;
            v.z += arg0->unk1C->unk7C.z;
        }
        func_8002249C(arg0->unk24, &v, arg0->unk344);
    }
    arg0->unk70 = arg0->unkB8;
    func_800565D0(arg0->unk24, &arg0->unk70, &arg0->unk70);
    if (0.0f != D_800A0C30.unk7C) {
        func_800226D4(arg0->unk24, D_800A0C30.unk7C);
    }
    if (arg0->unk154 != 1.0f) {
        func_80022630(arg0->unk24, arg0->unk154, arg0->unk154, arg0->unk154);
    }
    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            child = arg0->unk20[i];
            if (child != NULL && (child->unk158 & 0x02000000)) {
                memcpy(D_8009F868, arg0->unk24, 0x40);
                func_8002447C(&arg0->unk170, child->unk170.unk10);
                memcpy(child->unk24, D_800A04E8, 0x40);
                func_80055FE0(m);
                if (child->unk64.x != 0.0f || child->unk64.y != 0.0f || child->unk64.z != 0.0f) {
                    func_80022560(m, child->unk64.x, child->unk64.y, child->unk64.z);
                }
                if (child->unk7C.x != 0.0f || child->unk7C.y != 0.0f || child->unk7C.z != 0.0f) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 0.0f;
                    func_800565D0(child->unk24, &v, &v);
                    func_80022560(m, v.x, v.y, v.z);
                    func_8002249C(m, &child->unk7C, child->unk344);
                    func_80022560(m, -v.x, -v.y, -v.z);
                }
                func_80056030(child->unk24, m, child->unk24);
                src = (Vec3 *) ((arg0->unk170.unk0->unk4[child->unk170.unk10].unk8 & 0xFFFFFF) + arg0->unk170.unk0->unk20);
                v = *src;
                v.x += child->unkB8.x;
                v.y += child->unkB8.y;
                v.z += child->unkB8.z;
                func_800565D0(child->unk24, &v, &child->unk70);
            }
        }
    }
}

void func_800193AC(struct S_18EC0_0 *arg0) {
    if (arg0->unk158 & 0x01000000) {
        if (arg0->unk166 < D_800A0CB2) {
            arg0->unk158 |= 0x2000;
        }
    }
    if ((arg0->unk158 & 2) && func_800244D8(&arg0->unk70, 1.0f, 0) == 1) {
        arg0->unk16C += 2;
        if (arg0->unk16C >= 60.0f) {
            arg0->unk158 |= 0x2000;
        }
    }
    if (arg0->unk158 & 1) {
        if (func_800244D8(&arg0->unk70, 1.0f, 0) == 0) {
            arg0->unk158 &= ~1;
            if (!(arg0->unk158 & 0x01000000)) {
                arg0->unk158 |= 2;
                arg0->unk16C = 0;
            }
        }
        if (!(arg0->unk158 & 4)) {
            arg0->unk16C += 2;
            if (arg0->unk16C >= 180.0f) {
                func_80018900(arg0);
            }
        }
    }
}

void func_800194F8(struct S_18EC0_0 *arg0) {
    f32 d;
    Vec3 v;
    Vec3 dir;
    Vec3 off;
    Vec3 *rot;
    f32 m[4][4];

    if (arg0->unk158 & 0x80) {
        arg0->unk144 = (D_800A0E00 < 0.0f) ? -D_800A0E00 : D_800A0E00;
    }
    if (arg0->unk158 & 0x20010) {
        rot = &arg0->unk88;
    } else {
        rot = &arg0->unk7C;
    }
    if (arg0->unk158 & 0x20) {
        v = *func_80042788();
        dir.x = v.x - arg0->unk70.x;
        dir.y = v.y - arg0->unk70.y;
        dir.z = 0.0f;
        func_80055FE0(m);
        func_8002249C(m, &arg0->unk7C, arg0->unk344);
        func_800565D0(m, &arg0->unkC4, &off);
        d = func_800565A4(v.x - (arg0->unk70.x + off.x), -(v.y - (arg0->unk70.y + off.y))) - rot->z;
        if (arg0->unk158 & 4) {
            d -= D_800A0D40;
        }
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (arg0->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * arg0->unk14C;
        }
        rot->z += d;
    }
    if (arg0->unk144 != 0.0f) {
        func_80055FE0(m);
        func_8002249C(m, &arg0->unk88, arg0->unk344);
        dir.x = 0.0f;
        dir.y = -arg0->unk144 * 2;
        dir.z = 0.0f;
        func_800565D0(m, &dir, &dir);
        arg0->unk64.x += dir.x;
        arg0->unk64.y += dir.y;
        arg0->unk64.z += dir.z;
    }
    if ((arg0->unk158 & 0x200) && arg0->unk144 != 0.0f) {
        func_80055FE0(m);
        func_8002249C(m, rot, arg0->unk344);
        dir.x = 0.0f;
        dir.y = 0;
        dir.z = arg0->unk144 * 2;
        func_800565D0(m, &dir, &dir);
        dir.z = 0.0f;
        arg0->unk64.x += dir.x;
        arg0->unk64.y += dir.y;
        arg0->unk64.z += dir.z;
    }
    if (arg0->unk158 & 0x10) {
        {
        f32 d;

        d = arg0->unk88.x - arg0->unk7C.x;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (arg0->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * arg0->unk14C;
        }
        arg0->unk7C.x += d;
        d = arg0->unk88.y - arg0->unk7C.y;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (arg0->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * arg0->unk14C;
        }
        arg0->unk7C.y += d;
        d = arg0->unk88.z - arg0->unk7C.z;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (arg0->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * arg0->unk14C;
        }
        arg0->unk7C.z += d;
        }
    }
    if (arg0->unkDC > -2.0f) {
        if (arg0->unkDC != -1.0f && (arg0->unkDC -= 2) < 0.0f) {
            arg0->unkDC = -2.0f;
        } else {
            arg0->unk7C.x += 2 * arg0->unkD0.x;
            arg0->unk7C.y += 2 * arg0->unkD0.y;
            arg0->unk7C.z += 2 * arg0->unkD0.z;
        }
    }
    if (arg0->unkEC == -3.0f) {
        dir.x = func_800406E8(0, arg0->unkE0.x);
        dir.y = func_800406E8(0, arg0->unkE0.y);
        dir.z = func_800406E8(0, arg0->unkE0.z);
        arg0->unk7C.x += 2 * dir.x;
        arg0->unk7C.y += 2 * dir.y;
        arg0->unk7C.z += 2 * dir.z;
    } else if (arg0->unkEC > -2.0f) {
        if (arg0->unkEC != -1.0f && (arg0->unkEC -= 2) < 0.0f) {
            arg0->unkEC = -2.0f;
        } else {
            arg0->unk88.x += 2 * arg0->unkE0.x;
            arg0->unk88.y += 2 * arg0->unkE0.y;
            arg0->unk88.z += 2 * arg0->unkE0.z;
        }
    }
    func_8000B508(arg0);
}

void func_80019DA0(struct S_18EC0_0 *arg0) {
    s16 i;
    f32 m[4][4];
    Vec3 v;

    if (arg0->unk16A > 0) {
        arg0->unk16A -= 2;
        if (arg0->unk16A < 0) {
            arg0->unk16A = 0;
        }
    }
    if ((arg0->unk158 & 0x08000000) && arg0->unk1C != NULL) {
        func_80055FE0(m);
        func_8002249C(m, &arg0->unk7C, arg0->unk344);
        func_800565D0(m, &arg0->unk1C->unk94, &v);
        arg0->unk1C->unk64.x = arg0->unk70.x + v.x;
        arg0->unk1C->unk64.y = arg0->unk70.y + v.y;
        arg0->unk1C->unk64.z = arg0->unk70.z + v.z;
        switch (arg0->unk168) {
            case 0x94:
            case 0x98:
            case 0x9B:
            case 0xA3:
            case 0xA4:
            case 0xA9:
                arg0->unk1C->unk7C.y = arg0->unk7C.z;
                break;
            case 0x95:
            case 0x9C:
            case 0xA7:
            case 0xA8:
                arg0->unk1C->unk7C.z = arg0->unk7C.z;
                break;
        }
    }
    if ((arg0->unk168 == 0x8F || arg0->unk168 == 0x90) && arg0->unk34A == 0 && arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            if (arg0->unk20[i] != NULL) {
                arg0->unk20[i]->unk64.x = arg0->unk20[i]->unk94.x + arg0->unk64.x;
                arg0->unk20[i]->unk64.y = arg0->unk20[i]->unk94.y + arg0->unk64.y;
                arg0->unk20[i]->unk64.z = arg0->unk20[i]->unk94.z + arg0->unk64.z;
            }
        }
    }
}

void func_80019F70(struct S_18EC0_0 *arg0) {
    arg0->unk158 |= 0x88000;
    if (arg0->unk8 != 0) {
        func_80029370(&arg0->unk310, arg0->unk8, arg0->unk4);
        arg0->unk8 = 0;
        arg0->unkC = 0;
    } else {
        func_80029370(&arg0->unk310, 0, 0);
        arg0->unkC = 0;
        arg0->unk158 |= 0x2000;
    }
    if (!(arg0->unk158 & 0x2000000) && arg0->unk1C != NULL) {
        func_8001888C(arg0);
    }
}

s32 func_8001A014(struct S_18EC0_0 *arg0, s32 arg1, struct S_483C0_0 *arg2) {
    s32 amount;
    Vec3 pos;
    Vec3 dir;

    if ((s32) arg2 != 0 && (arg2->unk84 & 0x80)) {
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = func_800406E8(0, -20) + (arg2->unk44.z + 180.0f);
        func_80010418(&arg2->unk14, &dir, 4.0f, 0.1f, 16.0f, 0xFF, 0xFF, 0xFF);
    }
    if (arg0->unk158 & 0x87000) {
        switch (arg0->unk168) {
            case 0xA7:
                pos = arg0->unk70;
                pos.y -= 20.0f;
                func_80000D70(0x263);
                func_800105B4(&pos, &D_8007031C, &D_80070328, 0.0f, -1.0f, 0x13);
                break;
            case 0xFC:
                func_80000D70(0x1D3);
                break;
        }
        return 0;
    }
    if (arg0->unk168 >= 0x8F) {
        func_80000D70(0x1D0);
    }
    if (arg0->unk168 == 0x1C) {
        func_80000D70(0x2F);
    }
    if (arg2 != NULL) {
        func_80042770();
    }
    amount = arg0->unk160;
    arg0->unk160 -= arg1;
    if (arg0->unk160 >= 0) {
        amount = arg1;
    }
    func_800426E4(amount);
    if (arg0->unk160 <= 0) {
        func_80042510(arg0->unk15C);
        if (arg0->unk158 & 0x10000) {
            func_800182C0(arg0, 1);
        }
        func_80019F70(arg0);
        return 1;
    }
    if (arg0->unk16A == 0) {
        arg0->unk16A = 8;
    }
    if (arg0->unk158 & 0x10000000) {
        if (arg0->unk8 != 0) {
            func_80029370(&arg0->unk310, arg0->unk8, arg0->unk4);
        }
        arg0->unk8 = 0;
        arg0->unk158 &= ~0x10000000;
    }
    return 0;
}

void func_8001A280(void) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && !(p->unk158 & 0x83000) && (!(p->unk158 & 4) || !(p->unk158 & 1)) &&
            ((p->unk158 & 0x2000000) || (p->unk158 & 0x40000000)) && !(p->unk158 & 8)) {
            func_8001A014(p, 3, 0);
        }
    }
}

s8 func_8001A348(Vec3 *arg0) {
    struct S_18EC0_0 *p;
    f32 best;
    f32 dist;
    Vec3 d;
    s16 i;
    s16 found;

    best = 18446744073709551616.0f;
    found = -1;
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0xC0083008) == 0xC0000000) {
            d.x = arg0->x - p->unk70.x;
            d.y = arg0->y - p->unk70.y;
            d.z = arg0->z - p->unk70.z;
            dist = func_800561A0(&d);
            if (dist < best) {
                found = i;
                best = dist;
            }
        }
    }
    return found;
}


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

Vec3 *func_8001A5EC(s16 arg0) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && (arg0 == p->unk168)) {
            return &p->unk70;
        }
    }
    return NULL;
}

void func_8001A64C(void) {
    D_80090BF0.unkD51C = 0;
    D_80090BF0.unkD520 = 0;
}

s16 func_8001A664(u8 arg0) {
    s16 idx;
    s16 snd;
    s16 ret;

    idx = D_80090BF0.unkD536 * 3;
    D_80090BF0.unkD536++;
    if (D_80090BF0.unkD536 >= 3) {
        D_80090BF0.unkD536 = 0;
    }
    snd = D_80070308[idx];
    ret = D_80070308[idx + arg0 + 1];
    func_80000D70(snd);
    return ret;
}

u32 func_8001A6FC(s16 arg0, f32 arg1) {
    if (arg0 == 0x4D || arg0 == 0x5D || arg0 == 0x70) {
        return arg1;
    }
    switch (D_800A9519) {
        case 0:
            arg1 *= 0.7f;
            break;
        case 2:
            arg1 *= 1.25f;
            break;
    }
    if (arg1 == 0.0f) {
        arg1 = 1.0f;
    }
    return arg1;
}

void func_8001A8AC(struct S_18EC0_0 *arg0) {
    u32 col;
    f32 d;

    if (arg0->unk158 & 0x400) {
        col = 0xFFFFFF00;
    } else if (arg0->unk16A > 4.0f) {
        col = 0;
    } else {
        d = (arg0->unk70.z > 200.0f) ? -(200.0f - arg0->unk70.z) : (200.0f - arg0->unk70.z);
        if (d > 50.0f) {
            col = 0;
        } else {
            col = 191.0f - d / 50.0f * 191.0f;
            col |= (u8) col << 8;
            col |= (u8) col << 16;
            col |= (u8) col << 24;
            col &= ~0xFF;
        }
    }
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, col);
}

void func_8001AA50(struct S_18EC0_0 *arg0, u8 arg1) {
    if (arg1) {
        func_8001A8AC(arg0);
    }
    func_80056030(arg0->unk24, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk170);
}

void func_8001AAB0(struct S_18EC0_0 *arg0) {
    func_8001A8AC(arg0);
    D_8009F860 = 0;
    func_80056030(arg0->unk24, D_8009F674->unkE060, D_8009F868);
    gSPSegment(D_8009F674->unk8++, 1, (u32)arg0->unk1C->unk170.unk0->unk20 + 0x80000000);
    func_80022DEC(arg0->unk1C->unk170.unk0, arg0->unk170.unk10);
}

void func_8001AB48(struct S_18EC0_0 *arg0) {
    if (!(arg0->unk158 & 0x1000)) {
        func_800207A8(D_80090BF0.unkD532, D_80090BF0.unkD533, D_80090BF0.unkD534, 0xFF);
        func_8001AA50(arg0, 1);
    }
}

void func_8001ABA4(struct S_18EC0_0 *arg0) {
    struct S_D_80070380 *e;
    f32 total;

    e = &D_80070380[arg0->unk168];
    total = func_8001A6FC(arg0->unk168, e->unk10);
    arg0->unk170.unk4 = (1.0f - (arg0->unk160 < 0 ? 0.0f : (f32)arg0->unk160) / total) * 60.0f;
    func_8001AA50(arg0, 1);
}

void func_8001AC74(struct S_18EC0_0 *arg0) {
    struct S_D_80070380 *e;
    f32 total;
    f32 t;
    f32 a;

    e = &D_80070380[arg0->unk168];
    total = func_8001A6FC(arg0->unk168, e->unk10);
    t = 1.0f - (arg0->unk160 < 0 ? 0.0f : (f32) arg0->unk160) / total;
    if (t < 0.2f) {
        a = 0.0f;
    } else {
        a = (t - 0.2f) * 1.25;
    }
    func_800207A8(0xFF, 0xFF, 0xFF, a * 255.0f);
    func_8001AA50(arg0, 1);
}

void func_8001AE18(void) {
    struct S_18EC0_0 **p;
    s16 i;

    p = D_80090BF0.unkD418;
    for (i = 0; i < 64; i++) {
        *p++ = NULL;
    }
}

void func_8001AE48(struct S_18EC0_0 *arg0) {
    struct S_18EC0_0 **p;
    s16 i;

    p = D_80090BF0.unkD418;
    for (i = 0; i < 64; i++, p++) {
        if (*p == NULL) {
            *p = arg0;
            return;
        }
    }
}

void func_8001AE84(void) {
    struct S_18EC0_0 **pp;
    s16 i;
    struct S_D_80070380 *e;

    pp = D_80090BF0.unkD418;
    for (i = 0; i < 64; i++, pp++) {
        if (*pp != NULL) {
            if ((*pp)->unk164 & 2) {
                func_800207A8(0xFF, 0xFF, 0xFF, (u32) (*pp)->unk150);
            }
            e = &D_80070380[(*pp)->unk168];
            if (e->unk26 != -1) {
                D_8007036C[e->unk26](*pp);
            } else {
                func_8001AA50(*pp, 1);
            }
        }
    }
}

void func_8001B00C(void) {
    struct S_18EC0_0 *p;
    s16 i;

    if (D_800A9500 == 1 || D_800A9500 == 2 || D_800A9500 == 9) {
        D_80090BF0.unk0 = NULL;
    } else {
        D_80090BF0.unk0 = func_80053904(D_9A8850, D_9D5FD0);
    }
    D_80090BF0.unk4 = func_80053904(D_9D5FD0, D_9DA470);
    D_80090BF0.unk8 = func_800535FC((u32) D_9DA470, (u32) D_A06900);
    D_80090BF0.unkC = 0;
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        p->unk158 = 0;
        p->unk164 = 0;
        p->unk0 = NULL;
        p->unk4 = NULL;
        p->unk10 = NULL;
        p->unk14 = 0;
        p->unk18 = NULL;
        p->unk1C = NULL;
        p->unk20 = NULL;
        p->unk170.unk0 = NULL;
    }
    D_80090BF0.unk10 = 0.0f;
    D_80090BF0.unk14 = 0.0f;
    D_80090BF0.unkD535 = 0;
    D_80090BF0.unkD536 = 0;
    D_80090BF0.unkD532 = 0xFF;
    D_80090BF0.unkD533 = 0x88;
    D_80090BF0.unkD534 = 0xBC;
    func_8001A64C();
}

void func_8001B138(void) {
    struct S_18EC0_0 *p;
    s16 i;

    if (D_80090BF0.unk0 != NULL) {
        func_800536D8(D_80090BF0.unk0);
    }
    func_800536D8(D_80090BF0.unk4);
    func_800536D8(D_80090BF0.unk8);
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (p->unk158 & 0x80000000) {
            if (p->unk0 != NULL) {
                func_80053B44(p->unk0);
            }
            if (p->unk4 != 0) {
                func_800536D8(p->unk4);
            }
            if (p->unk10 != NULL) {
                func_80053B44(p->unk10);
            }
            if (p->unk18 != NULL) {
                func_80053B44(p->unk18);
            }
            if (p->unk20 != NULL) {
                func_80053B44(p->unk20);
            }
            if (p->unk170.unk0 != NULL) {
                func_80022D40(p->unk170.unk0);
            }
        }
    }
}

void func_8001B23C(void) {
    struct S_18EC0_0 *p;
    s16 i;

    func_8001AE18();
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && (p->unk158 & 0x42000000)) {
            if (D_80070380[p->unk168].unk25 != 0 || (p->unk164 & 2)) {
                func_8001AE48(p);
            } else if (D_80070380[p->unk168].unk26 != -1) {
                D_8007036C[D_80070380[p->unk168].unk26](p);
            } else {
                func_8001AA50(p, 1);
            }
        }
    }
}

void func_8001B360(void) {
    s16 i;
    f32 dist;
    struct S_18EC0_0 *p;
    Vec3 pos;
    Vec3 rot;
    struct S_18EC0_8 *e;
    struct S_D_80070380 *t;
    s16 snd;
    s16 j;

    if (D_80090BF0.unkD51C != NULL && D_800A9517 == 5) {
        func_80029370(&D_80090BF0.unkD51C->unk310, D_80090BF0.unkD520, D_80090BF0.unkD51C->unk4);
        func_8001A64C();
    }
    D_80090BF0.unk14 += 8.0f;
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (p->unk158 & 0x80000000) {
            p->unkA0 = p->unk70;
            func_80029420(p);
            func_800194F8(p);
        }
    }
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (p->unk158 & 0x80000000) {
            func_80019DA0(p);
        }
    }
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (p->unk158 & 0x80000000) {
            if (p->unk170.unk0 != NULL) {
                func_800240B0(&p->unk170);
            }
            if (p->unk158 & 0x20000000) {
                func_80024B50(&p->unk170);
            }
            func_80018CE8(p);
            func_800193AC(p);
            p->unkAC.x = p->unk70.x - p->unkA0.x;
            p->unkAC.y = p->unk70.y - p->unkA0.y;
            p->unkAC.z = p->unk70.z - p->unkA0.z;
            if (p->unk158 & 0x100) {
                for (j = 0; j < p->unk34D; j++) {
                    func_80011970(&p->unk18[j], p->unk24);
                }
            }
            if (p->unk164 & 1) {
                func_800184A4(p);
            }
            if (p->unk14 != NULL && !(D_8009F674->unkE358 & 3)) {
                for (e = p->unk14; e->unk22 != -1; e++) {
                    if (e->unk22 == 1) {
                        if (e->unk20 != -1) {
                            memcpy(D_8009F868, p->unk24, 0x40);
                            func_8002447C(&p->unk170, e->unk20);
                            pos.x = 0.0f;
                            pos.y = 0.0f;
                            pos.z = 0.0f;
                            func_800565D0(D_800A04E8, &pos, &pos);
                            pos.x += e->unk0.x;
                            pos.y += e->unk0.y;
                            pos.z += e->unk0.z;
                        } else {
                            func_80055FE0(D_8009F868);
                            func_8002249C(D_8009F868, &p->unk7C, p->unk344);
                            func_800565D0(D_8009F868, &e->unk0, &pos);
                            pos.x += p->unk70.x;
                            pos.y += p->unk70.y;
                            pos.z += p->unk70.z;
                        }
                        rot = p->unk7C;
                        rot.x += e->unkC.x;
                        rot.y += e->unkC.y;
                        rot.z += e->unkC.z;
                        func_80055FE0(D_8009F868);
                        func_8002249C(D_8009F868, &rot, p->unk344);
                        rot.x = 0.0f;
                        rot.y = -e->unk18;
                        rot.z = 0.0f;
                        func_800565D0(D_8009F868, &rot, &rot);
                        func_80010CF8(&pos, &rot, e->unk1C, 2.0f, -1, 6);
                    }
                }
            }
            if (p->unk168 != -1 && (p->unk158 & 0x8000) &&
                (!(p->unk158 & 0x800) || ((p->unk158 & 0x800) && !(D_8009F674->unkE358 & 3)))) {
                t = &D_80070380[p->unk168];
                snd = t->unk16;
                if (snd < -1) {
                    snd = D_800702C0[D_80090BF0.unkD535 * 3 + snd];
                    snd += func_800406E8(0, 8);
                }
                func_80010E70(&p->unk70, &p->unkAC, t->unk18, t->unk1C, (p->unk158 & 0x800) ? -1 : snd);
                func_800109C4(&p->unk70, t->unk20, -1);
                p->unk158 |= 0x800;
            }
            dist = func_80056250(p->unk70.x * p->unk70.x + p->unk70.y * p->unk70.y + p->unk70.z * p->unk70.z);
            if (D_80090BF0.unk10 < dist) {
                D_80090BF0.unk10 = dist;
            }
            if (p->unk158 & 0x2000) {
                func_80018900(p);
            }
        }
    }
}
