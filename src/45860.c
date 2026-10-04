#include "common.h"

extern void (*gEntityDrawFuncs[])(Entity *);
extern void (*gEntityInitFuncs[])(Entity *);
extern void (*gEntityUpdateFuncs[])(Entity *);
void *memcpy(void *, const void *, s32);
void Entity_ResetTemplate(void);
Entity *Entity_Spawn(Obj *owner, Vec3 *pos, s8 *counter, EntityAttach *attach);
void Entity_Destroy(Entity *entity, u8 hit);
void Entity_StartFade(Entity *entity);
void *File_LoadCompressed(void *, void *);
extern u8 D_7BDDE0[];
extern u8 D_7C6F10[];
extern u8 D_7CBA50[];

/* The entity textures (32 by 32, segment 1). */
SpriteTexture gEntityTextures[115] = {
    { 0, 2, 32, 32, 0x01000008, 0x01000210, 0 },
    { 0, 2, 32, 32, 0x01000238, 0x01000440, 0 },
    { 0, 2, 32, 32, 0x01000468, 0x01000670, 0 },
    { 0, 2, 32, 32, 0x01000690, 0x01000898, 0 },
    { 0, 2, 32, 32, 0x010008C0, 0x01000AC8, 0 },
    { 0, 2, 32, 32, 0x01000AE8, 0x01000CF0, 0 },
    { 0, 2, 32, 32, 0x01000D10, 0x01000F18, 0 },
    { 0, 2, 32, 32, 0x01000F38, 0x01001140, 0 },
    { 0, 2, 32, 32, 0x01001160, 0x01001368, 0 },
    { 0, 2, 32, 32, 0x01001390, 0x01001598, 0 },
    { 0, 2, 32, 32, 0x010015C0, 0x010017C8, 0 },
    { 0, 2, 32, 32, 0x010017F0, 0x010019F8, 0 },
    { 0, 2, 32, 32, 0x01001A18, 0x01001C20, 0 },
    { 0, 2, 32, 32, 0x01001C48, 0x01001E50, 0 },
    { 0, 2, 32, 32, 0x01001E78, 0x01002080, 0 },
    { 0, 2, 32, 32, 0x010020A8, 0x010022B0, 0 },
    { 0, 2, 32, 32, 0x010022D8, 0x010024E0, 0 },
    { 0, 2, 32, 32, 0x01002508, 0x01002710, 0 },
    { 0, 2, 32, 32, 0x01002730, 0x01002938, 0 },
    { 0, 2, 32, 32, 0x01002958, 0x01002B60, 0 },
    { 0, 2, 32, 32, 0x01002B88, 0x01002D90, 0 },
    { 0, 2, 32, 32, 0x01002DB8, 0x01002FC0, 0 },
    { 0, 2, 32, 32, 0x01002FE8, 0x010031F0, 0 },
    { 0, 2, 32, 32, 0x01003210, 0x01003418, 0 },
    { 0, 2, 32, 32, 0x01003438, 0x01003640, 0 },
    { 0, 2, 32, 32, 0x01003660, 0x01003868, 0 },
    { 0, 2, 32, 32, 0x01003888, 0x01003A90, 0 },
    { 0, 2, 32, 32, 0x01003AB8, 0x01003CC0, 0 },
    { 0, 2, 32, 32, 0x01003CE0, 0x01003EE8, 0 },
    { 0, 2, 32, 32, 0x01003F00, 0x01004108, 0 },
    { 0, 2, 32, 32, 0x01004128, 0x01004330, 0 },
    { 0, 2, 32, 32, 0x01004358, 0x01004560, 0 },
    { 0, 2, 32, 32, 0x01004588, 0x01004790, 0 },
    { 0, 2, 32, 32, 0x010047B8, 0x010049C0, 0 },
    { 0, 2, 32, 32, 0x010049E8, 0x01004BF0, 0 },
    { 0, 2, 32, 32, 0x01004C10, 0x01004E18, 0 },
    { 0, 2, 32, 32, 0x01004E40, 0x01005048, 0 },
    { 0, 2, 32, 32, 0x01005070, 0x01005278, 0 },
    { 0, 2, 32, 32, 0x010052A0, 0x010054A8, 0 },
    { 0, 2, 32, 32, 0x010054C8, 0x010056D0, 0 },
    { 0, 2, 32, 32, 0x010056F0, 0x010058F8, 0 },
    { 0, 2, 32, 32, 0x01005920, 0x01005B28, 0 },
    { 0, 2, 32, 32, 0x01005B48, 0x01005D50, 0 },
    { 0, 2, 32, 32, 0x01005D70, 0x01005F78, 0 },
    { 0, 2, 32, 32, 0x01005F98, 0x010061A0, 0 },
    { 0, 2, 32, 32, 0x010061C0, 0x010063C8, 0 },
    { 0, 2, 32, 32, 0x010063E8, 0x010065F0, 0 },
    { 0, 2, 32, 32, 0x01006610, 0x01006818, 0 },
    { 0, 2, 32, 32, 0x01006838, 0x01006A40, 0 },
    { 0, 2, 32, 32, 0x01006A60, 0x01006C68, 0 },
    { 0, 2, 32, 32, 0x01006C88, 0x01006E90, 0 },
    { 0, 2, 32, 32, 0x01006EB0, 0x010070B8, 0 },
    { 0, 2, 32, 32, 0x010070E0, 0x010072E8, 0 },
    { 0, 2, 32, 32, 0x01007310, 0x01007518, 0 },
    { 0, 2, 32, 32, 0x01007540, 0x01007748, 0 },
    { 0, 2, 32, 32, 0x01007770, 0x01007978, 0 },
    { 0, 2, 32, 32, 0x01007998, 0x01007BA0, 0 },
    { 0, 2, 32, 32, 0x01007BC0, 0x01007DC8, 0 },
    { 0, 2, 32, 32, 0x01007DF0, 0x01007FF8, 0 },
    { 0, 2, 32, 32, 0x01008018, 0x01008220, 0 },
    { 0, 2, 32, 32, 0x01008248, 0x01008450, 0 },
    { 0, 2, 32, 32, 0x01008478, 0x01008680, 0 },
    { 0, 2, 32, 32, 0x010086A0, 0x010088A8, 0 },
    { 0, 2, 32, 32, 0x010088C8, 0x01008AD0, 0 },
    { 0, 2, 32, 32, 0x01008AF0, 0x01008CF8, 0 },
    { 0, 2, 32, 32, 0x01008D20, 0x01008F28, 0 },
    { 0, 2, 32, 32, 0x01008F50, 0x01009158, 0 },
    { 0, 2, 32, 32, 0x01009180, 0x01009388, 0 },
    { 0, 2, 32, 32, 0x010093A8, 0x010095B0, 0 },
    { 0, 2, 32, 32, 0x010095D0, 0x010097D8, 0 },
    { 0, 2, 32, 32, 0x010097F8, 0x01009A00, 0 },
    { 0, 2, 32, 32, 0x01009A20, 0x01009C28, 0 },
    { 0, 2, 32, 32, 0x01009C48, 0x01009E50, 0 },
    { 0, 2, 32, 32, 0x01009E78, 0x0100A080, 0 },
    { 0, 2, 32, 32, 0x0100A0A0, 0x0100A2A8, 0 },
    { 0, 2, 32, 32, 0x0100A2D0, 0x0100A4D8, 0 },
    { 0, 2, 32, 32, 0x0100A500, 0x0100A708, 0 },
    { 0, 2, 32, 32, 0x0100A730, 0x0100A938, 0 },
    { 0, 2, 32, 32, 0x0100A960, 0x0100AB68, 0 },
    { 0, 2, 32, 32, 0x0100AB90, 0x0100AD98, 0 },
    { 0, 2, 32, 32, 0x0100ADC0, 0x0100AFC8, 0 },
    { 0, 2, 32, 32, 0x0100AFF0, 0x0100B1F8, 0 },
    { 0, 2, 32, 32, 0x0100B218, 0x0100B420, 0 },
    { 0, 2, 32, 32, 0x0100B440, 0x0100B648, 0 },
    { 0, 2, 32, 32, 0x0100B668, 0x0100B870, 0 },
    { 0, 2, 32, 32, 0x0100B898, 0x0100BAA0, 0 },
    { 0, 2, 32, 32, 0x0100BAC0, 0x0100BCC8, 0 },
    { 0, 2, 32, 32, 0x0100BCF0, 0x0100BEF8, 0 },
    { 0, 2, 32, 32, 0x0100BF20, 0x0100C128, 0 },
    { 0, 2, 32, 32, 0x0100C150, 0x0100C358, 0 },
    { 0, 2, 32, 32, 0x0100C380, 0x0100C588, 0 },
    { 0, 2, 32, 32, 0x0100C5A8, 0x0100C7B0, 0 },
    { 0, 2, 32, 32, 0x0100C7D8, 0x0100C9E0, 0 },
    { 0, 2, 32, 32, 0x0100CA08, 0x0100CC10, 0 },
    { 0, 2, 32, 32, 0x0100CC38, 0x0100CE40, 0 },
    { 0, 2, 32, 32, 0x0100CE68, 0x0100D070, 0 },
    { 0, 2, 32, 32, 0x0100D098, 0x0100D2A0, 0 },
    { 0, 2, 32, 32, 0x0100D2C8, 0x0100D4D0, 0 },
    { 0, 2, 32, 32, 0x0100D4F8, 0x0100D700, 0 },
    { 0, 2, 32, 32, 0x0100D728, 0x0100D930, 0 },
    { 0, 2, 32, 32, 0x0100D950, 0x0100DB58, 0 },
    { 0, 2, 32, 32, 0x0100DB80, 0x0100DD88, 0 },
    { 0, 2, 32, 32, 0x0100DDB0, 0x0100DFB8, 0 },
    { 0, 2, 32, 32, 0x0100DFD8, 0x0100E1E0, 0 },
    { 0, 2, 32, 32, 0x0100E200, 0x0100E408, 0 },
    { 0, 2, 32, 32, 0x0100E428, 0x0100E630, 0 },
    { 0, 2, 32, 32, 0x0100E650, 0x0100E858, 0 },
    { 0, 2, 32, 32, 0x0100E878, 0x0100EA80, 0 },
    { 0, 2, 32, 32, 0x0100EAA8, 0x0100ECB0, 0 },
    { 0, 2, 32, 32, 0x0100ECD0, 0x0100EED8, 0 },
    { 0, 2, 32, 32, 0x0100EEF8, 0x0100F100, 0 },
    { 0, 2, 32, 32, 0x0100F120, 0x0100F328, 0 },
    { 0, 2, 32, 32, 0x0100F348, 0x0100F550, 0 },
    { 0, 2, 32, 32, 0x0100F578, 0x0100F780, 0 },
    { 0, 2, 32, 32, 0x0100F7A0, 0x0100F9A8, 0 },
};
/* First and last texture of each animation. */
u8 sEntityAnimRanges[21][2] = {
    { 8, 12 }, { 13, 17 }, { 19, 21 }, { 22, 25 }, { 26, 29 }, { 30, 32 }, { 35, 39 }, { 43, 46 }, { 47, 50 }, { 52, 56 }, { 111, 114 }, { 63, 66 }, { 68, 71 }, { 76, 79 }, { 80, 81 }, { 83, 85 }, { 86, 89 }, { 91, 95 }, { 96, 100 }, { 102, 105 }, { 107, 110 },
};
Vtx sEntityQuadVtx[4] = {
    { { { 1, -1, 0 }, 0, { 1024, 1024 }, { 0, 0, 127, 255 } } },
    { { { 1, 1, 0 }, 0, { 1024, 0 }, { 0, 0, 127, 255 } } },
    { { { -1, 1, 0 }, 0, { 0, 0 }, { 0, 0, 127, 255 } } },
    { { { -1, -1, 0 }, 0, { 0, 1024 }, { 0, 0, 127, 255 } } },
};
Vec3 gEntityQuadCorners[4] = { { 10.0f, -10.0f, 0.0f }, { 10.0f, 10.0f, 0.0f }, { -10.0f, 10.0f, 0.0f }, { -10.0f, -10.0f, 0.0f } };
/* Tints. */
u8 sStageShotTints[STAGE_NAME_COUNT][3] = {
    { 255, 0, 120 }, { 255, 0, 120 }, { 255, 255, 0 }, { 255, 255, 0 }, { 0, 255, 255 }, { 128, 255, 128 }, { 255, 128, 128 }, { 255, 255, 0 }, { 255, 255, 0 }, { 0, 255, 255 }, { 255, 255, 0 }, { 32, 255, 196 }, { 255, 255, 255 },
};
EntityPool gEntityPool;
EntitySpawnRequest sSpawnQueue[SPAWN_QUEUE_SIZE];
EntityTemplate gSpawnTemplate;

