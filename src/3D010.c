#include "common.h"

/* A point (0x10 bytes) of the tables func_8003C410 measures. */
struct S_3D010_C410 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x4];
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x4];
};                                                  /* size = 0x10 */
/* An animation player (src/23060.c S_23060_2). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};                                                  /* size = 0x14 */
/* An effect object (0xAC bytes; D_800A0C30 holds an array of them at 0x70C). */
struct S_3D010_0 {
    /* 0x00 */ struct S_23060_2 unk0;
    /* 0x14 */ void *unk14;
    /* 0x18 */ void *unk18;
    /* 0x1C */ struct S_3D010_C410 *unk1C;
    /* 0x20 */ f32 *unk20;
    /* 0x24 */ f32 *unk24;
    /* 0x28 */ f32 unk28[4][4];
    /* 0x68 */ Vec3 unk68;
    /* 0x74 */ Vec3 unk74;
    /* 0x80 */ Vec3 unk80;
    /* 0x8C */ Vec3 unk8C;
    /* 0x98 */ f32 unk98;
    /* 0x9C */ f32 unk9C;
    /* 0xA0 */ f32 unkA0;
    /* 0xA4 */ f32 unkA4;
    /* 0xA8 */ u8 unkA8;
    /* 0xA9 */ char padA9[0x3];
};                                                  /* size = 0xAC */
/* A data entry (D_80076640, 0x14 bytes): two ROM addresses for File_LoadCompressed. */
struct S_3D010_6640 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
};                                                  /* size = 0x14 */
/* An entry of the table D_800A0C30.unk14 points to (0x18 bytes). */
struct S_3D010_14 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0xC];
};                                                  /* size = 0x18 */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x8];
    /* 0x008 */ void *unk8;
    /* 0x00C */ char padC[0x8];
    /* 0x014 */ struct S_3D010_14 *unk14;
    /* 0x018 */ f32 unk18[4][4];
    /* 0x058 */ char pad58[0x28];
    /* 0x080 */ u16 unk80;
    /* 0x082 */ s16 unk82;
    /* 0x084 */ char pad84[0x4];
    /* 0x088 */ u8 unk88[3];
    /* 0x08B */ char pad8B[0x65];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ char padF8[0x10];
    /* 0x108 */ Vec3 unk108;
    /* 0x114 */ f32 unk114;
    /* 0x118 */ f32 unk118;
    /* 0x11C */ f32 unk11C;
    /* 0x120 */ char pad120[0xB0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x538];
    /* 0x70C */ struct S_3D010_0 unk70C[5];
};
extern struct S_D_800A0C30 D_800A0C30;
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xA014];
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ char padE020[0x40];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2BC];
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ char padE35D[0x2];
    /* 0xE35F */ u8 unkE35F;
};
extern struct S_D_8009F674 *D_8009F674;
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
};
extern struct S_D_8009F670 D_8009F670;
extern f32 D_800A0D28;
extern u8 D_1000000[];
extern f32 D_8009F868[4][4];
void func_8003DA38(struct S_3D010_0 *layer);
void func_8003E1CC(s32 layer);
void *File_LoadCompressed(void *, void *);
/* A model entry (D_800766B8, 12 bytes): the arguments of func_80022CF0. */
struct S_3D010_66B8 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ void *unk8;
};                                                  /* size = 0xC */
extern u8 D_972970[];
extern u8 D_973A70[];
extern u8 D_971BB0[];
extern u8 D_1000430[];
void *memcpy(void *, void *, s32);
f32 __sinf(f32);
extern u8 D_1000008[];
extern u8 D_1000410[];

