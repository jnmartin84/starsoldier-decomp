#include "common.h"

s32 Obj_Destroy();
Obj *Obj_Spawn(ObjDef *def);
void Obj_UpdateMatrix(Obj *obj);
void Obj_UpdateMotion(Obj *obj);
extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
extern u8 D_9DA470[];
extern u8 D_A06900[];
void *File_LoadCompressed(void *, void *);
void Obj_SetHitLight(Obj *obj);
s32 ObjTask_ClearAll(Obj *);
void *memcpy(void *, void *, s32);
void Obj_Reset(Obj *obj);
s32 Obj_TakeDamage(Obj *obj, s32 damage, Entity *shot);
u32 Obj_ScaleHitPoints(s16 kind, f32 hp);
int sprintf(char *, const char *, ...);
void Obj_SetMirror(u8 *mirror, u8 x, u8 y, u8 z);
void Obj_MirrorVector(Obj *obj, Vec3 *vec);
s32 Obj_DestroyCallback(Obj *obj);
void Obj_UpdateTimedSpawns(void);

/* This unit's .data, 0x80070210-0x80070380 (MEASURED 2026-10-04: tools/unitchk.py; the four
   strings sGroupBonusNames points at open the unit's .rodata at 0x800827C0). D_800702BC, which
   src/29F40.c addresses inside sExplosionSounds as rows of three, is a linker alias
   (undefined_syms.txt). */
char *sGroupBonusNames[4] = { "ANNIHILATION", "SIMULTANEOUS", "LAZARO", "ZEG" };
ObjDef sTimedSpawnDef = { 0.0f, 0, 1, D_9DA470, D_A06900, 0x01001A78, { 0.0f, 0.0f, 0.0f }, 0, -1, OBJ_FLAG_ITEM };
ObjDef sTimedSpawnDef2 = { 0.0f, 0, 1, D_9DA470, D_A06900, 0x01001AF8, { 0.0f, 0.0f, 0.0f }, 0, -1, OBJ_FLAG_ITEM };
f32 sSpinScales[13] = { 0.5f, 0.2f, 0.3f, 0.2f, 0.2f, 0.3f, 0.2f, 0.3f, 0.3f, 0.25f, 0.21f, 1.0f, 1.0f };
s16 D_800702A4[10] = { 0x46, 0xCE, 0xD1, 0x45, 0xCF, 0xD2, 0x44, 0xD0, 0xD3, 0 };
s16 sExplosionSounds[40] = {
    0x68, 0x60, 0x58, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70,
    0x68, 0x60, 0x58, 0x98, 0x90, 0x88, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70, 0x68, 0x60, 0x58,
    0x68, 0x60, 0x58, 0x98, 0x90, 0x88, 0x68, 0x60, 0x58, 0,
};
s16 sCycledSounds[10] = { 0xC5, 0xC2, 0xC8, 0xC6, 0xC3, 0xC9, 0xC7, 0xC4, 0xCA, 0 };
Vec3 sKindA7DeathScale = { 20.0f, 20.0f, 20.0f };
Vec3 sZeroRotation = { 0.0f, 0.0f, 0.0f };
EntityTemplate sSpiralShotTemplate = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 3.0f, 4.0f, ENTITY_FLAG_HOMING | ENTITY_FLAG_APPROACH_DEPTH | ENTITY_FLAG_STAGE_TINT, 1, 255, 2, ENTITY_KIND_BULLET, -1, 102, 19, 255, 255, 255, -1, -1, 0, 0 };
void Obj_DrawDamageGlow(Obj *obj);
void (*sObjDrawModes[4])(Obj *) = { Obj_DrawParentPart, Obj_DrawTinted, Obj_DrawDamageFrame, Obj_DrawDamageGlow };

/* src/1C530.c's sixteen pending spawns (its gSpawnList + 0x1C). */
ObjPool gObjPool;

void Obj_CountGroupKill(Obj *obj, u8 byPlayer) {
    Obj *parent;

    obj->flags &= ~OBJ_FLAG_GROUP_MEMBER;
    parent = obj->parent;
    obj->parent = NULL;
    parent->group->killed++;
    if (byPlayer) {
        parent->group->killedByPlayer++;
    }
}

void Obj_AwardGroupBonus(u8 bonusName, s32 bonus, u8 total, u8 killed, f32 timeUsed) {
    if (timeUsed > 1.0f) {
        return;
    }
    if (total == killed) {
        Player_AddScore(bonus);
        sprintf(gTextBuffer, "%s\n BONUS %d", sGroupBonusNames[bonusName], bonus);
        Player_ShowMessage(PLAYER_MSG_LINE_BONUS, gTextBuffer);
        Sound_Play(SFX_GROUP_BONUS);
        if (bonusName != BONUS_ZEG) {
            gStage.spawnTimer1 = 0;
        }
    }
}

s32 Obj_CheckGroupBonus(Obj *obj, f32 timeLimit) {
    switch (obj->group->kind) {
    case GROUP_KIND_ANNIHILATION:
        break;
    case GROUP_KIND_SIMULTANEOUS:
        if (obj->group->killed != 0) {
            obj->group->time += TIME_STEP;
        }
        break;
    }
    if (obj->group->killed != obj->group->count) {
        return 0;
    }
    switch (obj->group->kind) {
    case GROUP_KIND_ANNIHILATION:
        Obj_AwardGroupBonus(BONUS_ANNIHILATION, obj->group->bonus, obj->group->count, obj->group->killedByPlayer, 0.0f);
        break;
    case GROUP_KIND_SIMULTANEOUS:
        Obj_AwardGroupBonus(BONUS_SIMULTANEOUS, obj->group->bonus, obj->group->count, obj->group->killedByPlayer, obj->group->time / timeLimit);
        break;
    }
    return 1;
}