void Entity_ResetTemplate(void) {
    gSpawnTemplate.flags = 0;
    gSpawnTemplate.param = -1;
    gSpawnTemplate.alpha = 0;
    gSpawnTemplate.kind = -1;
    gSpawnTemplate.side = -1;
    gSpawnTemplate.texture = -1;
    gSpawnTemplate.anim = -1;
    gSpawnTemplate.colorR = 0;
    gSpawnTemplate.colorG = 0;
    gSpawnTemplate.colorB = 0;
    gSpawnTemplate.segments = -1;
    gSpawnTemplate.segmentSpacing = -1;
    gSpawnTemplate.rot.x = 0.0f;
    gSpawnTemplate.rot.y = 0.0f;
    gSpawnTemplate.rot.z = 0.0f;
    gSpawnTemplate.offset.x = 0.0f;
    gSpawnTemplate.offset.y = 0.0f;
    gSpawnTemplate.offset.z = 0.0f;
    gSpawnTemplate.speed = 0.0f;
    gSpawnTemplate.size = 0.0f;
}

Entity *Entity_Alloc(s8 kind, s8 side) {
    s16 start;
    s16 end;
    s16 i;
    Entity *entity;

    if (side < 0) {
        start = ENTITY_PLAYER_SLOTS;
        end = ENTITY_POOL_SIZE;
    } else {
        start = 0;
        end = ENTITY_PLAYER_SLOTS;
    }
    entity = &gEntityPool.entities[start];
    for (i = start; i < end; i++, entity++) {
        if (!(entity->flags & ENTITY_FLAG_LIVE)) {
            gEntityPool.count++;
            entity->flags = ENTITY_FLAG_LIVE;
            entity->vtx = NULL;
            entity->trail = NULL;
            entity->animPlayer.model = NULL;
            entity->owner = NULL;
            entity->counter = NULL;
            entity->attach.animPlayer = NULL;
            return entity;
        }
    }
    return NULL;
}