struct S_3D010_6640 D_80076640[6] = {
    { (void *) 0x973A70, (void *) 0x97A950, 0x01000008, 0x01008010, 0, 82, 156, 1 },
    { (void *) 0x973A70, (void *) 0x97A950, 0x01008218, 0x01010220, 190, 157, 115, 1 },
    { (void *) 0x97A950, (void *) 0x9863D0, 0x01000008, 0x01009610, 0, 0, 0, 0 },
    { (void *) 0x97A950, (void *) 0x9863D0, 0x01009818, 0x0101C420, 0, 0, 0, 1 },
    { (void *) 0x9863D0, (void *) 0x992CD0, 0x01000008, 0x01012C10, 0, 0, 0, 1 },
    { (void *) 0x9863D0, (void *) 0x992CD0, 0x01012E18, 0x01025A20, 0, 0, 0, 1 },
};
struct S_3D010_66B8 D_800766B8[3] = {
    { 0x0100188C, (void *) 0x992CD0, (void *) 0x9982E0 },
    { 0x01006334, (void *) 0x992CD0, (void *) 0x9982E0 },
    { 0x0100AD30, (void *) 0x992CD0, (void *) 0x9982E0 },
};
void func_8003C8C8(struct S_3D010_0 *layer);
/* The effect handlers src/3B280.c calls (per kind: start, update). */
void (*D_800766DC[5])(struct S_3D010_0 *) = { func_8003C6BC, func_8003DA38, func_8003E110, func_8003E374, func_8003E374 };
void (*D_800766F0[5])(struct S_3D010_0 *) = { (void (*)(struct S_3D010_0 *)) func_8003C8C8, func_8003DA8C, (void (*)(struct S_3D010_0 *)) func_8003E1CC, func_8003E3F8, func_8003E3F8 };

void func_8003C410(f32 *out, struct S_3D010_C410 *points, s16 center) {
    s16 i;
    Vec3 a;
    Vec3 b;

    a.x = points[center].unk0;
    a.y = points[center].unk2;
    a.z = points[center].unk4;
    for (i = 0; i < 0x69; i++, out++, points++) {
        b.x = points->unk0;
        b.y = points->unk2;
        b.z = points->unk4;
        *out = Math_Sqrtf(Math_Vec3DistSq(&a, &b));
    }
}

void func_8003C51C(void) {
    struct S_3D010_0 *layer = &D_800A0C30.unk70C[0];
    s16 i;
    struct S_3D010_C410 *src;

    D_800A0C30.unk80 &= 0xFFF3;
    if (D_800A0C30.unk70C[0].unk14 != NULL) {
        func_8003AA70(0);
    }
    layer->unk14 = File_Load((u32)D_971BB0, (u32)D_972970);
    layer->unk1C = func_8003ECB4(0x13B0);
    layer->unk20 = func_8003ECB4(0x1A4);
    layer->unk24 = func_8003ECB4(0x1A4);
    src = (struct S_3D010_C410 *)((u8 *)layer->unk14 + ((u32)D_1000430 & 0xFFFFFF));
    for (i = 0; i < 3; i++) {
        memcpy(&layer->unk1C[i * 0x69], src, 0x690);
    }
    func_8003C410(layer->unk20, src, 0x34);
    func_8003C410(layer->unk24, src, 0x1A);
    layer->unk98 = 0.0f;
    layer->unk9C = 0.0f;
    layer->unkA0 = 0.0f;
    layer->unkA4 = 0.0f;
    layer->unk68.x = 0.0f;
    layer->unk68.y = 0.0f;
    layer->unk68.z = 0.0f;
    layer->unk74.x = 0.0f;
    layer->unk74.y = 0.0f;
    layer->unk74.z = 0.0f;
    layer->unk80.x = 0.0f;
    layer->unk80.y = 0.0f;
    layer->unk80.z = 0.0f;
    layer->unkA8 = 1;
}

