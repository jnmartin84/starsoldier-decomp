#include "common.h"

/* A 0x18-byte placement record of the scene (gCourse.unk14): a position and the index of
 * its 0x28-byte path record. */
struct S_18EC0_10 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[0xA];
    /* 0x16 */ s16 unk16;
};
/* A 0x28-byte path record of the scene (gCourse.unk10): flags at 0x24. */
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
/* A 0x38-byte spawn template (src/45860.c). */
struct S_D_800A9470 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2C];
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
/* A byte triple (Obj_SetMirror sets one; callers pass the address of one inside an object). */
struct S_18EC0_7 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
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
s32 Obj_Destroy();
Obj *Obj_Spawn(ObjDef *def);
extern s8 D_800A3649;
extern s8 D_800A3658;
extern struct S_D_800A94B0 gStage;
extern s16 D_800A0CB2;
extern s16 D_800A9500;
extern s8 D_800A9519;
extern u8 D_800A9517;
extern struct S_D_800A0C30 gCourse;
extern Vec3 D_800A0D38;
extern Vec3 D_800A0C88;
extern u8 D_800A0CB8[3];
extern f32 D_800A0E00;
extern f32 D_800A0D40;
extern s16 D_800702C0[];
extern f32 gPartMatrix[4][4];
void Obj_UpdateMatrix(Obj *obj);
void Obj_UpdateMotion(Obj *obj);
extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
extern u8 D_9DA470[];
extern u8 D_A06900[];
void *File_LoadCompressed(void *, void *);
extern struct S_D_8009F674 *D_8009F674;
extern struct S_D_8009F670 gGfx;
extern f32 gMatrixStack[4][4];
void Obj_SetHitLight(Obj *obj);
s32 ObjTask_ClearAll(Obj *);
void *memcpy(void *, void *, s32);
extern struct S_D_800A9470 gSpawnTemplate;
void Obj_Reset(Obj *obj);
s32 Obj_TakeDamage(Obj *obj, s32 damage, struct S_483C0_0 *shot);
u32 Obj_ScaleHitPoints(s16 kind, f32 hp);
extern struct S_D_80070380 gObjKinds[];
int sprintf(char *, const char *, ...);
extern char gTextBuffer[];
extern s16 D_800A950A;
extern s16 gMatrixStackTop;
void Obj_SetMirror(Obj *obj, u8 x, u8 y, u8 z);
void Obj_MirrorVector(Obj *obj, struct S_18EC0_1 *vec);
s32 Obj_DestroyCallback(Obj *obj);
void Obj_UpdateTimedSpawns(void);

/* This unit's .data, 0x80070210-0x80070380 (MEASURED 2026-10-04: tools/unitchk.py; the four
   strings sGroupBonusNames points at open the unit's .rodata at 0x800827C0). D_800702BC and
   D_800702C0, which code addresses inside sExplosionSounds, are linker aliases (undefined_syms.txt). */
char *sGroupBonusNames[4] = { "ANNIHILATION", "SIMULTANEOUS", "LAZARO", "ZEG" };
ObjDef sTimedSpawnDef = { 0.0f, 0, 1, D_9DA470, D_A06900, 0x01001A78, { 0.0f, 0.0f, 0.0f }, 0, -1, 8 };
ObjDef sTimedSpawnDef2 = { 0.0f, 0, 1, D_9DA470, D_A06900, 0x01001AF8, { 0.0f, 0.0f, 0.0f }, 0, -1, 8 };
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
struct S_D_800A9470 sSpiralShotTemplate = {
    { 0, 0, 0, 0, 0, 0, 0, 0 }, 0.0f,
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x40, 0x40, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00,
      0x00, 0x10, 0x02, 0x10, 0x00, 0x01, 0x00, 0xFF, 0x00, 0x02, 0x04, 0xFF, 0x66, 0x13, 0xFF, 0xFF,
      0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00 },
};
void Obj_DrawDamageGlow(Obj *obj);
void (*sObjDrawModes[4])(Obj *) = { Obj_DrawParentPart, Obj_DrawTinted, Obj_DrawDamageFrame, Obj_DrawDamageGlow };

/* src/1C530.c's sixteen pending spawns (its gSpawnList + 0x1C). */
extern PendingSpawn D_8009E14C[16];
ObjPool gObjPool;

