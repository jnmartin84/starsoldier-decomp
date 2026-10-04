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
void func_800482E8(struct S_483C0_0 *arg0);
void func_80048720(struct S_483C0_0 *arg0);
extern s32 D_7C6F10;
extern s32 D_7CBA50;
s16 func_800244D8(Vec3 *, f32, u8);
void func_8004794C(struct S_483C0_0 *arg0, u8 arg1);
extern struct S_D_800ABC28 D_800ABC28;
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_800A9470 D_8007C5E0;
extern Vec3 D_8007E4D8[];
extern f32 D_8009F778[4][4];
f32 __sinf(f32);
extern struct S_483C0_1 D_8007E900[];
extern u32 D_8007F458[];
extern void (*D_8007F480[])(struct S_483C0_1 *, s32);
extern s16 D_8009F7EA;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_8009E4B0 D_8009E4B0;
extern s16 D_800AB920;
extern s32 D_7159B0;
extern s32 D_71A790;
extern s32 D_714610;
extern s32 D_797BC0;
extern s32 D_7B5A30;
void *func_80053904(void *, void *);
void *memcpy(void *, void *, s32);
extern struct S_D_8009F674 *D_8009F674;
/* A pool object (src/18EC0.c); only the fields used here. */
struct S_18EC0_0 {
    /* 0x000 */ char pad0[0x64];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ char pad70[0xC];
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
};
/* The entity pool (src/45860.c); only its first field is used here. */
struct S_D_800A38E0 {
    /* 0x0000 */ void *unk0;
};
extern struct S_D_800A38E0 D_800A38E0;
extern u8 D_8007DB70[][0x14];
void func_80048810(struct S_483C0_0 *arg0);
extern s8 D_800A9519;
extern f32 D_8009F868[4][4];
void func_8004782C(struct S_483C0_0 *arg0);
extern f32 D_800A04E8[4][4];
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

/* An object definition (src/18EC0.c's layout, 0x28 bytes). */
struct S_18EC0_5 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s32 unk24;
};
s16 D_8007E530[3] = { 15, 16, -1 };
/* Spawn templates (copied to D_800A9470). */
struct S_D_800A9470 D_8007E538 = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x100, 1, 255, -1, 29, -1, 8, 0, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 D_8007E570 = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x100, 1, 255, -1, 29, -1, 83, 15, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 D_8007E5A8 = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x10000100, 1, 255, -1, 30, -1, 83, 15, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 D_8007E5E0 = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 20.0f, 0x2100, 1, 255, -1, 0, -1, 86, 16, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 D_8007E618 = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 4.0f, 8.0f, 0x800200, 1, 255, -1, 23, -1, -1, -1, 255, 255, 255, -1, -1, 0, 0 };
struct S_18EC0_5 D_8007E650 = { 0, 0, 1, (void *) 0xA91780, (void *) 0xA92FC0, 0x0100022C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 };
struct S_18EC0_5 D_8007E678 = { 0, 0, 1, (void *) 0xA91780, (void *) 0xA92FC0, 0x01000374, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 };
/* Two scale curves for func_8000D11C: value and time pairs, ended by a time of -2. */
f32 D_8007E6A0[12] = { 0.1f, -1.0f, 0.1f, 0.0f, 0.1f, 20.0f, 1.5f, 40.0f, 1.0f, 60.0f, 1.0f, -2.0f };
f32 D_8007E6D0[10] = { 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 10.0f, 1.0f, 30.0f, 1.0f, -2.0f };
/* The entity kinds' handlers (src/45860.c calls them): one table per phase. */
void (*D_8007E6F8[43])(struct S_483C0_0 *) = {
    func_8004D6E8,
    func_8004D794,
    func_8004986C,
    func_800498F0,
    func_800482B4,
    func_8004CFCC,
    func_8004D1B0,
    func_8004D420,
    func_8004D670,
    func_800499E0,
    func_80049AD0,
    func_800486E0,
    func_80048A8C,
    func_80049200,
    func_80049528,
    func_80049B54,
    func_80049DB4,
    func_8004A224,
    func_8004A298,
    func_8004A488,
    func_8004A644,
    func_8004A944,
    func_8004AAB8,
    func_8004AC18,
    func_8004AD8C,
    func_8004AFF0,
    func_8004B220,
    func_8004B3EC,
    func_8004B624,
    func_8004B850,
    func_8004B9E0,
    func_8004BBA0,
    func_8004BD98,
    func_8004C100,
    func_8004C494,
    func_8004C494,
    func_8004C968,
    func_8004CAC8,
    func_8004CCFC,
    func_8004CF08,
    func_8004D854,
    func_8004DE00,
    func_8004E0C0,
};
void (*D_8007E7A4[43])(struct S_483C0_0 *) = {
    func_8004D72C,
    func_8004D7DC,
    func_800498C4,
    func_80049968,
    func_800482E8,
    func_8004D010,
    func_8004D210,
    func_8004D464,
    func_8004D69C,
    func_80049A58,
    func_80049B28,
    func_80048720,
    func_80048B2C,
    func_8004924C,
    func_8004959C,
    func_80049C1C,
    func_80049E50,
    func_8004959C,
    func_8004A2F0,
    func_8004A4E0,
    func_8004A69C,
    func_8004A9A8,
    func_8004AB28,
    func_8004AC88,
    func_8004ADF0,
    func_8004B064,
    func_8004B28C,
    func_8004B458,
    func_8004B6CC,
    func_8004B8A8,
    func_8004BA44,
    func_8004BC5C,
    func_8004BE98,
    func_8004C1C4,
    func_8004C2FC,
    func_8004C558,
    func_8004C9A8,
    func_8004CB1C,
    func_8004CDCC,
    func_8004CF5C,
    func_8004D8A8,
    func_8004DE20,
    func_8004E0F0,
};
void (*D_8007E850[43])(struct S_483C0_0 *) = {
    func_800484D8,
    func_800484D8,
    func_800484D8,
    func_800484D8,
    func_800484D8,
    func_80048810,
    func_80048810,
    func_80048810,
    func_80048810,
    func_80048810,
    func_80048810,
    func_80048810,
    func_80048DCC,
    func_80048DCC,
    func_8004974C,
    func_8004974C,
    func_8004A144,
    func_8004974C,
    func_8004A3D8,
    func_8004A5A8,
    func_8004A894,
    func_8004AA1C,
    func_8004AB7C,
    func_8004ACDC,
    func_8004AF54,
    func_8004B150,
    func_8004B150,
    func_8004B150,
    func_8004B7AC,
    func_8004B93C,
    func_8004B93C,
    func_8004B93C,
    func_8004C048,
    func_8004C258,
    func_8004C474,
    func_8004C948,
    func_80048810,
    func_8004CC24,
    func_8004B93C,
    func_8004CC24,
    func_8004DB5C,
    func_8004DB5C,
    func_8004DB5C,
};

