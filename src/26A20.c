#include "common.h"

void *File_LoadCompressed(void *, void *);
void AnimPlayer_ForEachPart(AnimPlayer *, void (*)(Model *, s16));
void Collision_AddPartCapsule(Model *model, s16 part);
void Collision_TestObject(Obj *obj);
u8 Collision_CapsuleCapsule(Vec3 *p0, Vec3 *p1, f32 r0, Vec3 *q0, Vec3 *q1, f32 r1);
u8 Collision_TestTrail(Entity *entity, CollisionBody *body, f32 depth, u8 checkBounds);
u8 Collision_TestPointPairs(Entity *entity, CollisionBody *body, f32 depth, u8 checkBounds);
u8 Collision_TestEntity(Entity *entity, CollisionBody *body, f32 depth, u8 checkBounds);
void *memcpy(void *, void *, s32);

/* (read by Collision_CapsuleCapsule) */
f64 sCollisionParallelEpsilon = 0.05;
/* The collision bodies: the count (sCollisionBodyCount, through sCollisionCountPtr), the table sCollisionBodies and the
 * next free one (sCollisionBodyBase). */
s16 *sCollisionCountPtr;
CollisionBody *sCollisionBodyBase;
Vec3 *sCollisionOffset;
s16 sCollisionBodyCount;
CollisionBody sCollisionBodies[COLLISION_BODY_COUNT];
f32 sCollisionMatrix[4][4];

u8 Collision_PointNearSegment(Vec3 *segStart, Vec3 *segEnd, f32 radius, Vec3 *point) {
    f32 dot2;
    f32 dot1;
    f32 d1;
    f32 d2;
    f32 cr[3];
    f32 ap[3];
    f32 ab[3];
    f32 ba[3];
    f32 bp[3];

    if (segStart->x == segEnd->x && segStart->y == segEnd->y && segStart->z == segEnd->z) {
        return 0;
    }
    ap[0] = point->x - segStart->x;
    ap[1] = point->y - segStart->y;
    ap[2] = point->z - segStart->z;
    ab[0] = segEnd->x - segStart->x;
    ab[1] = segEnd->y - segStart->y;
    ab[2] = segEnd->z - segStart->z;
    bp[0] = point->x - segEnd->x;
    bp[1] = point->y - segEnd->y;
    bp[2] = point->z - segEnd->z;
    ba[0] = segStart->x - segEnd->x;
    ba[1] = segStart->y - segEnd->y;
    ba[2] = segStart->z - segEnd->z;
    cr[0] = ap[1] * ab[2] - ab[1] * ap[2];
    cr[1] = ap[2] * ab[0] - ab[2] * ap[0];
    cr[2] = ap[0] * ab[1] - ab[0] * ap[1];
    d1 = Math_Sqrtf(cr[2] * cr[2] + (cr[1] * cr[1] + cr[0] * cr[0]));
    d2 = Math_Sqrtf(ab[2] * ab[2] + (ab[1] * ab[1] + ab[0] * ab[0]));
    if (d1 / d2 <= radius && ba[2] * ap[2] + (ba[1] * ap[1] + ap[0] * ba[0]) <= 0.0f && ab[2] * bp[2] + (ab[1] * bp[1] + bp[0] * ab[0]) <= 0.0f) {
        return 1;
    }
    return 0;
}