Entity *Entity_Spawn(Obj *owner, Vec3 *pos, s8 *counter, EntityAttach *attach) {
    Vec3 toPlayer;
    Entity *entity;

    entity = Entity_Alloc(gSpawnTemplate.kind, gSpawnTemplate.side);
    if (entity == NULL) {
        return NULL;
    }
    entity->flags |= gSpawnTemplate.flags;
    entity->counter = counter;
    entity->owner = owner;
    entity->anchor = pos;
    entity->speed = gSpawnTemplate.speed;
    entity->baseSpeed = gSpawnTemplate.speed;
    entity->size = gSpawnTemplate.size;
    entity->depthFrames = 30.0f;
    entity->targetDepth = PLAY_DEPTH;
    entity->param = gSpawnTemplate.param;
    entity->alpha = gSpawnTemplate.alpha;
    entity->kind = gSpawnTemplate.kind;
    entity->side = gSpawnTemplate.side;
    entity->texture = gSpawnTemplate.texture;
    entity->anim = gSpawnTemplate.anim;
    entity->target = -1;
    if (entity->speed == 0.0f) {
        entity->homingTimer = 60.0f;
    } else {
        entity->homingTimer = 2.0f / entity->speed * 30.0f;
    }
    memcpy(&entity->segments, &gSpawnTemplate.segments, 4);
    entity->vel.z = 0.0f;
    entity->vel.y = 0.0f;
    entity->vel.x = 0.0f;
    entity->rot = gSpawnTemplate.rot;
    entity->offset = gSpawnTemplate.offset;
    entity->pos.x = entity->offset.x + pos->x;
    entity->pos.y = entity->offset.y + pos->y;
    entity->pos.z = entity->offset.z + pos->z;
    entity->prevPos = entity->pos;
    entity->spawnPos = entity->pos;
    entity->colorR = gSpawnTemplate.colorR;
    entity->colorG = gSpawnTemplate.colorG;
    entity->colorB = gSpawnTemplate.colorB;
    entity->flags &= ~ENTITY_FLAG_ATTACHED;
    if (attach != NULL) {
        memcpy(&entity->attach, attach, 0xC);
        entity->flags |= ENTITY_FLAG_ATTACHED;
    }
    if (gSpawnTemplate.side < 0) {
        entity->flags |= ENTITY_FLAG_ENEMY_SIDE;
    } else {
        entity->flags |= ENTITY_FLAG_PLAYER_SIDE;
    }
    if (entity->flags & ENTITY_FLAG_AIM_AT_PLAYER) {
        entity->flags &= ~ENTITY_FLAG_AIM_AT_PLAYER;
        toPlayer.x = Player_GetTargetPos()->x - entity->pos.x;
        toPlayer.y = Player_GetTargetPos()->y - entity->pos.y;
        toPlayer.z = Player_GetTargetPos()->z - entity->pos.z;
        entity->rot.z = Math_Atan2Deg(toPlayer.x, -toPlayer.y);
    }
    gEntityInitFuncs[entity->kind](entity);
    Sound_Play(gSpawnTemplate.soundId);
    return entity;
}