void Obj_EmitSpiral(Obj *obj) {
    if (gObjPool.spiralDelay > 0.0f) {
        gObjPool.spiralDelay -= TIME_STEP;
        return;
    }
    gObjPool.spiralTimer -= TIME_STEP;
    if (gObjPool.spiralTimer <= 0.0f) {
        gObjPool.spiralTimer = 10;
        gObjPool.spiralAngle += 22;
        if (gObjPool.spiralAngle >= 360) {
            gObjPool.spiralAngle -= 360;
        }
        memcpy(&gSpawnTemplate, &sSpiralShotTemplate, 0x38);
        gSpawnTemplate.rot.z = gObjPool.spiralAngle;
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
    }
}


void Obj_SetMirror(u8 *mirror, u8 x, u8 y, u8 z) {
    mirror[0] = x;
    mirror[1] = y;
    mirror[2] = z;
}



void Obj_MirrorVector(Obj *obj, Vec3 *vec) {
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        if (obj->mirror[0] == OBJ_MIRROR_NEGATE) {
            vec->x = -vec->x;
        }
        if (obj->mirror[1] == OBJ_MIRROR_NEGATE) {
            vec->y = -vec->y;
        }
        if (obj->mirror[2] == OBJ_MIRROR_NEGATE) {
            vec->z = -vec->z;
        }
    }
}

Obj *Obj_FindFree(void) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (!(obj->flags & OBJ_FLAG_LIVE)) {
            return obj;
        }
    }
    return NULL;
}

void Obj_Reset(Obj *obj) {
    obj->scratch = 0;
    obj->deathScript = 0;
    obj->resumePoint = 0;
    obj->group = NULL;
    obj->emitters = 0;
    obj->thrusters = 0;
    obj->parent = NULL;
    obj->children = NULL;
    obj->flags = 0;
    obj->flags2 = 0;
    obj->score = 0;
    obj->hp = 0;
    obj->hitFlash = 0;
    obj->thrusterCount = 0;
    obj->kind = -1;
    obj->subtype = 0;
    obj->offscreenTimer = 0;
    obj->soundId = SFX_NONE;
    obj->spawnIndex = 0;
    obj->speed = 0.0f;
    obj->turnRate = 0.0f;
    obj->scale = 1.0f;
    obj->pos.x = 0.0f;
    obj->pos.y = 0.0f;
    obj->pos.z = 0.0f;
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    obj->heading.x = 0.0f;
    obj->heading.y = 0.0f;
    obj->heading.z = 0.0f;
    obj->pivot.x = 0.0f;
    obj->pivot.y = 0.0f;
    obj->pivot.z = 0.0f;
    obj->aimOrigin.x = 0.0f;
    obj->aimOrigin.y = 0.0f;
    obj->aimOrigin.z = 0.0f;
    obj->rotVel.value.x = 0.0f;
    obj->rotVel.value.y = 0.0f;
    obj->rotVel.value.z = 0.0f;
    obj->rotVel.time = -2.0f;
    obj->headingVel.value.x = 0.0f;
    obj->headingVel.value.y = 0.0f;
    obj->headingVel.value.z = 0.0f;
    obj->headingVel.time = -2.0f;
    Math_SetAxisOrder(obj->rotOrder, 0, 1, 2);
    Obj_SetMirror(obj->mirror, OBJ_MIRROR_DEFAULT, OBJ_MIRROR_DEFAULT, OBJ_MIRROR_DEFAULT);
    ObjTask_ClearAll(obj);
}

Obj *Obj_Spawn(ObjDef *def) {
    Obj *obj;

    obj = Obj_FindFree();
    if (obj == NULL) {
        return NULL;
    }
    gObjPool.liveCount++;
    Obj_Reset(obj);
    obj->flags |= OBJ_FLAG_LIVE;
    obj->flags |= def->objFlags;
    obj->file = File_Load(def->romStart, def->romEnd);
    obj->anim.model = NULL;
    obj->spawnOffset = def->pos;
    if (obj->flags & OBJ_FLAG_ON_COURSE) {
        obj->pathNode = def->pathNode;
    }
    Script_Start(&obj->script, def->script, obj->file);
    return obj;
}

void Obj_AddChild(Obj *parent, Obj *child) {
    child->parent = parent;
    parent->children[parent->aux.childCount] = child;
    parent->aux.childCount++;
}

void Obj_RemoveFromParent(Obj *obj) {
    Obj *parent;
    s16 i;

    if (obj->flags & OBJ_FLAG_KEEP_CHILD_SLOT) {
        obj->flags &= ~OBJ_FLAG_KEEP_CHILD_SLOT;
        return;
    }
    parent = obj->parent;
    if (parent->children != NULL) {
        for (i = 0; i < parent->childCapacity; i++) {
            if (obj == parent->children[i]) {
                parent->children[i] = NULL;
                return;
            }
        }
    }
}

s32 Obj_Destroy(obj)
    Obj *obj;
{
    s16 i;

    Entity_FadeOwned(obj, -1);
    Entity_DestroyOwnedKind35(obj);
    Entity_CancelQueuedSpawns(obj);
    if (obj->parent != NULL) {
        Obj_RemoveFromParent(obj);
    }
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            if (obj->children[i] != NULL) {
                Obj_Destroy(obj->children[i]);
            }
        }
    }
    if (obj->flags & OBJ_FLAG_GROUP_MEMBER) {
        Obj_CountGroupKill(obj, 0);
    }
    if (obj->scratch != NULL) {
        Mem_FreeDeferred(obj->scratch);
    }
    if (obj->file != NULL) {
        File_Release(obj->file);
    }
    if (obj->group != NULL) {
        Mem_FreeDeferred(obj->group);
    }
    if (obj->thrusters != NULL) {
        Mem_FreeDeferred(obj->thrusters);
    }
    if (obj->children != NULL) {
        Mem_FreeDeferred(obj->children);
    }
    if (obj->anim.model != NULL) {
        Model_Free(obj->anim.model);
    }
    obj->flags = 0;
    obj->flags2 = 0;
    obj->scratch = NULL;
    obj->file = NULL;
    obj->group = NULL;
    obj->emitters = 0;
    obj->thrusters = NULL;
    obj->parent = NULL;
    obj->children = NULL;
    obj->anim.model = NULL;
    gObjPool.liveCount--;
}