void func_8003C6BC(struct S_3D010_0 *layer) {
    f32 m[4][4];
    Vec3 v;
    f32 speed;

    if (!(D_800A0C30.unk80 & 0xC)) {
        speed = D_800A0C30.unk1D0 * 2 * 2.482425f;
    } else {
        speed = 1.0f;
        if (D_800A0C30.unk80 & 4) {
            if (((layer->unk68.x < 0) ? -layer->unk68.x : layer->unk68.x) <= ((D_800A0C30.unkF0 < 0) ? -D_800A0C30.unkF0 : D_800A0C30.unkF0) &&
                ((layer->unk68.y < 0) ? -layer->unk68.y : layer->unk68.y) <= ((D_800A0C30.unkF4 < 0) ? -D_800A0C30.unkF4 : D_800A0C30.unkF4)) {
                D_800A0C30.unk80 &= 0xFFFB;
            }
        }
    }
    if (layer->unkA0 > 0.0f) {
        layer->unkA0 -= 2.0f;
        speed *= 2.0f;
        Math_MtxFIdentity(m);
        func_800226D4(m, D_800A0C30.unk114);
        func_800227D0(m, D_800A0C30.unk118);
        func_800228C4(m, D_800A0C30.unk11C);
        v.x = 0.0f;
        v.z = 0.0f;
        v.y = D_800A0C30.unk1D0 * 2;
        Math_MtxFTransformPoint(m, &v, &v);
        layer->unk80.x += v.x;
        layer->unk80.y += v.y;
        layer->unk80.z += v.z;
    }
    layer->unkA4 += speed;
    layer->unk98 += 3.0f;
}