void Entity_Destroy(Entity *entity, u8 hit) {
    if (hit && entity->kind == ENTITY_KIND_EXARMS_MISSILE) {
        memcpy(&gSpawnTemplate, &gShotBurstTemplate, 0x38);
        gSpawnTemplate.side = entity->side;
        if (gStage.stage == STAGE_OPENING) {
            gSpawnTemplate.soundId = SFX_NONE;
        }
        Entity_Spawn(entity->owner, &entity->pos, 0, NULL);
        hit = 0;
    }
    if (hit == 0 || !(entity->flags & ENTITY_FLAG_OWNER_BOUND)) {
        if (entity->counter != NULL) {
            (*entity->counter)--;
        }
        if (entity->vtx != NULL) {
            Mem_FreeDeferred(entity->vtx);
        }
        if (entity->trail != NULL) {
            Mem_FreeDeferred(entity->trail);
        }
        if (entity->animPlayer.model != NULL) {
            Model_Free(entity->animPlayer.model);
        }
        entity->flags = 0;
        entity->vtx = NULL;
        entity->trail = NULL;
        entity->animPlayer.model = NULL;
        entity->owner = NULL;
        entity->counter = NULL;
        gEntityPool.count--;
    }
}

void Entity_AllocTrail(Entity *entity) {
    s16 i;
    Vtx *vtx;
    Vec3 *trail;

    if (entity->quadVertices != -1) {
        vtx = entity->vtx = Heap_Alloc(entity->quadVertices * 0x30);
        for (i = 0; i < entity->quadVertices * 3; i += 4) {
            memcpy(vtx, sEntityQuadVtx, 0x40);
            vtx += 4;
        }
    }
    i = 0;
    if (entity->trailLength != -1) {
        entity->trailHead = 0;
        trail = entity->trail = Heap_Alloc(entity->trailLength * sizeof(Vec3));
        for (; i < entity->trailLength; i++) {
            *trail = entity->pos;
            trail++;
        }
    }
}

void Entity_CopyTrail(Entity *from, Entity *to) {
    s16 i;
    Vec3 *src;
    Vec3 *dst;

    if (from->trail != NULL && to->trail != NULL && from->trailLength == to->trailLength) {
        to->trailHead = from->trailHead;
        src = from->trail;
        dst = to->trail;
        for (i = 0; i < from->trailLength; i++) {
            *dst = *src;
            src++;
            dst++;
        }
    }
}

void Entity_BuildTrailQuad(Vtx *vtx, Vec3 *head, Vec3 *tail, f32 halfWidth, f32 segment, f32 segCount, s16 alpha, u8 fade) {
    s16 i;
    f32 frac0;
    f32 frac1;
    f32 mtx[4][4];
    Vec3 corners[4];
    Vec3 dir;

    corners[0].x = halfWidth;
    corners[0].y = 0.0f;
    corners[0].z = 0.0f;
    corners[1].x = halfWidth;
    corners[1].y = 1.0f;
    corners[1].z = 0.0f;
    corners[2].x = -halfWidth;
    corners[2].y = 1.0f;
    corners[2].z = 0.0f;
    corners[3].x = -halfWidth;
    corners[3].y = 0.0f;
    corners[3].z = 0.0f;
    dir.x = head->x - tail->x;
    dir.y = head->y - tail->y;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, Math_Atan2Deg(dir.x, -dir.y));
    for (i = 0; i < 4; i++) {
        Math_MtxFTransformPoint((MtxFScalars *) mtx, &corners[i], &corners[i]);
    }
    corners[0].x += head->x;
    corners[0].y += head->y;
    corners[0].z += head->z;
    corners[1].x += tail->x;
    corners[1].y += tail->y;
    corners[1].z += tail->z;
    corners[2].x += tail->x;
    corners[2].y += tail->y;
    corners[2].z += tail->z;
    corners[3].x += head->x;
    corners[3].y += head->y;
    corners[3].z += head->z;
    if (fade) {
        frac0 = 1.0f - segment / segCount;
        frac1 = 1.0f - (segment + 1.0f) / segCount;
    } else {
        frac1 = 1.0f;
        frac0 = 0.0f;
    }
    if (segment != 0.0f) {
        memcpy(vtx, vtx - 3, sizeof(Vtx));
        memcpy(vtx + 3, vtx - 2, sizeof(Vtx));
    }
    for (i = 0; i < 4; i++, vtx++) {
        if (i == 0 || i == 3) {
            if (segment != 0.0f) {
                continue;
            }
            vtx->v.tc[1] = 32.0f * frac0 * 32.0f;
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha * frac0;
        } else {
            vtx->v.tc[1] = 32.0f * frac1 * 32.0f;
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha * frac1;
        }
        vtx->v.ob[0] = corners[i].x;
        vtx->v.ob[1] = corners[i].y;
        vtx->v.ob[2] = corners[i].z;
    }
}