u8 Collision_CapsuleCapsule(Vec3 *p0, Vec3 *p1, f32 r0, Vec3 *q0, Vec3 *q1, f32 r1) {
    f64 ux;
    f64 uy;
    f64 uz;
    f64 vx;
    f64 vy;
    f64 vz;
    f64 wx;
    f64 wy;
    f64 wz;
    f64 sc;
    f64 tc;
    f64 dx;
    f64 dy;
    f64 dz;
    f64 r;
    f64 a;
    f64 c;
    f64 b;
    f64 d;
    f64 e;
    f64 k;
    f64 D;
    f64 ac;
    f64 s1;
    f64 px;
    f64 py;
    f64 pz;

    ux = (f64) p1->x - (f64) p0->x;
    uy = (f64) p1->y - (f64) p0->y;
    uz = (f64) p1->z - (f64) p0->z;
    vx = (f64) q1->x - (f64) q0->x;
    vy = (f64) q1->y - (f64) q0->y;
    vz = (f64) q1->z - (f64) q0->z;
    wx = (f64) q0->x - (f64) p0->x;
    wy = (f64) q0->y - (f64) p0->y;
    wz = (f64) q0->z - (f64) p0->z;
    a = ux * ux + uy * uy + uz * uz;
    b = ux * vx + uy * vy + uz * vz;
    c = vx * vx + vy * vy + vz * vz;
    ac = a * c;
    D = ac - b * b;
    if (0.0 != ac) {
        k = D / ac;
    } else {
        k = 0.0;
    }
    r = (f64) r0 + (f64) r1;
    if (-sCollisionParallelEpsilon <= k && k <= sCollisionParallelEpsilon) {
        if (a == 0.0) {
            sc = 0.0;
        } else {
            sc = (ux * wx + uy * wy + uz * wz) / a;
            if (sc < 0.0) {
                sc = 0.0;
            }
            if (sc > 1.0) {
                sc = 1.0;
            }
        }
        px = wx - sc * ux;
        py = wy - sc * uy;
        pz = wz - sc * uz;
        if (c == 0.0) {
            tc = 0.0;
        } else {
            tc = -(vx * px + vy * py + vz * pz) / c;
            if (tc < 0.0) {
                tc = 0.0;
            }
            if (tc > 1.0) {
                tc = 1.0;
            }
        }
        dx = tc * vx + px;
        dy = tc * vy + py;
        dz = tc * vz + pz;
        if (dx * dx + dy * dy + dz * dz < r * r) {
            return 1;
        }
    } else {
        s1 = c;
        d = ux * wx + uy * wy + uz * wz;
        e = vx * wx + vy * wy + vz * wz;
        sc = (c * d - b * e) / D;
        tc = (b * d - a * e) / D;
        if (sc < 0.0) {
            sc = 0.0;
        }
        if (sc > 1.0) {
            sc = 1.0;
        }
        if (tc < 0.0) {
            tc = 0.0;
        }
        if (tc > 1.0) {
            tc = 1.0;
        }
        dx = tc * vx + wx - sc * ux;
        dy = tc * vy + wy - sc * uy;
        dz = tc * vz + wz - sc * uz;
        if (dx * dx + dy * dy + dz * dz < r * r) {
            return 1;
        }
    }
    return 0;
}

s32 Collision_SphereSphere(Vec3 *a, Vec3 *b, f32 radiusA, f32 radiusB) {
    Vec3 d;
    f32 r;

    d.x = a->x - b->x;
    d.y = a->y - b->y;
    d.z = a->z - b->z;
    r = radiusA + radiusB;
    if (Math_Vec3LengthSq(&d) <= r * r) {
        return 1;
    }
    return 0;
}

s32 Collision_BoundsOverlapSegment(Vec3 *boundsMax, Vec3 *boundsMin, Vec3 *segStart, Vec3 *segEnd, f32 margin) {
    if ((boundsMax->x + margin < segStart->x && boundsMax->x + margin < segEnd->x) || (segStart->x < boundsMin->x - margin && segEnd->x < boundsMin->x - margin)) {
        return 0;
    }
    if ((boundsMax->y + margin < segStart->y && boundsMax->y + margin < segEnd->y) || (segStart->y < boundsMin->y - margin && segEnd->y < boundsMin->y - margin)) {
        return 0;
    }
    if ((boundsMax->z + margin < segStart->z && boundsMax->z + margin < segEnd->z) || (segStart->z < boundsMin->z - margin && segEnd->z < boundsMin->z - margin)) {
        return 0;
    }
    return 1;
}