void Obj_DestroyKind(s16 kind) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && (kind == obj->kind)) {
            Entity_FadeOwned(obj, -1);
            Obj_Destroy(obj);
        }
    }
}

void Obj_CountEnemies(void) {
    Obj *obj;
    PendingSpawn *pending;
    s16 i;

    gObjPool.enemyCount = 0;
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && !(obj->flags & (OBJ_FLAG_ON_COURSE | OBJ_FLAG_ITEM | OBJ_FLAG_NOT_ENEMY)) && ((obj->flags & (OBJ_FLAG_ON_COURSE | OBJ_FLAG_INVULNERABLE)) != (OBJ_FLAG_ON_COURSE | OBJ_FLAG_INVULNERABLE)) &&
            !(obj->flags & OBJ_FLAG_EXPLODED)) {
            if (!(obj->flags & OBJ_FLAG_SEEN) || obj->offscreenTimer < 3) {
                gObjPool.enemyCount++;
            }
        }
    }
    pending = gSpawnList.pending;
    for (i = 0; i < SPAWN_PENDING_COUNT; i++, pending++) {
        if (pending->remaining != -1 && !(pending->def.objFlags & (OBJ_FLAG_ON_COURSE | OBJ_FLAG_ITEM | OBJ_FLAG_NOT_ENEMY))) {
            gObjPool.enemyCount += pending->remaining;
        }
    }
}

void Obj_ApplySpinRotation(Obj *obj) {
    Vec3 rot;

    rot = obj->rot;
    switch (obj->subtype) {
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
            rot.z += gObjPool.spinAngle;
            break;
    }
    Math_MtxFRotateOrdered(obj->mtx, &rot, obj->rotOrder);
    obj->scale = sSpinScales[obj->subtype];
}

void Obj_AddOscillation(Vec3 *pos, Obj *obj) {
    Vec3 *v = &obj->tasks.named.oscillate.a;

    if (obj->tasks.named.oscillate.timer >= 0.0f) {
        pos->x += v->x;
        pos->y += v->y;
        pos->z += v->z;
    }
}

void Obj_UpdateMatrix(Obj *obj) {
    s16 i;
    Vec3 v;
    f32 m[4][4];
    CourseNode *pl;
    CoursePoint *path;
    Obj *child;
    Vec3 *src;

    if (!(obj->flags & OBJ_FLAG_HAS_MODEL)) {
        if ((obj->flags & OBJ_FLAG_FOLLOW_PARENT) && obj->parent != NULL) {
            obj->worldPos = obj->parent->worldPos;
            obj->rot = obj->parent->rot;
        }
        if (obj->flags & OBJ_FLAG_ON_COURSE) {
            Math_MtxFIdentity(obj->mtx);
            Math_MtxFRotateOrdered(obj->mtx, &gCourse.obj.rot, gCourse.rotOrder);
            pl = &gCourse.path[obj->pathNode];
            Math_MtxFTranslate(obj->mtx, -gCourse.obj.pos.x, -gCourse.obj.pos.y, gCourse.obj.pos.z);
            Math_MtxFTranslate(obj->mtx, pl->pos.x, pl->pos.y, pl->pos.z);
            Math_MtxFTranslate(obj->mtx, obj->spawnOffset.x, obj->spawnOffset.y, obj->spawnOffset.z);
            Math_MtxFTranslate(obj->mtx, obj->pos.x, obj->pos.y, obj->pos.z);
            obj->worldPos.x = 0.0f;
            obj->worldPos.y = 0.0f;
            obj->worldPos.z = 0.0f;
            Math_MtxFTransformPoint(obj->mtx, &obj->worldPos, &obj->worldPos);
        }
        return;
    }
    if (obj->anim.model != NULL) {
        obj->anim.model->mtxValid = 0;
    }
    Math_MtxFIdentity(obj->mtx);
    if (obj->flags & OBJ_FLAG_ON_COURSE) {
        Math_MtxFRotateOrdered(obj->mtx, &gCourse.obj.rot, gCourse.rotOrder);
        pl = &gCourse.path[obj->pathNode];
        path = &gCourse.points[pl->point];
        Math_MtxFTranslate(obj->mtx, -gCourse.obj.pos.x, -gCourse.obj.pos.y, gCourse.obj.pos.z);
        Math_MtxFTranslate(obj->mtx, pl->pos.x, pl->pos.y, pl->pos.z);
        if (path->flags & COURSE_NODE_FLAG_ROTATE) {
            Math_MtxFRotateOrdered(obj->mtx, &gCourse.spin, gCourse.rotOrder);
        }
        Math_MtxFTranslate(obj->mtx, obj->spawnOffset.x, obj->spawnOffset.y, obj->spawnOffset.z);
    }
    v = obj->pos;
    if ((obj->flags & OBJ_FLAG_FOLLOW_PARENT) && obj->parent != NULL) {
        v.x += obj->spawnOffset.x;
        v.y += obj->spawnOffset.y;
        v.z += obj->spawnOffset.z;
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->parent->rot, obj->parent->rotOrder);
        Math_MtxFTransformPoint(m, &v, &v);
        v.x += obj->parent->worldPos.x;
        v.y += obj->parent->worldPos.y;
        v.z += obj->parent->worldPos.z;
    }
    Obj_AddOscillation(&v, obj);
    Math_MtxFTranslate(obj->mtx, v.x, v.y, v.z);
    if (obj->kind == OBJ_KIND_BC || obj->kind == OBJ_KIND_BC2) {
        Obj_ApplySpinRotation(obj);
    } else {
        v = obj->rot;
        if ((obj->flags & OBJ_FLAG_FOLLOW_PARENT) && obj->parent != NULL) {
            v.x += obj->parent->rot.x;
            v.y += obj->parent->rot.y;
            v.z += obj->parent->rot.z;
        }
        Math_MtxFRotateOrdered(obj->mtx, &v, obj->rotOrder);
    }
    obj->worldPos = obj->pivot;
    Math_MtxFTransformPoint(obj->mtx, &obj->worldPos, &obj->worldPos);
    if (0.0f != gCourse.tilt) {
        Math_MtxFRotateX(obj->mtx, gCourse.tilt);
    }
    if (obj->scale != 1.0f) {
        Math_MtxFScale(obj->mtx, obj->scale, obj->scale, obj->scale);
    }
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL && (child->flags & OBJ_FLAG_JOINT_PART)) {
                memcpy(gMatrixStack[0], obj->mtx, 0x40);
                AnimPlayer_GetPartMatrix(&obj->anim, child->anim.rootPart);
                memcpy(child->mtx, gPartMatrix, 0x40);
                Math_MtxFIdentity(m);
                if (child->pos.x != 0.0f || child->pos.y != 0.0f || child->pos.z != 0.0f) {
                    Math_MtxFTranslate(m, child->pos.x, child->pos.y, child->pos.z);
                }
                if (child->rot.x != 0.0f || child->rot.y != 0.0f || child->rot.z != 0.0f) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 0.0f;
                    Math_MtxFTransformPoint(child->mtx, &v, &v);
                    Math_MtxFTranslate(m, v.x, v.y, v.z);
                    Math_MtxFRotateOrdered(m, &child->rot, child->rotOrder);
                    Math_MtxFTranslate(m, -v.x, -v.y, -v.z);
                }
                Math_MtxFMul(child->mtx, m, child->mtx);
                src = (Vec3 *) ((obj->anim.model->parts[child->anim.rootPart].data & 0xFFFFFF) + obj->anim.model->file);
                v = *src;
                v.x += child->pivot.x;
                v.y += child->pivot.y;
                v.z += child->pivot.z;
                Math_MtxFTransformPoint(child->mtx, &v, &child->worldPos);
            }
        }
    }
}