void Entity_BuildRibbonQuad(Vtx *vtx, Vec3 *head, Vec3 *tail, f32 halfWidth, f32 segment, f32 segCount, s16 alpha, Vec3 *color) {
    s16 i;
    f32 frac0;
    f32 frac1;
    f32 mtx[4][4];
    Vec3 corners[4];
    Vec3 dir;

    corners[0].x = 0.0f;
    corners[0].y = 0.0f;
    corners[0].z = 0.0f;
    corners[1].x = 0.0f;
    corners[1].y = 1.0f;
    corners[1].z = 0.0f;
    corners[2].x = 0.0f;
    corners[2].y = 1.0f;
    corners[2].z = 0.0f;
    corners[3].x = 0.0f;
    corners[3].y = 0.0f;
    corners[3].z = 0.0f;
    dir.x = head[0].x - head[1].x;
    dir.y = head[0].y - head[1].y;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, Math_Atan2Deg(dir.x, -dir.y));
    for (i = 0; i < 4; i++) {
        Math_MtxFTransformPoint((MtxFScalars *) mtx, &corners[i], &corners[i]);
    }
    corners[0].x += head[0].x;
    corners[0].y += head[0].y;
    corners[0].z += head[0].z;
    corners[1].x += head[1].x;
    corners[1].y += head[1].y;
    corners[1].z += head[1].z;
    corners[2].x += tail[1].x;
    corners[2].y += tail[1].y;
    corners[2].z += tail[1].z;
    corners[3].x += tail[0].x;
    corners[3].y += tail[0].y;
    corners[3].z += tail[0].z;
    frac0 = segment / segCount;
    frac1 = (segment + 1.0f) / segCount;
    if (segment > 1.0f) {
        memcpy(vtx, vtx - 1, sizeof(Vtx));
        memcpy(vtx + 1, vtx - 2, sizeof(Vtx));
    }
    for (i = 0; i < 4; i++, vtx++) {
        if (i < 2) {
            if (segment > 1.0f) {
                continue;
            }
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha - frac0 * alpha;
        } else {
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha - frac1 * alpha;
        }
        vtx->v.ob[0] = corners[i].x;
        vtx->v.ob[1] = corners[i].y;
        vtx->v.ob[2] = corners[i].z;
        vtx->v.cn[0] = (s32) color->x;
        vtx->v.cn[1] = (s32) color->y;
        vtx->v.cn[2] = (s32) color->z;
    }
}

void Entity_Move(Entity *entity) {
    entity->prevPos = entity->pos;
    entity->pos.x += entity->vel.x; entity->pos.y += entity->vel.y; entity->pos.z += entity->vel.z;
}

void Entity_TurnToward(Entity *entity, Vec3 *dir, f32 maxTurn) {
    f32 delta = Math_Atan2Deg(dir->x, -dir->y) - entity->rot.z;

    while (delta > 180.0f) {
        delta -= 360.0f;
    }
    while (delta < -180.0f) {
        delta += 360.0f;
    }
    if (((delta < 0.0f) ? -delta : delta) > maxTurn) {
        delta = ((delta < 0.0f) ? -1 : 1) * maxTurn;
    }
    entity->rot.z += delta;
}

void Entity_UpdateHoming(Entity *entity) {
    Vec3 target;
    Vec3 dir;

    entity->homingTimer -= TIME_STEP;
    if (entity->homingTimer < -60.0f) {
        entity->flags &= ~ENTITY_FLAG_HOMING;
    } else if (entity->homingTimer > 0.0f) {
        return;
    }
    if (entity->flags & ENTITY_FLAG_ENEMY_SIDE) {
        target = *Player_GetTargetPos();
        entity->targetDepth = target.z;
    } else if (entity->flags & ENTITY_FLAG_DEFLECTED) {
        entity->targetDepth = PLAY_DEPTH;
        return;
    } else {
        if (entity->target == -1 || (gObjPool.objects[entity->target].flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD | OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) != (OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) {
            entity->target = Obj_FindNearest(&entity->pos);
        }
        if (entity->target == -1) {
            return;
        }
        target = gObjPool.objects[entity->target].worldPos;
        entity->targetDepth = target.z;
    }
    dir.x = target.x - entity->pos.x;
    dir.y = target.y - entity->pos.y;
    dir.z = target.z - entity->pos.z;
    Entity_TurnToward(entity, &dir, 6.0f);
}

void Entity_UpdateDelayedHoming(Entity *entity) {
    Vec3 target;
    Vec3 dir;
    f32 prevTimer = entity->homingTimer;
    s32 prevSign;
    s32 sign;

    entity->homingTimer -= TIME_STEP;
    if (entity->homingTimer < -60.0f) {
        entity->flags &= ~ENTITY_FLAG_DELAYED_HOMING;
    } else if (entity->homingTimer > 0.0f) {
        entity->speed = entity->baseSpeed * (entity->homingTimer / (30.0f * (2.0f / entity->baseSpeed)));
        return;
    } else {
        entity->speed = entity->baseSpeed;
    }
    prevSign = (prevTimer < 0) ? -1 : 1;
    sign = (entity->homingTimer < 0) ? -1 : 1;
    if (sign == prevSign) {
        return;
    }
    if (entity->flags & ENTITY_FLAG_ENEMY_SIDE) {
        target = *Player_GetTargetPos();
        entity->targetDepth = target.z = PLAY_DEPTH;
    } else if (entity->flags & ENTITY_FLAG_DEFLECTED) {
        entity->targetDepth = PLAY_DEPTH;
        return;
    } else {
        if (entity->target == -1 || (gObjPool.objects[entity->target].flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD | OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) != (OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) {
            entity->target = Obj_FindNearest(&entity->pos);
        }
        if (entity->target == -1) {
            return;
        }
        target = gObjPool.objects[entity->target].worldPos;
        entity->targetDepth = target.z;
    }
    dir.x = target.x - entity->pos.x;
    dir.y = target.y - entity->pos.y;
    dir.z = target.z - entity->pos.z;
    Entity_TurnToward(entity, &dir, 89.0f);
}

void Entity_ApproachDepth(Entity *entity) {
    f32 dz;
    f32 div;
    f32 step;

    entity->rot.x = 0.0f;
    dz = entity->pos.z - entity->targetDepth;
    entity->depthFrames -= TIME_STEP;
    div = (entity->depthFrames <= 0.0f) ? 2 : entity->depthFrames;
    if (dz != 0.0f) {
        step = dz / div * 2;
        if (((step < 0) ? -step : step) < ((dz < 0) ? -dz : dz)) {
            entity->pos.z -= step;
        } else {
            entity->pos.z -= dz;
        }
    }
}

void Entity_ApproachDepthArc(Entity *entity) {
    f32 mtx[4][4];
    Vec3 stepVec;
    f32 dz;
    f32 div;
    f32 step;

    entity->rot.x = 0.0f;
    dz = entity->pos.z - entity->targetDepth;
    entity->depthFrames -= TIME_STEP;
    div = (entity->depthFrames < 0.0f) ? 2 : entity->depthFrames;
    if (dz != 0.0f) {
        step = dz / div * 2;
        if (((step < 0) ? -step : step) < ((dz < 0) ? -dz : dz)) {
            stepVec.x = 0.0f;
            stepVec.y = -((step < 0) ? -step : step) * 0.5f;
            stepVec.z = -step;
            Math_MtxFIdentity(mtx);
            Math_MtxFRotateZ(mtx, entity->rot.z);
            Math_MtxFTransformPoint(mtx, &stepVec, &stepVec);
            entity->pos.x += stepVec.x;
            entity->pos.y += stepVec.y;
            entity->pos.z += stepVec.z;
        } else {
            entity->pos.z -= dz;
        }
    }
}

void Entity_StartFade(Entity *entity) {
    entity->flags &= ~ENTITY_FLAG_OWNER_BOUND;
    entity->flags |= ENTITY_FLAG_FADING;
    entity->alpha = (entity->alpha < 0) ? -entity->alpha : entity->alpha;
}

void Entity_FadeOwned(Obj *owner, s8 kind) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if ((entity->flags & ENTITY_FLAG_LIVE) && (entity->flags & ENTITY_FLAG_OWNER_BOUND) && !(entity->flags & ENTITY_FLAG_DEFLECTED) && entity->owner == owner &&
            (kind == -1 || entity->kind == kind)) {
            Entity_StartFade(entity);
        }
    }
}

