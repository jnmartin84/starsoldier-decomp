#ifndef GAME_H
#define GAME_H

#include <ultra64.h>

/* A 3-float vector. The vector library (src/56BE0.c to src/58140.c) takes pointers to this
 * struct: with f32 * indexing, IDO put the operands of its dot product and add-scaled product
 * in the other order (MEASURED 2026-10-03, work/probe/t3b.c, t5b.c). */
typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

#endif