void Obj_CountGroupKill(Obj *obj, u8 byPlayer) {
    Obj *parent;

    obj->flags &= ~0x10000;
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
        Player_ShowMessage(2, gTextBuffer);
        Sound_Play(0x31);
        if (bonusName != 3) {
            D_800A950A = 0;
        }
    }
}

s32 Obj_CheckGroupBonus(Obj *obj, f32 timeLimit) {
    switch (obj->group->kind) {
    case 0:
        break;
    case 1:
        if (obj->group->killed != 0) {
            obj->group->time += 2.0f;
        }
        break;
    }
    if (obj->group->killed != obj->group->count) {
        return 0;
    }
    switch (obj->group->kind) {
    case 0:
        Obj_AwardGroupBonus(0, obj->group->bonus, obj->group->count, obj->group->killedByPlayer, 0.0f);
        break;
    case 1:
        Obj_AwardGroupBonus(1, obj->group->bonus, obj->group->count, obj->group->killedByPlayer, obj->group->time / timeLimit);
        break;
    }
    return 1;
}

void Obj_EmitSpiral(Obj *obj) {
    if (gObjPool.spiralDelay > 0.0f) {
        gObjPool.spiralDelay -= 2;
        return;
    }
    gObjPool.spiralTimer -= 2;
    if (gObjPool.spiralTimer <= 0.0f) {
        gObjPool.spiralTimer = 10;
        gObjPool.spiralAngle += 22;
        if (gObjPool.spiralAngle >= 360) {
            gObjPool.spiralAngle -= 360;
        }
        memcpy(&gSpawnTemplate, &sSpiralShotTemplate, 0x38);
        gSpawnTemplate.unk8 = gObjPool.spiralAngle;
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
    }
}


void Obj_SetMirror(Obj *obj, u8 x, u8 y, u8 z) {
    ((struct S_18EC0_7 *)obj)->unk0 = x;
    ((struct S_18EC0_7 *)obj)->unk1 = y;
    ((struct S_18EC0_7 *)obj)->unk2 = z;
}



void Obj_MirrorVector(Obj *obj, struct S_18EC0_1 *vec) {
    if (obj->flags & 0x40) {
        if (obj->mirror[0] == 0) {
            vec->unk0 = -vec->unk0;
        }
        if (obj->mirror[1] == 0) {
            vec->unk4 = -vec->unk4;
        }
        if (obj->mirror[2] == 0) {
            vec->unk8 = -vec->unk8;
        }
    }
}

