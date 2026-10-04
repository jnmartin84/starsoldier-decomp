#ifndef VEC_H
#define VEC_H

#include <ultra64.h>

/* A 3-float vector. The vector library (src/math_mtxf_identity.c to src/math_sin_deg.c) takes pointers to this
 * struct: with f32 * indexing, IDO put the operands of its dot product and add-scaled product
 * in the other order (MEASURED 2026-10-03, work/probe/t3b.c, t5b.c). */
typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

/* A vector that some functions index as an array: f32[3] element accesses and Vec3 member
 * accesses compile differently (gGfx.eye: Camera_ClipPoint needs the array, the camera code the
 * Vec3), so a field read both ways is this union. */
typedef union Vec3Array {
    Vec3 v;
    f32 a[3];
} Vec3Array;

/* A 4x4 float matrix as sixteen scalars (rows x, y, z, w; the fourth column is the w of each
 * row). Math_MtxFTransformPoint reads its matrix this way: element accesses of an f32[4][4]
 * compile differently (MEASURED: 19 of its 40 words). */
typedef struct MtxFScalars {
    f32 xx, xy, xz, xw;
    f32 yx, yy, yz, yw;
    f32 zx, zy, zz, zw;
    f32 wx, wy, wz, ww;
} MtxFScalars;

/* A key of a spline path (0x10 bytes; Spline_EvalVec3Keys, the camera scenes, Obj.splineKeys):
 * a value and its time (-1 the leading key, negative holds, -2 ends a path). Obj.rotVel and
 * Obj.headingVel use the same layout for a rate and its duration. */
typedef struct SplineKey {
    /* 0x00 */ Vec3 value;
    /* 0x0C */ f32 time;
} SplineKey; /* size = 0x10 */

/* Perspective parameters (0x14 bytes; Math_PerspectiveF). */
typedef struct PerspParams {
    /* 0x00 */ f32 fovy;
    /* 0x04 */ f32 aspect;
    /* 0x08 */ f32 near;
    /* 0x0C */ f32 far;
    /* 0x10 */ f32 scale;
} PerspParams; /* size = 0x14 */

/* Globals. */
extern s32 gMathCosSign; /* src/math_sin_deg.c */

#endif
