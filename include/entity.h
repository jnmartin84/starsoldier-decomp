#ifndef ENTITY_H
#define ENTITY_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"
#include "obj.h"

/* The entities: shots, bullets, beams and their effects (src/45860.c, the pool and the spawn
 * queue; src/483C0.c, the per-kind init, update and draw functions). */

/* An entity's attachment to a model part (0xC bytes): the part's matrix follows the model. */
typedef struct EntityAttach {
    /* 0x0 */ AnimPlayer *animPlayer;
    /* 0x4 */ f32 (*partMtx)[4];      /* AnimPlayer_GetPartMatrix(animPlayer, part) */
    /* 0x8 */ s16 part;
} EntityAttach; /* size = 0xC */

/* A spawn template (0x38 bytes; gSpawnTemplate, the script data, the shot patterns):
 * Entity_Spawn copies it into the entity. */
typedef struct EntityTemplate {
    /* 0x00 */ Vec3 rot;              /* z read as the heading angle */
    /* 0x0C */ Vec3 offset;
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 size;
    /* 0x20 */ s32 flags;             /* Entity.flags; 0x400000 not on easy, 0x2000000 hard only */
    /* 0x24 */ s16 param;             /* Entity.param */
    /* 0x26 */ s16 alpha;
    /* 0x28 */ s16 soundId;           /* played by Entity_Spawn */
    /* 0x2A */ s8 kind;
    /* 0x2B */ s8 side;               /* negative: enemy */
    /* 0x2C */ s8 texture;
    /* 0x2D */ s8 anim;
    /* 0x2E */ u8 colorR;
    /* 0x2F */ u8 colorG;
    /* 0x30 */ u8 colorB;
    /* 0x31 */ s8 segments;           /* 0x31..0x34 are copied to Entity.segments as one block */
    /* 0x32 */ s8 segmentSpacing;
    /* 0x33 */ s8 quadVertices;
    /* 0x34 */ s8 trailLength;
    /* 0x35 */ char pad35[0x3];
} EntityTemplate; /* size = 0x38 */

/* An entity (0xBC bytes, gEntityPool.entities). */
typedef struct Entity {
    /* 0x00 */ s8 *counter;           /* the owner's live count; Entity_Destroy decrements it */
    /* 0x04 */ Obj *owner;            /* the spawning object (gPlayer for the player's shots) */
    /* 0x08 */ Vtx *vtx;              /* Entity_AllocTrail, Entity_InitLaser */
    /* 0x0C */ Vec3 *trail;           /* the position ring */
    /* 0x10 */ Vec3 *anchor;          /* the position passed to Entity_Spawn; beams ride it */
    /* 0x14 */ Vec3 pos;
    /* 0x20 */ Vec3 prevPos;
    /* 0x2C */ Vec3 vel;
    /* 0x38 */ Vec3 work;             /* per kind: timers, spin angles, scale */
    /* 0x44 */ Vec3 rot;              /* z: the heading in degrees */
    /* 0x50 */ Vec3 offset;           /* from the anchor */
    /* 0x5C */ Vec3 spawnPos;         /* Entity_UpdateAll culls at 1000 from it */
    /* 0x68 */ f32 speed;
    /* 0x6C */ f32 baseSpeed;
    /* 0x70 */ f32 size;
    /* 0x74 */ f32 homingTimer;       /* Entity_UpdateHoming */
    /* 0x78 */ f32 targetDepth;       /* Entity_ApproachDepth, Entity_MoveStraight */
    /* 0x7C */ f32 depthFrames;
    /* 0x80 */ f32 timer;
    /* 0x84 */ s32 flags;             /* bits listed after the struct */
    /* 0x88 */ s16 param;             /* EntityTemplate.param */
    /* 0x8A */ s16 alpha;
    /* 0x8C */ s16 phase;             /* per kind: a phase or a timer */
    /* 0x8E */ s8 kind;               /* gEntityInitFuncs, gEntityUpdateFuncs, gEntityDrawFuncs */
    /* 0x8F */ s8 side;
    /* 0x90 */ s8 trailHead;
    /* 0x91 */ s8 texture;            /* gEntityTextures; -1: a model */
    /* 0x92 */ s8 anim;               /* sEntityAnimRanges; -1: none */
    /* 0x93 */ s8 target;             /* pool index of the homing target */
    /* 0x94 */ u8 colorR;
    /* 0x95 */ u8 colorG;
    /* 0x96 */ u8 colorB;
    /* 0x97 */ s8 segments;           /* trail segments */
    /* 0x98 */ s8 segmentSpacing;
    /* 0x99 */ s8 quadVertices;       /* vertices per frame buffer half */
    /* 0x9A */ s8 trailLength;        /* ring entries */
    /* 0x9B */ char pad9B[0x1];
    /* 0x9C */ AnimPlayer animPlayer;
    /* 0xB0 */ EntityAttach attach;
} Entity; /* size = 0xBC */