Obj *Obj_FindFree(void) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
        if (!(obj->flags & 0x80000000)) {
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
    obj->soundId = -1;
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
    Obj_SetMirror(&obj->mirror[0], 2, 2, 2);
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
    obj->flags |= 0x80000000;
    obj->flags |= def->objFlags;
    obj->file = File_Load(def->romStart, def->romEnd);
    obj->anim.model = NULL;
    obj->spawnOffset = def->pos;
    if (obj->flags & 4) {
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

    if (obj->flags & 0x40000) {
        obj->flags &= ~0x40000;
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
    if (obj->flags & 0x10000) {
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
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->flags & 0x80000000) && (kind == obj->kind)) {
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
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->flags & 0x80000000) && !(obj->flags & 0x40000C) && ((obj->flags & 0x1004) != 0x1004) &&
            !(obj->flags & 0x800)) {
            if (!(obj->flags & 2) || obj->offscreenTimer < 3) {
                gObjPool.enemyCount++;
            }
        }
    }
    pending = D_8009E14C;
    for (i = 0; i < 16; i++, pending++) {
        if (pending->remaining != -1 && !(pending->def.objFlags & 0x40000C)) {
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
    struct S_18EC0_10 *pl;
    struct S_18EC0_11 *path;
    Obj *child;
    Vec3 *src;

    if (!(obj->flags & 0x40000000)) {
        if ((obj->flags & 0x04000000) && obj->parent != NULL) {
            obj->worldPos = obj->parent->worldPos;
            obj->rot = obj->parent->rot;
        }
        if (obj->flags & 4) {
            Math_MtxFIdentity(obj->mtx);
            Math_MtxFRotateOrdered(obj->mtx, &D_800A0D38, D_800A0CB8);
            pl = &gCourse.unk14[obj->pathNode];
            Math_MtxFTranslate(obj->mtx, -gCourse.unkF0, -gCourse.unkF4, gCourse.unkF8);
            Math_MtxFTranslate(obj->mtx, pl->unk0.x, pl->unk0.y, pl->unk0.z);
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
    if (obj->flags & 4) {
        Math_MtxFRotateOrdered(obj->mtx, &D_800A0D38, D_800A0CB8);
        pl = &gCourse.unk14[obj->pathNode];
        path = &gCourse.unk10[pl->unk16];
        Math_MtxFTranslate(obj->mtx, -gCourse.unkF0, -gCourse.unkF4, gCourse.unkF8);
        Math_MtxFTranslate(obj->mtx, pl->unk0.x, pl->unk0.y, pl->unk0.z);
        if (path->unk24 & 0x40) {
            Math_MtxFRotateOrdered(obj->mtx, &D_800A0C88, D_800A0CB8);
        }
        Math_MtxFTranslate(obj->mtx, obj->spawnOffset.x, obj->spawnOffset.y, obj->spawnOffset.z);
    }
    v = obj->pos;
    if ((obj->flags & 0x04000000) && obj->parent != NULL) {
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
    if (obj->kind == 0x8F || obj->kind == 0x90) {
        Obj_ApplySpinRotation(obj);
    } else {
        v = obj->rot;
        if ((obj->flags & 0x04000000) && obj->parent != NULL) {
            v.x += obj->parent->rot.x;
            v.y += obj->parent->rot.y;
            v.z += obj->parent->rot.z;
        }
        Math_MtxFRotateOrdered(obj->mtx, &v, obj->rotOrder);
    }
    obj->worldPos = obj->pivot;
    Math_MtxFTransformPoint(obj->mtx, &obj->worldPos, &obj->worldPos);
    if (0.0f != gCourse.unk7C) {
        Math_MtxFRotateX(obj->mtx, gCourse.unk7C);
    }
    if (obj->scale != 1.0f) {
        Math_MtxFScale(obj->mtx, obj->scale, obj->scale, obj->scale);
    }
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL && (child->flags & 0x02000000)) {
                memcpy(gMatrixStack, obj->mtx, 0x40);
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
    if (obj->flags & 0x01000000) {
        if (obj->pathNode < D_800A0CB2) {
            obj->flags |= 0x2000;
        }
    }
    if ((obj->flags & 2) && Camera_ClipPoint(&obj->worldPos, 1.0f, 0) == 1) {
        obj->offscreenTimer += 2;
        if (obj->offscreenTimer >= 60.0f) {
            obj->flags |= 0x2000;
        }
    }
    if (obj->flags & 1) {
        if (Camera_ClipPoint(&obj->worldPos, 1.0f, 0) == 0) {
            obj->flags &= ~1;
            if (!(obj->flags & 0x01000000)) {
                obj->flags |= 2;
                obj->offscreenTimer = 0;
            }
        }
        if (!(obj->flags & 4)) {
            obj->offscreenTimer += 2;
            if (obj->offscreenTimer >= 180.0f) {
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

    if (obj->flags & 0x80) {
        obj->speed = (D_800A0E00 < 0.0f) ? -D_800A0E00 : D_800A0E00;
    }
    if (obj->flags & 0x20010) {
        rot = &obj->heading;
    } else {
        rot = &obj->rot;
    }
    if (obj->flags & 0x20) {
        v = *Player_GetTargetPos();
        dir.x = v.x - obj->worldPos.x;
        dir.y = v.y - obj->worldPos.y;
        dir.z = 0.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->rot, obj->rotOrder);
        Math_MtxFTransformPoint(m, &obj->aimOrigin, &off);
        d = Math_Atan2Deg(v.x - (obj->worldPos.x + off.x), -(v.y - (obj->worldPos.y + off.y))) - rot->z;
        if (obj->flags & 4) {
            d -= D_800A0D40;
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
    if ((obj->flags & 0x200) && obj->speed != 0.0f) {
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
    if (obj->flags & 0x10) {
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
        if (obj->rotVel.time != -1.0f && (obj->rotVel.time -= 2) < 0.0f) {
            obj->rotVel.time = -2.0f;
        } else {
            obj->rot.x += 2 * obj->rotVel.value.x;
            obj->rot.y += 2 * obj->rotVel.value.y;
            obj->rot.z += 2 * obj->rotVel.value.z;
        }
    }
    if (obj->headingVel.time == -3.0f) {
        dir.x = Rand_Int(0, obj->headingVel.value.x);
        dir.y = Rand_Int(0, obj->headingVel.value.y);
        dir.z = Rand_Int(0, obj->headingVel.value.z);
        obj->rot.x += 2 * dir.x;
        obj->rot.y += 2 * dir.y;
        obj->rot.z += 2 * dir.z;
    } else if (obj->headingVel.time > -2.0f) {
        if (obj->headingVel.time != -1.0f && (obj->headingVel.time -= 2) < 0.0f) {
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
        obj->hitFlash -= 2;
        if (obj->hitFlash < 0) {
            obj->hitFlash = 0;
        }
    }
    if ((obj->flags & 0x08000000) && obj->parent != NULL) {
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
            case 0xA7:
            case 0xA8:
                obj->parent->rot.z = obj->rot.z;
                break;
        }
    }
    if ((obj->kind == 0x8F || obj->kind == 0x90) && obj->subtype == 0 && obj->children != NULL) {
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
    obj->flags |= 0x88000;
    if (obj->deathScript != 0) {
        Script_Start(&obj->script, obj->deathScript, obj->file);
        obj->deathScript = 0;
        obj->resumePoint = 0;
    } else {
        Script_Start(&obj->script, 0, 0);
        obj->resumePoint = 0;
        obj->flags |= 0x2000;
    }
    if (!(obj->flags & 0x2000000) && obj->parent != NULL) {
        Obj_RemoveFromParent(obj);
    }
}

s32 Obj_TakeDamage(Obj *obj, s32 damage, struct S_483C0_0 *shot) {
    s32 amount;
    Vec3 pos;
    Vec3 dir;

    if ((s32) shot != 0 && (shot->unk84 & 0x80)) {
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = Rand_Int(0, -20) + (shot->unk44.z + 180.0f);
        Particle_Spawn(&shot->unk14, &dir, 4.0f, 0.1f, 16.0f, 0xFF, 0xFF, 0xFF);
    }
    if (obj->flags & 0x87000) {
        switch (obj->kind) {
            case 0xA7:
                pos = obj->worldPos;
                pos.y -= 20.0f;
                Sound_Play(0x263);
                Effect_SpawnSprite(&pos, &sKindA7DeathScale, &sZeroRotation, 0.0f, -1.0f, 0x13);
                break;
            case 0xFC:
                Sound_Play(0x1D3);
                break;
        }
        return 0;
    }
    if (obj->kind >= 0x8F) {
        Sound_Play(0x1D0);
    }
    if (obj->kind == 0x1C) {
        Sound_Play(0x2F);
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
        if (obj->flags & 0x10000) {
            Obj_CountGroupKill(obj, 1);
        }
        Obj_StartDeath(obj);
        return 1;
    }
    if (obj->hitFlash == 0) {
        obj->hitFlash = 8;
    }
    if (obj->flags & 0x10000000) {
        if (obj->deathScript != 0) {
            Script_Start(&obj->script, obj->deathScript, obj->file);
        }
        obj->deathScript = 0;
        obj->flags &= ~0x10000000;
    }
    return 0;
}

void Obj_DamageAll(void) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->flags & 0x80000000) && !(obj->flags & 0x83000) && (!(obj->flags & 4) || !(obj->flags & 1)) &&
            ((obj->flags & 0x2000000) || (obj->flags & 0x40000000)) && !(obj->flags & 8)) {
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
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->flags & 0xC0083008) == 0xC0000000) {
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
    if ((gStage.unk4E & 0x80) && !(gStage.unk4C & 0x1E)) {
        gStage.unk5A -= 2;
        if (gStage.unk5A < 0) {
            gStage.unk58 *= 2;
            if (gStage.unk58 >= 0x709) {
                if (D_800A3658 != 3) {
                    gStage.unk58 = 0xB4;
                } else {
                    gStage.unk58 = 0x708;
                }
            }
            gStage.unk5A = gStage.unk58;
            if ((gStage.unk50 >= 3) && (gStage.unk69 == 1)) {
                gStage.unk5A *= 2;
            }
            if ((gStage.unk50 >= 3) && (gStage.unk69 == 2)) {
                gStage.unk5A *= 4;
            }
            Obj_Spawn(&sTimedSpawnDef);
        }
        if (gStage.unk50 >= 3) {
            gStage.unk5C -= 2;
            if (gStage.unk5C < 0) {
                gStage.unk5C = (((gStage.unk69 * 0xF) + (D_800A3649 * 0xA)) * 0x3C) + 0x384;
                Obj_Spawn(&sTimedSpawnDef2);
            }
        }
    }
}

Vec3 *Obj_FindKindPosition(s16 kind) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->flags & 0x80000000) && (kind == obj->kind)) {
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
    if (kind == 0x4D || kind == 0x5D || kind == 0x70) {
        return hp;
    }
    switch (D_800A9519) {
        case 0:
            hp *= 0.7f;
            break;
        case 2:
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

    if (obj->flags & 0x400) {
        col = 0xFFFFFF00;
    } else if (obj->hitFlash > 4.0f) {
        col = 0;
    } else {
        d = (obj->worldPos.z > 200.0f) ? -(200.0f - obj->worldPos.z) : (200.0f - obj->worldPos.z);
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
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, col);
}

void Obj_Draw(Obj *obj, u8 setLight) {
    if (setLight) {
        Obj_SetHitLight(obj);
    }
    Math_MtxFMul(obj->mtx, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&obj->anim);
}

void Obj_DrawParentPart(Obj *obj) {
    Obj_SetHitLight(obj);
    gMatrixStackTop = 0;
    Math_MtxFMul(obj->mtx, D_8009F674->unkE060, gMatrixStack);
    gSPSegment(D_8009F674->unk8++, 1, (u32)obj->parent->anim.model->file + 0x80000000);
    Model_DrawPart(obj->parent->anim.model, obj->anim.rootPart);
}

void Obj_DrawTinted(Obj *obj) {
    if (!(obj->flags & 0x1000)) {
        Gfx_SetPrimColor(gObjPool.tintR, gObjPool.tintG, gObjPool.tintB, 0xFF);
        Obj_Draw(obj, 1);
    }
}

void Obj_DrawDamageFrame(Obj *obj) {
    struct S_D_80070380 *kindInfo;
    f32 total;

    kindInfo = &gObjKinds[obj->kind];
    total = Obj_ScaleHitPoints(obj->kind, kindInfo->unk10);
    obj->anim.frame = (1.0f - (obj->hp < 0 ? 0.0f : (f32)obj->hp) / total) * 60.0f;
    Obj_Draw(obj, 1);
}

void Obj_DrawDamageGlow(Obj *obj) {
    struct S_D_80070380 *kindInfo;
    f32 total;
    f32 t;
    f32 a;

    kindInfo = &gObjKinds[obj->kind];
    total = Obj_ScaleHitPoints(obj->kind, kindInfo->unk10);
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
    for (i = 0; i < 64; i++) {
        *p++ = NULL;
    }
}

void Obj_AddLateDraw(Obj *obj) {
    Obj **p;
    s16 i;

    p = gObjPool.lateDraw;
    for (i = 0; i < 64; i++, p++) {
        if (*p == NULL) {
            *p = obj;
            return;
        }
    }
}

void Obj_DrawLate(void) {
    Obj **pp;
    s16 i;
    struct S_D_80070380 *kindInfo;

    pp = gObjPool.lateDraw;
    for (i = 0; i < 64; i++, pp++) {
        if (*pp != NULL) {
            if ((*pp)->flags2 & 2) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, (u32) (*pp)->alpha);
            }
            kindInfo = &gObjKinds[(*pp)->kind];
            if (kindInfo->unk26 != -1) {
                sObjDrawModes[kindInfo->unk26](*pp);
            } else {
                Obj_Draw(*pp, 1);
            }
        }
    }
}

void Obj_InitPool(void) {
    Obj *obj;
    s16 i;

    if (D_800A9500 == 1 || D_800A9500 == 2 || D_800A9500 == 9) {
        gObjPool.blockA = NULL;
    } else {
        gObjPool.blockA = File_LoadCompressed(D_9A8850, D_9D5FD0);
    }
    gObjPool.blockB = File_LoadCompressed(D_9D5FD0, D_9DA470);
    gObjPool.courseFile = File_Load((u32) D_9DA470, (u32) D_A06900);
    gObjPool.liveCount = 0;
    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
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
    for (i = 0; i < 64; i++, obj++) {
        if (obj->flags & 0x80000000) {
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
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->flags & 0x80000000) && (obj->flags & 0x42000000)) {
            if (gObjKinds[obj->kind].unk25 != 0 || (obj->flags2 & 2)) {
                Obj_AddLateDraw(obj);
            } else if (gObjKinds[obj->kind].unk26 != -1) {
                sObjDrawModes[gObjKinds[obj->kind].unk26](obj);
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
    struct S_D_80070380 *kindInfo;
    s16 snd;
    s16 j;

    if (gObjPool.stageEndObj != NULL && D_800A9517 == 5) {
        Script_Start(&gObjPool.stageEndObj->script, gObjPool.stageEndScript, gObjPool.stageEndObj->file);
        Obj_ClearPendingScript();
    }
    gObjPool.spinAngle += 8.0f;
    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->flags & 0x80000000) {
            obj->prevWorldPos = obj->worldPos;
            Script_Run(obj);
            Obj_UpdateMotion(obj);
        }
    }
    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->flags & 0x80000000) {
            Obj_UpdateLinks(obj);
        }
    }
    obj = gObjPool.objects;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->flags & 0x80000000) {
            if (obj->anim.model != NULL) {
                AnimPlayer_Update(&obj->anim);
            }
            if (obj->flags & 0x20000000) {
                AnimPlayer_ScaleTranslations(&obj->anim);
            }
            Obj_UpdateMatrix(obj);
            Obj_UpdateVisibility(obj);
            obj->worldVel.x = obj->worldPos.x - obj->prevWorldPos.x;
            obj->worldVel.y = obj->worldPos.y - obj->prevWorldPos.y;
            obj->worldVel.z = obj->worldPos.z - obj->prevWorldPos.z;
            if (obj->flags & 0x100) {
                for (j = 0; j < obj->thrusterCount; j++) {
                    Effect_AddThruster(&obj->thrusters[j], obj->mtx);
                }
            }
            if (obj->flags2 & 1) {
                Obj_EmitSpiral(obj);
            }
            if (obj->emitters != NULL && !(D_8009F674->unkE358 & 3)) {
                for (emitter = obj->emitters; emitter->kind != -1; emitter++) {
                    if (emitter->kind == 1) {
                        if (emitter->part != -1) {
                            memcpy(gMatrixStack, obj->mtx, 0x40);
                            AnimPlayer_GetPartMatrix(&obj->anim, emitter->part);
                            pos.x = 0.0f;
                            pos.y = 0.0f;
                            pos.z = 0.0f;
                            Math_MtxFTransformPoint(gPartMatrix, &pos, &pos);
                            pos.x += emitter->offset.x;
                            pos.y += emitter->offset.y;
                            pos.z += emitter->offset.z;
                        } else {
                            Math_MtxFIdentity(gMatrixStack);
                            Math_MtxFRotateOrdered(gMatrixStack, &obj->rot, obj->rotOrder);
                            Math_MtxFTransformPoint(gMatrixStack, &emitter->offset, &pos);
                            pos.x += obj->worldPos.x;
                            pos.y += obj->worldPos.y;
                            pos.z += obj->worldPos.z;
                        }
                        rot = obj->rot;
                        rot.x += emitter->rot.x;
                        rot.y += emitter->rot.y;
                        rot.z += emitter->rot.z;
                        Math_MtxFIdentity(gMatrixStack);
                        Math_MtxFRotateOrdered(gMatrixStack, &rot, obj->rotOrder);
                        rot.x = 0.0f;
                        rot.y = -emitter->speed;
                        rot.z = 0.0f;
                        Math_MtxFTransformPoint(gMatrixStack, &rot, &rot);
                        Effect_SpawnBlast(&pos, &rot, emitter->scale, 2.0f, -1, 6);
                    }
                }
            }
            if (obj->kind != -1 && (obj->flags & 0x8000) &&
                (!(obj->flags & 0x800) || ((obj->flags & 0x800) && !(D_8009F674->unkE358 & 3)))) {
                kindInfo = &gObjKinds[obj->kind];
                snd = kindInfo->unk16;
                if (snd < -1) {
                    snd = D_800702C0[gObjPool.deathSoundSet * 3 + snd];
                    snd += Rand_Int(0, 8);
                }
                Effect_SpawnExplosion(&obj->worldPos, &obj->worldVel, kindInfo->unk18, kindInfo->unk1C, (obj->flags & 0x800) ? -1 : snd);
                Effect_SpawnDebris(&obj->worldPos, kindInfo->unk20, -1);
                obj->flags |= 0x800;
            }
            dist = Math_Sqrtf(obj->worldPos.x * obj->worldPos.x + obj->worldPos.y * obj->worldPos.y + obj->worldPos.z * obj->worldPos.z);
            if (gObjPool.farthest < dist) {
                gObjPool.farthest = dist;
            }
            if (obj->flags & 0x2000) {
                Obj_Destroy(obj);
            }
        }
    }
}
