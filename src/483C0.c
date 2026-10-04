#include "common.h"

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
void Entity_MoveStraight(Entity *entity);
void Entity_UpdateTrail(Entity *entity);
extern s32 D_7C6F10;
extern s32 D_7CBA50;
void Entity_DrawLaserMesh(Entity *entity, u8 tilt);
extern struct S_D_800ABC28 gScreenScratch;
extern EntityTemplate gSpawnTemplate;
extern EntityTemplate gLightningTemplate;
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
extern EntityPool gEntityPool;
extern u8 gEntityTextures[][0x14];
void Entity_DrawTrail(Entity *entity);
extern s8 D_800A9519;
extern f32 gMatrixStack[4][4];
void Entity_DrawTexturedTrail(Entity *entity);
extern f32 gPartMatrix[4][4];
void Entity_InitSprite(Entity *entity);
void Entity_InitTrail(Entity *entity);
void Entity_InitKind13(Entity *entity);
void Entity_UpdateKind02(Entity *entity);
void Entity_UpdateKind10(Entity *entity);
void Entity_InitKind18(Entity *entity);
void Entity_InitKind19(Entity *entity);
void Entity_InitKind20(Entity *entity);
void Entity_InitKind24(Entity *entity);
void Entity_InitKind25(Entity *entity);
void Entity_InitKind26(Entity *entity);
void Entity_InitKind27(Entity *entity);
void Entity_InitKind29(Entity *entity);
void Entity_InitKind30(Entity *entity);
void Entity_InitKind36(Entity *entity);
void Entity_InitKind37(Entity *entity);
void Entity_InitKind39(Entity *entity);
void Entity_UpdateKind08(Entity *entity);
void Entity_UpdateKind00(Entity *entity);

