#ifndef GAME_H
#define GAME_H

#include <ultra64.h>

/* A 3-float vector. The vector library (src/56BE0.c to src/58140.c) takes pointers to this
 * struct: with f32 * indexing, IDO put the operands of its dot product and add-scaled product
 * in the other order (MEASURED 2026-10-03, work/probe/t3b.c, t5b.c). */
typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

/* A key of a spline path (0x10 bytes; Spline_EvalVec3Keys, the camera scenes, Obj.splineKeys): a value
 * and its time (-1 the leading key, negative holds, -2 ends a path). Obj.rotVel and
 * Obj.headingVel use the same layout for a rate and its duration. */
typedef struct SplineKey {
    /* 0x00 */ Vec3 value;
    /* 0x0C */ f32 time;
} SplineKey; /* size = 0x10 */

#include "model.h"
#include "obj.h"

#endif