/* Entity.flags (MEASURED, docs/names/b-structs.md): 1 active, 2 player side, 4 enemy side,
 * 8 fading, 0x10 homing, 0x20 delayed homing, 0x40 aim at the player, 0x100 owner-bound,
 * 0x200/0x400 depth approach, 0x800 attached, 0x10000 dies when homing ends, 0x20000 no
 * target, 0x40000 no distance cull, 0x100000 stage tint, 0x4000000 protected. */

/* The entity pool (0x4690 bytes, gEntityPool). */
typedef struct EntityPool {
    /* 0x0000 */ void *textures0;     /* the two loaded texture blocks */
    /* 0x0004 */ void *textures1;
    /* 0x0008 */ s16 count;
    /* 0x000A */ char padA[0x2];
    /* 0x000C */ f32 maxDist;
    /* 0x0010 */ Entity entities[0x60];
} EntityPool; /* size = 0x4690 */

/* A deferred spawn (0x54 bytes, the 64-entry sSpawnQueue; Entity_QueueSpawn,
 * Entity_ProcessSpawnQueue). */
typedef struct EntitySpawnRequest {
    /* 0x00 */ Obj *owner;
    /* 0x04 */ Vec3 *pos;
    /* 0x08 */ s32 counter;
    /* 0x0C */ EntityTemplate tmpl;
    /* 0x44 */ EntityAttach attach;
    /* 0x50 */ u16 flags;     /* 1 used, 2 attached, 4 owner angle, 8 offset angle, 0x10-0x40 owner
                               * rotation axes, 0x80 parent rotation, 0x100 protected, 0x200/0x400
                               * difficulty, 0x800 no mirror */
    /* 0x52 */ char pad52[0x2];
} EntitySpawnRequest; /* size = 0x54 */

/* A line of a ship's shot pattern (0x3C bytes; sShotPatternType0..2, a negative limit ends
 * the list): Player_FireShots spawns the template while the shot count is under the limit at
 * the pattern's power level. */
typedef struct ShotPattern {
    /* 0x00 */ s8 limit;
    /* 0x01 */ s8 level;
    /* 0x02 */ s8 cooldown;
    /* 0x03 */ char pad3[1];
    /* 0x04 */ EntityTemplate tmpl;
} ShotPattern; /* size = 0x3C */

/* The scratch of ScriptCmd_SpawnEntityVolley (0x18 bytes). */
typedef struct EntityVolley {
    /* 0x00 */ EntityTemplate *tmpl;
    /* 0x04 */ f32 angleBase;
    /* 0x08 */ f32 speedFactor;
    /* 0x0C */ f32 speedStep;
    /* 0x10 */ f32 interval;
    /* 0x14 */ s16 angleRange;
    /* 0x16 */ s8 count;
} EntityVolley; /* size = 0x18 */

/* Globals. */
extern EntityPool gEntityPool; /* src/45860.c */
extern EntityTemplate gSpawnTemplate; /* src/45860.c */
extern Vec3 gEntityQuadCorners[]; /* src/45860.c */
extern EntityTemplate gLightningTemplate; /* src/44310.c */
extern EntityTemplate gShotBurstTemplate; /* src/44310.c */

#endif