void func_8003C8C8(struct S_3D010_0 *layer) {
    struct S_3D010_C410 *dst;
    struct S_3D010_C410 *src;
    f32 *a;
    f32 *b;
    struct S_3D010_C410 *vtx;
    s16 i;
    s16 phase;
    struct S_3D010_14 *e;

    vtx = &layer->unk1C[D_8009F670.unk4->unkE35F * 0x69];
    src = (struct S_3D010_C410 *) ((u8 *) layer->unk14 + ((u32) D_1000430 & 0xFFFFFF));
    a = layer->unk20;
    b = layer->unk24;
    phase = (s32) layer->unkA4 & 0x7FF & 0xFFFF & 0x7FFF;
    dst = vtx;
    for (i = 0; i < 0x69; i++, src++, dst++, a++, b++) {
        dst->unkA = src->unkA + phase;
        dst->unk4 = __sinf((*a + layer->unk98) * 0.017453292519943295) * layer->unk9C;
        dst->unk4 += layer->unk9C * __sinf((*b + layer->unk98 * 0.4f) * 0.017453292519943295);
    }
    memcpy(D_8009F868, D_800A0C30.unk18, 0x40);
    if (!(D_800A0C30.unk80 & 0xC)) {
        e = &D_800A0C30.unk14[D_800A0C30.unk82];
        func_80022560(D_8009F868, D_800A0C30.unkF0, D_800A0C30.unkF4, e->unk8);
    } else {
        func_80022560(D_8009F868, layer->unk68.x, layer->unk68.y, layer->unk68.z);
    }
    func_80022560(D_8009F868, layer->unk80.x, layer->unk80.y, layer->unk80.z);
    func_800228C4(D_8009F868, layer->unk74.z);
    Math_MtxFMul(D_8009F868, D_8009F670.unk4->unkE060, D_8009F868);
    Math_MtxFToMtx(D_8009F868, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) layer->unk14 + 0x80000000);
    gDPSetRenderMode(D_8009F670.unk4->unk8++, 0xFA006230, 0);
    gDPSetCombine(D_8009F670.unk4->unk8++, 0x127E24, 0xFFFFF9FC);
    func_80020FA8();
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_1, 0x7F7F7F00);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, D_1000410);
    gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, D_1000008, G_IM_FMT_CI, 128, 16, 0, G_TX_WRAP | G_TX_NOMIRROR,
                           G_TX_WRAP | G_TX_NOMIRROR, 7, 4, G_TX_NOLOD, G_TX_NOLOD);
    gSPVertex(D_8009F670.unk4->unk8++, vtx, 31, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 1, 4, 5, 0, 1, 5, 2, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 2, 5, 6, 0, 2, 6, 7, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 3, 2, 7, 0, 3, 7, 8, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 4, 9, 10, 0, 4, 10, 5, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 9, 11, 12, 0, 9, 12, 10, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 10, 12, 13, 0, 10, 13, 14, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 5, 10, 14, 0, 5, 14, 6, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 6, 14, 15, 0, 6, 15, 16, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 14, 13, 17, 0, 14, 17, 15, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 15, 17, 18, 0, 15, 18, 19, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 16, 15, 19, 0, 16, 19, 20, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 8, 7, 21, 0, 8, 21, 22, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 7, 6, 16, 0, 7, 16, 21, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 21, 16, 20, 0, 21, 20, 23, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 22, 21, 23, 0, 22, 23, 24, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 11, 25, 26, 0, 11, 26, 12, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 25, 27, 28, 0, 25, 28, 26, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 26, 28, 29, 0, 26, 29, 30, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 12, 26, 30, 0, 12, 30, 13, 0);
    gSPVertex(D_8009F670.unk4->unk8++, &vtx[31], 31, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 1, 4, 5, 0, 1, 5, 2, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 2, 5, 6, 0, 2, 6, 7, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 3, 2, 7, 0, 3, 7, 8, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 8, 7, 9, 0, 8, 9, 10, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 7, 6, 11, 0, 7, 11, 9, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 9, 11, 12, 0, 9, 12, 13, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 10, 9, 13, 0, 10, 13, 14, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 15, 16, 17, 0, 15, 17, 18, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 16, 8, 10, 0, 16, 10, 17, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 17, 10, 14, 0, 17, 14, 19, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 18, 17, 19, 0, 18, 19, 20, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 20, 19, 21, 0, 20, 21, 22, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 19, 14, 23, 0, 19, 23, 21, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 21, 23, 24, 0, 21, 24, 25, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 22, 21, 25, 0, 22, 25, 26, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 14, 13, 27, 0, 14, 27, 23, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 13, 12, 28, 0, 13, 28, 27, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 27, 28, 29, 0, 27, 29, 30, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 23, 27, 30, 0, 23, 30, 24, 0);
    gSPVertex(D_8009F670.unk4->unk8++, &vtx[62], 32, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 1, 4, 5, 0, 1, 5, 2, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 2, 5, 6, 0, 2, 6, 7, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 3, 2, 7, 0, 3, 7, 8, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 9, 10, 11, 0, 9, 11, 12, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 10, 0, 3, 0, 10, 3, 11, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 11, 3, 8, 0, 11, 8, 13, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 12, 11, 13, 0, 12, 13, 14, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 15, 16, 17, 0, 15, 17, 18, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 16, 19, 20, 0, 16, 20, 17, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 17, 20, 21, 0, 17, 21, 22, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 18, 17, 22, 0, 18, 22, 23, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 19, 24, 25, 0, 19, 25, 20, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 24, 26, 27, 0, 24, 27, 25, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 25, 27, 9, 0, 25, 9, 28, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 20, 25, 28, 0, 20, 28, 21, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 21, 28, 29, 0, 21, 29, 30, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 28, 9, 12, 0, 28, 12, 29, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 29, 12, 14, 0, 29, 14, 31, 0);
    gSPVertex(D_8009F670.unk4->unk8++, &vtx[94], 11, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 4, 5, 6, 0, 4, 6, 7, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 5, 8, 0, 0, 5, 0, 6, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 6, 0, 3, 0, 6, 3, 9, 0);
    gSP2Triangles(D_8009F670.unk4->unk8++, 7, 6, 9, 0, 7, 9, 10, 0);
    func_80021170();
}

void func_8003D8D0(u8 index) {
    D_800A0C30.unk8 = File_LoadCompressed(D_80076640[index].unk0, D_80076640[index].unk4);
}