void Obj_UpdateVisibility(Obj *obj) {
    if (obj->flags & OBJ_FLAG_FREE_WHEN_PASSED) {
        if (obj->pathNode < gCourse.curNode) {
            obj->flags |= OBJ_FLAG_FREE;
        }
    }
    if ((obj->flags & OBJ_FLAG_SEEN) && Camera_ClipPoint(&obj->worldPos, 1.0f, 0) == 1) {
        obj->offscreenTimer += TIME_STEP;
        if (obj->offscreenTimer >= (f32) OBJ_LOST_TIMEOUT) {
            obj->flags |= OBJ_FLAG_FREE;
        }
    }
    if (obj->flags & OBJ_FLAG_APPEAR_CHECK) {
        if (Camera_ClipPoint(&obj->worldPos, 1.0f, 0) == 0) {
            obj->flags &= ~OBJ_FLAG_APPEAR_CHECK;
            if (!(obj->flags & OBJ_FLAG_FREE_WHEN_PASSED)) {
                obj->flags |= OBJ_FLAG_SEEN;
                obj->offscreenTimer = 0;
            }
        }
        if (!(obj->flags & OBJ_FLAG_ON_COURSE)) {
            obj->offscreenTimer += TIME_STEP;
            if (obj->offscreenTimer >= (f32) OBJ_APPEAR_TIMEOUT) {
                Obj_Destroy(obj);
            }
        }
    }
}