void Collision_ExtendBounds(u8 first, Vec3 *boundsMax, Vec3 *boundsMin, f32 x, f32 y, f32 z) {
    f32 v[3];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[0] += sCollisionOffset->x;
    v[1] += sCollisionOffset->y;
    v[2] += sCollisionOffset->z;
    Math_MtxFTransformPoint(sCollisionMatrix, v, v);
    if (first) {
        boundsMin->x = v[0];
        boundsMax->x = boundsMin->x;
        boundsMin->y = v[1];
        boundsMax->y = boundsMin->y;
        boundsMin->z = v[2];
        boundsMax->z = boundsMin->z;
    } else {
        boundsMax->x = (v[0] < boundsMax->x) ? boundsMax->x : v[0];
        boundsMax->y = (v[1] < boundsMax->y) ? boundsMax->y : v[1];
        boundsMax->z = (v[2] < boundsMax->z) ? boundsMax->z : v[2];
        boundsMin->x = (boundsMin->x < v[0]) ? boundsMin->x : v[0];
        boundsMin->y = (boundsMin->y < v[1]) ? boundsMin->y : v[1];
        boundsMin->z = (boundsMin->z < v[2]) ? boundsMin->z : v[2];
    }
}

u8 Collision_PickLongAxis(f32 hx, f32 hy, f32 hz) {
    f32 avg;
    s16 i;
    u8 hi[4];
    u8 lo[4];

    avg = (hx + hy + hz) / 3.0f;
    hi[0] = hi[1] = hi[2] = 0;
    lo[0] = lo[1] = lo[2] = 0;
    if (hx < avg) {
        lo[0] = 1;
    } else {
        hi[0] = 1;
    }
    if (hy < avg) {
        lo[1] = 1;
    } else {
        hi[1] = 1;
    }
    if (hz < avg) {
        lo[2] = 1;
    } else {
        hi[2] = 1;
    }
    hi[3] = hi[0] + hi[1] + hi[2];
    lo[3] = lo[0] + lo[1] + lo[2];
    if (hi[3] < lo[3]) {
        for (i = 0; i < 3; i++) {
            if (hi[i]) {
                return i;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 3; i++) {
            if (lo[i]) {
                return i;
            }
        }
        return 0;
    }
}

void Collision_AddPartCapsule(Model *model, s16 part) {
    PartBox *box;
    CollisionBody *body;
    f32 hx;
    f32 hy;
    f32 hz;
    f32 px;
    f32 nx;

    body = &sCollisionBodyBase[(*sCollisionCountPtr)++];
    box = (PartBox *)((model->parts[part].data & 0xFFFFFF) + model->file);
    memcpy(sCollisionMatrix, gMatrixStack[gMatrixStackTop], 0x40);
    Collision_ExtendBounds(1, &body->boundsMax, &body->boundsMin, box->centre.x + box->extentPos.x, box->centre.y + box->extentPos.y, box->centre.z + box->extentPos.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x + box->extentPos.x, box->centre.y - box->extentNeg.y, box->centre.z + box->extentPos.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x - box->extentNeg.x, box->centre.y + box->extentPos.y, box->centre.z + box->extentPos.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x - box->extentNeg.x, box->centre.y - box->extentNeg.y, box->centre.z + box->extentPos.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x + box->extentPos.x, box->centre.y + box->extentPos.y, box->centre.z - box->extentNeg.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x + box->extentPos.x, box->centre.y - box->extentNeg.y, box->centre.z - box->extentNeg.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x - box->extentNeg.x, box->centre.y + box->extentPos.y, box->centre.z - box->extentNeg.z);
    Collision_ExtendBounds(0, &body->boundsMax, &body->boundsMin, box->centre.x - box->extentNeg.x, box->centre.y - box->extentNeg.y, box->centre.z - box->extentNeg.z);
    hx = (box->extentPos.x + box->extentNeg.x) * 0.5f;
    hy = (box->extentPos.y + box->extentNeg.y) * 0.5f;
    hz = (box->extentPos.z + box->extentNeg.z) * 0.5f;
    switch (Collision_PickLongAxis(hx, hy, hz)) {
        case 0:
            px = box->extentPos.x;
            if (px == 0.0f) {
                px = 1.0f;
            }
            nx = box->extentNeg.x;
            if (nx == 0.0f) {
                nx = 1.0f;
            }
            body->segStart.x = box->centre.x + px;
            body->segStart.y = box->centre.y;
            body->segStart.z = box->centre.z;
            body->segEnd.x = box->centre.x - nx;
            body->segEnd.y = box->centre.y;
            body->segEnd.z = box->centre.z;
            body->radius = (hy + hz) * 0.5f;
            break;
        case 1:
            px = box->extentPos.y;
            if (px == 0.0f) {
                px = 1.0f;
            }
            nx = box->extentNeg.y;
            if (nx == 0.0f) {
                nx = 1.0f;
            }
            body->segStart.x = box->centre.x;
            body->segStart.y = box->centre.y + px;
            body->segStart.z = box->centre.z;
            body->segEnd.x = box->centre.x;
            body->segEnd.y = box->centre.y - nx;
            body->segEnd.z = box->centre.z;
            body->radius = (hx + hz) * 0.5f;
            break;
        case 2:
            px = box->extentPos.z;
            if (px == 0.0f) {
                px = 1.0f;
            }
            nx = box->extentNeg.z;
            if (nx == 0.0f) {
                nx = 1.0f;
            }
            body->segStart.x = box->centre.x;
            body->segStart.y = box->centre.y;
            body->segStart.z = box->centre.z + px;
            body->segEnd.x = box->centre.x;
            body->segEnd.y = box->centre.y;
            body->segEnd.z = box->centre.z - nx;
            body->radius = (hx + hy) * 0.5f;
            break;
    }
    body->segStart.x += sCollisionOffset->x;
    body->segStart.y += sCollisionOffset->y;
    body->segStart.z += sCollisionOffset->z;
    body->segEnd.x += sCollisionOffset->x;
    body->segEnd.y += sCollisionOffset->y;
    body->segEnd.z += sCollisionOffset->z;
    Math_MtxFTransformPoint(gMatrixStack[gMatrixStackTop], &body->segStart, &body->segStart);
    Math_MtxFTransformPoint(gMatrixStack[gMatrixStackTop], &body->segEnd, &body->segEnd);
}

void Collision_AddPartCapsuleIfShown(Model *model, s16 part) {
    if (!(model->parts[part].flags & MODEL_PART_FLAG_HIDDEN)) {
        Collision_AddPartCapsule(model, part);
    }
}

void Collision_BuildModelBodies(AnimPlayer *player, Vec3 *offset) {
    *sCollisionCountPtr = 0;
    sCollisionOffset = offset;
    AnimPlayer_ForEachPart(player, Collision_AddPartCapsuleIfShown);
}

u8 Collision_TestTrail(Entity *entity, CollisionBody *body, f32 depth, u8 checkBounds) {
    s16 i;
    s16 j;
    s16 k;
    Vec3 a;
    Vec3 b;

    for (i = 0; i < entity->segments; i++) {
        j = entity->trailHead - i * entity->segmentSpacing;
        k = entity->trailHead - (i * entity->segmentSpacing + entity->segmentSpacing);
        if (j < 0) {
            j += entity->trailLength;
        }
        if (k < 0) {
            k += entity->trailLength;
        }
        a = entity->trail[j];
        b = entity->trail[k];
        if (depth != 0.0f) {
            a.z = depth;
            b.z = depth;
        }
        if (checkBounds && !Collision_BoundsOverlapSegment(&body->boundsMax, &body->boundsMin, &a, &b, entity->size)) {
            continue;
        }
        if (Collision_CapsuleCapsule(&a, &b, entity->size, &body->segStart, &body->segEnd, body->radius) == 1) {
            return 1;
        }
    }
    return 0;
}

u8 Collision_TestPointPairs(Entity *entity, CollisionBody *body, f32 depth, u8 checkBounds) {
    s16 i;
    s16 j;
    Vec3 a;
    Vec3 b;

    for (i = 0; i < entity->segments; i++) {
        j = entity->trailHead - i * entity->segmentSpacing * 2;
        if (j < 0) {
            j += entity->trailLength;
        }
        a = entity->trail[j];
        b = entity->trail[j + 1];
        if (depth != 0.0f) {
            a.z = depth;
            b.z = depth;
        }
        if (checkBounds && !Collision_BoundsOverlapSegment(&body->boundsMax, &body->boundsMin, &a, &b, entity->size)) {
            continue;
        }
        if (1 == Collision_CapsuleCapsule(&a, &b, entity->size, &body->segStart, &body->segEnd, body->radius)) {
            return 1;
        }
    }
    return 0;
}

u8 Collision_TestEntity(Entity *entity, CollisionBody *body, f32 depth, u8 checkBounds) {
    Vec3 a;
    Vec3 b;
    f32 r;

    switch (entity->kind) {
        case ENTITY_KIND_FLASH:
        case ENTITY_KIND_SLOWING:
        case ENTITY_KIND_SPINNING:
        case ENTITY_KIND_U_TURN:
        case ENTITY_KIND_BULLET:
        case ENTITY_KIND_MISSILE:
        case ENTITY_KIND_TIMED_MISSILE:
        case ENTITY_KIND_DASH_MISSILE:
        case ENTITY_KIND_MISSILE_2:
        case ENTITY_KIND_BOBBING_MINE:
        case ENTITY_KIND_DIVING_BOMB:
        case ENTITY_KIND_SPLITTING_BOMB:
        case ENTITY_KIND_TIMED_BOMB:
        case ENTITY_KIND_ANIMATED_MODEL:
        case ENTITY_KIND_ANIMATED_MODEL_2:
        case ENTITY_KIND_RING_SPAWNER:
        case ENTITY_KIND_TUMBLING_MODEL:
        case ENTITY_KIND_OBJECT_SPAWNER:
        case ENTITY_KIND_OBJECT_SPAWNER_RING:
        case ENTITY_KIND_ATTACHED_GLOW:
        case ENTITY_KIND_BURST:
        case ENTITY_KIND_CHAIN_BURST:
        case ENTITY_KIND_CURVING_BURST:
        case ENTITY_KIND_EXARMS_MISSILE:
        case ENTITY_KIND_EXARMS_BURST:
        case ENTITY_KIND_TINTED_MODEL:
        case ENTITY_KIND_LIGHTNING_CORE:
        case ENTITY_KIND_SPINNING_MODEL:
            a.x = entity->pos.x;
            a.y = entity->pos.y;
            if (depth == 0.0f) {
                a.z = entity->pos.z;
            } else {
                a.z = depth;
            }
            b.x = entity->prevPos.x;
            b.y = entity->prevPos.y;
            if (depth == 0.0f) {
                b.z = entity->prevPos.z;
            } else {
                b.z = depth;
            }
            if (checkBounds && !Collision_BoundsOverlapSegment(&body->boundsMax, &body->boundsMin, &a, &b, entity->size)) {
                return 0;
            }
            return Collision_CapsuleCapsule(&a, &b, entity->size, &body->segStart, &body->segEnd, body->radius);
        case ENTITY_KIND_SPLIT_TRAIL:
        case ENTITY_KIND_BURST_TRAIL:
        case ENTITY_KIND_FORK_TRAIL:
        case ENTITY_KIND_REVERSE_TRAIL:
        case ENTITY_KIND_U_TURN_TRAIL:
        case ENTITY_KIND_SPINNING_TRAIL:
        case ENTITY_KIND_TRAIL:
        case ENTITY_KIND_SPARK_TRAIL:
        case ENTITY_KIND_LIGHTNING:
        case ENTITY_KIND_LIGHTNING_TO_TARGET:
            return Collision_TestTrail(entity, body, depth, checkBounds);
        case ENTITY_KIND_FLICKERING_LIGHTNING:
            if (entity->alpha != 0xFF) {
                return 0;
            }
            return Collision_TestTrail(entity, body, depth, checkBounds);
        case ENTITY_KIND_BEAM:
        case ENTITY_KIND_AIMED_BEAM:
            return Collision_TestPointPairs(entity, body, depth, checkBounds);
        case ENTITY_KIND_LASER:
        case ENTITY_KIND_MEGA_LASER:
            if (entity->timer < 40.0f) {
                return 0;
            }
            a.x = entity->pos.x;
            a.y = entity->pos.y;
            if (depth == 0.0f) {
                a.z = entity->pos.z;
            } else {
                a.z = depth;
            }
            b.x = entity->prevPos.x;
            b.y = entity->prevPos.y;
            if (depth == 0.0f) {
                b.z = entity->prevPos.z;
            } else {
                b.z = depth;
            }
            r = entity->work.x;
            if (checkBounds && !Collision_BoundsOverlapSegment(&body->boundsMax, &body->boundsMin, &a, &b, r)) {
                return 0;
            }
            return Collision_CapsuleCapsule(&a, &b, r, &body->segStart, &body->segEnd, body->radius);
    }
    return 0;
}

void Collision_TestObject(Obj *obj) {
    CollisionBody *body;
    Entity *entity;
    s16 i;
    s16 j;
    u8 hit;
    f32 scale;
    f32 r;
    Vec3 pos;

    sCollisionCountPtr = &sCollisionBodyCount;
    hit = 0;
    sCollisionBodyBase = sCollisionBodies;
    memcpy(gMatrixStack, obj->mtx, 0x40);
    if (obj->flags & OBJ_FLAG_HAS_MODEL) {
        Collision_BuildModelBodies((AnimPlayer *) &obj->anim.model, &obj->pivot);
        scale = obj->scale;
    } else {
        gMatrixStackTop = 0;
        *sCollisionCountPtr = 0;
        sCollisionOffset = &obj->pivot;
        Collision_AddPartCapsule(obj->parent->anim.model, obj->anim.rootPart);
        scale = obj->parent->scale;
    }
    body = sCollisionBodies;
    for (i = 0; i < *sCollisionCountPtr; i++, body++) {
        body->radius *= scale;
    }
    if (!(obj->flags & OBJ_FLAG_ITEM)) {
        for (entity = gEntityPool.entities, j = 0; j < ENTITY_POOL_SIZE; j++, entity++) {
            if ((entity->flags & ENTITY_FLAG_LIVE) && !(entity->flags & (ENTITY_FLAG_ENEMY_SIDE | ENTITY_FLAG_FADING))) {
                body = sCollisionBodies;
                for (i = 0; i < *sCollisionCountPtr; i++, body++) {
                    if ((obj->flags & OBJ_FLAG_ON_COURSE) && ((entity->pos.z < obj->worldPos.z) ? -(entity->pos.z - obj->worldPos.z) : (entity->pos.z - obj->worldPos.z)) < body->radius * 2.0f) {
                        r = obj->worldPos.z;
                    } else {
                        r = 0.0f;
                    }
                    if (Collision_TestEntity(entity, body, r, 1) == 1) {
                        hit = Obj_TakeDamage(obj, (entity->flags & ENTITY_FLAG_DEFLECTED) ? 2 : entity->param, entity);
                        Entity_Destroy(entity, 1);
                        break;
                    }
                }
                if (hit) {
                    break;
                }
            }
        }
    }
    if (hit) {
        return;
    }
    if (gStage.flags & STAGE_FLAG_PLAYER_ON_PATH) {
        return;
    }
    if (gPlayer.flags & (PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING)) {
        return;
    }
    body = sCollisionBodies;
    for (i = 0; i < sCollisionBodyCount; i++, body++) {
        if ((gPlayer.flags & PLAYER_FLAG_THRUSTER) && !(obj->flags & OBJ_FLAG_ITEM)) {
            pos.x = gPlayer.pos.x + gPlayer.thruster.offset.x;
            pos.y = gPlayer.pos.y + gPlayer.thruster.offset.y;
            pos.z = gPlayer.pos.z + gPlayer.thruster.offset.z;
            if (Collision_PointNearSegment(&body->segStart, &body->segEnd, body->radius + 10.0f, &pos) == 1) {
                Obj_TakeDamage(obj, 2, NULL);
                return;
            }
        }
        if (!(obj->flags & OBJ_FLAG_ITEM) && (gPlayer.flags & PLAYER_FLAG_ROLLING)) {
            continue;
        }
        if (obj->flags & OBJ_FLAG_NO_RAM) {
            continue;
        }
        if ((obj->flags & OBJ_FLAG_ON_COURSE) && ((PLAY_DEPTH < obj->worldPos.z) ? -(PLAY_DEPTH - obj->worldPos.z) : (PLAY_DEPTH - obj->worldPos.z)) < body->radius * 2.0f) {
            pos.x = gPlayer.pos.x;
            pos.y = gPlayer.pos.y;
            pos.z = obj->worldPos.z;
            r = 10;
        } else {
            r = 5.0f;
            pos = gPlayer.pos;
        }
        if (obj->flags & OBJ_FLAG_ITEM) {
            r = 25.0f;
        }
        if (Collision_PointNearSegment(&body->segStart, &body->segEnd, body->radius + r, &pos) == 1) {
            if (obj->flags & OBJ_FLAG_ITEM) {
                Player_CollectItem(obj->subtype);
                Obj_DestroyCallback(obj);
                return;
            }
            Obj_TakeDamage(obj, 1, NULL);
            Player_Hit(0);
            if (obj->flags & OBJ_FLAG_ON_COURSE) {
                Player_Push(&obj->worldPos.x, 10.0f);
            }
            return;
        }
    }
    if (hit) {
    }
}

void Collision_UpdateObjects(void) {
    Obj *obj;
    s16 i;

    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && (obj->flags & OBJ_FLAG_JOINT_PART) && !(obj->flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD))) {
            if (!(obj->flags & OBJ_FLAG_ON_COURSE) || !(obj->flags & OBJ_FLAG_APPEAR_CHECK)) {
                Collision_TestObject(obj);
            }
        }
    }
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if ((obj->flags & OBJ_FLAG_LIVE) && (obj->flags & OBJ_FLAG_HAS_MODEL) && !(obj->flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD))) {
            if (!(obj->flags & OBJ_FLAG_ON_COURSE) || !(obj->flags & OBJ_FLAG_APPEAR_CHECK)) {
                Collision_TestObject(obj);
            }
        }
    }
}

