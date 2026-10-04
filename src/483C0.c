#include "common.h"

/* A model (src/23060.c); only the loaded data base is used here. */
struct S_23060_0 {
    /* 0x00 */ char pad0[0x20];
    /* 0x20 */ u8 *unk20;
};
/* An animation player (the object AnimPlayer_Update in src/23060.c advances): the model
 * Model_LoadCompressed loads, the current and end frames, the speed, and two animation indices. */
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
/* A text page (the callbacks in the table at sCreditsPageDrawers take one): two text lines from 0x10. */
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
/* (src/1FCA0.c's gGfx) */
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
/* A 0x38-byte template that Entity_SpawnChild copies in before spawning. */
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
void Entity_MoveStraight(struct S_483C0_0 *entity);
void Entity_UpdateTrail(struct S_483C0_0 *entity);
extern s32 D_7C6F10;
extern s32 D_7CBA50;
void Entity_DrawLaserMesh(struct S_483C0_0 *entity, u8 tilt);
extern struct S_D_800ABC28 gScreenScratch;
extern struct S_D_800A9470 gSpawnTemplate;
extern struct S_D_800A9470 gLightningTemplate;
extern Vec3 gEntityQuadCorners[];
extern f32 D_8009F778[4][4];
f32 __sinf(f32);
extern struct S_483C0_1 sCreditsPages[];
extern u32 D_8007F458[];
extern void (*sCreditsPageDrawers[])(struct S_483C0_1 *, s32);
extern s16 D_8009F7EA;
extern struct S_D_8009F670 gGfx;
extern struct S_D_8009E4B0 gTextMetrics;
extern s16 gMenuState;
extern s32 D_7159B0;
extern s32 D_71A790;
extern s32 D_714610;
extern s32 D_797BC0;
extern s32 D_7B5A30;
void *File_LoadCompressed(void *, void *);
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
extern struct S_D_800A38E0 gEntityPool;
extern u8 gEntityTextures[][0x14];
void Entity_DrawTrail(struct S_483C0_0 *entity);
extern s8 D_800A9519;
extern f32 gMatrixStack[4][4];
void Entity_DrawTexturedTrail(struct S_483C0_0 *entity);
extern f32 gPartMatrix[4][4];
void Entity_InitSprite(struct S_483C0_0 *entity);
void Entity_InitTrail(struct S_483C0_0 *entity);
void Entity_InitKind13(struct S_483C0_0 *entity);
void Entity_UpdateKind02(struct S_483C0_0 *entity);
void Entity_UpdateKind10(struct S_483C0_0 *entity);
void Entity_InitKind18(struct S_483C0_0 *entity);
void Entity_InitKind19(struct S_483C0_0 *entity);
void Entity_InitKind20(struct S_483C0_0 *entity);
void Entity_InitKind24(struct S_483C0_0 *entity);
void Entity_InitKind25(struct S_483C0_0 *entity);
void Entity_InitKind26(struct S_483C0_0 *entity);
void Entity_InitKind27(struct S_483C0_0 *entity);
void Entity_InitKind29(struct S_483C0_0 *entity);
void Entity_InitKind30(struct S_483C0_0 *entity);
void Entity_InitKind36(struct S_483C0_0 *entity);
void Entity_InitKind37(struct S_483C0_0 *entity);
void Entity_InitKind39(struct S_483C0_0 *entity);
void Entity_UpdateKind08(struct S_483C0_0 *entity);
void Entity_UpdateKind00(struct S_483C0_0 *entity);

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
s16 sKind13Sounds[3] = { 15, 16, -1 };
/* Spawn templates (copied to gSpawnTemplate). */
struct S_D_800A9470 sKind29Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x100, 1, 255, -1, 29, -1, 8, 0, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 sKind29TemplateB = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x100, 1, 255, -1, 29, -1, 83, 15, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 sKind30Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x10000100, 1, 255, -1, 30, -1, 83, 15, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 sKind00Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 20.0f, 0x2100, 1, 255, -1, 0, -1, 86, 16, 255, 255, 255, -1, -1, 0, 0 };
struct S_D_800A9470 sKind23Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 4.0f, 8.0f, 0x800200, 1, 255, -1, 23, -1, -1, -1, 255, 255, 255, -1, -1, 0, 0 };
struct S_18EC0_5 sKind26ObjectDef = { 0, 0, 1, (void *) 0xA91780, (void *) 0xA92FC0, 0x0100022C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 };
struct S_18EC0_5 sKind27ObjectDef = { 0, 0, 1, (void *) 0xA91780, (void *) 0xA92FC0, 0x01000374, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 };
/* Two scale curves for Spline_EvalFloatKeys: value and time pairs, ended by a time of -2. */
f32 sLaserScaleCurve[12] = { 0.1f, -1.0f, 0.1f, 0.0f, 0.1f, 20.0f, 1.5f, 40.0f, 1.0f, 60.0f, 1.0f, -2.0f };
f32 sBurstScaleCurve[10] = { 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 10.0f, 1.0f, 30.0f, 1.0f, -2.0f };
/* The entity kinds' handlers (src/45860.c calls them): one table per phase. */
void (*gEntityInitFuncs[43])(struct S_483C0_0 *) = {
    Entity_InitKind00,
    Entity_InitKind01,
    Entity_InitKind02,
    Entity_InitKind03,
    Entity_InitSprite,
    Entity_InitKind05,
    Entity_InitKind06,
    Entity_InitKind07,
    Entity_InitKind08,
    Entity_InitKind09,
    Entity_InitKind10,
    Entity_InitTrail,
    Entity_InitBeam,
    Entity_InitKind13,
    Entity_InitKind14,
    Entity_InitKind15,
    Entity_InitKind16,
    Entity_InitKind17,
    Entity_InitKind18,
    Entity_InitKind19,
    Entity_InitKind20,
    Entity_InitKind21,
    Entity_InitKind22,
    Entity_InitKind23,
    Entity_InitKind24,
    Entity_InitKind25,
    Entity_InitKind26,
    Entity_InitKind27,
    Entity_InitKind28,
    Entity_InitKind29,
    Entity_InitKind30,
    Entity_InitKind31,
    Entity_InitKind32,
    Entity_InitKind33,
    Entity_InitLaser,
    Entity_InitLaser,
    Entity_InitKind36,
    Entity_InitKind37,
    Entity_InitKind38,
    Entity_InitKind39,
    Entity_InitKind40,
    Entity_InitKind41,
    Entity_InitKind42,
};
void (*gEntityUpdateFuncs[43])(struct S_483C0_0 *) = {
    Entity_UpdateKind00,
    Entity_UpdateKind01,
    Entity_UpdateKind02,
    Entity_UpdateKind03,
    Entity_MoveStraight,
    Entity_UpdateKind05,
    Entity_UpdateKind06,
    Entity_UpdateKind07,
    Entity_UpdateKind08,
    Entity_UpdateKind09,
    Entity_UpdateKind10,
    Entity_UpdateTrail,
    Entity_UpdateBeam,
    Entity_UpdateKind13,
    Entity_UpdateModelTrail,
    Entity_UpdateKind15,
    Entity_UpdateKind16,
    Entity_UpdateModelTrail,
    Entity_UpdateKind18,
    Entity_UpdateKind19,
    Entity_UpdateKind20,
    Entity_UpdateKind21,
    Entity_UpdateKind22,
    Entity_UpdateKind23,
    Entity_UpdateKind24,
    Entity_UpdateKind25,
    Entity_UpdateKind26,
    Entity_UpdateKind27,
    Entity_UpdateKind28,
    Entity_UpdateKind29,
    Entity_UpdateKind30,
    Entity_UpdateKind31,
    Entity_UpdateKind32,
    Entity_UpdateKind33,
    Entity_UpdateKind34,
    Entity_UpdateKind35,
    Entity_UpdateKind36,
    Entity_UpdateKind37,
    Entity_UpdateKind38,
    Entity_UpdateKind39,
    Entity_UpdateKind40,
    Entity_UpdateKind41,
    Entity_UpdateKind42,
};
void (*gEntityDrawFuncs[43])(struct S_483C0_0 *) = {
    Entity_DrawSprite,
    Entity_DrawSprite,
    Entity_DrawSprite,
    Entity_DrawSprite,
    Entity_DrawSprite,
    Entity_DrawTrail,
    Entity_DrawTrail,
    Entity_DrawTrail,
    Entity_DrawTrail,
    Entity_DrawTrail,
    Entity_DrawTrail,
    Entity_DrawTrail,
    Entity_DrawBeam,
    Entity_DrawBeam,
    Entity_DrawModelTrail,
    Entity_DrawModelTrail,
    Entity_DrawKind16,
    Entity_DrawModelTrail,
    Entity_DrawKind18,
    Entity_DrawKind19,
    Entity_DrawKind20,
    Entity_DrawKind21,
    Entity_DrawKind22,
    Entity_DrawKind23,
    Entity_DrawKind24,
    Entity_DrawTumblingModel,
    Entity_DrawTumblingModel,
    Entity_DrawTumblingModel,
    Entity_DrawKind28,
    Entity_DrawPulsingModel,
    Entity_DrawPulsingModel,
    Entity_DrawPulsingModel,
    Entity_DrawKind32,
    Entity_DrawKind33,
    Entity_DrawKind34,
    Entity_DrawKind35,
    Entity_DrawTrail,
    Entity_DrawTintedModel,
    Entity_DrawPulsingModel,
    Entity_DrawTintedModel,
    Entity_DrawLightning,
    Entity_DrawLightning,
    Entity_DrawLightning,
};