void Obj_UpdateMotion(Obj *obj) {
    f32 d;
    Vec3 v;
    Vec3 dir;
    Vec3 off;
    Vec3 *rot;
    f32 m[4][4];

    if (obj->flags & OBJ_FLAG_SCROLL_SPEED) {
        obj->speed = (gCourse.obj.speed < 0.0f) ? -gCourse.obj.speed : gCourse.obj.speed;
    }
    if (obj->flags & (OBJ_FLAG_FACE_HEADING | OBJ_FLAG_STEER_HEADING)) {
        rot = &obj->heading;
    } else {
        rot = &obj->rot;
    }
    if (obj->flags & OBJ_FLAG_AIM_PLAYER) {
        v = *Player_GetTargetPos();
        dir.x = v.x - obj->worldPos.x;
        dir.y = v.y - obj->worldPos.y;
        dir.z = 0.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->rot, obj->rotOrder);
        Math_MtxFTransformPoint(m, &obj->aimOrigin, &off);
        d = Math_Atan2Deg(v.x - (obj->worldPos.x + off.x), -(v.y - (obj->worldPos.y + off.y))) - rot->z;
        if (obj->flags & OBJ_FLAG_ON_COURSE) {
            d -= gCourse.obj.rot.z;
        }
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->turnRate < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->turnRate;
        }
        rot->z += d;
    }
    if (obj->speed != 0.0f) {
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->heading, obj->rotOrder);
        dir.x = 0.0f;
        dir.y = -obj->speed * 2;
        dir.z = 0.0f;
        Math_MtxFTransformPoint(m, &dir, &dir);
        obj->pos.x += dir.x;
        obj->pos.y += dir.y;
        obj->pos.z += dir.z;
    }
    if ((obj->flags & OBJ_FLAG_MOVE_FORWARD) && obj->speed != 0.0f) {
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, rot, obj->rotOrder);
        dir.x = 0.0f;
        dir.y = 0;
        dir.z = obj->speed * 2;
        Math_MtxFTransformPoint(m, &dir, &dir);
        dir.z = 0.0f;
        obj->pos.x += dir.x;
        obj->pos.y += dir.y;
        obj->pos.z += dir.z;
    }
    if (obj->flags & OBJ_FLAG_FACE_HEADING) {
        {
        f32 d;

        d = obj->heading.x - obj->rot.x;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->turnRate < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->turnRate;
        }
        obj->rot.x += d;
        d = obj->heading.y - obj->rot.y;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->turnRate < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->turnRate;
        }
        obj->rot.y += d;
        d = obj->heading.z - obj->rot.z;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->turnRate < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->turnRate;
        }
        obj->rot.z += d;
        }
    }
    if (obj->rotVel.time > -2.0f) {
        if (obj->rotVel.time != -1.0f && (obj->rotVel.time -= TIME_STEP) < 0.0f) {
            obj->rotVel.time = -2.0f;
        } else {
            obj->rot.x += 2 * obj->rotVel.value.x;
            obj->rot.y += 2 * obj->rotVel.value.y;
            obj->rot.z += 2 * obj->rotVel.value.z;
        }
    }
    if (obj->headingVel.time == -3.0f) {
        dir.x = Rand_Int(RAND_GEN_SYSTEM, obj->headingVel.value.x);
        dir.y = Rand_Int(RAND_GEN_SYSTEM, obj->headingVel.value.y);
        dir.z = Rand_Int(RAND_GEN_SYSTEM, obj->headingVel.value.z);
        obj->rot.x += 2 * dir.x;
        obj->rot.y += 2 * dir.y;
        obj->rot.z += 2 * dir.z;
    } else if (obj->headingVel.time > -2.0f) {
        if (obj->headingVel.time != -1.0f && (obj->headingVel.time -= TIME_STEP) < 0.0f) {
            obj->headingVel.time = -2.0f;
        } else {
            obj->heading.x += 2 * obj->headingVel.value.x;
            obj->heading.y += 2 * obj->headingVel.value.y;
            obj->heading.z += 2 * obj->headingVel.value.z;
        }
    }
    ObjTask_UpdateAll(obj);
}

void Obj_UpdateLinks(Obj *obj) {
    s16 i;
    f32 m[4][4];
    Vec3 v;

    if (obj->hitFlash > 0) {
        obj->hitFlash -= TIME_STEP;
        if (obj->hitFlash < 0) {
            obj->hitFlash = 0;
        }
    }
    if ((obj->flags & OBJ_FLAG_CARRY_PARENT) && obj->parent != NULL) {
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->rot, obj->rotOrder);
        Math_MtxFTransformPoint(m, &obj->parent->spawnOffset, &v);
        obj->parent->pos.x = obj->worldPos.x + v.x;
        obj->parent->pos.y = obj->worldPos.y + v.y;
        obj->parent->pos.z = obj->worldPos.z + v.z;
        switch (obj->kind) {
            case 0x94:
            case 0x98:
            case 0x9B:
            case 0xA3:
            case 0xA4:
            case 0xA9:
                obj->parent->rot.y = obj->rot.z;
                break;
            case 0x95:
            case 0x9C:
            case OBJ_KIND_B13:
            case 0xA8:
                obj->parent->rot.z = obj->rot.z;
                break;
        }
    }
    if ((obj->kind == OBJ_KIND_BC || obj->kind == OBJ_KIND_BC2) && obj->subtype == 0 && obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            if (obj->children[i] != NULL) {
                obj->children[i]->pos.x = obj->children[i]->spawnOffset.x + obj->pos.x;
                obj->children[i]->pos.y = obj->children[i]->spawnOffset.y + obj->pos.y;
                obj->children[i]->pos.z = obj->children[i]->spawnOffset.z + obj->pos.z;
            }
        }
    }
}

void Obj_StartDeath(Obj *obj) {
    obj->flags |= OBJ_FLAG_EXPLODING | OBJ_FLAG_DEAD;
    if (obj->deathScript != 0) {
        Script_Start(&obj->script, obj->deathScript, obj->file);
        obj->deathScript = 0;
        obj->resumePoint = 0;
    } else {
        Script_Start(&obj->script, 0, 0);
        obj->resumePoint = 0;
        obj->flags |= OBJ_FLAG_FREE;
    }
    if (!(obj->flags & OBJ_FLAG_JOINT_PART) && obj->parent != NULL) {
        Obj_RemoveFromParent(obj);
    }
}