void func_8003D918(u8 image, Vec3 *rotSpeed, Vec3 *scale) {
    struct S_3D010_0 *layer = &D_800A0C30.unk70C[1];

    if (layer->unk14 != NULL) {
        func_8003AA70(1);
    }
    layer->unk14 = File_LoadCompressed(D_80076640[image].unk0, D_80076640[image].unk4);
    layer->unk18 = File_Load((u32)D_972970, (u32)D_973A70);
    layer->unkA4 = image;
    layer->unk9C = 0.0f;
    layer->unk68.x = 0.0f;
    layer->unk68.y = 0.0f;
    layer->unk68.z = 0.0f;
    layer->unk74 = *rotSpeed;
    layer->unk80 = *scale;
    layer->unkA8 = 1;
}



void func_8003DA38(struct S_3D010_0 *layer) {
    layer->unk68.x += layer->unk74.x * D_800A0C30.unk1D0;
    layer->unk68.y += layer->unk74.y * D_800A0C30.unk1D0;
    layer->unk68.z += layer->unk74.z * D_800A0C30.unk1D0;
}

void func_8003DA8C(struct S_3D010_0 *layer) {
    s16 j;
    s16 i;
    f32 m[4][4];
    u32 img;
    u32 vtx;
    struct S_3D010_6640 *e;

    e = &D_80076640[(s8)layer->unkA4];
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)layer->unk14 + 0x80000000);
    gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x552230, 0);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(D_8009F670.unk4->unk8++, e->unkC);
    Math_MtxFIdentity(m);
    func_80022560(m, 0.0f, 0.0f, layer->unk9C + D_800A0D28);
    func_800226D4(m, layer->unk68.x);
    func_800227D0(m, layer->unk68.y);
    func_800228C4(m, layer->unk68.z);
    func_80022630(m, layer->unk80.x, layer->unk80.y, layer->unk80.z);
    Math_MtxFMul(m, D_8009F670.unk4->unkE060, m);
    Math_MtxFToMtx(m, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    vtx = (u32)layer->unk18 + ((u32)D_1000000 & 0xFFFFFF);
    for (j = 0; j < 4; j++) {
        img = (u32)layer->unk14 + (e->unk8 & 0xFFFFFF);
        gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFCF87C);
        for (i = 0; i < 0x80; i += 8) {
            gDPLoadTextureBlock(D_8009F670.unk4->unk8++, (i << 8) + img, G_IM_FMT_CI, G_IM_SIZ_8b, 256, 8, 0,
                                G_TX_CLAMP, G_TX_CLAMP, 8, 4, G_TX_NOLOD, G_TX_NOLOD);
            gSPVertex(D_8009F670.unk4->unk8++, vtx, 4, 0);
            gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
            vtx += 0x40;
        }
        func_800207A8(e->unk10, e->unk11, e->unk12, 0xFF);
        gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
        gSPVertex(D_8009F670.unk4->unk8++, vtx, 4, 0);
        vtx += 0x40;
        gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    }
}

void func_8003DFF4(s8 model, Vec3 *pos, Vec3 *rot, Vec3 *spin) {
    struct S_3D010_0 *layer = &D_800A0C30.unk70C[2];

    if (layer->unk0.unk0 != NULL) {
        func_8003AA70(2);
    }
    layer->unk0.unk0 = func_80022CF0(D_800766B8[model].unk0, D_800766B8[model].unk4, D_800766B8[model].unk8);
    layer->unk0.unk10 = -1;
    layer->unk68 = *pos;
    layer->unk8C = *spin;
    layer->unk74 = D_800A0C30.unk108;
    layer->unkA8 = 1;
    Math_MtxFIdentity(layer->unk28);
    func_8002249C(layer->unk28, rot, D_800A0C30.unk88);
}