void func_800477C0(struct S_483C0_0 *arg0, struct S_D_800A9470 *arg1, u8 arg2) {
    memcpy(&D_800A9470, arg1, 0x38);
    D_800A9470.unk28 = arg0->unk88;
    func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
    if (arg2) {
        func_80045060(arg0, 0);
    }
}

void func_8004782C(struct S_483C0_0 *arg0) {
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BOTH);
    func_80056670(D_8009F670.unk4->unkE060, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    func_8000B7D0(6);
    func_8000B88C(D_8007DB70, D_800A38E0.unk0, 2, 0, 0);
    func_80048810(arg0);
    gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BACK);
}

void func_8004794C(struct S_483C0_0 *arg0, u8 arg1) {
    f32 m[4][4];
    Vec3 d;

    func_800207A8(0xFF, 0xFF, 0xFF, arg0->unk8A);
    func_80020808(4, 8);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    if (arg0->unk91 == -1) {
        gSPSegment(D_8009F670.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(arg0->unk9C.unk0->unk20));
        gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, 0x01005B28);
        gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, 0x01005920, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP, G_TX_WRAP, 5,
                               5, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gSPSegment(D_8009F670.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(D_800A38E0.unk0));
        gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, ((u32 *) D_8007DB70[arg0->unk91])[3]);
        gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, ((u32 *) D_8007DB70[arg0->unk91])[2], G_IM_FMT_CI, 32, 32, 0,
                               G_TX_WRAP, G_TX_WRAP, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    }
    func_80055FE0(m);
    func_80022560(m, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(m, arg0->unk44.z);
    if (arg1) {
        func_800226D4(m, arg0->unk44.x);
    }
    func_80022630(m, arg0->unk38.x * 0.1f, arg0->unk38.y * 0.1f, arg0->unk38.z * 0.1f);
    func_80056030(m, D_8009F670.unk4->unkE060, D_8009F868);
    func_80056670(D_8009F868, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    gSPVertex(D_8009F670.unk4->unk8++, &arg0->unk8[11], 20, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 4, 5, 6, 0, 4, 6, 7, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 8, 9, 10, 0, 8, 10, 11, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 9, 12, 13, 0, 9, 13, 10, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 14, 15, 16, 0, 14, 16, 17, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 18, 0, 3, 0, 18, 3, 19, 0);
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    if (arg1) {
        func_800226D4(m, arg0->unk44.x);
    }
    d.x = 0.0f;
    d.y = 20.0f;
    d.z = 0.0f;
    func_800565D0(m, &d, &d);
    func_80055FE0(m);
    func_80022560(m, arg0->unk14.x + d.x, arg0->unk14.y + d.y, arg0->unk14.z + d.z);
    func_800228C4(m, arg0->unk44.z);
    if (arg1) {
        func_800226D4(m, arg0->unk44.x);
    }
    func_80022630(m, arg0->unk38.x * 0.1f, 1.0f, arg0->unk38.z * 0.1f);
    func_80056030(m, D_8009F670.unk4->unkE060, D_8009F868);
    func_80056670(D_8009F868, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    gSPVertex(D_8009F670.unk4->unk8++, arg0->unk8, 11, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 3, 2, 4, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 2, 5, 4, 0, 6, 7, 2, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 2, 8, 9, 0, 2, 9, 10, 0);
}


void func_800482B4(struct S_483C0_0 *arg0) {
    arg0->unk97 = -1;
    arg0->unk98 = -1;
    arg0->unk99 = 4;
    arg0->unk9A = -1;
    func_8004518C(arg0);
}

void func_800482E8(struct S_483C0_0 *arg0) {
    Vec3 v;
    f32 m[4][4];
    f32 d;
    f32 e;

    arg0->unk20 = arg0->unk14;
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    func_800226D4(m, arg0->unk44.x);
    v.x = 0.0f;
    v.y = -arg0->unk68;
    v.z = 0.0f;
    func_800565D0(m, &v, &v);
    if (v.z != 0.0f) {
        d = (arg0->unk70.z < arg0->unk14.z) ? -(arg0->unk70.z - arg0->unk14.z) : (arg0->unk70.z - arg0->unk14.z);
        e = (v.z * 2 < 0) ? -(v.z * 2) : (v.z * 2);
        if (d < e) {
            arg0->unk14.z = arg0->unk70.z;
            v.z = 0.0f;
        } else {
            v.x *= 0.5f;
            v.y *= 0.5f;
        }
    }
    arg0->unk14.x += 2 * v.x;
    arg0->unk14.y += 2 * v.y;
    arg0->unk14.z += 2 * v.z;
    arg0->unk2C.x = arg0->unk14.x - arg0->unk20.x;
    arg0->unk2C.y = arg0->unk14.y - arg0->unk20.y;
    arg0->unk2C.z = arg0->unk14.z - arg0->unk20.z;
    if (arg0->unk8E < 5 && !(arg0->unk84 & 0x10) && func_800244D8(&arg0->unk14, 1.0f, 0) == 1) {
        func_80045060(arg0, 0);
    }
}

void func_800484D8(struct S_483C0_0 *arg0) {
    f32 s;
    f32 m[4][4];
    Vec3 tmp;
    Vtx *vtx;
    Vtx *v;
    s16 i;

    vtx = &arg0->unk8[arg0->unk99 * D_8009F674->unkE35F];
    func_80055FE0(m);
    func_80022560(m, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    if (!(arg0->unk84 & 0x2000)) {
        func_800228C4(m, arg0->unk44.z);
    }
    s = arg0->unk70.x * 0.1f;
    func_80022630(m, s, s, s);
    if ((arg0->unk84 & 0x2000) && arg0->unk14.x != 0.0f) {
        func_80056030(D_8009F778, m, m);
    }
    v = vtx;
    for (i = 0; i < 4; i++) {
        func_800565D0(m, &D_8007E4D8[i], &tmp);
        v->v.ob[0] = tmp.x;
        v->v.ob[1] = tmp.y;
        v->v.ob[2] = tmp.z;
        v->v.cn[3] = (arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A;
        v++;
    }
    gSPVertex(D_8009F670.unk4->unk8++, vtx, 4, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
}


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

void func_80048810(struct S_483C0_0 *arg0) {
    s16 i;
    s16 n;
    s16 cnt;
    s16 j;
    Vtx *vtx;
    Vtx *v;
    s8 a;
    s8 b;

    vtx = &arg0->unk8[arg0->unk99 * D_8009F674->unkE35F];
    v = vtx;
    for (i = 0; i < arg0->unk97; i++) {
        a = arg0->unk90 - i * arg0->unk98;
        b = arg0->unk90 - (i * arg0->unk98 + arg0->unk98);
        if (a < 0) {
            a += arg0->unk9A;
        }
        if (b < 0) {
            b += arg0->unk9A;
        }
        func_80045344(v, &arg0->unkC[a], &arg0->unkC[b], arg0->unk70.x, i, arg0->unk97, arg0->unk8A, 1);
        v += 4;
    }
    v = vtx;
    n = arg0->unk99;
    for (i = 0; i < arg0->unk99; i += 4) {
        if (!(i & 0x1F)) {
            cnt = (n > 32) ? 32 : n;
            gSPVertex(D_8009F674->unk8++, OS_K0_TO_PHYSICAL(v), cnt, 0);
            n -= cnt;
        }
        v += 4;
        j = i - i / 32 * 32;
        gSP2Triangles(D_8009F674->unk8++, j, j + 1, j + 2, 0, j, j + 2, j + 3, 0);
    }
}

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

void func_80048B2C(struct S_483C0_0 *arg0) {
    f32 m[4][4];
    Vec3 off;
    Vec3 d;

    if (!(arg0->unk84 & 8)) {
        if (!(arg0->unk84 & 0x800)) {
            func_80055FE0(m);
            func_800228C4(m, arg0->unk44.z);
            func_800226D4(m, arg0->unk44.x);
            d.x = 0.0f;
            d.y = -arg0->unk68;
            d.z = 0.0f;
            func_800565D0(m, &d, &d);
            func_800565D0(m, &arg0->unk50, &off);
            arg0->unk14.x = arg0->unk10->x + off.x;
            arg0->unk14.y = arg0->unk10->y + off.y;
            arg0->unk14.z = arg0->unk10->z + off.z;
            arg0->unk20.x = arg0->unk14.x + d.x;
            arg0->unk20.y = arg0->unk14.y + d.y;
            arg0->unk20.z = arg0->unk14.z + d.z;
        } else {
            memcpy(D_8009F868, arg0->unkB4, 0x40);
            func_8002447C(arg0->unkB0, arg0->unkB8);
            arg0->unk14.x = 0.0f;
            arg0->unk14.y = 0.0f;
            arg0->unk14.z = 0.0f;
            func_800565D0(D_800A04E8, &arg0->unk14, &arg0->unk14);
            func_80055FE0(m);
            func_80022560(m, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
            func_800226D4(m, arg0->unk44.x);
            func_800227D0(m, arg0->unk44.y);
            func_800228C4(m, arg0->unk44.z);
            func_80022560(m, -arg0->unk14.x, -arg0->unk14.y, -arg0->unk14.z);
            func_80056030(D_800A04E8, m, D_800A04E8);
            arg0->unk20.x = 0.0f;
            arg0->unk20.y = -arg0->unk68;
            arg0->unk20.z = 0.0f;
            func_800565D0(D_800A04E8, &arg0->unk20, &arg0->unk20);
            arg0->unk20.z = 200.0f;
        }
    }
    arg0->unk90 = (arg0->unk90 + 2) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
    arg0->unkC[arg0->unk90 + 1] = arg0->unk20;
}

void func_80048DCC(struct S_483C0_0 *arg0) {
    s16 i;
    s16 n;
    s16 cnt;
    s16 j;
    s8 step;
    s8 a;
    s8 b;
    Vec3 col;
    Vtx *vtx;
    Vtx *v;

    vtx = &arg0->unk8[arg0->unk99 * D_8009F670.unk4->unkE35F];
    v = vtx;
    step = arg0->unk98 * 2;
    for (i = 1; i < arg0->unk97; i++) {
        col.x = (u32) arg0->unk94;
        col.y = (u32) arg0->unk95;
        col.z = (u32) arg0->unk96;
        a = arg0->unk90 - i * step;
        b = arg0->unk90 - (i * step + step);
        if (a < 0) {
            a += arg0->unk9A;
        }
        if (b < 0) {
            b += arg0->unk9A;
        }
        func_800458EC(v, &arg0->unkC[a], &arg0->unkC[b], arg0->unk70.x, i, arg0->unk97,
                      (arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A, &col);
        v += 4;
    }
    func_80045344(v, &arg0->unkC[arg0->unk90], &arg0->unkC[arg0->unk90 + 1], arg0->unk70.x, 0.0f, arg0->unk97,
                  arg0->unk8A, 0);
    v = vtx;
    gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_SHADE, G_CC_SHADE);
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_LIGHTING);
    n = arg0->unk99 - 4;
    for (i = 0; i < arg0->unk99 - 4; i += 4) {
        if (!(i & 0x1F)) {
            cnt = (n > 32) ? 32 : n;
            gSPVertex(D_8009F670.unk4->unk8++, OS_PHYSICAL_TO_K0(v), cnt, 0);
            n -= cnt;
        }
        v += 4;
        j = i - i / 32 * 32;
        gSP2Triangles(D_8009F670.unk4->unk8++, j + 1, j + 2, j, 0, j + 2, j + 3, j, 0);
    }
    gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_MODULATERGBA, G_CC_MODULATERGBA);
    gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_LIGHTING);
    gSPVertex(D_8009F670.unk4->unk8++, OS_PHYSICAL_TO_K0(v), 4, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
}


void func_80049200(struct S_483C0_0 *arg0) {
    s8 temp_v0;

    temp_v0 = arg0->unk97;
    arg0->unk99 = temp_v0 * 4;
    arg0->unk80 = 20.0f;
    arg0->unk9A = (temp_v0 + 1) * arg0->unk98 * 2;
    func_8004518C(arg0);
}

void func_8004924C(struct S_483C0_0 *arg0) {
    f32 m[4][4];
    f32 dist;
    Vec3 target;
    Vec3 d;

    if (!(arg0->unk84 & 8)) {
        target = *func_80042788();
        d.x = target.x - arg0->unk14.x;
        d.y = target.y - arg0->unk14.y;
        d.z = target.z - arg0->unk14.z;
        dist = func_800561A0(&d);
        func_80045EBC(arg0, &d, 1.0f);
        dist -= arg0->unk68;
        if (((dist < 0.0f) ? -dist : dist) > 1.0f) {
            dist = (s32) ((dist < 0.0f) ? -1 : 1);
        }
        arg0->unk68 += dist;
        func_80055FE0(m);
        func_800228C4(m, arg0->unk44.z);
        d.x = 0.0f;
        d.y = -arg0->unk68;
        d.z = 0.0f;
        func_800565D0(m, &d, &d);
        func_800565D0(m, &arg0->unk50, &target);
        arg0->unk14.x = arg0->unk10->x + target.x;
        arg0->unk14.y = arg0->unk10->y + target.y;
        arg0->unk14.z = arg0->unk10->z + target.z;
        arg0->unk20.x = arg0->unk14.x + d.x;
        arg0->unk20.y = arg0->unk14.y + d.y;
        arg0->unk20.z = arg0->unk14.z + d.z;
        arg0->unk80 -= 2.0f;
        if (arg0->unk80 < 0.0f) {
            arg0->unk80 = 20.0f;
            memcpy(&D_800A9470, &D_8007E538, 0x38);
            D_800A9470.unk28 = func_80001C28(D_8007E530, 0, 0);
            func_80044D88(arg0->unk4, &arg0->unk20, 0, 0);
        }
    }
    arg0->unk90 = (arg0->unk90 + 2) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
    arg0->unkC[arg0->unk90 + 1] = arg0->unk20;
}

void func_80049528(struct S_483C0_0 *arg0) {
    s8 temp_v1;

    arg0->unk9C.unk0 = func_80022CF0(0x010034EC, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    temp_v1 = arg0->unk97;
    arg0->unk99 = temp_v1 * 4;
    arg0->unk9A = (temp_v1 + 1) * arg0->unk98;
    func_8004518C(arg0);
}

void func_8004959C(struct S_483C0_0 *arg0) {
    Vec3 sp8C;
    Vec3 sp80;
    f32 m[4][4];
    Vec3 sp34;

    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        func_800482E8(arg0);
    }
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    func_800226D4(m, arg0->unk44.x);
    sp34.x = 0.0f;
    sp34.y = arg0->unk70.x * 0.05f;
    sp34.z = 0.0f;
    func_800565D0(m, &sp34, &sp34);
    sp8C.x = arg0->unk14.x + sp34.x;
    sp8C.y = arg0->unk14.y + sp34.y;
    sp8C.z = arg0->unk14.z + sp34.z;
    sp80.z = 0.0f;
    sp80.y = 0.0f;
    sp80.x = 0.0f;
    func_80010CF8(&sp8C, &sp80, 2.0f * arg0->unk70.x, 1.0f, -1, 0xC);
    arg0->unk90 = (arg0->unk90 + 1) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
    if (!(arg0->unk84 & 8) && !(arg0->unk84 & 0x10) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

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
    func_80022630(sp28, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f);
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

void func_80049C1C(struct S_483C0_0 *arg0) {
    Vec3 sp8C;
    Vec3 sp80;
    f32 m[4][4];
    Vec3 sp34;

    arg0->unk38.x -= 2.0f;
    if (arg0->unk38.x < 0.0f) {
        func_800477C0(arg0, &D_8007E538, 1);
        return;
    }
    func_800482E8(arg0);
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    func_800226D4(m, arg0->unk44.x);
    sp34.x = 0.0f;
    sp34.y = arg0->unk70.x * 0.05f;
    sp34.z = 0.0f;
    func_800565D0(m, &sp34, &sp34);
    sp8C.x = arg0->unk14.x + sp34.x;
    sp8C.y = arg0->unk14.y + sp34.y;
    sp8C.z = arg0->unk14.z + sp34.z;
    sp80.z = 0.0f;
    sp80.y = 0.0f;
    sp80.x = 0.0f;
    func_80010CF8(&sp8C, &sp80, 2.0f * arg0->unk70.x, 1.0f, -1, 0xC);
    arg0->unk90 = (arg0->unk90 + 1) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
}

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

void func_80049E50(struct S_483C0_0 *arg0) {
    Vec3 pos;
    Vec3 vel;
    f32 m[4][4];
    Vec3 d;

    switch (arg0->unk8C) {
        case 0:
            arg0->unk38.y -= 2.0f;
            if (arg0->unk38.y < 0.0f) {
                arg0->unk8C++;
                arg0->unk38 = *func_80042788();
                pos.x = arg0->unk38.x - arg0->unk14.x;
                pos.y = arg0->unk38.y - arg0->unk14.y;
                pos.z = arg0->unk38.z - arg0->unk14.z;
                arg0->unk44.z = func_800565A4(pos.x, -pos.y);
                arg0->unk68 = arg0->unk6C;
            } else {
                arg0->unk38.z += 32.0f;
                arg0->unk68 *= 0.95f;
            }
            break;
        case 1:
            if (func_80056250(func_80056260((struct S_56E60_0 *) &arg0->unk14, (struct S_56E60_0 *) &arg0->unk38)) <
                10.0f) {
                func_800477C0(arg0, &D_8007E538, 1);
                return;
            }
            break;
    }
    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        func_800482E8(arg0);
    }
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    func_800226D4(m, arg0->unk44.x);
    d.x = 0.0f;
    d.y = arg0->unk70.x * 0.05f;
    d.z = 0.0f;
    func_800565D0(m, &d, &d);
    pos.x = arg0->unk14.x + d.x;
    pos.y = arg0->unk14.y + d.y;
    pos.z = arg0->unk14.z + d.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    func_80010CF8(&pos, &vel, 2.0f * arg0->unk70.x, 1.0f, -1, 12);
    arg0->unk90 = (arg0->unk90 + 1) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
    if (!(arg0->unk84 & 8) && !(arg0->unk84 & 0x10) && func_800244D8(&arg0->unk14, 1.0f, 0) == 1) {
        func_80046628(arg0);
    }
}

void func_8004A144(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp28, arg0->unk44.x);
    func_800228C4(sp28, ((arg0->unk8C == 0) ? arg0->unk38.z : 0.0f) + arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * 0.2f;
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
        arg0->unk14.z = __sinf(arg0->unk80 * 6.0f * 0.017453292519943295) * 2.0f + 200.0f;
    }
    func_800482E8(arg0);
}

void func_8004A3D8(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp20, arg0->unk44.x);
    func_800228C4(sp20, arg0->unk44.z);
    func_80022630(sp20, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f);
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
    temp_fv0 = arg0->unk70.x * 0.2f;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}


void func_8004A644(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x0100153C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 60.0f;
}

void func_8004A69C(struct S_483C0_0 *arg0) {
    struct S_D_800A9470 t;

    if (arg0->unk80 >= 0.0f) {
        arg0->unk80 -= 2.0f;
        if (arg0->unk80 < 0.0f) {
            arg0->unk84 |= 0x200;
            arg0->unk68 = 2.0f * arg0->unk68;
        }
    }
    if (arg0->unk14.z == 200.0f) {
        memcpy(&t, &D_8007E5A8, 0x38);
        t.unk0.z = arg0->unk44.z + 45.0f;
        t.unk18 = arg0->unk6C * 0.5f;
        func_800477C0(arg0, &t, 0);
        memcpy(&t, &D_8007E5A8, 0x38);
        t.unk0.z = arg0->unk44.z + 135.0f;
        t.unk18 = arg0->unk6C * 0.5f;
        func_800477C0(arg0, &t, 0);
        memcpy(&t, &D_8007E5A8, 0x38);
        t.unk0.z = arg0->unk44.z + 225.0f;
        t.unk18 = arg0->unk6C * 0.5f;
        func_800477C0(arg0, &t, 0);
        memcpy(&t, &D_8007E5A8, 0x38);
        t.unk0.z = arg0->unk44.z + 315.0f;
        t.unk18 = arg0->unk6C * 0.5f;
        func_800477C0(arg0, &t, 1);
        return;
    }
    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
        return;
    }
    func_800482E8(arg0);
}

void func_8004A894(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp20, arg0->unk44.x);
    func_800228C4(sp20, arg0->unk44.z);
    func_80022630(sp20, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f);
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
    temp_fv0 = arg0->unk70.x * 0.2f;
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
    temp_fv0 = arg0->unk70.x * 0.2f;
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
    temp_fv0 = arg0->unk70.x * 0.2f;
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

void func_8004ADF0(struct S_483C0_0 *arg0) {
    s16 i;

    arg0->unk70.x += 0.2f;
    arg0->unk44.z += 8.0f;
    arg0->unk80 -= 2.0f;
    if (arg0->unk80 < 0.0f) {
        func_80045060(arg0, 0);
        return;
    }
    if (arg0->unk80 == 0.0f || arg0->unk80 == 10.0f) {
        func_80000D70(0x254);
        for (i = 0; i < 8; i++) {
            memcpy(&D_800A9470, &D_8007E618, 0x38);
            D_800A9470.unk0.z = i * 45.0f + arg0->unk80 * 2.25f;
            func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
        }
    }
}

void func_8004AF54(struct S_483C0_0 *arg0) {
    f32 sp28[4][4];
    f32 temp_fv0;

    func_80055FE0(sp28);
    func_80022560(sp28, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800228C4(sp28, arg0->unk44.z);
    temp_fv0 = arg0->unk70.x * 0.2f;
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
    func_80022630(sp20, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f);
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

void func_8004B28C(struct S_483C0_0 *arg0) {
    struct S_18EC0_0 *p;

    if (!(arg0->unk84 & 8)) {
        arg0->unk14.x = arg0->unk50.x + arg0->unk10->x;
        arg0->unk14.y = arg0->unk50.y + arg0->unk10->y;
        arg0->unk14.z = arg0->unk50.z + arg0->unk10->z;
        arg0->unk70.x += 0.5f;
        if (arg0->unk70.x > 20.0f) {
            arg0->unk70.x = 20.0f;
            arg0->unk80 -= 2.0f;
            if (arg0->unk80 < 0.0f) {
                arg0->unk80 = 4.0f;
                func_80000D70(0x41);
                p = func_8001879C(&D_8007E650);
                if (p != NULL) {
                    func_80000D70(0x41);
                    p->unk64 = arg0->unk14;
                    p->unk7C.z = p->unk88.z = func_800406E8(1, -40);
                }
            }
        }
    }
    arg0->unk38.x += 32.0f;
    arg0->unk38.y += 16.0f;
}


void func_8004B3EC(struct S_483C0_0 *arg0) {
    arg0->unk9C.unk0 = func_80022CF0(0x01006E1C, &D_7C6F10, &D_7CBA50);
    arg0->unk9C.unk10 = -1;
    arg0->unk80 = 0.0f;
    arg0->unk38.x = 0.0f;
    arg0->unk38.y = 0.0f;
    arg0->unk38.z = 0.0f;
    arg0->unk70.x = 1.0f;
}

void func_8004B458(struct S_483C0_0 *arg0) {
    struct S_18EC0_0 *p;
    s16 i;

    arg0->unk38.x += 32.0f;
    arg0->unk38.y += 16.0f;
    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        arg0->unk70.x += 0.5f;
        if (arg0->unk70.x > 15.0f) {
            arg0->unk70.x = 15.0f;
            arg0->unk80 -= 2.0f;
            if (arg0->unk80 < 0.0f) {
                func_80000D70(0x41);
                arg0->unk80 = 12.0f;
                arg0->unk38.z += 32.0f;
                for (i = 0; i < 4; i++) {
                    p = func_8001879C(&D_8007E678);
                    if (p != NULL) {
                        func_80000D70(0x41);
                        p->unk64 = arg0->unk14;
                        p->unk88.z = arg0->unk38.z + i * 90.0f;
                        p->unk7C.z = p->unk88.z;
                    }
                }
            }
        }
        func_800482E8(arg0);
    }
    if (!(arg0->unk84 & 8) && !(arg0->unk84 & 0x10) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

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
    temp_fv0 = arg0->unk70.x * 0.1f;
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
    temp_fv0 = arg0->unk38.x * 0.1f;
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

void func_8004BA44(struct S_483C0_0 *arg0) {
    s32 flags;

    arg0->unk38.y -= 2.0f;
    if (arg0->unk38.y == 0.0f && ((u32) arg0->unk84 >> 28) != 0) {
        memcpy(&D_800A9470, &D_8007E5A8, 0x38);
        D_800A9470.unk18 = arg0->unk6C;
        D_800A9470.unk1C *= 0.5f;
        D_800A9470.unk2B = arg0->unk8F;
        D_800A9470.unk0 = arg0->unk44;
        flags = arg0->unk84;
        D_800A9470.unk20 = ((flags & 0xF0000000) * 2) | 0x100;
        func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
    }
    if (!(arg0->unk84 & 8)) {
        if (func_8000D11C(D_8007E6D0, &arg0->unk38.x, arg0->unk80) == 0) {
            arg0->unk80 += 2.0f;
        } else {
            func_80046628(arg0);
        }
        func_800482E8(arg0);
    } else {
        arg0->unk38.x = 1.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
}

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
        arg0->unk68 *= 1.05f;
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

void func_8004BE98(struct S_483C0_0 *arg0) {
    Vec3 sp8C;
    Vec3 sp80;
    f32 m[4][4];
    Vec3 sp34;

    if (arg0->unk84 & 8) {
        func_80045E70(arg0);
    } else {
        func_800482E8(arg0);
    }
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    func_800226D4(m, arg0->unk44.x);
    sp34.x = 0.0f;
    sp34.y = arg0->unk70.x * 0.05f;
    sp34.z = 0.0f;
    func_800565D0(m, &sp34, &sp34);
    sp8C.x = arg0->unk14.x + sp34.x;
    sp8C.y = arg0->unk14.y + sp34.y;
    sp8C.z = arg0->unk14.z + sp34.z;
    sp80.z = 0.0f;
    sp80.y = 0.0f;
    sp80.x = 0.0f;
    func_80010CF8(&sp8C, &sp80, 2.0f * arg0->unk70.x, 1.0f, -1, 0xC);
    arg0->unk90 = (arg0->unk90 + 1) % arg0->unk9A;
    arg0->unkC[arg0->unk90] = arg0->unk14;
    if (!(arg0->unk84 & 8) && !(arg0->unk84 & 0x10) && (func_800244D8(&arg0->unk14, 1.0f, 0) == 1)) {
        func_80046628(arg0);
    }
}

void func_8004C048(struct S_483C0_0 *arg0) {
    f32 sp20[4][4];

    func_80055FE0(sp20);
    func_80022560(sp20, arg0->unk14.x, arg0->unk14.y, arg0->unk14.z);
    func_800226D4(sp20, arg0->unk44.x);
    func_800228C4(sp20, arg0->unk44.z);
    func_80022630(sp20, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f, arg0->unk70.x * 0.2f);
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
    temp_fv0 = arg0->unk38.x * 0.1f;
    func_80022630(sp28, temp_fv0, temp_fv0, temp_fv0);
    func_80056030(sp28, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk9C);
}

void func_8004C2FC(struct S_483C0_0 *arg0) {
    Vtx *src;
    s32 pad;
    f32 m[4][4];
    Vec3 sp34;
    Vec3 sp28;
    Vtx *v;
    s16 i;

    arg0->unk38.y = arg0->unk68;
    if (func_8000D11C(D_8007E6A0, &arg0->unk38.x, arg0->unk80) == 0) {
        arg0->unk80 += 2.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
    arg0->unk38.z = arg0->unk38.x;
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    func_800226D4(m, arg0->unk44.x);
    sp28.x = 0.0f;
    sp28.y = -arg0->unk38.y;
    sp28.z = 0.0f;
    func_800565D0(m, &sp28, &sp28);
    func_800565D0(m, &arg0->unk50, &sp34);
    v = arg0->unk8;
    src = v + 31;
    i = 0;
    arg0->unk14.x = arg0->unk10->x + sp34.x;
    arg0->unk14.y = arg0->unk10->y + sp34.y;
    arg0->unk14.z = arg0->unk10->z + sp34.z;
    arg0->unk20.x = arg0->unk14.x + sp28.x;
    arg0->unk20.y = arg0->unk14.y + sp28.y;
    arg0->unk20.z = arg0->unk14.z + sp28.z;
    arg0->unk8C = ((u16) arg0->unk8C + 0x80) & 0xFFF;
    for (; i < 31; i++) {
        v->v.tc[1] = src->v.tc[1] + (u16) arg0->unk8C;
        v++;
        src++;
    }
}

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
    memcpy(&arg0->unk8[11], arg0->unk9C.unk0->unk20 + 0x5C30, 0x140);
    memcpy(&arg0->unk8[31], arg0->unk8, 0x1F0);
}

void func_8004C558(struct S_483C0_0 *arg0) {
    Vtx *v;
    Vtx *src;
    s16 i;
    f32 m[4][4];
    Vec3 off;
    Vec3 d;
    Vec3 rot;

    if (arg0->unk93 == 1) {
        arg0->unk93++;
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = 0.0f;
        for (i = 0; i < 20; i++) {
            rot.z = func_800406E8(0, -45) + arg0->unk44.z;
            func_80010418(&arg0->unk14, &rot, 6.0f, 0.1f, 10.0f, arg0->unk94, arg0->unk95, arg0->unk96);
        }
    } else if (arg0->unk93 <= 0) {
        arg0->unk93++;
    }
    arg0->unk38.y = arg0->unk68;
    if (func_8000D11C(D_8007E6A0, &arg0->unk38.x, arg0->unk80) == 0) {
        arg0->unk80 += 2.0f;
    }
    arg0->unk38.x *= arg0->unk70.x;
    arg0->unk38.z = arg0->unk38.x;
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    d.x = 0.0f;
    d.y = -arg0->unk38.y;
    d.z = 0.0f;
    func_800565D0(m, &d, &d);
    func_800565D0(m, &arg0->unk50, &off);
    v = arg0->unk8;
    src = v + 31;
    i = 0;
    arg0->unk14.x = arg0->unk10->x + off.x;
    arg0->unk14.y = arg0->unk10->y + off.y;
    arg0->unk14.z = arg0->unk10->z + off.z;
    arg0->unk20.x = arg0->unk14.x + d.x;
    arg0->unk20.y = arg0->unk14.y + d.y;
    arg0->unk20.z = arg0->unk14.z + d.z;
    arg0->unk8C = ((u16) arg0->unk8C + 0x80) & 0xFFF;
    for (; i < 31; i++) {
        v->v.tc[1] = src->v.tc[1] + (u16) arg0->unk8C;
        v++;
        src++;
    }
    arg0->unk44.y -= 32.0f;
    if ((arg0->unk84 & 2) && !(arg0->unk84 & 8)) {
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = func_800406E8(0, -60) + 180.0f;
        d.x = 0.0f;
        d.y = -100.0f;
        d.z = 0.0f;
        func_80055FE0(m);
        func_800228C4(m, rot.z);
        func_800565D0(m, &d, &d);
        d.x += arg0->unk14.x;
        d.y += arg0->unk14.y;
        d.z += arg0->unk14.z;
        func_80010418(&d, &rot, -4.0f, 0.1f, 16.0f, arg0->unk94, arg0->unk95, arg0->unk96);
        if (D_8009F674->unkE358 % 7 == 0) {
            func_80055FE0(m);
            func_800228C4(m, arg0->unk44.z);
            d.x = 0.0f;
            d.y = -8.0f;
            d.z = 0.0f;
            func_800565D0(m, &d, &d);
            func_800128D4(arg0->unk10, &d, arg0->unk44.z, arg0->unk70.x, arg0->unk94, arg0->unk95, arg0->unk96);
        }
    }
}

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
    func_80022630(sp28, arg0->unk70.x * 0.1f, arg0->unk70.x * 0.1f, arg0->unk70.x * 0.1f);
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

void func_8004D010(struct S_483C0_0 *arg0) {
    struct S_D_800A9470 t;

    if (!(arg0->unk84 & 8)) {
        arg0->unk8C -= 2;
        if (arg0->unk8C < 0) {
            arg0->unk8E = 0xB;
            t.unk0 = arg0->unk44;
            t.unkC.z = 0.0f;
            t.unkC.y = 0.0f;
            t.unkC.x = 0.0f;
            memcpy(&t.unk2E, &arg0->unk94, 3);
            t.unk1C = arg0->unk70.x;
            t.unk18 = arg0->unk6C;
            t.unk20 = arg0->unk84 | 0x200 | 0x100;
            t.unk24 = arg0->unk88;
            t.unk26 = -((arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A);
            t.unk2A = 0xB;
            t.unk28 = -1;
            t.unk2B = arg0->unk8F;
            t.unk2C = arg0->unk91;
            t.unk2D = arg0->unk92;
            t.unk31 = arg0->unk97;
            t.unk32 = arg0->unk98;
            t.unk33 = arg0->unk99;
            t.unk34 = arg0->unk9A;
            memcpy(&D_800A9470, &t, 0x38);
            D_800A9470.unk0.z -= 10.0f;
            func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
            memcpy(&D_800A9470, &t, 0x38);
            D_800A9470.unk0.z += 10.0f;
            func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
        }
    }
    func_80048720(arg0);
}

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

void func_8004D210(struct S_483C0_0 *arg0) {
    s16 i;
    struct S_D_800A9470 t;

    if (arg0->unk80 < 0.0f) {
        arg0->unk68 -= arg0->unk38.x * 2;
    }
    if (!(arg0->unk84 & 8)) {
        arg0->unk80 -= 2.0f;
        if (arg0->unk80 < 0.0f) {
            arg0->unk8C -= 2;
            if (arg0->unk8C < 0) {
                func_80000D70(0xBD);
                t.unk0 = arg0->unk44;
                t.unkC.z = 0.0f;
                t.unkC.y = 0.0f;
                t.unkC.x = 0.0f;
                memcpy(&t.unk2E, &arg0->unk94, 3);
                t.unk1C = arg0->unk70.x;
                t.unk18 = arg0->unk6C;
                t.unk20 = arg0->unk84 | 0x200 | 0x100;
                t.unk24 = arg0->unk88;
                t.unk26 = -((arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A);
                t.unk2A = 0xB;
                t.unk28 = -1;
                t.unk2B = arg0->unk8F;
                t.unk2C = arg0->unk91;
                t.unk2D = arg0->unk92;
                t.unk31 = arg0->unk97;
                t.unk32 = arg0->unk98;
                t.unk33 = arg0->unk99;
                t.unk34 = arg0->unk9A;
                for (i = 0; i < 8; i++) {
                    memcpy(&D_800A9470, &t, 0x38);
                    func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
                    t.unk0.z += 45.0f;
                }
                func_80045060(arg0, 0);
                return;
            }
        }
    }
    func_80048720(arg0);
}

void func_8004D420(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
    arg0->unk8C = 30.0f / arg0->unk68;
}

void func_8004D464(struct S_483C0_0 *arg0) {
    struct S_483C0_0 *e;
    struct S_D_800A9470 t;
    s32 flags;

    func_80048720(arg0);
    if (!(arg0->unk84 & 8)) {
        arg0->unk8C -= 2;
        if (arg0->unk8C < 0) {
            func_80000D70(0x1EE);
            t.unk0 = arg0->unk44;
            t.unkC.z = 0.0f;
            t.unkC.y = 0.0f;
            t.unkC.x = 0.0f;
            memcpy(&t.unk2E, &arg0->unk94, 3);
            t.unk1C = arg0->unk70.x;
            t.unk18 = arg0->unk6C;
            t.unk24 = arg0->unk88;
            t.unk26 = -((arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A);
            t.unk28 = -1;
            t.unk2B = arg0->unk8F;
            t.unk2C = arg0->unk91;
            t.unk2D = arg0->unk92;
            t.unk31 = arg0->unk97;
            t.unk32 = arg0->unk98;
            t.unk33 = arg0->unk99;
            t.unk34 = arg0->unk9A;
            flags = arg0->unk84;
            if ((flags & 0xF0000000) * 2 != 0) {
                t.unk20 = ((flags & 0xF0000000) * 2) | 0x100 | ((flags | 0x200) & 0x0FFFFFFF);
                t.unk2A = 7;
            } else {
                t.unk20 = flags | 0x200 | 0x100;
                t.unk2A = 0xB;
            }
            memcpy(&D_800A9470, &t, 0x38);
            D_800A9470.unk0.z -= 30.0f;
            e = func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
            if (e != NULL) {
                func_800452B8(arg0, e);
            }
            memcpy(&D_800A9470, &t, 0x38);
            D_800A9470.unk0.z += 30.0f;
            e = func_80044D88(arg0->unk4, &arg0->unk14, 0, 0);
            if (e != NULL) {
                func_800452B8(arg0, e);
            }
            func_80045060(arg0, 0);
        }
    }
}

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

void func_8004D7DC(struct S_483C0_0 *arg0) {
    func_800482E8(arg0);
    if (arg0->unk80 != 0.0f) {
        arg0->unk68 += arg0->unk80 * 2;
        if (arg0->unk68 <= 0.6f) {
            arg0->unk80 = 0.0f;
            arg0->unk68 = 0.6f;
        }
    }
}

void func_8004D854(struct S_483C0_0 *arg0) {
    if (!(arg0->unk84 & 0x80000)) {
        arg0->unk44.z = 2.0f * func_800406E8(1, 0xB4);
    }
    func_800486E0(arg0);
}

void func_8004D8A8(struct S_483C0_0 *arg0) {
    s16 i;
    f32 m[4][4];
    Vec3 pos;
    Vec3 tmp;
    Vec3 d;

    if (!(arg0->unk84 & 0x80000) && !(D_8009F674->unkE358 & 3)) {
        arg0->unk44.z += func_800406E8(1, -36);
    }
    arg0->unk20 = arg0->unk14;
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    d.x = 0.0f;
    d.y = -arg0->unk68;
    d.z = 0.0f;
    func_800565D0(m, &d, &d);
    arg0->unk14 = *arg0->unk10;
    arg0->unk14.x += arg0->unk50.x;
    arg0->unk14.y += arg0->unk50.y;
    arg0->unk14.z += arg0->unk50.z;
    pos = arg0->unk14;
    d.x = 1.0f / arg0->unk97 * d.x;
    d.y = 1.0f / arg0->unk97 * d.y;
    d.z = 1.0f / arg0->unk97 * d.z;
    for (i = 0; i < arg0->unk9A; i++) {
        tmp = pos;
        if (i > 0 && i < arg0->unk9A - 1) {
            tmp.x += func_800406E8(1, -10);
            tmp.y += func_800406E8(1, -10);
        }
        arg0->unkC[i] = tmp;
        pos.x += d.x;
        pos.y += d.y;
        pos.z += d.z;
    }
}

void func_8004DB5C(struct S_483C0_0 *arg0) {
    s16 i;
    s16 n;
    s16 cnt;
    s16 j;
    Vtx *vtx;
    Vtx *v;

    vtx = &arg0->unk8[arg0->unk99 * D_8009F670.unk4->unkE35F];
    v = vtx;
    for (i = 0; i < arg0->unk97; i++) {
        func_80045344(v, &arg0->unkC[i], &arg0->unkC[i + 1], arg0->unk70.x, 0.0f, arg0->unk97, arg0->unk8A, 0);
        v += 4;
    }
    v = vtx;
    func_800207A8(arg0->unk94, arg0->unk95, arg0->unk96, (arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A);
    gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_LIGHTING);
    n = arg0->unk99;
    for (i = 0; i < arg0->unk99; i += 4) {
        if (!(i & 0x1F)) {
            cnt = (n > 32) ? 32 : n;
            gSPVertex(D_8009F670.unk4->unk8++, OS_PHYSICAL_TO_K0(v), cnt, 0);
            n -= cnt;
        }
        v += 4;
        j = i - i / 32 * 32;
        gSP2Triangles(D_8009F670.unk4->unk8++, j + 1, j + 2, j, 0, j + 2, j + 3, j, 0);
    }
    gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_LIGHTING);
}

void func_8004DE00(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
}

void func_8004DE20(struct S_483C0_0 *arg0) {
    s16 i;
    Vec3 pos;
    struct {
        Vec3 d;
        Vec3 tmp;
    } s;
    Vec3 *target;

    arg0->unk20 = arg0->unk14;
    target = func_8001A5EC(arg0->unk6C);
    if (target == NULL) {
        s.tmp.x = arg0->unk10->x;
        s.tmp.y = arg0->unk10->y;
        s.tmp.z = arg0->unk10->z + 1.0f;
    } else {
        s.tmp = *target;
    }
    s.d.x = s.tmp.x - arg0->unk10->x;
    s.d.y = s.tmp.y - arg0->unk10->y;
    s.d.z = s.tmp.z - arg0->unk10->z;
    s.d.x = 1.0f / arg0->unk97 * s.d.x;
    s.d.y = 1.0f / arg0->unk97 * s.d.y;
    s.d.z = 1.0f / arg0->unk97 * s.d.z;
    arg0->unk14 = *arg0->unk10;
    pos = arg0->unk14;
    for (i = 0; i < arg0->unk9A; i++) {
        s.tmp = pos;
        if (i > 0 && i < arg0->unk9A - 1) {
            s.tmp.x += func_800406E8(1, -10);
            s.tmp.y += func_800406E8(1, -10);
        }
        arg0->unkC[i] = s.tmp;
        pos.x += s.d.x;
        pos.y += s.d.y;
        pos.z += s.d.z;
    }
}

void func_8004E0C0(struct S_483C0_0 *arg0) {
    func_800486E0(arg0);
    arg0->unk8A = 0x80;
    arg0->unk8C = 0;
}

void func_8004E0F0(struct S_483C0_0 *arg0) {
    s16 i;
    f32 m[4][4];
    Vec3 pos;
    Vec3 tmp;
    Vec3 d;

    switch ((u16) arg0->unk8C) {
        case 0:
            arg0->unk8A -= 24;
            if (arg0->unk8A < 0) {
                arg0->unk8C = (u16) arg0->unk8C + 1;
                arg0->unk8A = 0;
            }
            break;
        case 1:
            arg0->unk8A += 64;
            if (arg0->unk8A >= 255) {
                arg0->unk8C = (u16) arg0->unk8C + 1;
                arg0->unk8A = 255;
            }
            break;
    }
    arg0->unk20 = arg0->unk14;
    func_80055FE0(m);
    func_800228C4(m, arg0->unk44.z);
    d.x = 0.0f;
    d.y = -arg0->unk68;
    d.z = 0.0f;
    func_800565D0(m, &d, &d);
    arg0->unk14 = *arg0->unk10;
    arg0->unk14.x += arg0->unk50.x;
    arg0->unk14.y += arg0->unk50.y;
    arg0->unk14.z += arg0->unk50.z;
    pos = arg0->unk14;
    d.x = 1.0f / arg0->unk97 * d.x;
    d.y = 1.0f / arg0->unk97 * d.y;
    d.z = 1.0f / arg0->unk97 * d.z;
    for (i = 0; i < arg0->unk9A; i++) {
        tmp = pos;
        if (i > 0 && i < arg0->unk9A - 1) {
            tmp.x += func_800406E8(1, -10);
            tmp.y += func_800406E8(1, -10);
        }
        arg0->unkC[i] = tmp;
        pos.x += d.x;
        pos.y += d.y;
        pos.z += d.z;
    }
}
