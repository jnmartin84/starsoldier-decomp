#ifndef COLLISION_H
#define COLLISION_H

#include <ultra64.h>
#include "vec.h"

/* Collision tests (src/collision.c). */

#define COLLISION_BODY_COUNT 30         /* sCollisionBodies */

/* A collision body (0x34 bytes, sCollisionBodies[30]): a radius, a segment and its bounds. */
typedef struct CollisionBody {
    /* 0x00 */ f32 radius;
    /* 0x04 */ Vec3 segStart;
    /* 0x10 */ Vec3 segEnd;
    /* 0x1C */ Vec3 boundsMax;
    /* 0x28 */ Vec3 boundsMin;
} CollisionBody; /* size = 0x34 */

/* The box of a model part (0x24 bytes, in the model file at ModelPart.data). */
typedef struct PartBox {
    /* 0x00 */ Vec3 centre;
    /* 0x0C */ Vec3 extentPos;
    /* 0x18 */ Vec3 extentNeg;
} PartBox; /* size = 0x24 */

#endif