s32 Obj_TakeDamage(Obj *obj, s32 damage, Entity *shot) {
    s32 amount;
    Vec3 pos;
    Vec3 dir;

    if ((s32) shot != 0 && (shot->flags & ENTITY_FLAG_PLAYER_SHOT)) {
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = Rand_Int(RAND_GEN_SYSTEM, -20) + (shot->rot.z + 180.0f);
        Particle_Spawn(&shot->pos, &dir, 4.0f, 0.1f, 16.0f, 0xFF, 0xFF, 0xFF);
    }
    if (obj->flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_SHIELDED | OBJ_FLAG_DEAD)) {
        switch (obj->kind) {
            case OBJ_KIND_B13:
                pos = obj->worldPos;
                pos.y -= 20.0f;
                Sound_Play(SFX_KIND_A7_HIT);
                Effect_SpawnSprite(&pos, &sKindA7DeathScale, &sZeroRotation, 0.0f, -1.0f, 0x13);
                break;
            case OBJ_KIND_SHIELD_FC:
                Sound_Play(SFX_SHIELD_FC_HIT);
                break;
        }
        return 0;
    }
    if (obj->kind >= OBJ_KIND_BC) {
        Sound_Play(SFX_BOSS_HIT);
    }
    if (obj->kind == OBJ_KIND_1C) {
        Sound_Play(SFX_KIND_1C_HIT);
    }
    if (shot != NULL) {
        Player_AddAttackBonus();
    }
    amount = obj->hp;
    obj->hp -= damage;
    if (obj->hp >= 0) {
        amount = damage;
    }
    Player_AddHits(amount);
    if (obj->hp <= 0) {
        Player_AddScore(obj->score);
        if (obj->flags & OBJ_FLAG_GROUP_MEMBER) {
            Obj_CountGroupKill(obj, 1);
        }
        Obj_StartDeath(obj);
        return 1;
    }
    if (obj->hitFlash == 0) {
        obj->hitFlash = 8;
    }
    if (obj->flags & OBJ_FLAG_DAMAGE_SCRIPT) {
        if (obj->deathScript != 0) {
            Script_Start(&obj->script, obj->deathScript, obj->file);
        }
        obj->deathScript = 0;
        obj->flags &= ~OBJ_FLAG_DAMAGE_SCRIPT;
    }
    return 0;
}

void Obj_DamageAll(void) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && !(obj->flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD)) && (!(obj->flags & OBJ_FLAG_ON_COURSE) || !(obj->flags & OBJ_FLAG_APPEAR_CHECK)) &&
            ((obj->flags & OBJ_FLAG_JOINT_PART) || (obj->flags & OBJ_FLAG_HAS_MODEL)) && !(obj->flags & OBJ_FLAG_ITEM)) {
            Obj_TakeDamage(obj, 3, 0);
        }
    }
}

s8 Obj_FindNearest(Vec3 *pos) {
    Obj *obj;
    f32 best;
    f32 dist;
    Vec3 d;
    s16 i;
    s16 found;

    best = 18446744073709551616.0f;
    found = -1;
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & (OBJ_FLAG_ITEM | OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD | OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) == (OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) {
            d.x = pos->x - obj->worldPos.x;
            d.y = pos->y - obj->worldPos.y;
            d.z = pos->z - obj->worldPos.z;
            dist = Math_Vec3Length(&d);
            if (dist < best) {
                found = i;
                best = dist;
            }
        }
    }
    return found;
}


s32 Obj_DestroyCallback(Obj *obj) {
    Obj_Destroy(obj);
    return 1;
}



void Obj_UpdateTimedSpawns(void) {
    if ((gStage.flags2 & STAGE_EVENT_TIMED_SPAWNS) && !(gStage.flags & (STAGE_FLAG_CAMERA_POS_PATH | STAGE_FLAG_CAMERA_ROT_PATH | STAGE_FLAG_CUTSCENE_SHIP | STAGE_FLAG_PLAYER_ON_PATH))) {
        gStage.spawnTimer1 -= TIME_STEP;
        if (gStage.spawnTimer1 < 0) {
            gStage.spawnTimer0 *= 2;
            if (gStage.spawnTimer0 >= 0x709) {
                if (gPlayer.power != MAX_SHOT_LEVEL) {
                    gStage.spawnTimer0 = 0xB4;
                } else {
                    gStage.spawnTimer0 = 0x708;
                }
            }
            gStage.spawnTimer1 = gStage.spawnTimer0;
            if ((gStage.stage >= STAGE_MISSION_1) && (gStage.difficulty == DIFFICULTY_REGULAR)) {
                gStage.spawnTimer1 *= 2;
            }
            if ((gStage.stage >= STAGE_MISSION_1) && (gStage.difficulty == DIFFICULTY_MASTER)) {
                gStage.spawnTimer1 *= 4;
            }
            Obj_Spawn(&sTimedSpawnDef);
        }
        if (gStage.stage >= STAGE_MISSION_1) {
            gStage.spawnTimer2 -= TIME_STEP;
            if (gStage.spawnTimer2 < 0) {
                gStage.spawnTimer2 = (((gStage.difficulty * 0xF) + (gPlayer.exArmsStock * 0xA)) * 0x3C) + 0x384;
                Obj_Spawn(&sTimedSpawnDef2);
            }
        }
    }
}

Vec3 *Obj_FindKindPosition(s16 kind) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && (kind == obj->kind)) {
            return &obj->worldPos;
        }
    }
    return NULL;
}

void Obj_ClearPendingScript(void) {
    gObjPool.stageEndObj = 0;
    gObjPool.stageEndScript = 0;
}

s16 Obj_PlayCycledSound(u8 which) {
    s16 idx;
    s16 snd;
    s16 ret;

    idx = gObjPool.cycledSound * 3;
    gObjPool.cycledSound++;
    if (gObjPool.cycledSound >= 3) {
        gObjPool.cycledSound = 0;
    }
    snd = sCycledSounds[idx];
    ret = sCycledSounds[idx + which + 1];
    Sound_Play(snd);
    return ret;
}

u32 Obj_ScaleHitPoints(s16 kind, f32 hp) {
    if (kind == OBJ_KIND_4D || kind == OBJ_KIND_CORSEQUE || kind == OBJ_KIND_GEBEIRU) {
        return hp;
    }
    switch (gStage.difficulty) {
        case DIFFICULTY_BEGINNER:
            hp *= 0.7f;
            break;
        case DIFFICULTY_MASTER:
            hp *= 1.25f;
            break;
    }
    if (hp == 0.0f) {
        hp = 1.0f;
    }
    return hp;
}

void Obj_SetHitLight(Obj *obj) {
    u32 col;
    f32 d;

    if (obj->flags & OBJ_FLAG_FULL_BRIGHT) {
        col = 0xFFFFFF00;
    } else if (obj->hitFlash > 4.0f) {
        col = 0;
    } else {
        d = (obj->worldPos.z > PLAY_DEPTH) ? -(PLAY_DEPTH - obj->worldPos.z) : (PLAY_DEPTH - obj->worldPos.z);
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
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, col);
}

