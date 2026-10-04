#ifndef EFFECT_H
#define EFFECT_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"
#include "text.h"

/* The effects: explosions, debris, sprites, lens flares, particles (src/10B20.c). */

/* An effect slot (0x44 bytes, sEffects.slots[0x60]; kind -1: free). */
typedef struct Effect {
    /* 0x00 */ union {
        f32 life;
        s32 i;
        s32 *image;               /* flag 4 */
        Vtx *verts;               /* flag 2 */
        AnimPlayer *model;        /* flag 1 */
        TextBox *box;
    } data;
    /* 0x04 */ Vec3 *follow;
    /* 0x08 */ Vec3 pos;
    /* 0x14 */ Vec3 vel;              /* or per-kind parameters */
    /* 0x20 */ Vec3 scale;
    /* 0x2C */ Vec3 rot;              /* or a colour */
    /* 0x38 */ f32 alpha;
    /* 0x3C */ s8 kind;               /* -1: free */
    /* 0x3D */ u8 state;
    /* 0x3E */ u8 anim;               /* sEffectAnims */
    /* 0x3F */ u8 frame;              /* sEffectSprites */
    /* 0x40 */ u8 flags;              /* 1, 2, 4 the resource in data; 8 skip one step; 0x10 one animation pass */
} Effect; /* size = 0x44 */

/* A particle (0x24 bytes, sEffects.particles[0x60]; alpha < 0: free). */
typedef struct Particle {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 vel;
    /* 0x18 */ f32 scale;
    /* 0x1C */ s16 alpha;
    /* 0x1E */ s16 fadeRate;
    /* 0x20 */ u8 r;
    /* 0x21 */ u8 g;
    /* 0x22 */ u8 b;
} Particle; /* size = 0x24 */

/* The effects state (0x272C bytes, sEffects). */
typedef struct EffectState {
    /* 0x0000 */ s32 *spriteBlock;
    /* 0x0004 */ u8 *modelBlock;
    /* 0x0008 */ Vtx *spriteHead;
    /* 0x000C */ Vtx *particleVtx;
    /* 0x0010 */ Effect *screenImage;
    /* 0x0014 */ s8 debrisCount;
    /* 0x0015 */ s8 blastCount;
    /* 0x0016 */ s8 shockwaveCount;
    /* 0x0018 */ Vtx *thrusterVtx;
    /* 0x001C */ Vtx *thrusterHead;
    /* 0x0020 */ f32 flicker;
    /* 0x0024 */ f32 flickerPhase;
    /* 0x0028 */ s16 thrusterCount;
    /* 0x002C */ Effect slots[0x60];
    /* 0x19AC */ Particle particles[0x60];
} EffectState; /* size = 0x272C */

/* A lens flare (Effect_SpawnLensFlare, from script data): copied into the effect. */
typedef struct LensFlareDesc {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Vec3 offset;           /* from the camera's look-at point */
    /* 0x18 */ Vec3 scale;
    /* 0x24 */ u8 state;
    /* 0x25 */ u8 frame;
} LensFlareDesc;

/* A range of sprite frames (2 bytes, sEffectAnims[22]): the frame wraps to first at end. */
typedef struct AnimRange {
    /* 0x0 */ u8 first;
    /* 0x1 */ u8 end;
} AnimRange; /* size = 0x2 */

#endif