void Entity_DestroyOwnedKind35(Obj *owner) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if ((entity->flags & ENTITY_FLAG_LIVE) && entity->owner == owner && entity->kind == ENTITY_KIND_MEGA_LASER) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_ClearEnemyShots(void) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (!(entity->flags & ENTITY_FLAG_PROTECTED) && (entity->flags & ENTITY_FLAG_ENEMY_SIDE) && entity->kind != ENTITY_KIND_MEGA_LASER) {
            if (entity->kind == ENTITY_KIND_AIMED_BEAM) {
                entity->speed -= 5.0f;
                if (entity->speed < 1.0f) {
                    entity->speed = 1.0f;
                }
            } else {
                Entity_Destroy(entity, 0);
                Player_AddScore(1);
            }
        }
    }
}

void Entity_DestroyEnemyShots(void) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (entity->flags & ENTITY_FLAG_ENEMY_SIDE) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_DetachCounters(Obj *owner) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if ((entity->flags & ENTITY_FLAG_LIVE) && entity->owner == owner) {
            entity->counter = NULL;
        }
    }
}

f32 Entity_GetOwnerAngle(Obj *obj) {
    Vec3 origin;

    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    Math_MtxFTransformPoint(obj->mtx, &origin, &origin);
    return Math_Atan2Deg(obj->worldPos.x - origin.x, -(obj->worldPos.y - origin.y));
}

void Entity_DestroyAll(void) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (entity->flags & ENTITY_FLAG_LIVE) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_Init(void) {
    s16 i;
    Entity *entity;

    gEntityPool.textures0 = File_LoadCompressed(D_7BDDE0, D_7C6F10);
    gEntityPool.textures1 = File_LoadCompressed(D_7C6F10, D_7CBA50);
    gEntityPool.count = 0;
    gEntityPool.maxDist = 0.0f;
    entity = gEntityPool.entities;
    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        entity->flags = 0;
        entity->vtx = NULL;
        entity->trail = NULL;
        entity->animPlayer.model = NULL;
        entity->owner = NULL;
        entity->counter = NULL;
    }
}

void Entity_Free(void) {
    s16 i;
    Entity *entity = gEntityPool.entities;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (entity->vtx != NULL) {
            Mem_FreeDeferred(entity->vtx);
        }
        if (entity->trail != NULL) {
            Mem_FreeDeferred(entity->trail);
        }
        if (entity->animPlayer.model != NULL) {
            Model_Free(entity->animPlayer.model);
        }
    }
    File_Release(gEntityPool.textures0);
    File_Release(gEntityPool.textures1);
}

void Entity_DrawAll(void) {
    s16 i;
    s16 tex;
    Entity *entity;
    s32 first;
    s32 tint;

    Math_MtxFToMtx(gGfx.disp->viewMtxF, &gGfx.disp->mtx[gGfx.disp->mtxCount]);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.disp->mtxCount++;
    Gfx_SetupSpriteMode(2);
    gSPClearGeometryMode(gGfx.disp->gfxHead++, G_CULL_BOTH);
    for (tex = -1; tex < 0x73; tex++) {
        if (tex == 0) {
            Gfx_SetupSpriteMode(6);
        }
        entity = gEntityPool.entities;
        tint = (u8)(gStage.stage - 1);
        if (tex >= 0) {
            first = 1;
        } else {
            first = 0;
        }
        if (tint >= 0xC) {
            tint = 0xC;
        }
        for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
            if ((entity->flags & ENTITY_FLAG_LIVE) && tex == entity->texture && entity->animPlayer.model == NULL) {
                if (first) {
                    Gfx_LoadSprite(&gEntityTextures[tex], gEntityPool.textures0, 2, 0, 0);
                    first = 0;
                }
                if ((entity->flags & ENTITY_FLAG_STAGE_TINT) || entity->texture >= 0x65) {
                    if (entity->flags & ENTITY_FLAG_STAGE_TINT) {
                        Gfx_SetPrimColor(sStageShotTints[tint][0], sStageShotTints[tint][1], sStageShotTints[tint][2], 0xFF);
                    } else {
                        Gfx_SetPrimColor(entity->colorR, entity->colorG, entity->colorB, 0xFF);
                    }
                    Gfx_SetRenderMode(GFX_RENDER_MODE_KEEP, GFX_COMBINER_MODULATEIA_PRIM);
                    gEntityDrawFuncs[entity->kind](entity);
                    Gfx_SetRenderMode(GFX_RENDER_MODE_KEEP, GFX_COMBINER_MODULATEIA);
                } else {
                    gEntityDrawFuncs[entity->kind](entity);
                }
            }
        }
    }
    gSPSetGeometryMode(gGfx.disp->gfxHead++, G_CULL_BACK);
    for (tex = -1; tex < 0x73; tex++) {
        if (tex >= 0) {
            first = 1;
        } else {
            first = 0;
        }
        entity = gEntityPool.entities;
        for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
            if ((entity->flags & ENTITY_FLAG_LIVE) && tex == entity->texture && entity->animPlayer.model != NULL) {
                if (first) {
                    Gfx_LoadSprite(&gEntityTextures[tex], gEntityPool.textures0, 2, 0, 0);
                    first = 0;
                }
                gEntityDrawFuncs[entity->kind](entity);
            }
        }
    }
}