void Collision_TestPlayer(void) {
    s16 i;
    Entity *entity;
    CollisionBody *body;

    body = &sCollisionBodies;
    if (gPlayer.flags & PLAYER_FLAG_ROLLING) {
        body->radius = 20.0f;
    } else {
        body->radius = 5.0f;
    }
    if (gStage.flags & STAGE_FLAG_DEMO) {
        body->radius = 20.0f;
    }
    body->segStart = gPlayer.pos;
    body->segEnd = gPlayer.pos;
    body->segEnd.y -= 1.0f;
    entity = gEntityPool.entities;
    for (i = 0; i < ENTITY_POOL_SIZE; i++, entity++) {
        if (!(entity->flags & ENTITY_FLAG_LIVE) || (entity->flags & ENTITY_FLAG_DEFLECTED) || (entity->flags & (ENTITY_FLAG_PLAYER_SIDE | ENTITY_FLAG_FADING))) {
            continue;
        }
        if (entity->kind == ENTITY_KIND_OBJECT_SPAWNER || entity->kind == ENTITY_KIND_ATTACHED_GLOW) {
            continue;
        }
        if (Collision_TestEntity(entity, body, 0.0f, 0) != 1) {
            continue;
        }
        if (gPlayer.flags & PLAYER_FLAG_ROLLING) {
            switch (entity->kind) {
                case ENTITY_KIND_BEAM:
                case ENTITY_KIND_AIMED_BEAM:
                case ENTITY_KIND_LASER:
                case ENTITY_KIND_MEGA_LASER:
                case ENTITY_KIND_LIGHTNING:
                case ENTITY_KIND_LIGHTNING_TO_TARGET:
                case ENTITY_KIND_FLICKERING_LIGHTNING:
                    Player_AddRollingBonus();
                    break;
                case ENTITY_KIND_OBJECT_SPAWNER:
                case ENTITY_KIND_ATTACHED_GLOW:
                    break;
                default:
                    entity->flags |= ENTITY_FLAG_PLAYER_SIDE | ENTITY_FLAG_DEFLECTED;
                    entity->side = 0;
                    entity->counter = 0;
                    entity->flags &= ~ENTITY_FLAG_ENEMY_SIDE;
                    entity->rot.z += Rand_Int(RAND_GEN_STAGE, -20) + 180;
                    Player_AddRollingBonus();
                    break;
            }
        } else {
            Player_Hit(1);
            if (!(gStage.flags & STAGE_FLAG_DEMO)) {
                Entity_Destroy(entity, 1);
            }
        }
    }
}
