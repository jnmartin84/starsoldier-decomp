#include "common.h"
/* Split from src/483C0.c on 2026-10-04: this unit's .rodata is the Shift-JIS strings its .data
   tables point to (0x80084F40) and its functions' constants (0x80085C8C), after src/483C0.c's
   own (0x80084EC0-0x80084F40). The text boundary 0x8004EC60 is INFERRED (the first function
   that reads this unit's .data; 0x8004DE00-0x8004EC60 all fit the bytes). The declarations
   below are src/483C0.c's, copied whole; trim them when the unit is paired. */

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
    /* 0x008 */ Vtx *unk8;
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
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0xE];
    /* 0xE */ s16 unkE;
};
/* A 0x38-byte template that func_800477C0 copies in before spawning. */
struct S_D_800A9470 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s8 unk2A;
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ char pad35[0x3];
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xA014];
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ char padE020[0x40];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2B8];
    /* 0xE358 */ u32 unkE358;
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ u8 unkE35D;
    /* 0xE35E */ u8 unkE35E;
    /* 0xE35F */ u8 unkE35F;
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
extern s32 D_7C6F10;
extern s32 D_7CBA50;
s16 func_800244D8(Vec3 *, f32, u8);
extern struct S_D_800ABC28 D_800ABC28;
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_800A9470 D_8007E5E0;
extern struct S_D_800A9470 D_8007C5E0;
extern struct S_D_800A9470 D_8007E570;
extern s16 D_8007E530[];
extern struct S_D_800A9470 D_8007E538;
extern struct S_D_800A9470 D_8007E5A8;
extern struct S_D_800A9470 D_8007E618;
extern f32 D_80084F0C; /* 0.2f */
extern f32 D_80084ED4; /* 0.05f */
extern f32 D_80084ECC; /* 0.05f */
extern f32 D_80084F24; /* 0.05f */
extern f32 D_80084EC8; /* 0.1f */
extern f32 D_80084EF8; /* 315.0f */
extern Vec3 D_8007E4D8[];
extern f32 D_8009F778[4][4];
f32 __sinf(f32);
void func_8004EC60(void);
extern struct S_483C0_1 D_8007E900[];
extern u32 D_8007F458[];
extern void (*D_8007F480[])(struct S_483C0_1 *, s32);
extern s16 D_8009F7EA;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_8009E4B0 D_8009E4B0;
void func_8001DF74(s16, s16, char *);
extern s16 D_800AB920;
extern f32 D_80085C8C; /* 1.1f */
extern s32 D_7159B0;
extern s32 D_71A790;
extern s32 D_714610;
extern s32 D_797BC0;
extern s32 D_7B5A30;
extern f32 D_80084F20; /* 1.05f */
void *func_80053904(void *, void *);
void *memcpy(void *, void *, s32);
extern f32 D_80084F3C; /* 0.6f */
extern f32 D_80084ED8; /* 0.95f */
extern f32 D_80084EC0; /* 0.1f */
extern f32 D_80084EC4; /* 0.1f */
extern f32 D_80084EDC; /* 0.05f */
extern f32 D_8007E6D0[];
extern f32 D_8007E6A0[];
extern struct S_D_8009F674 *D_8009F674;
/* A pool object (src/18EC0.c); only the fields used here. */
struct S_18EC0_0 {
    /* 0x000 */ char pad0[0x64];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ char pad70[0xC];
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
};
extern struct S_18EC0_5 D_8007E650;
extern struct S_18EC0_5 D_8007E678;
/* The entity pool (src/45860.c); only its first field is used here. */
struct S_D_800A38E0 {
    /* 0x0000 */ void *unk0;
};
extern struct S_D_800A38E0 D_800A38E0;
extern u8 D_8007DB70[][0x14];
extern f32 D_80085C90; /* 0.68136f */
extern f32 D_80085C94; /* 3900.0f */
extern s8 D_800A9519;
void func_8004F1AC(void);
extern f32 D_8009F868[4][4];
extern f32 D_80084EF0; /* 0.2f */
extern f32 D_80084ED0; /* 0.2f */
extern f32 D_80084EE0; /* 0.2f */
extern f64 D_80084EE8; /* pi / 180 */
extern f32 D_80084EFC; /* 0.2f */
extern f32 D_80084F08; /* 0.2f */
extern f32 D_80084F14; /* 0.2f */
extern f32 D_80084F38; /* 0.1f */
extern f32 D_80084F28; /* 0.2f */
extern f32 D_80084F18; /* 0.1f */
extern f32 D_80084F2C; /* 0.1f */
extern f32 D_80084F1C; /* 0.1f */
extern f32 D_800A04E8[4][4];
extern f32 D_80084EF4; /* 0.2f */
extern f32 D_80084F00; /* 0.2f */
extern f32 D_80084F04; /* 0.2f */
extern f32 D_80084F10; /* 0.2f */
struct S_483C0_0 *func_80044D88(s32, Vec3 *, s32, s32);
void func_8004F150(void);