s16 sKind13Sounds[3] = { 15, 16, -1 };
/* Spawn templates (copied to gSpawnTemplate). */
EntityTemplate sKind29Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x100, 1, 255, -1, 29, -1, 8, 0, 255, 255, 255, -1, -1, 0, 0 };
EntityTemplate sKind29TemplateB = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x100, 1, 255, -1, 29, -1, 83, 15, 255, 255, 255, -1, -1, 0, 0 };
EntityTemplate sKind30Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, 0x10000100, 1, 255, -1, 30, -1, 83, 15, 255, 255, 255, -1, -1, 0, 0 };
EntityTemplate sKind00Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 20.0f, 0x2100, 1, 255, -1, 0, -1, 86, 16, 255, 255, 255, -1, -1, 0, 0 };
EntityTemplate sKind23Template = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 4.0f, 8.0f, 0x800200, 1, 255, -1, 23, -1, -1, -1, 255, 255, 255, -1, -1, 0, 0 };
ObjDef sKind26ObjectDef = { 0, 0, 1, (void *) 0xA91780, (void *) 0xA92FC0, 0x0100022C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 };
ObjDef sKind27ObjectDef = { 0, 0, 1, (void *) 0xA91780, (void *) 0xA92FC0, 0x01000374, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 };
/* Two scale curves for Spline_EvalFloatKeys: value and time pairs, ended by a time of -2. */
f32 sLaserScaleCurve[12] = { 0.1f, -1.0f, 0.1f, 0.0f, 0.1f, 20.0f, 1.5f, 40.0f, 1.0f, 60.0f, 1.0f, -2.0f };
f32 sBurstScaleCurve[10] = { 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 10.0f, 1.0f, 30.0f, 1.0f, -2.0f };
/* The entity kinds' handlers (src/45860.c calls them): one table per phase. */
void (*gEntityInitFuncs[43])(Entity *) = {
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
void (*gEntityUpdateFuncs[43])(Entity *) = {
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
void (*gEntityDrawFuncs[43])(Entity *) = {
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

void Entity_SpawnChild(Entity *entity, EntityTemplate *template, u8 destroySelf) {
    memcpy(&gSpawnTemplate, template, 0x38);
    gSpawnTemplate.soundId = entity->param;
    Entity_Spawn(entity->owner, &entity->pos, 0, 0);
    if (destroySelf) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawTexturedTrail(Entity *entity) {
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_CULL_BOTH);
    Math_MtxFToMtx(gGfx.unk4->unkE060, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    Gfx_SetupSpriteMode(6);
    Gfx_LoadSprite(gEntityTextures, gEntityPool.textures0, 2, 0, 0);
    Entity_DrawTrail(entity);
    gSPSetGeometryMode(gGfx.unk4->unk8++, G_CULL_BACK);
}

void Entity_DrawLaserMesh(Entity *entity, u8 tilt) {
    f32 mtx[4][4];
    Vec3 offset;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->alpha);
    Gfx_SetRenderMode(4, 8);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    if (entity->texture == -1) {
        gSPSegment(gGfx.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(entity->animPlayer.model->file));
        gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, 0x01005B28);
        gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, 0x01005920, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP, G_TX_WRAP, 5,
                               5, G_TX_NOLOD, G_TX_NOLOD);
    } else {
        gSPSegment(gGfx.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(gEntityPool.textures0));
        gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, ((u32 *) gEntityTextures[entity->texture])[3]);
        gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, ((u32 *) gEntityTextures[entity->texture])[2], G_IM_FMT_CI, 32, 32, 0,
                               G_TX_WRAP, G_TX_WRAP, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    if (tilt) {
        Math_MtxFRotateX(mtx, entity->rot.x);
    }
    Math_MtxFScale(mtx, entity->work.x * 0.1f, entity->work.y * 0.1f, entity->work.z * 0.1f);
    Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    gSPVertex(gGfx.unk4->unk8++, &entity->vtx[11], 20, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 4, 5, 6, 0, 4, 6, 7, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 8, 9, 10, 0, 8, 10, 11, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 9, 12, 13, 0, 9, 13, 10, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 14, 15, 16, 0, 14, 16, 17, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 18, 0, 3, 0, 18, 3, 19, 0);
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    if (tilt) {
        Math_MtxFRotateX(mtx, entity->rot.x);
    }
    offset.x = 0.0f;
    offset.y = 20.0f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x + offset.x, entity->pos.y + offset.y, entity->pos.z + offset.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    if (tilt) {
        Math_MtxFRotateX(mtx, entity->rot.x);
    }
    Math_MtxFScale(mtx, entity->work.x * 0.1f, 1.0f, entity->work.z * 0.1f);
    Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    gSPVertex(gGfx.unk4->unk8++, entity->vtx, 11, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 3, 2, 4, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 5, 4, 0, 6, 7, 2, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 8, 9, 0, 2, 9, 10, 0);
}


void Entity_InitSprite(Entity *entity) {
    entity->segments = -1;
    entity->segmentSpacing = -1;
    entity->quadVertices = 4;
    entity->trailLength = -1;
    Entity_AllocTrail(entity);
}

void Entity_MoveStraight(Entity *entity) {
    Vec3 step;
    f32 mtx[4][4];
    f32 dz;
    f32 stepZ;

    entity->prevPos = entity->pos;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    step.x = 0.0f;
    step.y = -entity->speed;
    step.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &step, &step);
    if (step.z != 0.0f) {
        dz = (entity->targetDepth < entity->pos.z) ? -(entity->targetDepth - entity->pos.z) : (entity->targetDepth - entity->pos.z);
        stepZ = (step.z * 2 < 0) ? -(step.z * 2) : (step.z * 2);
        if (dz < stepZ) {
            entity->pos.z = entity->targetDepth;
            step.z = 0.0f;
        } else {
            step.x *= 0.5f;
            step.y *= 0.5f;
        }
    }
    entity->pos.x += 2 * step.x;
    entity->pos.y += 2 * step.y;
    entity->pos.z += 2 * step.z;
    entity->vel.x = entity->pos.x - entity->prevPos.x;
    entity->vel.y = entity->pos.y - entity->prevPos.y;
    entity->vel.z = entity->pos.z - entity->prevPos.z;
    if (entity->kind < 5 && !(entity->flags & 0x10) && Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawSprite(Entity *entity) {
    f32 scale;
    f32 mtx[4][4];
    Vec3 corner;
    Vtx *vtx;
    Vtx *v;
    s16 i;

    vtx = &entity->vtx[entity->quadVertices * D_8009F674->unkE35F];
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    if (!(entity->flags & 0x2000)) {
        Math_MtxFRotateZ(mtx, entity->rot.z);
    }
    scale = entity->size * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    if ((entity->flags & 0x2000) && entity->pos.x != 0.0f) {
        Math_MtxFMul(D_8009F778, mtx, mtx);
    }
    v = vtx;
    for (i = 0; i < 4; i++) {
        Math_MtxFTransformPoint(mtx, &gEntityQuadCorners[i], &corner);
        v->v.ob[0] = corner.x;
        v->v.ob[1] = corner.y;
        v->v.ob[2] = corner.z;
        v->v.cn[3] = (entity->alpha < 0) ? -entity->alpha : entity->alpha;
        v++;
    }
    gSPVertex(gGfx.unk4->unk8++, vtx, 4, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
}


void Entity_InitTrail(Entity *entity) {
    s8 segs;

    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing;
    Entity_AllocTrail(entity);
}

void Entity_UpdateTrail(Entity *entity) {
    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    entity->trailHead = (entity->trailHead + 1) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
    if (!(entity->flags & 8) && !(entity->flags & 0x10) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawTrail(Entity *entity) {
    s16 i;
    s16 n;
    s16 batch;
    s16 j;
    Vtx *vtx;
    Vtx *v;
    s8 head;
    s8 tail;

    vtx = &entity->vtx[entity->quadVertices * D_8009F674->unkE35F];
    v = vtx;
    for (i = 0; i < entity->segments; i++) {
        head = entity->trailHead - i * entity->segmentSpacing;
        tail = entity->trailHead - (i * entity->segmentSpacing + entity->segmentSpacing);
        if (head < 0) {
            head += entity->trailLength;
        }
        if (tail < 0) {
            tail += entity->trailLength;
        }
        Entity_BuildTrailQuad(v, &entity->trail[head], &entity->trail[tail], entity->size, i, entity->segments, entity->alpha, 1);
        v += 4;
    }
    v = vtx;
    n = entity->quadVertices;
    for (i = 0; i < entity->quadVertices; i += 4) {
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

void Entity_InitBeam(Entity *entity) {
    s8 segs;

    if (entity->flags & 0x800) {
        memcpy(gMatrixStack, entity->attach.partMtx, 0x40);
        AnimPlayer_GetPartMatrix(entity->attach.animPlayer, entity->attach.part);
        entity->pos.x = 0.0f;
        entity->pos.y = 0.0f;
        entity->pos.z = 0.0f;
        Math_MtxFTransformPoint(gPartMatrix, &entity->pos, &entity->pos);
    }
    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing * 2;
    Entity_AllocTrail(entity);
}

void Entity_UpdateBeam(Entity *entity) {
    f32 mtx[4][4];
    Vec3 off;
    Vec3 dir;

    if (!(entity->flags & 8)) {
        if (!(entity->flags & 0x800)) {
            Math_MtxFIdentity(mtx);
            Math_MtxFRotateZ(mtx, entity->rot.z);
            Math_MtxFRotateX(mtx, entity->rot.x);
            dir.x = 0.0f;
            dir.y = -entity->speed;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(mtx, &dir, &dir);
            Math_MtxFTransformPoint(mtx, &entity->offset, &off);
            entity->pos.x = entity->anchor->x + off.x;
            entity->pos.y = entity->anchor->y + off.y;
            entity->pos.z = entity->anchor->z + off.z;
            entity->prevPos.x = entity->pos.x + dir.x;
            entity->prevPos.y = entity->pos.y + dir.y;
            entity->prevPos.z = entity->pos.z + dir.z;
        } else {
            memcpy(gMatrixStack, entity->attach.partMtx, 0x40);
            AnimPlayer_GetPartMatrix(entity->attach.animPlayer, entity->attach.part);
            entity->pos.x = 0.0f;
            entity->pos.y = 0.0f;
            entity->pos.z = 0.0f;
            Math_MtxFTransformPoint(gPartMatrix, &entity->pos, &entity->pos);
            Math_MtxFIdentity(mtx);
            Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
            Math_MtxFRotateX(mtx, entity->rot.x);
            Math_MtxFRotateY(mtx, entity->rot.y);
            Math_MtxFRotateZ(mtx, entity->rot.z);
            Math_MtxFTranslate(mtx, -entity->pos.x, -entity->pos.y, -entity->pos.z);
            Math_MtxFMul(gPartMatrix, mtx, gPartMatrix);
            entity->prevPos.x = 0.0f;
            entity->prevPos.y = -entity->speed;
            entity->prevPos.z = 0.0f;
            Math_MtxFTransformPoint(gPartMatrix, &entity->prevPos, &entity->prevPos);
            entity->prevPos.z = 200.0f;
        }
    }
    entity->trailHead = (entity->trailHead + 2) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
    entity->trail[entity->trailHead + 1] = entity->prevPos;
}

void Entity_DrawBeam(Entity *entity) {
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

    vtx = &entity->vtx[entity->quadVertices * gGfx.unk4->unkE35F];
    v = vtx;
    step = entity->segmentSpacing * 2;
    for (i = 1; i < entity->segments; i++) {
        color.x = (u32) entity->colorR;
        color.y = (u32) entity->colorG;
        color.z = (u32) entity->colorB;
        head = entity->trailHead - i * step;
        tail = entity->trailHead - (i * step + step);
        if (head < 0) {
            head += entity->trailLength;
        }
        if (tail < 0) {
            tail += entity->trailLength;
        }
        Entity_BuildRibbonQuad(v, &entity->trail[head], &entity->trail[tail], entity->size, i, entity->segments,
                      (entity->alpha < 0) ? -entity->alpha : entity->alpha, &color);
        v += 4;
    }
    Entity_BuildTrailQuad(v, &entity->trail[entity->trailHead], &entity->trail[entity->trailHead + 1], entity->size, 0.0f, entity->segments,
                  entity->alpha, 0);
    v = vtx;
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_SHADE, G_CC_SHADE);
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_LIGHTING);
    n = entity->quadVertices - 4;
    for (i = 0; i < entity->quadVertices - 4; i += 4) {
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


void Entity_InitKind13(Entity *entity) {
    s8 segs;

    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->timer = 20.0f;
    entity->trailLength = (segs + 1) * entity->segmentSpacing * 2;
    Entity_AllocTrail(entity);
}

void Entity_UpdateKind13(Entity *entity) {
    f32 mtx[4][4];
    f32 dist;
    Vec3 target;
    Vec3 dir;

    if (!(entity->flags & 8)) {
        target = *Player_GetTargetPos();
        dir.x = target.x - entity->pos.x;
        dir.y = target.y - entity->pos.y;
        dir.z = target.z - entity->pos.z;
        dist = Math_Vec3Length(&dir);
        Entity_TurnToward(entity, &dir, 1.0f);
        dist -= entity->speed;
        if (((dist < 0.0f) ? -dist : dist) > 1.0f) {
            dist = (s32) ((dist < 0.0f) ? -1 : 1);
        }
        entity->speed += dist;
        Math_MtxFIdentity(mtx);
        Math_MtxFRotateZ(mtx, entity->rot.z);
        dir.x = 0.0f;
        dir.y = -entity->speed;
        dir.z = 0.0f;
        Math_MtxFTransformPoint(mtx, &dir, &dir);
        Math_MtxFTransformPoint(mtx, &entity->offset, &target);
        entity->pos.x = entity->anchor->x + target.x;
        entity->pos.y = entity->anchor->y + target.y;
        entity->pos.z = entity->anchor->z + target.z;
        entity->prevPos.x = entity->pos.x + dir.x;
        entity->prevPos.y = entity->pos.y + dir.y;
        entity->prevPos.z = entity->pos.z + dir.z;
        entity->timer -= 2.0f;
        if (entity->timer < 0.0f) {
            entity->timer = 20.0f;
            memcpy(&gSpawnTemplate, &sKind29Template, 0x38);
            gSpawnTemplate.soundId = Sound_PlayFromList(sKind13Sounds, 0, 0);
            Entity_Spawn(entity->owner, &entity->prevPos, 0, 0);
        }
    }
    entity->trailHead = (entity->trailHead + 2) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
    entity->trail[entity->trailHead + 1] = entity->prevPos;
}

void Entity_InitKind14(Entity *entity) {
    s8 segs;

    entity->animPlayer.model = Model_LoadCompressed(0x010034EC, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing;
    Entity_AllocTrail(entity);
}

void Entity_UpdateModelTrail(Entity *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    offset.x = 0.0f;
    offset.y = entity->size * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->pos.x + offset.x;
    pos.y = entity->pos.y + offset.y;
    pos.z = entity->pos.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->size, 1.0f, -1, 0xC);
    entity->trailHead = (entity->trailHead + 1) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
    if (!(entity->flags & 8) && !(entity->flags & 0x10) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawModelTrail(Entity *entity) {
    f32 mtx[4][4];
    f32 dz;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    if (entity->flags & 0x200) {
        dz = entity->pos.z - entity->targetDepth;
        if (dz != 0.0f) {
            Math_MtxFRotateX(mtx, (dz < 0 ? -1 : 1) * 60.0f);
        }
    }
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFScale(mtx, entity->size * 0.2f, entity->size * 0.2f, entity->size * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
    Entity_DrawTexturedTrail(entity);
}

void Entity_InitKind02(Entity *entity) {
    entity->timer = -(entity->rot.z < 0.0f ? -1 : 1) * entity->baseSpeed;
    Entity_InitSprite(entity);
}


void Entity_UpdateKind02(Entity *entity) {
    entity->rot.z += entity->timer;
    Entity_MoveStraight(entity);
}

void Entity_InitKind03(Entity *entity) {
    entity->work.x = 180.0f;
    entity->work.z = (entity->alpha < 0 ? -1 : 1) * entity->baseSpeed * 4.0f;
    entity->alpha = entity->alpha < 0 ? -entity->alpha : entity->alpha;
    Entity_InitSprite(entity);
}

void Entity_UpdateKind03(Entity *entity) {
    if (entity->work.x > 0.0f) {
        entity->work.x -= entity->work.z < 0 ? -entity->work.z : entity->work.z;
        entity->rot.z += entity->work.z;
    }
    Entity_MoveStraight(entity);
}

void Entity_InitKind09(Entity *entity) {
    entity->work.x = 180.0f;
    entity->work.z = (entity->alpha < 0 ? -1 : 1) * entity->baseSpeed * 4.0f;
    entity->alpha = entity->alpha < 0 ? -entity->alpha : entity->alpha;
    Entity_InitTrail(entity);
}

void Entity_UpdateKind09(Entity *entity) {
    if (entity->work.x > 0.0f) {
        entity->work.x -= entity->work.z < 0 ? -entity->work.z : entity->work.z;
        entity->rot.z += entity->work.z;
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind10(Entity *entity) {
    entity->timer = -(entity->rot.z < 0.0f ? -1 : 1) * entity->baseSpeed;
    Entity_InitTrail(entity);
}


void Entity_UpdateKind10(Entity *entity) {
    entity->rot.z += entity->timer;
    Entity_UpdateTrail(entity);
}

void Entity_InitKind15(Entity *entity) {
    s8 segs;

    entity->animPlayer.model = Model_LoadCompressed(0x0100065C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing;
    Entity_AllocTrail(entity);
    entity->flags |= 0x100;
    entity->work.x = Rand_Int(0, -10) + 110.0f;
    entity->rot.z += Rand_Int(0, -10);
}

void Entity_UpdateKind15(Entity *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    entity->work.x -= 2.0f;
    if (entity->work.x < 0.0f) {
        Entity_SpawnChild(entity, &sKind29Template, 1);
        return;
    }
    Entity_MoveStraight(entity);
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    offset.x = 0.0f;
    offset.y = entity->size * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->pos.x + offset.x;
    pos.y = entity->pos.y + offset.y;
    pos.z = entity->pos.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->size, 1.0f, -1, 0xC);
    entity->trailHead = (entity->trailHead + 1) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
}

void Entity_InitKind16(Entity *entity) {
    s8 segs;

    entity->animPlayer.model = Model_LoadCompressed(0x0100065C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing;
    Entity_AllocTrail(entity);
    entity->flags |= 0x100;
    entity->phase = 0;
    entity->work.y = 60.0f;
    entity->work.z = 0.0f;
}

void Entity_UpdateKind16(Entity *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    switch (entity->phase) {
        case 0:
            entity->work.y -= 2.0f;
            if (entity->work.y < 0.0f) {
                entity->phase++;
                entity->work = *Player_GetTargetPos();
                pos.x = entity->work.x - entity->pos.x;
                pos.y = entity->work.y - entity->pos.y;
                pos.z = entity->work.z - entity->pos.z;
                entity->rot.z = Math_Atan2Deg(pos.x, -pos.y);
                entity->speed = entity->baseSpeed;
            } else {
                entity->work.z += 32.0f;
                entity->speed *= 0.95f;
            }
            break;
        case 1:
            if (Math_Sqrtf(Math_Vec3DistSq((struct S_56E60_0 *) &entity->pos, (struct S_56E60_0 *) &entity->work)) <
                10.0f) {
                Entity_SpawnChild(entity, &sKind29Template, 1);
                return;
            }
            break;
    }
    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    offset.x = 0.0f;
    offset.y = entity->size * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->pos.x + offset.x;
    pos.y = entity->pos.y + offset.y;
    pos.z = entity->pos.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->size, 1.0f, -1, 12);
    entity->trailHead = (entity->trailHead + 1) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
    if (!(entity->flags & 8) && !(entity->flags & 0x10) && Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawKind16(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    Math_MtxFRotateZ(mtx, ((entity->phase == 0) ? entity->work.z : 0.0f) + entity->rot.z);
    scale = entity->size * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
    Entity_DrawTexturedTrail(entity);
}

void Entity_InitKind17(Entity *entity) {
    s8 segs;

    entity->animPlayer.model = Model_LoadCompressed(0x0100308C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing;
    Entity_AllocTrail(entity);
}


void Entity_InitKind18(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x0100065C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->timer = 60.0f;
}

void Entity_UpdateKind18(Entity *entity) {
    if (entity->pos.z == 200.0f) {
        entity->flags &= ~0x200;
        entity->speed = 0.0f;
    }
    if (!(entity->flags & 0x200)) {
        entity->timer -= 2.0f;
        if (entity->timer < 0.0f) {
            Entity_SpawnChild(entity, &sKind29Template, 1);
            return;
        }
        entity->pos.z = __sinf(entity->timer * 6.0f * 0.017453292519943295) * 2.0f + 200.0f;
    }
    Entity_MoveStraight(entity);
}

void Entity_DrawKind18(Entity *entity) {
    f32 mtx[4][4];

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFScale(mtx, entity->size * 0.2f, entity->size * 0.2f, entity->size * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind19(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01000C44, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->timer = 60.0f;
}

void Entity_UpdateKind19(Entity *entity) {
    if (entity->timer >= 0.0f) {
        entity->timer -= 2.0f;
        if (entity->timer < 0.0f) {
            entity->flags |= 0x200;
            entity->speed *= 2.0f;
        }
    }
    if (entity->pos.z == 200.0f) {
        Entity_SpawnChild(entity, &sKind29TemplateB, 1);
        return;
    }
    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
}

void Entity_DrawKind19(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    scale = entity->size * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind20(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x0100153C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->timer = 60.0f;
}

void Entity_UpdateKind20(Entity *entity) {
    EntityTemplate template;

    if (entity->timer >= 0.0f) {
        entity->timer -= 2.0f;
        if (entity->timer < 0.0f) {
            entity->flags |= 0x200;
            entity->speed = 2.0f * entity->speed;
        }
    }
    if (entity->pos.z == 200.0f) {
        memcpy(&template, &sKind30Template, 0x38);
        template.rot.z = entity->rot.z + 45.0f;
        template.speed = entity->baseSpeed * 0.5f;
        Entity_SpawnChild(entity, &template, 0);
        memcpy(&template, &sKind30Template, 0x38);
        template.rot.z = entity->rot.z + 135.0f;
        template.speed = entity->baseSpeed * 0.5f;
        Entity_SpawnChild(entity, &template, 0);
        memcpy(&template, &sKind30Template, 0x38);
        template.rot.z = entity->rot.z + 225.0f;
        template.speed = entity->baseSpeed * 0.5f;
        Entity_SpawnChild(entity, &template, 0);
        memcpy(&template, &sKind30Template, 0x38);
        template.rot.z = entity->rot.z + 315.0f;
        template.speed = entity->baseSpeed * 0.5f;
        Entity_SpawnChild(entity, &template, 1);
        return;
    }
    if (entity->flags & 8) {
        Entity_Move(entity);
        return;
    }
    Entity_MoveStraight(entity);
}

void Entity_DrawKind20(Entity *entity) {
    f32 mtx[4][4];

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFScale(mtx, entity->size * 0.2f, entity->size * 0.2f, entity->size * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}

void Entity_InitKind21(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x0100153C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->timer = Rand_Int(1, 0x1E);
}

void Entity_UpdateKind21(Entity *entity) {
    if (!(entity->flags & 0x10)) {
        entity->timer -= 2.0f;
        if (entity->timer < 0.0f) {
            Entity_SpawnChild(entity, &sKind00Template, 1);
            return;
        }
    }
    Entity_MoveStraight(entity);
}

void Entity_DrawKind21(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    scale = entity->size * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}

void Entity_InitKind22(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01001C54, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->animPlayer.anim = 0;
    entity->animPlayer.frame = 0.0f;
    entity->animPlayer.endFrame = -1.0f;
    entity->animPlayer.speed = 2.0f;
}

void Entity_UpdateKind22(Entity *entity) {
    AnimPlayer_Update(&entity->animPlayer);
    Entity_MoveStraight(entity);
    if (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawKind22(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    scale = entity->size * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}

void Entity_InitKind23(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01004F44, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->animPlayer.anim = 0;
    entity->animPlayer.frame = 0.0f;
    entity->animPlayer.endFrame = -1.0f;
    entity->animPlayer.speed = 2.0f;
}

void Entity_UpdateKind23(Entity *entity) {
    AnimPlayer_Update(&entity->animPlayer);
    Entity_MoveStraight(entity);
    if (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1) {
        Entity_Destroy(entity, 0);
    }
}

void Entity_DrawKind23(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->alpha);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    scale = entity->size * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind24(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->size = 1.0f;
    entity->timer = 60.0f;
}

void Entity_UpdateKind24(Entity *entity) {
    s16 i;

    entity->size += 0.2f;
    entity->rot.z += 8.0f;
    entity->timer -= 2.0f;
    if (entity->timer < 0.0f) {
        Entity_Destroy(entity, 0);
        return;
    }
    if (entity->timer == 0.0f || entity->timer == 10.0f) {
        Sound_Play(0x254);
        for (i = 0; i < 8; i++) {
            memcpy(&gSpawnTemplate, &sKind23Template, 0x38);
            gSpawnTemplate.rot.z = i * 45.0f + entity->timer * 2.25f;
            Entity_Spawn(entity->owner, &entity->pos, 0, 0);
        }
    }
}

void Entity_DrawKind24(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    scale = entity->size * 0.2f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind25(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01006E1C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->work.x = 0.0f;
    entity->work.y = 0.0f;
    entity->work.z = 0.0f;
    entity->size = 1.0f;
    entity->timer = 60.0f;
}

void Entity_UpdateKind25(Entity *entity) {
    entity->timer -= 2.0f;
    if (entity->timer >= 0.0f) {
        entity->size += 0.5f;
    }
    entity->work.x += 32.0f;
    entity->work.y += 16.0f;
    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    if (!(entity->flags & 8) && !(entity->flags & 0x10) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawTumblingModel(Entity *entity) {
    f32 mtx[4][4];

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->alpha);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateY(mtx, entity->work.y);
    Math_MtxFRotateX(mtx, entity->work.x);
    Math_MtxFScale(mtx, entity->size * 0.2f, entity->size * 0.2f, entity->size * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind26(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01006E1C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->timer = 0.0f;
    entity->work.x = 0.0f;
    entity->work.y = 0.0f;
    entity->work.z = 0.0f;
    entity->size = 1.0f;
}

void Entity_UpdateKind26(Entity *entity) {
    Obj *obj;

    if (!(entity->flags & 8)) {
        entity->pos.x = entity->offset.x + entity->anchor->x;
        entity->pos.y = entity->offset.y + entity->anchor->y;
        entity->pos.z = entity->offset.z + entity->anchor->z;
        entity->size += 0.5f;
        if (entity->size > 20.0f) {
            entity->size = 20.0f;
            entity->timer -= 2.0f;
            if (entity->timer < 0.0f) {
                entity->timer = 4.0f;
                Sound_Play(0x41);
                obj = Obj_Spawn(&sKind26ObjectDef);
                if (obj != NULL) {
                    Sound_Play(0x41);
                    obj->pos = entity->pos;
                    obj->rot.z = obj->heading.z = Rand_Int(1, -40);
                }
            }
        }
    }
    entity->work.x += 32.0f;
    entity->work.y += 16.0f;
}


void Entity_InitKind27(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01006E1C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->timer = 0.0f;
    entity->work.x = 0.0f;
    entity->work.y = 0.0f;
    entity->work.z = 0.0f;
    entity->size = 1.0f;
}

void Entity_UpdateKind27(Entity *entity) {
    Obj *obj;
    s16 i;

    entity->work.x += 32.0f;
    entity->work.y += 16.0f;
    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        entity->size += 0.5f;
        if (entity->size > 15.0f) {
            entity->size = 15.0f;
            entity->timer -= 2.0f;
            if (entity->timer < 0.0f) {
                Sound_Play(0x41);
                entity->timer = 12.0f;
                entity->work.z += 32.0f;
                for (i = 0; i < 4; i++) {
                    obj = Obj_Spawn(&sKind27ObjectDef);
                    if (obj != NULL) {
                        Sound_Play(0x41);
                        obj->pos = entity->pos;
                        obj->heading.z = entity->work.z + i * 90.0f;
                        obj->rot.z = obj->heading.z;
                    }
                }
            }
        }
        Entity_MoveStraight(entity);
    }
    if (!(entity->flags & 8) && !(entity->flags & 0x10) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_InitKind28(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x010067FC, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->alpha = 0;
    if (entity->flags & 0x800) {
        memcpy(gMatrixStack, entity->attach.partMtx, 0x40);
        AnimPlayer_GetPartMatrix(entity->attach.animPlayer, entity->attach.part);
        entity->pos.x = 0.0f;
        entity->pos.y = 0.0f;
        entity->pos.z = -40.0f;
        Math_MtxFTransformPoint(gPartMatrix, &entity->pos, &entity->pos);
    }
}

void Entity_UpdateKind28(Entity *entity) {
    if (!(entity->flags & 8) && (entity->flags & 0x800)) {
        entity->alpha += 16.0f;
        if (entity->alpha >= 128.0f) {
            entity->alpha = 0x80;
        }
        memcpy(gMatrixStack, entity->attach.partMtx, 0x40);
        AnimPlayer_GetPartMatrix(entity->attach.animPlayer, entity->attach.part);
        entity->pos.x = 0.0f;
        entity->pos.y = 0.0f;
        entity->pos.z = -40.0f;
        Math_MtxFTransformPoint(gPartMatrix, &entity->pos, &entity->pos);
    }
}

void Entity_DrawKind28(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->alpha);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    scale = entity->size * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind29(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->work.x = 0.0f;
    entity->timer = 0.0f;
}

void Entity_UpdateKind29(Entity *entity) {
    if (!(entity->flags & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->work.x, entity->timer) == 0) {
            entity->timer += 2.0f;
        } else {
            Entity_StartFade(entity);
        }
    } else {
        entity->work.x = 1.0f;
    }
    entity->work.x *= entity->size;
}

void Entity_DrawPulsingModel(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->alpha);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    scale = entity->work.x * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}


void Entity_InitKind30(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->work.x = 0.0f;
    entity->timer = 0.0f;
    entity->work.y = 10.0f;
}

void Entity_UpdateKind30(Entity *entity) {
    s32 flags;

    entity->work.y -= 2.0f;
    if (entity->work.y == 0.0f && ((u32) entity->flags >> 28) != 0) {
        memcpy(&gSpawnTemplate, &sKind30Template, 0x38);
        gSpawnTemplate.speed = entity->baseSpeed;
        gSpawnTemplate.size *= 0.5f;
        gSpawnTemplate.side = entity->side;
        gSpawnTemplate.rot = entity->rot;
        flags = entity->flags;
        gSpawnTemplate.flags = ((flags & 0xF0000000) * 2) | 0x100;
        Entity_Spawn(entity->owner, &entity->pos, 0, 0);
    }
    if (!(entity->flags & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->work.x, entity->timer) == 0) {
            entity->timer += 2.0f;
        } else {
            Entity_StartFade(entity);
        }
        Entity_MoveStraight(entity);
    } else {
        entity->work.x = 1.0f;
    }
    entity->work.x *= entity->size;
}

void Entity_InitKind31(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->work.x = 0.0f;
    entity->timer = 0.0f;
    entity->rot.z = Rand_Int(1, -10) * 6.0f;
    entity->rot.z += 30.0f * (entity->rot.z < 0.0f ? -1 : 1);
}

void Entity_UpdateKind31(Entity *entity) {
    f32 delta;
    s32 sign;

    delta = 0 - entity->rot.z;
    if ((delta < 0.0f ? -delta : delta) > 1.0f) {
        sign = (delta < 0.0f) ? -1 : 1;
        delta = sign;
    }
    entity->rot.z += delta;
    if (entity->speed < 3.0f) {
        entity->speed *= 1.05f;
    }
    if (!(entity->flags & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->work.x, entity->timer) == 0) {
            entity->timer += 2.0f;
        }
        if (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1) {
            Entity_StartFade(entity);
        }
        Entity_MoveStraight(entity);
    } else {
        entity->work.x = 1.0f;
    }
    entity->work.x *= entity->size;
}

void Entity_InitKind32(Entity *entity) {
    f32 mtx[4][4];
    Vec3 vel;
    s8 segs;

    entity->pos.x += Rand_Int(1, -20);
    entity->animPlayer.model = Model_LoadCompressed(0x01003D54, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    segs = entity->segments;
    entity->quadVertices = segs * 4;
    entity->trailLength = (segs + 1) * entity->segmentSpacing;
    Entity_AllocTrail(entity);
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    vel.x = 0.0f;
    vel.y = entity->speed * 0.5f;
    vel.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &vel, &vel);
    Effect_SpawnBlast(&entity->pos, &vel, entity->size, 1.0f, -1, 6);
}

void Entity_UpdateKind32(Entity *entity) {
    Vec3 pos;
    Vec3 vel;
    f32 mtx[4][4];
    Vec3 offset;

    if (entity->flags & 8) {
        Entity_Move(entity);
    } else {
        Entity_MoveStraight(entity);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    offset.x = 0.0f;
    offset.y = entity->size * 0.05f;
    offset.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &offset, &offset);
    pos.x = entity->pos.x + offset.x;
    pos.y = entity->pos.y + offset.y;
    pos.z = entity->pos.z + offset.z;
    vel.z = 0.0f;
    vel.y = 0.0f;
    vel.x = 0.0f;
    Effect_SpawnBlast(&pos, &vel, 2.0f * entity->size, 1.0f, -1, 0xC);
    entity->trailHead = (entity->trailHead + 1) % entity->trailLength;
    entity->trail[entity->trailHead] = entity->pos;
    if (!(entity->flags & 8) && !(entity->flags & 0x10) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawKind32(Entity *entity) {
    f32 mtx[4][4];

    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFScale(mtx, entity->size * 0.2f, entity->size * 0.2f, entity->size * 0.2f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
    Entity_DrawTexturedTrail(entity);
}

void Entity_InitKind33(Entity *entity) {
    f32 dx;
    f32 dy;

    entity->animPlayer.model = Model_LoadCompressed(0x010058F4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->work.x = 0.0f;
    entity->timer = 0.0f;
    dx = Rand_Int(1, -1000) / 1000.0f;
    dy = Rand_Int(1, -1000) / 1000.0f;
    entity->pos.x += dx * entity->speed;
    entity->pos.y += dy * entity->speed;
}

void Entity_UpdateKind33(Entity *entity) {
    if (!(entity->flags & 8)) {
        if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->work.x, entity->timer) == 0) {
            entity->timer += 2.0f;
        } else {
            Entity_StartFade(entity);
        }
    } else {
        entity->work.x = 1.0f;
    }
    entity->work.x *= entity->size;
}

void Entity_DrawKind33(Entity *entity) {
    f32 mtx[4][4];
    f32 scale;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, entity->alpha);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    scale = entity->work.x * 0.1f;
    Math_MtxFScale(mtx, scale, scale, scale);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}

void Entity_UpdateKind34(Entity *entity) {
    Vtx *src;
    s32 pad;
    f32 mtx[4][4];
    Vec3 off;
    Vec3 dir;
    Vtx *v;
    s16 i;

    entity->work.y = entity->speed;
    if (Spline_EvalFloatKeys(sLaserScaleCurve, &entity->work.x, entity->timer) == 0) {
        entity->timer += 2.0f;
    }
    entity->work.x *= entity->size;
    entity->work.z = entity->work.x;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateX(mtx, entity->rot.x);
    dir.x = 0.0f;
    dir.y = -entity->work.y;
    dir.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &dir, &dir);
    Math_MtxFTransformPoint(mtx, &entity->offset, &off);
    v = entity->vtx;
    src = v + 31;
    i = 0;
    entity->pos.x = entity->anchor->x + off.x;
    entity->pos.y = entity->anchor->y + off.y;
    entity->pos.z = entity->anchor->z + off.z;
    entity->prevPos.x = entity->pos.x + dir.x;
    entity->prevPos.y = entity->pos.y + dir.y;
    entity->prevPos.z = entity->pos.z + dir.z;
    entity->phase = ((u16) entity->phase + 0x80) & 0xFFF;
    for (; i < 31; i++) {
        v->v.tc[1] = src->v.tc[1] + (u16) entity->phase;
        v++;
        src++;
    }
}

void Entity_DrawKind34(Entity *entity) {
    Entity_DrawLaserMesh(entity, 1);
}

void Entity_InitLaser(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x01005D84, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->phase = 0;
    entity->target = 0;
    entity->work.x = 1.0f;
    entity->work.z = 1.0f;
    entity->timer = 0.0f;
    entity->work.y = entity->speed;
    entity->vtx = Heap_Alloc(0x3E0);
    memcpy(entity->vtx, entity->animPlayer.model->file + 0x5B48, 0xB0);
    memcpy(&entity->vtx[11], entity->animPlayer.model->file + 0x5C30, 0x140);
    memcpy(&entity->vtx[31], entity->vtx, 0x1F0);
}

void Entity_UpdateKind35(Entity *entity) {
    Vtx *v;
    Vtx *src;
    s16 i;
    f32 mtx[4][4];
    Vec3 off;
    Vec3 dir;
    Vec3 rot;

    if (entity->target == 1) {
        entity->target++;
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = 0.0f;
        for (i = 0; i < 20; i++) {
            rot.z = Rand_Int(0, -45) + entity->rot.z;
            Particle_Spawn(&entity->pos, &rot, 6.0f, 0.1f, 10.0f, entity->colorR, entity->colorG, entity->colorB);
        }
    } else if (entity->target <= 0) {
        entity->target++;
    }
    entity->work.y = entity->speed;
    if (Spline_EvalFloatKeys(sLaserScaleCurve, &entity->work.x, entity->timer) == 0) {
        entity->timer += 2.0f;
    }
    entity->work.x *= entity->size;
    entity->work.z = entity->work.x;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    dir.x = 0.0f;
    dir.y = -entity->work.y;
    dir.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &dir, &dir);
    Math_MtxFTransformPoint(mtx, &entity->offset, &off);
    v = entity->vtx;
    src = v + 31;
    i = 0;
    entity->pos.x = entity->anchor->x + off.x;
    entity->pos.y = entity->anchor->y + off.y;
    entity->pos.z = entity->anchor->z + off.z;
    entity->prevPos.x = entity->pos.x + dir.x;
    entity->prevPos.y = entity->pos.y + dir.y;
    entity->prevPos.z = entity->pos.z + dir.z;
    entity->phase = ((u16) entity->phase + 0x80) & 0xFFF;
    for (; i < 31; i++) {
        v->v.tc[1] = src->v.tc[1] + (u16) entity->phase;
        v++;
        src++;
    }
    entity->rot.y -= 32.0f;
    if ((entity->flags & 2) && !(entity->flags & 8)) {
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = Rand_Int(0, -60) + 180.0f;
        dir.x = 0.0f;
        dir.y = -100.0f;
        dir.z = 0.0f;
        Math_MtxFIdentity(mtx);
        Math_MtxFRotateZ(mtx, rot.z);
        Math_MtxFTransformPoint(mtx, &dir, &dir);
        dir.x += entity->pos.x;
        dir.y += entity->pos.y;
        dir.z += entity->pos.z;
        Particle_Spawn(&dir, &rot, -4.0f, 0.1f, 16.0f, entity->colorR, entity->colorG, entity->colorB);
        if (D_8009F674->unkE358 % 7 == 0) {
            Math_MtxFIdentity(mtx);
            Math_MtxFRotateZ(mtx, entity->rot.z);
            dir.x = 0.0f;
            dir.y = -8.0f;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(mtx, &dir, &dir);
            Effect_SpawnRipple(entity->anchor, &dir, entity->rot.z, entity->size, entity->colorR, entity->colorG, entity->colorB);
        }
    }
}

void Entity_DrawKind35(Entity *entity) {
    Entity_DrawLaserMesh(entity, 0);
}


void Entity_InitKind36(Entity *entity) {
    entity->rot.z = 2.0f * (f32) Rand_Int(1, 0xB4);
    Entity_InitTrail(entity);
}

void Entity_UpdateKind36(Entity *entity) {
    s16 slot;
    Vec3 pos;
    Vec3 rot;

    slot = (entity->trailHead + 2) % entity->trailLength;
    pos = entity->trail[slot];
    rot = *(Vec3 *) &entity->size;
    rot.z += 180.0f + Rand_Int(0, -10);
    Particle_Spawn(&pos, &rot, 2.0f, 0.1f, 32.0f, entity->colorR, entity->colorG, entity->colorB);
    Entity_UpdateTrail(entity);
}


void Entity_InitKind37(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x0100427C, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->rot.y = 0.0f;
}

void Entity_UpdateKind37(Entity *entity) {
    Vec3 rot;

    if (D_8009F674->unkE358 % 7 == 0) {
        rot = entity->rot;
        rot.z += 180.0f + Rand_Int(0, -30);
        Particle_Spawn(&entity->pos, &rot, 6.0f, 0.1f, 10.0f, entity->colorR, entity->colorG, entity->colorB);
    }
    Entity_MoveStraight(entity);
    if (!(entity->flags & 8) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_DrawTintedModel(Entity *entity) {
    f32 mtx[4][4];

    Gfx_SetPrimColor(entity->colorR, entity->colorG, entity->colorB, entity->alpha < 0 ? -entity->alpha : entity->alpha);
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, entity->pos.x, entity->pos.y, entity->pos.z);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    Math_MtxFRotateY(mtx, entity->rot.y);
    Math_MtxFScale(mtx, entity->size * 0.1f, entity->size * 0.1f, entity->size * 0.1f);
    Math_MtxFMul(mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&entity->animPlayer);
}

void Entity_InitKind38(Entity *entity) {
    s16 i;

    entity->animPlayer.model = Model_LoadCompressed(0x010054A4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->work.x = 0.0f;
    entity->timer = 0.0f;
    for (i = 0; i < 14; i++) {
        memcpy(&gSpawnTemplate, &gLightningTemplate, 0x38);
        gSpawnTemplate.side = entity->side;
        Entity_Spawn(entity->owner, &entity->pos, 0, 0);
    }
}

void Entity_UpdateKind38(Entity *entity) {
    Vec3 pos;
    Vec3 vel;
    Vec3 size;

    size.x = 10.0f;
    size.y = 10.0f;
    size.z = 10.0f;
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = 0.0f;
    pos = entity->pos;
    pos.x += Rand_Int(0, -100);
    pos.y += Rand_Int(0, -100);
    Effect_SpawnSprite(&pos, &size, &vel, 0.0f, -1.0f, Rand_Int(0, 5));
    entity->pos = *entity->anchor;
    if (Spline_EvalFloatKeys(sBurstScaleCurve, &entity->work.x, entity->timer) == 0) {
        entity->timer += 2.0f;
    }
    entity->work.x *= entity->size;
}


void Entity_InitKind39(Entity *entity) {
    entity->animPlayer.model = Model_LoadCompressed(0x010047A4, &D_7C6F10, &D_7CBA50);
    entity->animPlayer.rootPart = -1;
    entity->rot.y = 0.0f;
}

void Entity_UpdateKind39(Entity *entity) {
    entity->rot.y += 16.0f;
    Entity_MoveStraight(entity);
    if (!(entity->flags & 8) && (Camera_ClipPoint(&entity->pos, 1.0f, 0) == 1)) {
        Entity_StartFade(entity);
    }
}

void Entity_InitKind05(Entity *entity) {
    Entity_InitTrail(entity);
    entity->phase = 60.0f / entity->speed;
}

void Entity_UpdateKind05(Entity *entity) {
    EntityTemplate template;

    if (!(entity->flags & 8)) {
        entity->phase -= 2;
        if (entity->phase < 0) {
            entity->kind = 0xB;
            template.rot = entity->rot;
            template.offset.z = 0.0f;
            template.offset.y = 0.0f;
            template.offset.x = 0.0f;
            memcpy(&template.colorR, &entity->colorR, 3);
            template.size = entity->size;
            template.speed = entity->baseSpeed;
            template.flags = entity->flags | 0x200 | 0x100;
            template.param = entity->param;
            template.alpha = -((entity->alpha < 0) ? -entity->alpha : entity->alpha);
            template.kind = 0xB;
            template.soundId = -1;
            template.side = entity->side;
            template.texture = entity->texture;
            template.anim = entity->anim;
            template.segments = entity->segments;
            template.segmentSpacing = entity->segmentSpacing;
            template.quadVertices = entity->quadVertices;
            template.trailLength = entity->trailLength;
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.rot.z -= 10.0f;
            Entity_Spawn(entity->owner, &entity->pos, 0, 0);
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.rot.z += 10.0f;
            Entity_Spawn(entity->owner, &entity->pos, 0, 0);
        }
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind06(Entity *entity) {
    f32 speed;
    f32 frames;

    Entity_InitTrail(entity);
    speed = entity->speed;
    frames = 60.0f / speed;
    entity->timer = frames;
    entity->phase = frames;
    entity->work.x = speed / entity->phase;
}

void Entity_UpdateKind06(Entity *entity) {
    s16 i;
    EntityTemplate template;

    if (entity->timer < 0.0f) {
        entity->speed -= entity->work.x * 2;
    }
    if (!(entity->flags & 8)) {
        entity->timer -= 2.0f;
        if (entity->timer < 0.0f) {
            entity->phase -= 2;
            if (entity->phase < 0) {
                Sound_Play(0xBD);
                template.rot = entity->rot;
                template.offset.z = 0.0f;
                template.offset.y = 0.0f;
                template.offset.x = 0.0f;
                memcpy(&template.colorR, &entity->colorR, 3);
                template.size = entity->size;
                template.speed = entity->baseSpeed;
                template.flags = entity->flags | 0x200 | 0x100;
                template.param = entity->param;
                template.alpha = -((entity->alpha < 0) ? -entity->alpha : entity->alpha);
                template.kind = 0xB;
                template.soundId = -1;
                template.side = entity->side;
                template.texture = entity->texture;
                template.anim = entity->anim;
                template.segments = entity->segments;
                template.segmentSpacing = entity->segmentSpacing;
                template.quadVertices = entity->quadVertices;
                template.trailLength = entity->trailLength;
                for (i = 0; i < 8; i++) {
                    memcpy(&gSpawnTemplate, &template, 0x38);
                    Entity_Spawn(entity->owner, &entity->pos, 0, 0);
                    template.rot.z += 45.0f;
                }
                Entity_Destroy(entity, 0);
                return;
            }
        }
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind07(Entity *entity) {
    Entity_InitTrail(entity);
    entity->phase = 30.0f / entity->speed;
}

void Entity_UpdateKind07(Entity *entity) {
    Entity *child;
    EntityTemplate template;
    s32 flags;

    Entity_UpdateTrail(entity);
    if (!(entity->flags & 8)) {
        entity->phase -= 2;
        if (entity->phase < 0) {
            Sound_Play(0x1EE);
            template.rot = entity->rot;
            template.offset.z = 0.0f;
            template.offset.y = 0.0f;
            template.offset.x = 0.0f;
            memcpy(&template.colorR, &entity->colorR, 3);
            template.size = entity->size;
            template.speed = entity->baseSpeed;
            template.param = entity->param;
            template.alpha = -((entity->alpha < 0) ? -entity->alpha : entity->alpha);
            template.soundId = -1;
            template.side = entity->side;
            template.texture = entity->texture;
            template.anim = entity->anim;
            template.segments = entity->segments;
            template.segmentSpacing = entity->segmentSpacing;
            template.quadVertices = entity->quadVertices;
            template.trailLength = entity->trailLength;
            flags = entity->flags;
            if ((flags & 0xF0000000) * 2 != 0) {
                template.flags = ((flags & 0xF0000000) * 2) | 0x100 | ((flags | 0x200) & 0x0FFFFFFF);
                template.kind = 7;
            } else {
                template.flags = flags | 0x200 | 0x100;
                template.kind = 0xB;
            }
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.rot.z -= 30.0f;
            child = Entity_Spawn(entity->owner, &entity->pos, 0, 0);
            if (child != NULL) {
                Entity_CopyTrail(entity, child);
            }
            memcpy(&gSpawnTemplate, &template, 0x38);
            gSpawnTemplate.rot.z += 30.0f;
            child = Entity_Spawn(entity->owner, &entity->pos, 0, 0);
            if (child != NULL) {
                Entity_CopyTrail(entity, child);
            }
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_InitKind08(Entity *entity) {
    Entity_InitTrail(entity);
    entity->phase = 6;
}


void Entity_UpdateKind08(Entity *entity) {
    entity->phase -= 2;
    if (entity->phase < 0) {
        entity->kind = 0xB;
        entity->rot.z = 180.0f;
    }
    Entity_UpdateTrail(entity);
}

void Entity_InitKind00(Entity *entity) {
    Entity_InitSprite(entity);
    entity->flags |= 0x100;
    entity->alpha = 0xFF;
    entity->timer = 10.0f;
}


void Entity_UpdateKind00(Entity *entity) {
    f32 timer;

    timer = entity->timer;
    if (timer >= 0.0f) {
        entity->timer = timer - 2.0f;
        return;
    }
    entity->alpha -= 0x40;
    if (entity->alpha < 0) {
        Entity_StartFade(entity);
    }
}

void Entity_InitKind01(Entity *entity) {
    Entity_InitSprite(entity);
    entity->timer = (entity->speed * 0.5f - entity->speed) / 30.0f;
}

void Entity_UpdateKind01(Entity *entity) {
    Entity_MoveStraight(entity);
    if (entity->timer != 0.0f) {
        entity->speed += entity->timer * 2;
        if (entity->speed <= 0.6f) {
            entity->timer = 0.0f;
            entity->speed = 0.6f;
        }
    }
}

void Entity_InitKind40(Entity *entity) {
    if (!(entity->flags & 0x80000)) {
        entity->rot.z = 2.0f * Rand_Int(1, 0xB4);
    }
    Entity_InitTrail(entity);
}

void Entity_UpdateKind40(Entity *entity) {
    s16 i;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 tmp;
    Vec3 step;

    if (!(entity->flags & 0x80000) && !(D_8009F674->unkE358 & 3)) {
        entity->rot.z += Rand_Int(1, -36);
    }
    entity->prevPos = entity->pos;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    step.x = 0.0f;
    step.y = -entity->speed;
    step.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &step, &step);
    entity->pos = *entity->anchor;
    entity->pos.x += entity->offset.x;
    entity->pos.y += entity->offset.y;
    entity->pos.z += entity->offset.z;
    pos = entity->pos;
    step.x = 1.0f / entity->segments * step.x;
    step.y = 1.0f / entity->segments * step.y;
    step.z = 1.0f / entity->segments * step.z;
    for (i = 0; i < entity->trailLength; i++) {
        tmp = pos;
        if (i > 0 && i < entity->trailLength - 1) {
            tmp.x += Rand_Int(1, -10);
            tmp.y += Rand_Int(1, -10);
        }
        entity->trail[i] = tmp;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
}

void Entity_DrawLightning(Entity *entity) {
    s16 i;
    s16 n;
    s16 batch;
    s16 j;
    Vtx *vtx;
    Vtx *v;

    vtx = &entity->vtx[entity->quadVertices * gGfx.unk4->unkE35F];
    v = vtx;
    for (i = 0; i < entity->segments; i++) {
        Entity_BuildTrailQuad(v, &entity->trail[i], &entity->trail[i + 1], entity->size, 0.0f, entity->segments, entity->alpha, 0);
        v += 4;
    }
    v = vtx;
    Gfx_SetPrimColor(entity->colorR, entity->colorG, entity->colorB, (entity->alpha < 0) ? -entity->alpha : entity->alpha);
    gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gSPClearGeometryMode(gGfx.unk4->unk8++, G_LIGHTING);
    n = entity->quadVertices;
    for (i = 0; i < entity->quadVertices; i += 4) {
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

void Entity_InitKind41(Entity *entity) {
    Entity_InitTrail(entity);
}

void Entity_UpdateKind41(Entity *entity) {
    s16 i;
    Vec3 pos;
    struct {
        Vec3 d;
        Vec3 tmp;
    } s;
    Vec3 *target;

    entity->prevPos = entity->pos;
    target = Obj_FindKindPosition(entity->baseSpeed);
    if (target == NULL) {
        s.tmp.x = entity->anchor->x;
        s.tmp.y = entity->anchor->y;
        s.tmp.z = entity->anchor->z + 1.0f;
    } else {
        s.tmp = *target;
    }
    s.d.x = s.tmp.x - entity->anchor->x;
    s.d.y = s.tmp.y - entity->anchor->y;
    s.d.z = s.tmp.z - entity->anchor->z;
    s.d.x = 1.0f / entity->segments * s.d.x;
    s.d.y = 1.0f / entity->segments * s.d.y;
    s.d.z = 1.0f / entity->segments * s.d.z;
    entity->pos = *entity->anchor;
    pos = entity->pos;
    for (i = 0; i < entity->trailLength; i++) {
        s.tmp = pos;
        if (i > 0 && i < entity->trailLength - 1) {
            s.tmp.x += Rand_Int(1, -10);
            s.tmp.y += Rand_Int(1, -10);
        }
        entity->trail[i] = s.tmp;
        pos.x += s.d.x;
        pos.y += s.d.y;
        pos.z += s.d.z;
    }
}

void Entity_InitKind42(Entity *entity) {
    Entity_InitTrail(entity);
    entity->alpha = 0x80;
    entity->phase = 0;
}

void Entity_UpdateKind42(Entity *entity) {
    s16 i;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 tmp;
    Vec3 step;

    switch ((u16) entity->phase) {
        case 0:
            entity->alpha -= 24;
            if (entity->alpha < 0) {
                entity->phase = (u16) entity->phase + 1;
                entity->alpha = 0;
            }
            break;
        case 1:
            entity->alpha += 64;
            if (entity->alpha >= 255) {
                entity->phase = (u16) entity->phase + 1;
                entity->alpha = 255;
            }
            break;
    }
    entity->prevPos = entity->pos;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, entity->rot.z);
    step.x = 0.0f;
    step.y = -entity->speed;
    step.z = 0.0f;
    Math_MtxFTransformPoint(mtx, &step, &step);
    entity->pos = *entity->anchor;
    entity->pos.x += entity->offset.x;
    entity->pos.y += entity->offset.y;
    entity->pos.z += entity->offset.z;
    pos = entity->pos;
    step.x = 1.0f / entity->segments * step.x;
    step.y = 1.0f / entity->segments * step.y;
    step.z = 1.0f / entity->segments * step.z;
    for (i = 0; i < entity->trailLength; i++) {
        tmp = pos;
        if (i > 0 && i < entity->trailLength - 1) {
            tmp.x += Rand_Int(1, -10);
            tmp.y += Rand_Int(1, -10);
        }
        entity->trail[i] = tmp;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
    }
}