void Obj_Draw(Obj *obj, u8 setLight) {
    if (setLight) {
        Obj_SetHitLight(obj);
    }
    Math_MtxFMul(obj->mtx, gGfx.disp->viewMtxF, gMatrixStack[0]);
    AnimPlayer_Draw(&obj->anim);
}

void Obj_DrawParentPart(Obj *obj) {
    Obj_SetHitLight(obj);
    gMatrixStackTop = 0;
    Math_MtxFMul(obj->mtx, gGfx.disp->viewMtxF, gMatrixStack[0]);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32)obj->parent->anim.model->file + 0x80000000);
    Model_DrawPart(obj->parent->anim.model, obj->anim.rootPart);
}

void Obj_DrawTinted(Obj *obj) {
    if (!(obj->flags & OBJ_FLAG_INVULNERABLE)) {
        Gfx_SetPrimColor(gObjPool.tintR, gObjPool.tintG, gObjPool.tintB, 0xFF);
        Obj_Draw(obj, 1);
    }
}

void Obj_DrawDamageFrame(Obj *obj) {
    ObjKind *kindInfo;
    f32 total;

    kindInfo = &gObjKinds[obj->kind];
    total = Obj_ScaleHitPoints(obj->kind, kindInfo->hp);
    obj->anim.frame = (1.0f - (obj->hp < 0 ? 0.0f : (f32)obj->hp) / total) * 60.0f;
    Obj_Draw(obj, 1);
}

void Obj_DrawDamageGlow(Obj *obj) {
    ObjKind *kindInfo;
    f32 total;
    f32 t;
    f32 a;

    kindInfo = &gObjKinds[obj->kind];
    total = Obj_ScaleHitPoints(obj->kind, kindInfo->hp);
    t = 1.0f - (obj->hp < 0 ? 0.0f : (f32) obj->hp) / total;
    if (t < 0.2f) {
        a = 0.0f;
    } else {
        a = (t - 0.2f) * 1.25;
    }
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, a * 255.0f);
    Obj_Draw(obj, 1);
}

void Obj_ClearLateDraws(void) {
    Obj **p;
    s16 i;

    p = gObjPool.lateDraw;
    for (i = 0; i < LATE_DRAW_SIZE; i++) {
        *p++ = NULL;
    }
}

void Obj_AddLateDraw(Obj *obj) {
    Obj **p;
    s16 i;

    p = gObjPool.lateDraw;
    for (i = 0; i < LATE_DRAW_SIZE; i++, p++) {
        if (*p == NULL) {
            *p = obj;
            return;
        }
    }
}

void Obj_DrawLate(void) {
    Obj **pp;
    s16 i;
    ObjKind *kindInfo;

    pp = gObjPool.lateDraw;
    for (i = 0; i < LATE_DRAW_SIZE; i++, pp++) {
        if (*pp != NULL) {
            if ((*pp)->flags2 & OBJ_FLAG2_TRANSLUCENT) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, (u32) (*pp)->alpha);
            }
            kindInfo = &gObjKinds[(*pp)->kind];
            if (kindInfo->drawMode != OBJ_DRAW_MODE_MODEL) {
                sObjDrawModes[kindInfo->drawMode](*pp);
            } else {
                Obj_Draw(*pp, 1);
            }
        }
    }
}

void Obj_InitPool(void) {
    Obj *obj;
    s16 i;

    if (gStage.stage == STAGE_CARAVAN_2_MINUTES || gStage.stage == STAGE_CARAVAN_5_MINUTES || gStage.stage == STAGE_FINAL_MISSION) {
        gObjPool.blockA = NULL;
    } else {
        gObjPool.blockA = File_LoadCompressed(D_9A8850, D_9D5FD0);
    }
    gObjPool.blockB = File_LoadCompressed(D_9D5FD0, D_9DA470);
    gObjPool.courseFile = File_Load((u32) D_9DA470, (u32) D_A06900);
    gObjPool.liveCount = 0;
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        obj->flags = 0;
        obj->flags2 = 0;
        obj->scratch = NULL;
        obj->file = NULL;
        obj->group = NULL;
        obj->emitters = 0;
        obj->thrusters = NULL;
        obj->parent = NULL;
        obj->children = NULL;
        obj->anim.model = NULL;
    }
    gObjPool.farthest = 0.0f;
    gObjPool.spinAngle = 0.0f;
    gObjPool.deathSoundSet = 0;
    gObjPool.cycledSound = 0;
    gObjPool.tintR = 0xFF;
    gObjPool.tintG = 0x88;
    gObjPool.tintB = 0xBC;
    Obj_ClearPendingScript();
}

void Obj_FreePool(void) {
    Obj *obj;
    s16 i;

    if (gObjPool.blockA != NULL) {
        File_Release(gObjPool.blockA);
    }
    File_Release(gObjPool.blockB);
    File_Release(gObjPool.courseFile);
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (obj->flags & OBJ_FLAG_LIVE) {
            if (obj->scratch != NULL) {
                Mem_FreeDeferred(obj->scratch);
            }
            if (obj->file != 0) {
                File_Release(obj->file);
            }
            if (obj->group != NULL) {
                Mem_FreeDeferred(obj->group);
            }
            if (obj->thrusters != NULL) {
                Mem_FreeDeferred(obj->thrusters);
            }
            if (obj->children != NULL) {
                Mem_FreeDeferred(obj->children);
            }
            if (obj->anim.model != NULL) {
                Model_Free(obj->anim.model);
            }
        }
    }
}