void Entity_UpdateAll(void) {
    s16 i;
    Entity *entity = gEntityPool.entities;
    s32 prevSign;
    s32 sign;
    f32 dist;
    Obj *owner;
    Obj *parent;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (!(entity->flags & ENTITY_FLAG_LIVE)) {
            continue;
        }
        if (entity->flags & ENTITY_FLAG_FADING) {
            entity->size *= 0.9f;
            prevSign = (entity->alpha < 0) ? -1 : 1;
            entity->alpha -= prevSign * 16;
            sign = (entity->alpha < 0) ? -1 : 1;
            if (sign != prevSign) {
                entity->flags &= ~ENTITY_FLAG_FADING;
                Entity_Destroy(entity, 0);
                continue;
            }
        } else {
            if ((entity->flags & ENTITY_FLAG_ENEMY_SIDE) && (entity->flags & ENTITY_FLAG_HEADING_FROM_OWNER_ANGLE)) {
                entity->rot.z = Entity_GetOwnerAngle(entity->owner);
            }
            if ((entity->flags & ENTITY_FLAG_ENEMY_SIDE) && (entity->flags & ENTITY_FLAG_HEADING_FROM_OWNER)) {
                entity->rot.z = entity->owner->rot.z;
            }
            if ((entity->flags & ENTITY_FLAG_ENEMY_SIDE) && (entity->flags & ENTITY_FLAG_HEADING_FROM_OWNER_PARENT)) {
                owner = entity->owner;
                parent = owner->parent;
                if (parent != NULL) {
                    entity->rot.z = parent->rot.z;
                }
            }
            if ((entity->flags & ENTITY_FLAG_ENEMY_SIDE) && (entity->flags & ENTITY_FLAG_HEADING_FROM_OWNER_PLUS)) {
                entity->rot.z = entity->owner->rot.z + entity->param;
            }
        }
        if (!(entity->flags & ENTITY_FLAG_NO_RANGE_CULL)) {
            dist = Math_Sqrtf(Math_Vec3DistSq(&entity->pos, &entity->spawnPos));
            if (gEntityPool.maxDist < dist) {
                gEntityPool.maxDist = dist;
            }
            if (ENTITY_CULL_DISTANCE < dist) {
                Entity_Destroy(entity, 0);
                continue;
            }
        }
        if (entity->anim != -1) {
            entity->texture++;
            if (entity->texture < sEntityAnimRanges[entity->anim][0] || sEntityAnimRanges[entity->anim][1] < entity->texture) {
                entity->texture = sEntityAnimRanges[entity->anim][0];
            }
        }
        if (entity->flags & ENTITY_FLAG_HOMING) {
            Entity_UpdateHoming(entity);
        }
        if (entity->flags & ENTITY_FLAG_DELAYED_HOMING) {
            Entity_UpdateDelayedHoming(entity);
        }
        if (entity->flags & ENTITY_FLAG_APPROACH_DEPTH) {
            Entity_ApproachDepth(entity);
        }
        if (entity->flags & ENTITY_FLAG_APPROACH_DEPTH_ARC) {
            Entity_ApproachDepthArc(entity);
        }
        gEntityUpdateFuncs[entity->kind](entity);
        if ((entity->flags & ENTITY_FLAG_DIE_AFTER_HOMING) && !(entity->flags & ENTITY_FLAG_HOMING)) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_CullOrphans(void) {
    s16 i;
    Entity *entity = gEntityPool.entities;
    Obj *owner;

    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (entity->flags & ENTITY_FLAG_OWNER_BOUND) {
            if (entity->flags & ENTITY_FLAG_ENEMY_SIDE) {
                owner = entity->owner;
                if (!(owner->flags & (OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE))) {
                    Entity_Destroy(entity, 0);
                }
            } else {
                owner = entity->owner;
                if ((void *)&gPlayer == (void *)owner && (((Player *)owner)->flags & (PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING))) {
                    Entity_Destroy(entity, 0);
                }
            }
        }
    }
}

void Entity_ClearSpawnQueue(void) {
    s16 i;
    EntitySpawnRequest *req = sSpawnQueue;

    for (i = 0; i < SPAWN_QUEUE_SIZE; i++) {
        req->flags = 0;
        req++;
    }
}

EntitySpawnRequest *Entity_GetFreeSpawnRequest(void) {
    s16 i;
    EntitySpawnRequest *req = sSpawnQueue;

    for (i = 0; i < SPAWN_QUEUE_SIZE; i++, req++) {
        if (req->flags == 0) {
            return req;
        }
    }
    return NULL;
}