void func_8004EC60(void) {
    s16 i;
    u32 img;

    if (D_800ABC28.unk19 < 4 || D_800ABC28.unk1A == 0) {
        return;
    }
    switch (D_800ABC28.unk1A) {
        case 1:
            D_800ABC28.unk14 += 8.0f;
            if (D_800ABC28.unk14 > 255.0f) {
                D_800ABC28.unk14 = 255.0f;
                D_800ABC28.unk1A = 2;
            }
            break;
        case 3:
            D_800ABC28.unk14 -= 8.0f;
            if (D_800ABC28.unk14 < 0.0f) {
                D_800ABC28.unk14 = 0.0f;
                D_800ABC28.unk1A = 0;
                return;
            }
            break;
    }
    func_800207A8(0x70, 0x70, 0x70, D_800ABC28.unk14);
    gSPSegment(D_8009F670.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(D_800ABC28.unk8));
    func_80020808(3, 7);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_NONE);
    img = D_8007F458[D_800ABC28.unk19];
    for (i = 0; i < 344; i += 16, img += 480 * 16 / 2) {
        gDPLoadTextureTile_4b(D_8009F670.unk4->unk8++, img, G_IM_FMT_IA, 480, 0, 0, 0, 480, 16, 0, G_TX_WRAP,
                              G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 80 << 2, (i + 60) << 2, 560 << 2, (i + 76) << 2,
                            G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

void func_8004F04C(void) {
    struct S_483C0_1 *p;
    s32 pos;

    func_80054E20();
    func_800532C4(0);
    D_800AB920 = 0x11;
    D_800ABC28.unkC = -D_8009F7EA * D_80085C8C;
    D_800ABC28.unk18 = 0;
    D_800ABC28.unk19 = 0;
    D_800ABC28.unk1A = 0;
    pos = 0;
    for (p = D_8007E900; p->unk4 != -1; p++) {
        p->unk0 = pos;
        pos += p->unk4;
    }
    D_800ABC28.unk0 = func_80053904(&D_7159B0, &D_71A790);
    D_800ABC28.unk4 = func_80053904(&D_714610, &D_7159B0);
    D_800ABC28.unk8 = func_80053904(&D_797BC0, &D_7B5A30);
    func_8001DE2C();
    func_80003040(0xE);
}


void func_8004F150(void) {
    func_800031FC();
    func_8001DE5C();
    func_800536D8(D_800ABC28.unk0);
    func_800536D8(D_800ABC28.unk4);
    func_800536D8(D_800ABC28.unk8);
    func_80054E20();
    func_80053358();
}

void func_8004F1AC(void) {
    struct S_483C0_1 *p;
    s32 top;
    s32 bottom;

    func_80020AB4(0x10001);
    func_80021D04(1);
    func_800211BC();
    func_80021338(1);
    func_8004EC60();
    func_8001DE80();
    top = D_800ABC28.unkC;
    bottom = D_8009F7EA + top;
    for (p = D_8007E900; p->unk4 != -1; p++) {
        if (p->unk0 < top + p->unk8 || p->unk0 > bottom) {
            continue;
        }
        D_8007F480[p->unkC](p, p->unk0 - top);
    }
}

s32 func_8004F2A4(void) {
    switch (D_800ABC28.unk18) {
        case 0:
            D_800ABC28.unkC += D_80085C90;
            if (D_800ABC28.unkC >= D_80085C94) {
                D_800ABC28.unk18++;
                D_800ABC28.unk10 = 300.0f;
            }
            break;
        case 1:
            D_800ABC28.unk10 -= 2.0f;
            if (D_800ABC28.unk10 < 0.0f) {
                D_800ABC28.unk18++;
                func_8001F9C0(6, 0x10, 0, 0, 0);
            }
            break;
        case 2:
            if (!(D_8009F670.unk184 & 0xB)) {
                D_8009F670.unk184 = 0;
                func_8004F150();
                if (D_800A9519 == 2) {
                    return 0xF;
                }
                return 0x1F;
            }
            break;
    }
    func_8004F1AC();
    return 0xC;
}