void Entity_SpawnChild(struct S_483C0_0 *entity, struct S_D_800A9470 *template, u8 destroySelf) {
    memcpy(&gSpawnTemplate, template, 0x38);
    gSpawnTemplate.unk28 = entity->unk88;
    Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
    if (destroySelf) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawTexturedTrail(struct S_483C0_0 *entity) {
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_CULL_BOTH);
    Math_MtxFToMtx(gGfx.unk4->unkE060, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    Gfx_SetupSpriteMode(6);
    Gfx_LoadSprite(gEntityTextures, gEntityPool.unk0, 2, 0, 0);
    Entity_DrawTrail(entity);
    gSPSetGeometryMode(gGfx.unk4->unk8++, G_CULL_BACK);
}

void Entity_DrawLaserMesh(struct S_483C0_0 *entity, u8 tilt) {
    f32 mtx[4][4];
    Vec3 offset;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->unk8A);
    Gfx_SetRenderMode(4, 8);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    if (entity->unk91 == -1) {
        gSPSegment(gGfx.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(entity->unk9C.unk0->unk20));
        gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, 0x01005B28);
        gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, 0x01005920, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP, G_TX_WRAP, 5,
                               5, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gSPSegment(gGfx.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(gEntityPool.unk0));
        gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, ((u32 *) gEntityTextures[entity->unk91])[3]);
        gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, ((u32 *) gEntityTextures[entity->unk91])[2], G_IM_FMT_CI, 32, 32, 0,
                               G_TX_WRAP, G_TX_WRAP, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    if (tilt) {
        Math_MtxFRotateX(mtx, entity->unk44.x);
    }
    Math_MtxFScale(mtx, entity->unk38.x * 0.1f, entity->unk38.y * 0.1f, entity->unk38.z * 0.1f);
    Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    gSPVertex(gGfx.unk4->unk8++, &entity->unk8[11], 20, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 4, 5, 6, 0, 4, 6, 7, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 8, 9, 10, 0, 8, 10, 11, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 9, 12, 13, 0, 9, 13, 10, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 14, 15, 16, 0, 14, 16, 17, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 18, 0, 3, 0, 18, 3, 19, 0);
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    if (tilt) {
        Math_MtxFRotateX(mtx, entity->unk44.x);
    }
    offset.x = 0.0f;
    offset.y = 20.0f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x + offset.x, entity->unk14.y + offset.y, entity->unk14.z + offset.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    if (tilt) {
        Math_MtxFRotateX(mtx, entity->unk44.x);
    }
    Math_MtxFScale(mtx, entity->unk38.x * 0.1f, 1.0f, entity->unk38.z * 0.1f);
    Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    gSPVertex(gGfx.unk4->unk8++, entity->unk8, 11, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 3, 2, 4, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 5, 4, 0, 6, 7, 2, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 8, 9, 0, 2, 9, 10, 0);
}


void Entity_InitSprite(struct S_483C0_0 *entity) {
    entity->unk97 = -1;
    entity->unk98 = -1;
    entity->unk99 = 4;
    entity->unk9A = -1;
    Entity_AllocTrail(entity);
}