void Entity_QueueSpawn(Obj *owner, Vec3 *pos, s32 counter, EntityAttach *attach, u16 flags) {
    EntitySpawnRequest *req;

    if ((!(gSpawnTemplate.flags & ENTITY_FLAG_NOT_BEGINNER) || gStage.difficulty != DIFFICULTY_BEGINNER) &&
        (!(gSpawnTemplate.flags & ENTITY_FLAG_MASTER_ONLY) || gStage.difficulty == DIFFICULTY_MASTER)) {
        req = Entity_GetFreeSpawnRequest();
        if (req != NULL) {
            req->flags = flags | 1;
            req->owner = owner;
            req->pos = pos;
            req->counter = counter;
            if (attach != NULL) {
                req->flags |= ENTITY_SPAWN_ATTACHED;
                memcpy(&req->attach, attach, 0xC);
            }
            memcpy(&req->tmpl, &gSpawnTemplate, 0x38);
        }
    }
}

void Entity_CancelQueuedSpawns(Obj *owner) {
    s16 i;
    EntitySpawnRequest *req = sSpawnQueue;

    for (i = 0; i < SPAWN_QUEUE_SIZE; i++, req++) {
        if (req->flags != 0 && req->owner == owner) {
            req->flags = 0;
        }
    }
}

void Entity_ProcessSpawnQueue(void) {
    s16 i;
    EntitySpawnRequest *req = sSpawnQueue;
    Obj *owner;
    f32 mtx[4][4];
    EntityAttach *attach;

    for (i = 0; i < SPAWN_QUEUE_SIZE; i++, req++) {
        if (req->flags == 0) {
            continue;
        }
        if (gPlayer.blinkTimer != 0 && !(req->flags & ENTITY_SPAWN_PROTECTED)) {
            continue;
        }
        if ((req->flags & ENTITY_SPAWN_NOT_BEGINNER) && gStage.difficulty == DIFFICULTY_BEGINNER) {
            continue;
        }
        if ((req->flags & ENTITY_SPAWN_MASTER_ONLY) && gStage.difficulty != DIFFICULTY_MASTER) {
            continue;
        }
        memcpy(&gSpawnTemplate, &req->tmpl, 0x38);
        owner = req->owner;
        if (req->flags & ENTITY_SPAWN_AIM_FROM_OWNER) {
            gSpawnTemplate.rot.z = Entity_GetOwnerAngle(owner);
        }
        Obj_MirrorVector(owner, (Vec3 *)&gSpawnTemplate);
        if ((owner->flags & OBJ_FLAG_MIRRORED) && !(req->flags & ENTITY_SPAWN_NO_MIRROR)) {
            gSpawnTemplate.offset.x = -gSpawnTemplate.offset.x;
        }
        if (!(req->flags & ENTITY_SPAWN_ATTACHED)) {
            if (!(req->flags & (ENTITY_SPAWN_ADD_OWNER_ROT_X | ENTITY_SPAWN_ADD_OWNER_ROT_Y | ENTITY_SPAWN_ADD_OWNER_ROT_Z))) {
                gSpawnTemplate.rot.x += owner->rot.x;
                gSpawnTemplate.rot.y += owner->rot.y;
                gSpawnTemplate.rot.z += owner->rot.z;
            } else {
                if (req->flags & ENTITY_SPAWN_ADD_OWNER_ROT_X) {
                    gSpawnTemplate.rot.z += owner->rot.x;
                }
                if (req->flags & ENTITY_SPAWN_ADD_OWNER_ROT_Y) {
                    gSpawnTemplate.rot.z += owner->rot.y;
                }
                if (req->flags & ENTITY_SPAWN_ADD_OWNER_ROT_Z) {
                    gSpawnTemplate.rot.z += owner->rot.z;
                }
            }
            if (req->flags & ENTITY_SPAWN_ADD_PARENT_ROT_Z) {
                gSpawnTemplate.rot.z += owner->parent->rot.z;
            }
            if (owner->flags & OBJ_FLAG_ON_COURSE) {
                gSpawnTemplate.rot.z += gCourse.obj.rot.z;
            }
        }
        if (gSpawnTemplate.kind != ENTITY_KIND_BEAM && gSpawnTemplate.kind != ENTITY_KIND_MEGA_LASER) {
            Math_MtxFIdentity(mtx);
            if (req->flags & (ENTITY_SPAWN_ADD_OWNER_ROT_Z | ENTITY_SPAWN_ADD_PARENT_ROT_Z)) {
                Math_MtxFRotateZ(mtx, gSpawnTemplate.rot.z);
            } else {
                Math_MtxFRotateOrdered(mtx, &owner->rot, owner->rotOrder);
            }
            Math_MtxFTransformPoint(mtx, &gSpawnTemplate.offset, &gSpawnTemplate.offset);
        }
        if (req->flags & ENTITY_SPAWN_AIM_ALONG_OFFSET) {
            gSpawnTemplate.rot.z += Math_Atan2Deg(gSpawnTemplate.offset.x, -gSpawnTemplate.offset.y);
        }
        if ((gSpawnTemplate.flags & ENTITY_FLAG_SLOW_ON_BEGINNER) && gStage.difficulty == DIFFICULTY_BEGINNER) {
            gSpawnTemplate.speed *= 0.7f;
        }
        if ((gSpawnTemplate.flags & ENTITY_FLAG_FAST_ON_MASTER) && gStage.difficulty == DIFFICULTY_MASTER) {
            gSpawnTemplate.speed *= 1.3f;
        }
        if (req->flags & ENTITY_SPAWN_PROTECTED) {
            gSpawnTemplate.flags |= ENTITY_FLAG_PROTECTED;
        }
        attach = (req->flags & ENTITY_SPAWN_ATTACHED) ? &req->attach : NULL;
        Entity_Spawn(req->owner, req->pos, req->counter, attach);
        req->flags = 0;
    }
}