void Obj_DrawAll(void) {
    Obj *obj;
    s16 i;

    Obj_ClearLateDraws();
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && (obj->flags & (OBJ_FLAG_JOINT_PART | OBJ_FLAG_HAS_MODEL))) {
            if (gObjKinds[obj->kind].lateDraw != 0 || (obj->flags2 & OBJ_FLAG2_TRANSLUCENT)) {
                Obj_AddLateDraw(obj);
            } else if (gObjKinds[obj->kind].drawMode != OBJ_DRAW_MODE_MODEL) {
                sObjDrawModes[gObjKinds[obj->kind].drawMode](obj);
            } else {
                Obj_Draw(obj, 1);
            }
        }
    }
}

void Obj_UpdateAll(void) {
    s16 i;
    f32 dist;
    Obj *obj;
    Vec3 pos;
    Vec3 rot;
    Emitter *emitter;
    ObjKind *kindInfo;
    s16 snd;
    s16 j;

    if (gObjPool.stageEndObj != NULL && gStage.endState == STAGE_END_FINAL_TIME_UP) {
        Script_Start(&gObjPool.stageEndObj->script, gObjPool.stageEndScript, gObjPool.stageEndObj->file);
        Obj_ClearPendingScript();
    }
    gObjPool.spinAngle += 8.0f;
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (obj->flags & OBJ_FLAG_LIVE) {
            obj->prevWorldPos = obj->worldPos;
            Script_Run(obj);
            Obj_UpdateMotion(obj);
        }
    }
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (obj->flags & OBJ_FLAG_LIVE) {
            Obj_UpdateLinks(obj);
        }
    }
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (obj->flags & OBJ_FLAG_LIVE) {
            if (obj->anim.model != NULL) {
                AnimPlayer_Update(&obj->anim);
            }
            if (obj->flags & OBJ_FLAG_SCALE_JOINTS) {
                AnimPlayer_ScaleTranslations(&obj->anim);
            }
            Obj_UpdateMatrix(obj);
            Obj_UpdateVisibility(obj);
            obj->worldVel.x = obj->worldPos.x - obj->prevWorldPos.x;
            obj->worldVel.y = obj->worldPos.y - obj->prevWorldPos.y;
            obj->worldVel.z = obj->worldPos.z - obj->prevWorldPos.z;
            if (obj->flags & OBJ_FLAG_THRUSTERS) {
                for (j = 0; j < obj->thrusterCount; j++) {
                    Effect_AddThruster(&obj->thrusters[j], obj->mtx);
                }
            }
            if (obj->flags2 & OBJ_FLAG2_SPIRAL) {
                Obj_EmitSpiral(obj);
            }
            if (obj->emitters != NULL && !(gGfx.disp->frameCount & 3)) {
                for (emitter = obj->emitters; emitter->kind != -1; emitter++) {
                    if (emitter->kind == 1) {
                        if (emitter->part != -1) {
                            memcpy(gMatrixStack[0], obj->mtx, 0x40);
                            AnimPlayer_GetPartMatrix(&obj->anim, emitter->part);
                            pos.x = 0.0f;
                            pos.y = 0.0f;
                            pos.z = 0.0f;
                            Math_MtxFTransformPoint(gPartMatrix, &pos, &pos);
                            pos.x += emitter->offset.x;
                            pos.y += emitter->offset.y;
                            pos.z += emitter->offset.z;
                        } else {
                            Math_MtxFIdentity(gMatrixStack[0]);
                            Math_MtxFRotateOrdered(gMatrixStack[0], &obj->rot, obj->rotOrder);
                            Math_MtxFTransformPoint(gMatrixStack[0], &emitter->offset, &pos);
                            pos.x += obj->worldPos.x;
                            pos.y += obj->worldPos.y;
                            pos.z += obj->worldPos.z;
                        }
                        rot = obj->rot;
                        rot.x += emitter->rot.x;
                        rot.y += emitter->rot.y;
                        rot.z += emitter->rot.z;
                        Math_MtxFIdentity(gMatrixStack[0]);
                        Math_MtxFRotateOrdered(gMatrixStack[0], &rot, obj->rotOrder);
                        rot.x = 0.0f;
                        rot.y = -emitter->speed;
                        rot.z = 0.0f;
                        Math_MtxFTransformPoint(gMatrixStack[0], &rot, &rot);
                        Effect_SpawnBlast(&pos, &rot, emitter->scale, 2.0f, SFX_NONE, 6);
                    }
                }
            }
            if (obj->kind != -1 && (obj->flags & OBJ_FLAG_EXPLODING) &&
                (!(obj->flags & OBJ_FLAG_EXPLODED) || ((obj->flags & OBJ_FLAG_EXPLODED) && !(gGfx.disp->frameCount & 3)))) {
                kindInfo = &gObjKinds[obj->kind];
                snd = kindInfo->deathSound;
                if (snd < -1) {
                    snd = sExplosionSounds[gObjPool.deathSoundSet * 3 + snd + 4];
                    snd += Rand_Int(RAND_GEN_SYSTEM, 8);
                }
                Effect_SpawnExplosion(&obj->worldPos, &obj->worldVel, kindInfo->blastScale, kindInfo->blastSpread, (obj->flags & OBJ_FLAG_EXPLODED) ? SFX_NONE : snd);
                Effect_SpawnDebris(&obj->worldPos, kindInfo->debrisSize, -1);
                obj->flags |= OBJ_FLAG_EXPLODED;
            }
            dist = Math_Sqrtf(obj->worldPos.x * obj->worldPos.x + obj->worldPos.y * obj->worldPos.y + obj->worldPos.z * obj->worldPos.z);
            if (gObjPool.farthest < dist) {
                gObjPool.farthest = dist;
            }
            if (obj->flags & OBJ_FLAG_FREE) {
                Obj_Destroy(obj);
            }
        }
    }
}