void Entity_MoveStraight(struct S_483C0_0 *entity) {
    Vec3 step;
    f32 mtx[4][4];
    f32 dz;
    f32 stepZ;

    entity->unk20 = entity->unk14;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    step.x = 0.0f;
    step.y = -entity->unk68;
    step.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &step, &step);
    if (step.z != 0.0f) {
        dz = (entity->unk70.z < entity->unk14.z) ? -(entity->unk70.z - entity->unk14.z) : (entity->unk70.z - entity->unk14.z);
        stepZ = (step.z * 2 < 0) ? -(step.z * 2) : (step.z * 2);
        if (dz < stepZ) {
            entity->unk14.z = entity->unk70.z;
            step.z = 0.0f;
        } else {
            step.x *= 0.5f;
            step.y *= 0.5f;
        }
    }
    entity->unk14.x += 2 * step.x;
    entity->unk14.y += 2 * step.y;
    entity->unk14.z += 2 * step.z;
    entity->unk2C.x = entity->unk14.x - entity->unk20.x;
    entity->unk2C.y = entity->unk14.y - entity->unk20.y;
    entity->unk2C.z = entity->unk14.z - entity->unk20.z;
    if (entity->unk8E < 5 && !(entity->unk84 & 0x10) && Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawSprite(struct S_483C0_0 *entity) {
    f32 scale;
    f32 mtx[4][4];
    Vec3 corner;
    Vtx *vtx;
    Vtx *v;
    s16 i;

    vtx = &entity->unk8[entity->unk99 * D_8009F674->unkE35F];
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    if (!(entity->unk84 & 0x2000)) {
        Math_MtxFRotateZ(mtx, entity->unk44.z);
    }
    scale = entity->unk70.x * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    if ((entity->unk84 & 0x2000) && entity->unk14.x != 0.0f) {
        Math_MtxFMul(D_8009F778, mtx, mtx);
    }
    v = vtx;
    for (i = 0; i < 4; i++) {
        Math_MtxFTransformPoint(mtx, &gEntityQuadCorners[i], &corner);
        v->v.ob[0] = corner.x;
        v->v.ob[1] = corner.y;
        v->v.ob[2] = corner.z;
        v->v.cn[3] = (entity->unk8A < 0) ? -entity->unk8A : entity->unk8A;
        v++;
    }
    gSPVertex(gGfx.unk4->unk8++, vtx, 4, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
}


void Entity_InitTrail(struct S_483C0_0 *entity) {
    s8 segs;

    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98;
    Entity_AllocTrail(entity);
}

void Entity_UpdateTrail(struct S_483C0_0 *entity) {
    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    entity->unk90 = (entity->unk90 + 1) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
    if (!(entity->unk84 & 8) && !(entity->unk84 & 0x10) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawTrail(struct S_483C0_0 *entity) {
    s16 i;
    s16 n;
    s16 batch;
    s16 j;
    Vtx *vtx;
    Vtx *v;
    s8 head;
    s8 tail;

    vtx = &entity->unk8[entity->unk99 * D_8009F674->unkE35F];
    v = vtx;
    for (i = 0; i < entity->unk97; i++) {
        head = entity->unk90 - i * entity->unk98;
        tail = entity->unk90 - (i * entity->unk98 + entity->unk98);
        if (head < 0) {
            head += entity->unk9A;
        }
        if (tail < 0) {
            tail += entity->unk9A;
        }
        Entity_BuildTrailQuad(v, &entity->unkC[head], &entity->unkC[tail], entity->unk70.x, i, entity->unk97, entity->unk8A, 1);
        v += 4;
    }
    v = vtx;
    n = entity->unk99;
    for (i = 0; i < entity->unk99; i += 4) {
        if (!(i & 0x1F)) {
            batch = (n > 32) ? 32 : n;
            gSPVertex(D_8009F674->unk8++, OS_K0_TO_PHYSICAL(v), batch, 0);
            n -= batch;
        }
        v += 4;
        j = i - i / 32 * 32;
        gSP2Triangles(D_8009F674->unk8++, j, j + 1, j + 2, 0, j, j + 2, j + 3, 0);
    }
}

void Entity_InitBeam(struct S_483C0_0 *entity) {
    s8 segs;

    if (entity->unk84 & 0x800) {
        memcpy(gMatrixStack, entity->unkB4, 0x40);
        AnimPlayer_GetPartMatrix(entity->unkB0, entity->unkB8);
        entity->unk14.x = 0.0f;
        entity->unk14.y = 0.0f;
        entity->unk14.z = 0.0f;
        Math_MtxFTransformPoint(gPartMatrix, &entity->unk14, &entity->unk14);
    }
    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98 * 2;
    Entity_AllocTrail(entity);
}

void Entity_UpdateBeam(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    Vec3 off;
    Vec3 dir;

    if (!(entity->unk84 & 8)) {
        if (!(entity->unk84 & 0x800)) {
            Math_MtxFIdentity(mtx);
            Math_MtxFRotateZ(mtx, entity->unk44.z);
            Math_MtxFRotateX(mtx, entity->unk44.x);
            dir.x = 0.0f;
            dir.y = -entity->unk68;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(mtx, &dir, &dir);
            Math_MtxFTransformPoint(mtx, &entity->unk50, &off);
            entity->unk14.x = entity->unk10->x + off.x;
            entity->unk14.y = entity->unk10->y + off.y;
            entity->unk14.z = entity->unk10->z + off.z;
            entity->unk20.x = entity->unk14.x + dir.x;
            entity->unk20.y = entity->unk14.y + dir.y;
            entity->unk20.z = entity->unk14.z + dir.z;
        } else {
            memcpy(gMatrixStack, entity->unkB4, 0x40);
            AnimPlayer_GetPartMatrix(entity->unkB0, entity->unkB8);
            entity->unk14.x = 0.0f;
            entity->unk14.y = 0.0f;
            entity->unk14.z = 0.0f;
            Math_MtxFTransformPoint(gPartMatrix, &entity->unk14, &entity->unk14);
            Math_MtxFIdentity(mtx);
            Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
            Math_MtxFRotateX(mtx, entity->unk44.x);
            Math_MtxFRotateY(mtx, entity->unk44.y);
            Math_MtxFRotateZ(mtx, entity->unk44.z);
            Math_MtxFTranslate(mtx, -entity->unk14.x, -entity->unk14.y, -entity->unk14.z);
            Math_MtxFMul(gPartMatrix, mtx, gPartMatrix);
            entity->unk20.x = 0.0f;
            entity->unk20.y = -entity->unk68;
            entity->unk20.z = 0.0f;
            Math_MtxFTransformPoint(gPartMatrix, &entity->unk20, &entity->unk20);
            entity->unk20.z = 200.0f;
        }
    }
    entity->unk90 = (entity->unk90 + 2) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
    entity->unkC[entity->unk90 + 1] = entity->unk20;
}

void Entity_DrawBeam(struct S_483C0_0 *entity) {
    s16 i;
    s16 n;
    s16 batch;
    s16 j;
    s8 step;
    s8 head;
    s8 tail;
    Vec3 color;
    Vtx *vtx;
    Vtx *v;

    vtx = &entity->unk8[entity->unk99 * gGfx.unk4->unkE35F];
    v = vtx;
    step = entity->unk98 * 2;
    for (i = 1; i < entity->unk97; i++) {
        color.x = (u32) entity->unk94;
        color.y = (u32) entity->unk95;
        color.z = (u32) entity->unk96;
        head = entity->unk90 - i * step;
        tail = entity->unk90 - (i * step + step);
        if (head < 0) {
            head += entity->unk9A;
        }
        if (tail < 0) {
            tail += entity->unk9A;
        }
        Entity_BuildRibbonQuad(v, &entity->unkC[head], &entity->unkC[tail], entity->unk70.x, i, entity->unk97,
                      (entity->unk8A < 0) ? -entity->unk8A : entity->unk8A, &color);
        v += 4;
    }
    Entity_BuildTrailQuad(v, &entity->unkC[entity->unk90], &entity->unkC[entity->unk90 + 1], entity->unk70.x, 0.0f, entity->unk97,
                  entity->unk8A, 0);
    v = vtx;
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_SHADE, G_CC_SHADE);
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_LIGHTING);
    n = entity->unk99 - 4;
    for (i = 0; i < entity->unk99 - 4; i += 4) {
        if (!(i & 0x1F)) {
            batch = (n > 32) ? 32 : n;
            gSPVertex(gGfx.unk4->unk8++, OS_PHYSICAL_TO_K0(v), batch, 0);
            n -= batch;
        }
        v += 4;
        j = i - i / 32 * 32;
        gSP2Triangles(gGfx.unk4->unk8++, j + 1, j + 2, j, 0, j + 2, j + 3, j, 0);
    }
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_MODULATERGBA, G_CC_MODULATERGBA);
    gSPSetGeometryMode(gGfx.unk4->unk8++, G_LIGHTING);
    gSPVertex(gGfx.unk4->unk8++, OS_PHYSICAL_TO_K0(v), 4, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
}


void Entity_InitKind13(struct S_483C0_0 *entity) {
    s8 segs;

    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk80 = 20.0f;
    entity->unk9A = (segs + 1) * entity->unk98 * 2;
    Entity_AllocTrail(entity);
}

void Entity_UpdateKind13(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 dist;
    Vec3 target;
    Vec3 dir;

    if (!(entity->unk84 & 8)) {
        target = *func_80042788();
        dir.x = target.x - entity->unk14.x;
        dir.y = target.y - entity->unk14.y;
        dir.z = target.z - entity->unk14.z;
        dist = Math_Vec3Length(&dir);
        Entity_TurnToward(entity, &dir, 1.0f);
        dist -= entity->unk68;
        if (((dist < 0.0f) ? -dist : dist) > 1.0f) {
            dist = (s32) ((dist < 0.0f) ? -1 : 1);
        }
        entity->unk68 += dist;
        Math_MtxFIdentity(mtx);
        Math_MtxFRotateZ(mtx, entity->unk44.z);
        dir.x = 0.0f;
        dir.y = -entity->unk68;
        dir.z = 0.0f;
        Math_MtxFTransformPoint(mtx, &dir, &dir);
        Math_MtxFTransformPoint(mtx, &entity->unk50, &target);
        entity->unk14.x = entity->unk10->x + target.x;
        entity->unk14.y = entity->unk10->y + target.y;
        entity->unk14.z = entity->unk10->z + target.z;
        entity->unk20.x = entity->unk14.x + dir.x;
        entity->unk20.y = entity->unk14.y + dir.y;
        entity->unk20.z = entity->unk14.z + dir.z;
        entity->unk80 -= 2.0f;
        if (entity->unk80 < 0.0f) {
            entity->unk80 = 20.0f;
            memcpy(&gSpawnTemplate, &sKind29Template, 0x38);
            gSpawnTemplate.unk28 = Sound_PlayFromList(sKind13Sounds, 0, 0);
            Entity_Spawn(entity->unk4, &entity->unk20, 0, 0);
        }
    }
    entity->unk90 = (entity->unk90 + 2) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
    entity->unkC[entity->unk90 + 1] = entity->unk20;
}

void Entity_InitKind14(struct S_483C0_0 *entity) {
    s8 segs;

    entity->unk9C.unk0 = Model_LoadCompressed(0x010034EC, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98;
    Entity_AllocTrail(entity);
}

void Entity_UpdateModelTrail(struct S_483C0_0 *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    offset.x = 0.0f;
    offset.y = entity->unk70.x * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->unk14.x + offset.x;
    pos.y = entity->unk14.y + offset.y;
    pos.z = entity->unk14.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->unk70.x, 1.0f, -1, 0xC);
    entity->unk90 = (entity->unk90 + 1) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
    if (!(entity->unk84 & 8) && !(entity->unk84 & 0x10) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawModelTrail(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 dz;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    if (entity->unk84 & 0x200) {
        dz = entity->unk14.z - entity->unk70.z;
        if (dz != 0.0f) {
            Math_MtxFRotateX(mtx, (dz < 0 ? -1 : 1) * 60.0f);
        }
    }
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFScale(mtx, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
    Entity_DrawTexturedTrail(entity);
}

void Entity_InitKind02(struct S_483C0_0 *entity) {
    entity->unk80 = -(entity->unk44.z < 0.0f ? -1 : 1) * entity->unk6C;
    Entity_InitSprite(entity);
}


void Entity_UpdateKind02(struct S_483C0_0 *entity) {
    entity->unk44.z += entity->unk80;
    Entity_MoveStraight(entity);
}

void Entity_InitKind03(struct S_483C0_0 *entity) {
    entity->unk38.x = 180.0f;
    entity->unk38.z = (entity->unk8A < 0 ? -1 : 1) * entity->unk6C * 4.0f;
    entity->unk8A = entity->unk8A < 0 ? -entity->unk8A : entity->unk8A;
    Entity_InitSprite(entity);
}

void Entity_UpdateKind03(struct S_483C0_0 *entity) {
    if (entity->unk38.x > 0.0f) {
        entity->unk38.x -= entity->unk38.z < 0 ? -entity->unk38.z : entity->unk38.z;
        entity->unk44.z += entity->unk38.z;
    }
    Entity_MoveStraight(entity);
}

void Entity_InitKind09(struct S_483C0_0 *entity) {
    entity->unk38.x = 180.0f;
    entity->unk38.z = (entity->unk8A < 0 ? -1 : 1) * entity->unk6C * 4.0f;
    entity->unk8A = entity->unk8A < 0 ? -entity->unk8A : entity->unk8A;
    Entity_InitTrail(entity);
}

void Entity_UpdateKind09(struct S_483C0_0 *entity) {
    if (entity->unk38.x > 0.0f) {
        entity->unk38.x -= entity->unk38.z < 0 ? -entity->unk38.z : entity->unk38.z;
        entity->unk44.z += entity->unk38.z;
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind10(struct S_483C0_0 *entity) {
    entity->unk80 = -(entity->unk44.z < 0.0f ? -1 : 1) * entity->unk6C;
    Entity_InitTrail(entity);
}


void Entity_UpdateKind10(struct S_483C0_0 *entity) {
    entity->unk44.z += entity->unk80;
    Entity_UpdateTrail(entity);
}

void Entity_InitKind15(struct S_483C0_0 *entity) {
    s8 segs;

    entity->unk9C.unk0 = Model_LoadCompressed(0x0100065C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98;
    Entity_AllocTrail(entity);
    entity->unk84 |= 0x100;
    entity->unk38.x = func_800406E8(0, -10) + 110.0f;
    entity->unk44.z += func_800406E8(0, -10);
}

void Entity_UpdateKind15(struct S_483C0_0 *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    entity->unk38.x -= 2.0f;
    if (entity->unk38.x < 0.0f) {
        Entity_SpawnChild(entity, &sKind29Template, 1);
        return;
    }
    Entity_MoveStraight(entity);
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    offset.x = 0.0f;
    offset.y = entity->unk70.x * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->unk14.x + offset.x;
    pos.y = entity->unk14.y + offset.y;
    pos.z = entity->unk14.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->unk70.x, 1.0f, -1, 0xC);
    entity->unk90 = (entity->unk90 + 1) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
}

void Entity_InitKind16(struct S_483C0_0 *entity) {
    s8 segs;

    entity->unk9C.unk0 = Model_LoadCompressed(0x0100065C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98;
    Entity_AllocTrail(entity);
    entity->unk84 |= 0x100;
    entity->unk8C = 0;
    entity->unk38.y = 60.0f;
    entity->unk38.z = 0.0f;
}

void Entity_UpdateKind16(struct S_483C0_0 *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    switch (entity->unk8C) {
        case 0:
            entity->unk38.y -= 2.0f;
            if (entity->unk38.y < 0.0f) {
                entity->unk8C++;
                entity->unk38 = *func_80042788();
                pos.x = entity->unk38.x - entity->unk14.x;
                pos.y = entity->unk38.y - entity->unk14.y;
                pos.z = entity->unk38.z - entity->unk14.z;
                entity->unk44.z = Math_Atan2Deg(pos.x, -pos.y);
                entity->unk68 = entity->unk6C;
            } else {
                entity->unk38.z += 32.0f;
                entity->unk68 *= 0.95f;
            }
            break;
        case 1:
            if (Math_Sqrtf(Math_Vec3DistSq((struct S_56E60_0 *) &entity->unk14, (struct S_56E60_0 *) &entity->unk38)) <
                10.0f) {
                Entity_SpawnChild(entity, &sKind29Template, 1);
                return;
            }
            break;
    }
    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    offset.x = 0.0f;
    offset.y = entity->unk70.x * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->unk14.x + offset.x;
    pos.y = entity->unk14.y + offset.y;
    pos.z = entity->unk14.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->unk70.x, 1.0f, -1, 12);
    entity->unk90 = (entity->unk90 + 1) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
    if (!(entity->unk84 & 8) && !(entity->unk84 & 0x10) && Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawKind16(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    Math_MtxFRotateZ(mtx, ((entity->unk8C == 0) ? entity->unk38.z : 0.0f) + entity->unk44.z);
    scale = entity->unk70.x * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
    Entity_DrawTexturedTrail(entity);
}

void Entity_InitKind17(struct S_483C0_0 *entity) {
    s8 segs;

    entity->unk9C.unk0 = Model_LoadCompressed(0x0100308C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98;
    Entity_AllocTrail(entity);
}


void Entity_InitKind18(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x0100065C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk80 = 60.0f;
}

void Entity_UpdateKind18(struct S_483C0_0 *entity) {
    if (entity->unk14.z == 200.0f) {
        entity->unk84 &= ~0x200;
        entity->unk68 = 0.0f;
    }
    if (!(entity->unk84 & 0x200)) {
        entity->unk80 -= 2.0f;
        if (entity->unk80 < 0.0f) {
            Entity_SpawnChild(entity, &sKind29Template, 1);
            return;
        }
        entity->unk14.z = __sinf(entity->unk80 * 6.0f * 0.017453292519943295) * 2.0f + 200.0f;
    }
    Entity_MoveStraight(entity);
}

void Entity_DrawKind18(struct S_483C0_0 *entity) {
    f32 mtx[4][4];

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFScale(mtx, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind19(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01000C44, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk80 = 60.0f;
}

void Entity_UpdateKind19(struct S_483C0_0 *entity) {
    if (entity->unk80 >= 0.0f) {
        entity->unk80 -= 2.0f;
        if (entity->unk80 < 0.0f) {
            entity->unk84 |= 0x200;
            entity->unk68 *= 2.0f;
        }
    }
    if (entity->unk14.z == 200.0f) {
        Entity_SpawnChild(entity, &sKind29TemplateB, 1);
        return;
    }
    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
}

void Entity_DrawKind19(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    scale = entity->unk70.x * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind20(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x0100153C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk80 = 60.0f;
}

void Entity_UpdateKind20(struct S_483C0_0 *entity) {
    struct S_D_800A9470 template;

    if (entity->unk80 >= 0.0f) {
        entity->unk80 -= 2.0f;
        if (entity->unk80 < 0.0f) {
            entity->unk84 |= 0x200;
            entity->unk68 = 2.0f * entity->unk68;
        }
    }
    if (entity->unk14.z == 200.0f) {
        memcpy(&template, &sKind30Template, 0x38);
        template.unk0.z = entity->unk44.z + 45.0f;
        template.unk18 = entity->unk6C * 0.5f;
        Entity_SpawnChild(entity, &template, 0);
        memcpy(&template, &sKind30Template, 0x38);
        template.unk0.z = entity->unk44.z + 135.0f;
        template.unk18 = entity->unk6C * 0.5f;
        Entity_SpawnChild(entity, &template, 0);
        memcpy(&template, &sKind30Template, 0x38);
        template.unk0.z = entity->unk44.z + 225.0f;
        template.unk18 = entity->unk6C * 0.5f;
        Entity_SpawnChild(entity, &template, 0);
        memcpy(&template, &sKind30Template, 0x38);
        template.unk0.z = entity->unk44.z + 315.0f;
        template.unk18 = entity->unk6C * 0.5f;
        Entity_SpawnChild(entity, &template, 1);
        return;
    }
    if (entity->unk84 & 8) {
        Entity_Move(entity);
        return;
    }
    Entity_MoveStraight(entity);
}

void Entity_DrawKind20(struct S_483C0_0 *entity) {
    f32 mtx[4][4];

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFScale(mtx, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}

void Entity_InitKind21(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x0100153C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk80 = func_800406E8(1, 0x1E);
}

void Entity_UpdateKind21(struct S_483C0_0 *entity) {
    if (!(entity->unk84 & 0x10)) {
        entity->unk80 -= 2.0f;
        if (entity->unk80 < 0.0f) {
            Entity_SpawnChild(entity, &sKind00Template, 1);
            return;
        }
    }
    Entity_MoveStraight(entity);
}

void Entity_DrawKind21(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    scale = entity->unk70.x * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}

void Entity_InitKind22(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01001C54, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk9C.unk12 = 0;
    entity->unk9C.unk4 = 0.0f;
    entity->unk9C.unk8 = -1.0f;
    entity->unk9C.unkC = 2.0f;
}

void Entity_UpdateKind22(struct S_483C0_0 *entity) {
    AnimPlayer_Update(&entity->unk9C);
    Entity_MoveStraight(entity);
    if (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawKind22(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    scale = entity->unk70.x * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}

void Entity_InitKind23(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01004F44, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk9C.unk12 = 0;
    entity->unk9C.unk4 = 0.0f;
    entity->unk9C.unk8 = -1.0f;
    entity->unk9C.unkC = 2.0f;
}

void Entity_UpdateKind23(struct S_483C0_0 *entity) {
    AnimPlayer_Update(&entity->unk9C);
    Entity_MoveStraight(entity);
    if (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawKind23(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->unk8A);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    scale = entity->unk70.x * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind24(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk70.x = 1.0f;
    entity->unk80 = 60.0f;
}

void Entity_UpdateKind24(struct S_483C0_0 *entity) {
    s16 i;

    entity->unk70.x += 0.2f;
    entity->unk44.z += 8.0f;
    entity->unk80 -= 2.0f;
    if (entity->unk80 < 0.0f) {
        Entity_Destroy(entity, 0);
        return;
    }
    if (entity->unk80 == 0.0f || entity->unk80 == 10.0f) {
        Sound_Play(0x254);
        for (i = 0; i < 8; i++) {
            memcpy(&gSpawnTemplate, &sKind23Template, 0x38);
            gSpawnTemplate.unk0.z = i * 45.0f + entity->unk80 * 2.25f;
            Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
        }
    }
}

void Entity_DrawKind24(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    scale = entity->unk70.x * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind25(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01006E1C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk38.x = 0.0f;
    entity->unk38.y = 0.0f;
    entity->unk38.z = 0.0f;
    entity->unk70.x = 1.0f;
    entity->unk80 = 60.0f;
}

void Entity_UpdateKind25(struct S_483C0_0 *entity) {
    entity->unk80 -= 2.0f;
    if (entity->unk80 >= 0.0f) {
        entity->unk70.x += 0.5f;
    }
    entity->unk38.x += 32.0f;
    entity->unk38.y += 16.0f;
    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    if (!(entity->unk84 & 8) && !(entity->unk84 & 0x10) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawTumblingModel(struct S_483C0_0 *entity) {
    f32 mtx[4][4];

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->unk8A);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateY(mtx, entity->unk38.y);
    Math_MtxFRotateX(mtx, entity->unk38.x);
    Math_MtxFScale(mtx, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind26(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01006E1C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk80 = 0.0f;
    entity->unk38.x = 0.0f;
    entity->unk38.y = 0.0f;
    entity->unk38.z = 0.0f;
    entity->unk70.x = 1.0f;
}

void Entity_UpdateKind26(struct S_483C0_0 *entity) {
    struct S_18EC0_0 *obj;

    if (!(entity->unk84 & 8)) {
        entity->unk14.x = entity->unk50.x + entity->unk10->x;
        entity->unk14.y = entity->unk50.y + entity->unk10->y;
        entity->unk14.z = entity->unk50.z + entity->unk10->z;
        entity->unk70.x += 0.5f;
        if (entity->unk70.x > 20.0f) {
            entity->unk70.x = 20.0f;
            entity->unk80 -= 2.0f;
            if (entity->unk80 < 0.0f) {
                entity->unk80 = 4.0f;
                Sound_Play(0x41);
                obj = Obj_Spawn(&sKind26ObjectDef);
                if (obj != NULL) {
                    Sound_Play(0x41);
                    obj->unk64 = entity->unk14;
                    obj->unk7C.z = obj->unk88.z = func_800406E8(1, -40);
                }
            }
        }
    }
    entity->unk38.x += 32.0f;
    entity->unk38.y += 16.0f;
}


void Entity_InitKind27(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01006E1C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk80 = 0.0f;
    entity->unk38.x = 0.0f;
    entity->unk38.y = 0.0f;
    entity->unk38.z = 0.0f;
    entity->unk70.x = 1.0f;
}

void Entity_UpdateKind27(struct S_483C0_0 *entity) {
    struct S_18EC0_0 *obj;
    s16 i;

    entity->unk38.x += 32.0f;
    entity->unk38.y += 16.0f;
    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        entity->unk70.x += 0.5f;
        if (entity->unk70.x > 15.0f) {
            entity->unk70.x = 15.0f;
            entity->unk80 -= 2.0f;
            if (entity->unk80 < 0.0f) {
                Sound_Play(0x41);
                entity->unk80 = 12.0f;
                entity->unk38.z += 32.0f;
                for (i = 0; i < 4; i++) {
                    obj = Obj_Spawn(&sKind27ObjectDef);
                    if (obj != NULL) {
                        Sound_Play(0x41);
                        obj->unk64 = entity->unk14;
                        obj->unk88.z = entity->unk38.z + i * 90.0f;
                        obj->unk7C.z = obj->unk88.z;
                    }
                }
            }
        }
        Entity_MoveStraight(entity);
    }
    if (!(entity->unk84 & 8) && !(entity->unk84 & 0x10) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_InitKind28(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x010067FC, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk8A = 0;
    if (entity->unk84 & 0x800) {
        memcpy(gMatrixStack, entity->unkB4, 0x40);
        AnimPlayer_GetPartMatrix(entity->unkB0, entity->unkB8);
        entity->unk14.x = 0.0f;
        entity->unk14.y = 0.0f;
        entity->unk14.z = -40.0f;
        Math_MtxFTransformPoint(gPartMatrix, &entity->unk14, &entity->unk14);
    }
}

void Entity_UpdateKind28(struct S_483C0_0 *entity) {
    if (!(entity->unk84 & 8) && (entity->unk84 & 0x800)) {
        entity->unk8A += 16.0f;
        if (entity->unk8A >= 128.0f) {
            entity->unk8A = 0x80;
        }
        memcpy(gMatrixStack, entity->unkB4, 0x40);
        AnimPlayer_GetPartMatrix(entity->unkB0, entity->unkB8);
        entity->unk14.x = 0.0f;
        entity->unk14.y = 0.0f;
        entity->unk14.z = -40.0f;
        Math_MtxFTransformPoint(gPartMatrix, &entity->unk14, &entity->unk14);
    }
}

void Entity_DrawKind28(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->unk8A);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    scale = entity->unk70.x * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind29(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk38.x = 0.0f;
    entity->unk80 = 0.0f;
}

void Entity_UpdateKind29(struct S_483C0_0 *entity) {
    if (!(entity->unk84 & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
            entity->unk80 += 2.0f;
        } else {
            Entity_StartFade(entity);
        }
    } else {
        entity->unk38.x = 1.0f;
    }
    entity->unk38.x *= entity->unk70.x;
}

void Entity_DrawPulsingModel(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->unk8A);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    scale = entity->unk38.x * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}


void Entity_InitKind30(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk38.x = 0.0f;
    entity->unk80 = 0.0f;
    entity->unk38.y = 10.0f;
}

void Entity_UpdateKind30(struct S_483C0_0 *entity) {
    s32 flags;

    entity->unk38.y -= 2.0f;
    if (entity->unk38.y == 0.0f && ((u32) entity->unk84 >> 28) != 0) {
        memcpy(&gSpawnTemplate, &sKind30Template, 0x38);
        gSpawnTemplate.unk18 = entity->unk6C;
        gSpawnTemplate.unk1C *= 0.5f;
        gSpawnTemplate.unk2B = entity->unk8F;
        gSpawnTemplate.unk0 = entity->unk44;
        flags = entity->unk84;
        gSpawnTemplate.unk20 = ((flags & 0xF0000000) * 2) | 0x100;
        Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
    }
    if (!(entity->unk84 & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
            entity->unk80 += 2.0f;
        } else {
            Entity_StartFade(entity);
        }
        Entity_MoveStraight(entity);
    } else {
        entity->unk38.x = 1.0f;
    }
    entity->unk38.x *= entity->unk70.x;
}

void Entity_InitKind31(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk38.x = 0.0f;
    entity->unk80 = 0.0f;
    entity->unk44.z = func_800406E8(1, -10) * 6.0f;
    entity->unk44.z += 30.0f * (entity->unk44.z < 0.0f ? -1 : 1);
}

void Entity_UpdateKind31(struct S_483C0_0 *entity) {
    f32 delta;
    s32 sign;

    delta = 0 - entity->unk44.z;
    if ((delta < 0.0f ? -delta : delta) > 1.0f) {
        sign = (delta < 0.0f) ? -1 : 1;
        delta = sign;
    }
    entity->unk44.z += delta;
    if (entity->unk68 < 3.0f) {
        entity->unk68 *= 1.05f;
    }
    if (!(entity->unk84 & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
            entity->unk80 += 2.0f;
        }
        if (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1) {
            Entity_StartFade(entity);
        }
        Entity_MoveStraight(entity);
    } else {
        entity->unk38.x = 1.0f;
    }
    entity->unk38.x *= entity->unk70.x;
}

void Entity_InitKind32(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    Vec3 vel;
    s8 segs;

    entity->unk14.x += func_800406E8(1, -20);
    entity->unk9C.unk0 = Model_LoadCompressed(0x01003D54, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    segs = entity->unk97;
    entity->unk99 = segs * 4;
    entity->unk9A = (segs + 1) * entity->unk98;
    Entity_AllocTrail(entity);
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    vel.x = 0.0f;
    vel.y = entity->unk68 * 0.5f;
    vel.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &vel, &vel);
    Effect_SpawnBlast(&entity->unk14, &vel, entity->unk70.x, 1.0f, -1, 6);
}

void Entity_UpdateKind32(struct S_483C0_0 *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    if (entity->unk84 & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    offset.x = 0.0f;
    offset.y = entity->unk70.x * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->unk14.x + offset.x;
    pos.y = entity->unk14.y + offset.y;
    pos.z = entity->unk14.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->unk70.x, 1.0f, -1, 0xC);
    entity->unk90 = (entity->unk90 + 1) % entity->unk9A;
    entity->unkC[entity->unk90] = entity->unk14;
    if (!(entity->unk84 & 8) && !(entity->unk84 & 0x10) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawKind32(struct S_483C0_0 *entity) {
    f32 mtx[4][4];

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFScale(mtx, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f, entity->unk70.x * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
    Entity_DrawTexturedTrail(entity);
}

void Entity_InitKind33(struct S_483C0_0 *entity) {
    f32 dx;
    f32 dy;

    entity->unk9C.unk0 = Model_LoadCompressed(0x010058F4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk38.x = 0.0f;
    entity->unk80 = 0.0f;
    dx = func_800406E8(1, -1000) / 1000.0f;
    dy = func_800406E8(1, -1000) / 1000.0f;
    entity->unk14.x += dx * entity->unk68;
    entity->unk14.y += dy * entity->unk68;
}

void Entity_UpdateKind33(struct S_483C0_0 *entity) {
    if (!(entity->unk84 & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
            entity->unk80 += 2.0f;
        } else {
            Entity_StartFade(entity);
        }
    } else {
        entity->unk38.x = 1.0f;
    }
    entity->unk38.x *= entity->unk70.x;
}

void Entity_DrawKind33(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->unk8A);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    scale = entity->unk38.x * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}

void Entity_UpdateKind34(struct S_483C0_0 *entity) {
    Vtx *src;
    s32 pad;
    f32 mtx[4][4];
    Vec3 off;
    Vec3 dir;
    Vtx *v;
    s16 i;

    entity->unk38.y = entity->unk68;
    if (Spline_EvalFloatKeys(sLaserScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
        entity->unk80 += 2.0f;
    }
    entity->unk38.x *= entity->unk70.x;
    entity->unk38.z = entity->unk38.x;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateX(mtx, entity->unk44.x);
    dir.x = 0.0f;
    dir.y = -entity->unk38.y;
    dir.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &dir, &dir);
    Math_MtxFTransformPoint(mtx, &entity->unk50, &off);
    v = entity->unk8;
    src = v + 31;
    i = 0;
    entity->unk14.x = entity->unk10->x + off.x;
    entity->unk14.y = entity->unk10->y + off.y;
    entity->unk14.z = entity->unk10->z + off.z;
    entity->unk20.x = entity->unk14.x + dir.x;
    entity->unk20.y = entity->unk14.y + dir.y;
    entity->unk20.z = entity->unk14.z + dir.z;
    entity->unk8C = ((u16) entity->unk8C + 0x80) & 0xFFF;
    for (; i < 31; i++) {
        v->v.tc[1] = src->v.tc[1] + (u16) entity->unk8C;
        v++;
        src++;
    }
}

void Entity_DrawKind34(struct S_483C0_0 *entity) {
    Entity_DrawLaserMesh(entity, 1);
}

void Entity_InitLaser(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x01005D84, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk8C = 0;
    entity->unk93 = 0;
    entity->unk38.x = 1.0f;
    entity->unk38.z = 1.0f;
    entity->unk80 = 0.0f;
    entity->unk38.y = entity->unk68;
    entity->unk8 = func_8003ECB4(0x3E0);
    memcpy(entity->unk8, entity->unk9C.unk0->unk20 + 0x5B48, 0xB0);
    memcpy(&entity->unk8[11], entity->unk9C.unk0->unk20 + 0x5C30, 0x140);
    memcpy(&entity->unk8[31], entity->unk8, 0x1F0);
}

void Entity_UpdateKind35(struct S_483C0_0 *entity) {
    Vtx *v;
    Vtx *src;
    s16 i;
    f32 mtx[4][4];
    Vec3 off;
    Vec3 dir;
    Vec3 rot;

    if (entity->unk93 == 1) {
        entity->unk93++;
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = 0.0f;
        for (i = 0; i < 20; i++) {
            rot.z = func_800406E8(0, -45) + entity->unk44.z;
            Particle_Spawn(&entity->unk14, &rot, 6.0f, 0.1f, 10.0f, entity->unk94, entity->unk95, entity->unk96);
        }
    } else if (entity->unk93 <= 0) {
        entity->unk93++;
    }
    entity->unk38.y = entity->unk68;
    if (Spline_EvalFloatKeys(sLaserScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
        entity->unk80 += 2.0f;
    }
    entity->unk38.x *= entity->unk70.x;
    entity->unk38.z = entity->unk38.x;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    dir.x = 0.0f;
    dir.y = -entity->unk38.y;
    dir.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &dir, &dir);
    Math_MtxFTransformPoint(mtx, &entity->unk50, &off);
    v = entity->unk8;
    src = v + 31;
    i = 0;
    entity->unk14.x = entity->unk10->x + off.x;
    entity->unk14.y = entity->unk10->y + off.y;
    entity->unk14.z = entity->unk10->z + off.z;
    entity->unk20.x = entity->unk14.x + dir.x;
    entity->unk20.y = entity->unk14.y + dir.y;
    entity->unk20.z = entity->unk14.z + dir.z;
    entity->unk8C = ((u16) entity->unk8C + 0x80) & 0xFFF;
    for (; i < 31; i++) {
        v->v.tc[1] = src->v.tc[1] + (u16) entity->unk8C;
        v++;
        src++;
    }
    entity->unk44.y -= 32.0f;
    if ((entity->unk84 & 2) && !(entity->unk84 & 8)) {
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = func_800406E8(0, -60) + 180.0f;
        dir.x = 0.0f;
        dir.y = -100.0f;
        dir.z = 0.0f;
        Math_MtxFIdentity(mtx);
        Math_MtxFRotateZ(mtx, rot.z);
        Math_MtxFTransformPoint(mtx, &dir, &dir);
        dir.x += entity->unk14.x;
        dir.y += entity->unk14.y;
        dir.z += entity->unk14.z;
        Particle_Spawn(&dir, &rot, -4.0f, 0.1f, 16.0f, entity->unk94, entity->unk95, entity->unk96);
        if (D_8009F674->unkE358 % 7 == 0) {
            Math_MtxFIdentity(mtx);
            Math_MtxFRotateZ(mtx, entity->unk44.z);
            dir.x = 0.0f;
            dir.y = -8.0f;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(mtx, &dir, &dir);
            Effect_SpawnRipple(entity->unk10, &dir, entity->unk44.z, entity->unk70.x, entity->unk94, entity->unk95, entity->unk96);
        }
    }
}

void Entity_DrawKind35(struct S_483C0_0 *entity) {
    Entity_DrawLaserMesh(entity, 0);
}


void Entity_InitKind36(struct S_483C0_0 *entity) {
    entity->unk44.z = 2.0f * (f32) func_800406E8(1, 0xB4);
    Entity_InitTrail(entity);
}

void Entity_UpdateKind36(struct S_483C0_0 *entity) {
    s16 slot;
    Vec3 pos;
    Vec3 rot;

    slot = (entity->unk90 + 2) % entity->unk9A;
    pos = entity->unkC[slot];
    rot = entity->unk70;
    rot.z += 180.0f + func_800406E8(0, -10);
    Particle_Spawn(&pos, &rot, 2.0f, 0.1f, 32.0f, entity->unk94, entity->unk95, entity->unk96);
    Entity_UpdateTrail(entity);
}


void Entity_InitKind37(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x0100427C, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk44.y = 0.0f;
}

void Entity_UpdateKind37(struct S_483C0_0 *entity) {
    Vec3 rot;

    if (D_8009F674->unkE358 % 7 == 0) {
        rot = entity->unk44;
        rot.z += 180.0f + func_800406E8(0, -30);
        Particle_Spawn(&entity->unk14, &rot, 6.0f, 0.1f, 10.0f, entity->unk94, entity->unk95, entity->unk96);
    }
    Entity_MoveStraight(entity);
    if (!(entity->unk84 & 8) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawTintedModel(struct S_483C0_0 *entity) {
    f32 mtx[4][4];

    Gfx_SetPrimColor(entity->unk94, entity->unk95, entity->unk96, entity->unk8A < 0 ? -entity->unk8A : entity->unk8A);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->unk14.x, entity->unk14.y, entity->unk14.z);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    Math_MtxFRotateY(mtx, entity->unk44.y);
    Math_MtxFScale(mtx, entity->unk70.x * 0.1f, entity->unk70.x * 0.1f, entity->unk70.x * 0.1f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->unk9C);
}

void Entity_InitKind38(struct S_483C0_0 *entity) {
    s16 i;

    entity->unk9C.unk0 = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk38.x = 0.0f;
    entity->unk80 = 0.0f;
    for (i = 0; i < 14; i++) {
        memcpy(&gSpawnTemplate, &gLightningTemplate, 0x38);
        gSpawnTemplate.unk2B = entity->unk8F;
        Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
    }
}

void Entity_UpdateKind38(struct S_483C0_0 *entity) {
    Vec3 pos;
    Vec3 vel;
    Vec3 size;

    size.x = 10.0f;
    size.y = 10.0f;
    size.z = 10.0f;
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = 0.0f;
    pos = entity->unk14;
    pos.x += func_800406E8(0, -100);
    pos.y += func_800406E8(0, -100);
    Effect_SpawnSprite(&pos, &size, &vel, 0.0f, -1.0f, func_800406E8(0, 5));
    entity->unk14 = *entity->unk10;
    if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->unk38.x, entity->unk80) == 0) {
        entity->unk80 += 2.0f;
    }
    entity->unk38.x *= entity->unk70.x;
}


void Entity_InitKind39(struct S_483C0_0 *entity) {
    entity->unk9C.unk0 = Model_LoadCompressed(0x010047A4, &D_7C6F10, &D_7CBA50);
    entity->unk9C.unk10 = -1;
    entity->unk44.y = 0.0f;
}

void Entity_UpdateKind39(struct S_483C0_0 *entity) {
    entity->unk44.y += 16.0f;
    Entity_MoveStraight(entity);
    if (!(entity->unk84 & 8) && (Camera_ClipPoint(&entity->unk14, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_InitKind05(struct S_483C0_0 *entity) {
    Entity_InitTrail(entity);
    entity->unk8C = 60.0f / entity->unk68;
}

void Entity_UpdateKind05(struct S_483C0_0 *entity) {
    struct S_D_800A9470 template;

    if (!(entity->unk84 & 8)) {
        entity->unk8C -= 2;
        if (entity->unk8C < 0) {
            entity->unk8E = 0xB;
            template.unk0 = entity->unk44;
            template.unkC.z = 0.0f;
            template.unkC.y = 0.0f;
            template.unkC.x = 0.0f;
            memcpy(&template.unk2E, &entity->unk94, 3);
            template.unk1C = entity->unk70.x;
            template.unk18 = entity->unk6C;
            template.unk20 = entity->unk84 | 0x200 | 0x100;
            template.unk24 = entity->unk88;
            template.unk26 = -((entity->unk8A < 0) ? -entity->unk8A : entity->unk8A);
            template.unk2A = 0xB;
            template.unk28 = -1;
            template.unk2B = entity->unk8F;
            template.unk2C = entity->unk91;
            template.unk2D = entity->unk92;
            template.unk31 = entity->unk97;
            template.unk32 = entity->unk98;
            template.unk33 = entity->unk99;
            template.unk34 = entity->unk9A;
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.unk0.z -= 10.0f;
            Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.unk0.z += 10.0f;
            Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
        }
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind06(struct S_483C0_0 *entity) {
    f32 speed;
    f32 frames;

    Entity_InitTrail(entity);
    speed = entity->unk68;
    frames = 60.0f / speed;
    entity->unk80 = frames;
    entity->unk8C = frames;
    entity->unk38.x = speed / entity->unk8C;
}

void Entity_UpdateKind06(struct S_483C0_0 *entity) {
    s16 i;
    struct S_D_800A9470 template;

    if (entity->unk80 < 0.0f) {
        entity->unk68 -= entity->unk38.x * 2;
    }
    if (!(entity->unk84 & 8)) {
        entity->unk80 -= 2.0f;
        if (entity->unk80 < 0.0f) {
            entity->unk8C -= 2;
            if (entity->unk8C < 0) {
                Sound_Play(0xBD);
                template.unk0 = entity->unk44;
                template.unkC.z = 0.0f;
                template.unkC.y = 0.0f;
                template.unkC.x = 0.0f;
                memcpy(&template.unk2E, &entity->unk94, 3);
                template.unk1C = entity->unk70.x;
                template.unk18 = entity->unk6C;
                template.unk20 = entity->unk84 | 0x200 | 0x100;
                template.unk24 = entity->unk88;
                template.unk26 = -((entity->unk8A < 0) ? -entity->unk8A : entity->unk8A);
                template.unk2A = 0xB;
                template.unk28 = -1;
                template.unk2B = entity->unk8F;
                template.unk2C = entity->unk91;
                template.unk2D = entity->unk92;
                template.unk31 = entity->unk97;
                template.unk32 = entity->unk98;
                template.unk33 = entity->unk99;
                template.unk34 = entity->unk9A;
                for (i = 0; i < 8; i++) {
                    memcpy(&gSpawnTemplate, &template, 0x38);
                    Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
                    template.unk0.z += 45.0f;
                }
                Entity_Destroy(entity, 0);
                return;
            }
        }
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind07(struct S_483C0_0 *entity) {
    Entity_InitTrail(entity);
    entity->unk8C = 30.0f / entity->unk68;
}

void Entity_UpdateKind07(struct S_483C0_0 *entity) {
    struct S_483C0_0 *child;
    struct S_D_800A9470 template;
    s32 flags;

    Entity_UpdateTrail(entity);
    if (!(entity->unk84 & 8)) {
        entity->unk8C -= 2;
        if (entity->unk8C < 0) {
            Sound_Play(0x1EE);
            template.unk0 = entity->unk44;
            template.unkC.z = 0.0f;
            template.unkC.y = 0.0f;
            template.unkC.x = 0.0f;
            memcpy(&template.unk2E, &entity->unk94, 3);
            template.unk1C = entity->unk70.x;
            template.unk18 = entity->unk6C;
            template.unk24 = entity->unk88;
            template.unk26 = -((entity->unk8A < 0) ? -entity->unk8A : entity->unk8A);
            template.unk28 = -1;
            template.unk2B = entity->unk8F;
            template.unk2C = entity->unk91;
            template.unk2D = entity->unk92;
            template.unk31 = entity->unk97;
            template.unk32 = entity->unk98;
            template.unk33 = entity->unk99;
            template.unk34 = entity->unk9A;
            flags = entity->unk84;
            if ((flags & 0xF0000000) * 2 != 0) {
                template.unk20 = ((flags & 0xF0000000) * 2) | 0x100 | ((flags | 0x200) & 0x0FFFFFFF);
                template.unk2A = 7;
            } else {
                template.unk20 = flags | 0x200 | 0x100;
                template.unk2A = 0xB;
            }
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.unk0.z -= 30.0f;
            child = Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
            if (child != NULL) {
                Entity_CopyTrail(entity, child);
            }
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.unk0.z += 30.0f;
            child = Entity_Spawn(entity->unk4, &entity->unk14, 0, 0);
            if (child != NULL) {
                Entity_CopyTrail(entity, child);
            }
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_InitKind08(struct S_483C0_0 *entity) {
    Entity_InitTrail(entity);
    entity->unk8C = 6;
}


void Entity_UpdateKind08(struct S_483C0_0 *entity) {
    entity->unk8C -= 2;
    if (entity->unk8C < 0) {
        entity->unk8E = 0xB;
        entity->unk44.z = 180.0f;
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind00(struct S_483C0_0 *entity) {
    Entity_InitSprite(entity);
    entity->unk84 |= 0x100;
    entity->unk8A = 0xFF;
    entity->unk80 = 10.0f;
}


void Entity_UpdateKind00(struct S_483C0_0 *entity) {
    f32 timer;

    timer = entity->unk80;
    if (timer >= 0.0f) {
        entity->unk80 = timer - 2.0f;
        return;
    }
    entity->unk8A -= 0x40;
    if (entity->unk8A < 0) {
        Entity_StartFade(entity);
    }
}

void Entity_InitKind01(struct S_483C0_0 *entity) {
    Entity_InitSprite(entity);
    entity->unk80 = (entity->unk68 * 0.5f - entity->unk68) / 30.0f;
}

void Entity_UpdateKind01(struct S_483C0_0 *entity) {
    Entity_MoveStraight(entity);
    if (entity->unk80 != 0.0f) {
        entity->unk68 += entity->unk80 * 2;
        if (entity->unk68 <= 0.6f) {
            entity->unk80 = 0.0f;
            entity->unk68 = 0.6f;
        }
    }
}

void Entity_InitKind40(struct S_483C0_0 *entity) {
    if (!(entity->unk84 & 0x80000)) {
        entity->unk44.z = 2.0f * func_800406E8(1, 0xB4);
    }
    Entity_InitTrail(entity);
}

void Entity_UpdateKind40(struct S_483C0_0 *entity) {
    s16 i;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 tmp;
    Vec3 step;

    if (!(entity->unk84 & 0x80000) && !(D_8009F674->unkE358 & 3)) {
        entity->unk44.z += func_800406E8(1, -36);
    }
    entity->unk20 = entity->unk14;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    step.x = 0.0f;
    step.y = -entity->unk68;
    step.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &step, &step);
    entity->unk14 = *entity->unk10;
    entity->unk14.x += entity->unk50.x;
    entity->unk14.y += entity->unk50.y;
    entity->unk14.z += entity->unk50.z;
    pos = entity->unk14;
    step.x = 1.0f / entity->unk97 * step.x;
    step.y = 1.0f / entity->unk97 * step.y;
    step.z = 1.0f / entity->unk97 * step.z;
    for (i = 0; i < entity->unk9A; i++) {
        tmp = pos;
        if (i > 0 && i < entity->unk9A - 1) {
            tmp.x += func_800406E8(1, -10);
            tmp.y += func_800406E8(1, -10);
        }
        entity->unkC[i] = tmp;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
}

void Entity_DrawLightning(struct S_483C0_0 *entity) {
    s16 i;
    s16 n;
    s16 batch;
    s16 j;
    Vtx *vtx;
    Vtx *v;

    vtx = &entity->unk8[entity->unk99 * gGfx.unk4->unkE35F];
    v = vtx;
    for (i = 0; i < entity->unk97; i++) {
        Entity_BuildTrailQuad(v, &entity->unkC[i], &entity->unkC[i + 1], entity->unk70.x, 0.0f, entity->unk97, entity->unk8A, 0);
        v += 4;
    }
    v = vtx;
    Gfx_SetPrimColor(entity->unk94, entity->unk95, entity->unk96, (entity->unk8A < 0) ? -entity->unk8A : entity->unk8A);
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_LIGHTING);
    n = entity->unk99;
    for (i = 0; i < entity->unk99; i += 4) {
        if (!(i & 0x1F)) {
            batch = (n > 32) ? 32 : n;
            gSPVertex(gGfx.unk4->unk8++, OS_PHYSICAL_TO_K0(v), batch, 0);
            n -= batch;
        }
        v += 4;
        j = i - i / 32 * 32;
        gSP2Triangles(gGfx.unk4->unk8++, j + 1, j + 2, j, 0, j + 2, j + 3, j, 0);
    }
    gSPSetGeometryMode(gGfx.unk4->unk8++, G_LIGHTING);
}

void Entity_InitKind41(struct S_483C0_0 *entity) {
    Entity_InitTrail(entity);
}

void Entity_UpdateKind41(struct S_483C0_0 *entity) {
    s16 i;
    Vec3 pos;
    struct {
        Vec3 d;
        Vec3 tmp;
    } s;
    Vec3 *target;

    entity->unk20 = entity->unk14;
    target = Obj_FindKindPosition(entity->unk6C);
    if (target == NULL) {
        s.tmp.x = entity->unk10->x;
        s.tmp.y = entity->unk10->y;
        s.tmp.z = entity->unk10->z + 1.0f;
    } else {
        s.tmp = *target;
    }
    s.d.x = s.tmp.x - entity->unk10->x;
    s.d.y = s.tmp.y - entity->unk10->y;
    s.d.z = s.tmp.z - entity->unk10->z;
    s.d.x = 1.0f / entity->unk97 * s.d.x;
    s.d.y = 1.0f / entity->unk97 * s.d.y;
    s.d.z = 1.0f / entity->unk97 * s.d.z;
    entity->unk14 = *entity->unk10;
    pos = entity->unk14;
    for (i = 0; i < entity->unk9A; i++) {
        s.tmp = pos;
        if (i > 0 && i < entity->unk9A - 1) {
            s.tmp.x += func_800406E8(1, -10);
            s.tmp.y += func_800406E8(1, -10);
        }
        entity->unkC[i] = s.tmp;
        pos.x += s.d.x;
        pos.y += s.d.y;
        pos.z += s.d.z;
    }
}

void Entity_InitKind42(struct S_483C0_0 *entity) {
    Entity_InitTrail(entity);
    entity->unk8A = 0x80;
    entity->unk8C = 0;
}

void Entity_UpdateKind42(struct S_483C0_0 *entity) {
    s16 i;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 tmp;
    Vec3 step;

    switch ((u16) entity->unk8C) {
        case 0:
            entity->unk8A -= 24;
            if (entity->unk8A < 0) {
                entity->unk8C = (u16) entity->unk8C + 1;
                entity->unk8A = 0;
            }
            break;
        case 1:
            entity->unk8A += 64;
            if (entity->unk8A >= 255) {
                entity->unk8C = (u16) entity->unk8C + 1;
                entity->unk8A = 255;
            }
            break;
    }
    entity->unk20 = entity->unk14;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->unk44.z);
    step.x = 0.0f;
    step.y = -entity->unk68;
    step.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &step, &step);
    entity->unk14 = *entity->unk10;
    entity->unk14.x += entity->unk50.x;
    entity->unk14.y += entity->unk50.y;
    entity->unk14.z += entity->unk50.z;
    pos = entity->unk14;
    step.x = 1.0f / entity->unk97 * step.x;
    step.y = 1.0f / entity->unk97 * step.y;
    step.z = 1.0f / entity->unk97 * step.z;
    for (i = 0; i < entity->unk9A; i++) {
        tmp = pos;
        if (i > 0 && i < entity->unk9A - 1) {
            tmp.x += func_800406E8(1, -10);
            tmp.y += func_800406E8(1, -10);
        }
        entity->unkC[i] = tmp;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
}