void func_8003E110(struct S_3D010_0 *layer) {
    f32 m[4][4];
    Vec3 d;

    d.x = D_800A0C30.unk108.x - layer->unk74.x;
    d.y = D_800A0C30.unk108.y - layer->unk74.y;
    d.z = D_800A0C30.unk108.z - layer->unk74.z;
    layer->unk74 = D_800A0C30.unk108;
    Math_MtxFIdentity(m);
    func_8002249C(m, &layer->unk8C, D_800A0C30.unk88);
    func_8002249C(m, &d, D_800A0C30.unk88);
    Math_MtxFMul(layer->unk28, m, layer->unk28);
}


void func_8003E1CC(s32 layer) {
    Math_MtxFIdentity(D_8009F868);
    Math_MtxFMul(D_8009F868, ((struct S_3D010_0 *)layer)->unk28, D_8009F868);
    Math_MtxFMul(D_8009F868, D_8009F674->unkE060, D_8009F868);
    func_80023598(&((struct S_3D010_0 *)layer)->unk0);
}

void func_8003E234(u8 slot, f32 targetY, f32 step) {
    D_800A0C30.unk70C[slot].unk74.y = targetY;
    D_800A0C30.unk70C[slot].unk9C = step;
}

void func_8003E278(u8 slot, u8 image, Vec3 *pos) {
    struct S_3D010_0 *layer;
    struct S_3D010_6640 *e;

    if (D_800A0C30.unk70C[slot].unk14 != NULL) {
        func_8003AA70(slot);
    }
    layer = &D_800A0C30.unk70C[slot];
    e = &D_80076640[image];
    layer->unk14 = File_LoadCompressed(e->unk0, e->unk4);
    layer->unkA4 = image;
    layer->unk9C = 0.0f;
    layer->unk68 = *pos;
    layer->unk74.z = 0.0f;
    layer->unk74.y = 0.0f;
    layer->unk74.x = 0.0f;
    layer->unkA8 = 1;
}

void func_8003E374(struct S_3D010_0 *layer) {
    s32 done;

    if (layer->unk9C != 0.0f) {
        layer->unk68.y += layer->unk9C;
        done = 0;
        if (layer->unk9C < 0.0f) {
            if (layer->unk68.y <= layer->unk74.y) {
                done = 1;
            }
        } else {
            if (layer->unk74.y <= layer->unk68.y) {
                done = 1;
            }
        }
        if (done) {
            layer->unk9C = 0.0f;
            layer->unk68.y = layer->unk74.y;
        }
    }
}

void func_8003E3F8(struct S_3D010_0 *layer) {
    s16 y;
    s16 sy;
    struct S_3D010_6640 *e;

    e = &D_80076640[(s8)layer->unkA4];
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)layer->unk14 + 0x80000000);
    func_80020808(2, 3);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    switch (e->unk13) {
    case 0:
        gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, e->unkC);
        for (y = 0; y < D_8009F670.unk17A; y += 8) {
            sy = y + layer->unk68.y;
            if (sy < 0) {
                continue;
            }
            if (sy >= D_8009F670.unk17A) {
                break;
            }
            gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, e->unk8 + y * 0xA0, G_IM_FMT_CI, D_8009F670.unk178, 8, 0,
                                   G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK,
                                   G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, sy << 2, (D_8009F670.unk178 - 1) << 2, (sy + 8) << 2,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        break;
    case 1:
        gDPLoadTLUT_pal256(D_8009F670.unk4->unk8++, e->unkC);
        for (y = 0; y < D_8009F670.unk17A; y += 6) {
            sy = y + layer->unk68.y;
            if (sy < 0) {
                continue;
            }
            if (sy >= D_8009F670.unk17A) {
                break;
            }
            gDPLoadTextureBlock(D_8009F670.unk4->unk8++, e->unk8 + y * D_8009F670.unk178, G_IM_FMT_CI, G_IM_SIZ_8b,
                                D_8009F670.unk178, 6, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, sy << 2, (D_8009F670.unk178 - 1) << 2, (sy + 6) << 2,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        break;
    }
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_PERSP);
}
