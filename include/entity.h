#ifndef ENTITY_H
#define ENTITY_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"
#include "obj.h"

/* The entities: shots, bullets, beams and their effects (src/entity.c, the pool and the spawn
 * queue; src/entity_kinds.c, the per-kind init, update and draw functions). */

/* The entity kind (Entity.kind, EntityTemplate.kind; gEntityInitFuncs, gEntityUpdateFuncs,
 * gEntityDrawFuncs). Names read from the handlers' behaviour (docs/names/constants.md
 * section 16). Values only: the fields stay s8. */
enum EntityKind {
    /*  0 */ ENTITY_KIND_FLASH,
    /*  1 */ ENTITY_KIND_SLOWING,
    /*  2 */ ENTITY_KIND_SPINNING,
    /*  3 */ ENTITY_KIND_U_TURN,
    /*  4 */ ENTITY_KIND_BULLET,                /* Venidium and Wisteria shots */
    /*  5 */ ENTITY_KIND_SPLIT_TRAIL,
    /*  6 */ ENTITY_KIND_BURST_TRAIL,
    /*  7 */ ENTITY_KIND_FORK_TRAIL,
    /*  8 */ ENTITY_KIND_REVERSE_TRAIL,
    /*  9 */ ENTITY_KIND_U_TURN_TRAIL,
    /* 10 */ ENTITY_KIND_SPINNING_TRAIL,
    /* 11 */ ENTITY_KIND_TRAIL,                 /* Lathyrus shots */
    /* 12 */ ENTITY_KIND_BEAM,
    /* 13 */ ENTITY_KIND_AIMED_BEAM,
    /* 14 */ ENTITY_KIND_MISSILE,
    /* 15 */ ENTITY_KIND_TIMED_MISSILE,
    /* 16 */ ENTITY_KIND_DASH_MISSILE,
    /* 17 */ ENTITY_KIND_MISSILE_2,
    /* 18 */ ENTITY_KIND_BOBBING_MINE,
    /* 19 */ ENTITY_KIND_DIVING_BOMB,
    /* 20 */ ENTITY_KIND_SPLITTING_BOMB,
    /* 21 */ ENTITY_KIND_TIMED_BOMB,
    /* 22 */ ENTITY_KIND_ANIMATED_MODEL,
    /* 23 */ ENTITY_KIND_ANIMATED_MODEL_2,
    /* 24 */ ENTITY_KIND_RING_SPAWNER,
    /* 25 */ ENTITY_KIND_TUMBLING_MODEL,
    /* 26 */ ENTITY_KIND_OBJECT_SPAWNER,
    /* 27 */ ENTITY_KIND_OBJECT_SPAWNER_RING,
    /* 28 */ ENTITY_KIND_ATTACHED_GLOW,
    /* 29 */ ENTITY_KIND_BURST,
    /* 30 */ ENTITY_KIND_CHAIN_BURST,
    /* 31 */ ENTITY_KIND_CURVING_BURST,
    /* 32 */ ENTITY_KIND_EXARMS_MISSILE,        /* Venidium ExArms attack 1 */
    /* 33 */ ENTITY_KIND_EXARMS_BURST,          /* Venidium ExArms attack 2 */
    /* 34 */ ENTITY_KIND_LASER,
    /* 35 */ ENTITY_KIND_MEGA_LASER,            /* Lathyrus ExArms attack 1 */
    /* 36 */ ENTITY_KIND_SPARK_TRAIL,           /* Lathyrus ExArms attack 2 */
    /* 37 */ ENTITY_KIND_TINTED_MODEL,          /* Wisteria ExArms attack 1 */
    /* 38 */ ENTITY_KIND_LIGHTNING_CORE,        /* Wisteria ExArms attack 2 */
    /* 39 */ ENTITY_KIND_SPINNING_MODEL,
    /* 40 */ ENTITY_KIND_LIGHTNING,
    /* 41 */ ENTITY_KIND_LIGHTNING_TO_TARGET,
    /* 42 */ ENTITY_KIND_FLICKERING_LIGHTNING,
    /* 43 */ ENTITY_KIND_COUNT
};

/* The entity flags (Entity.flags; EntityTemplate.flags is ORed in by Entity_Spawn). */
#define ENTITY_FLAG_LIVE 0x00000001
#define ENTITY_FLAG_PLAYER_SIDE 0x00000002
#define ENTITY_FLAG_ENEMY_SIDE 0x00000004
#define ENTITY_FLAG_FADING 0x00000008
#define ENTITY_FLAG_HOMING 0x00000010
#define ENTITY_FLAG_DELAYED_HOMING 0x00000020
#define ENTITY_FLAG_AIM_AT_PLAYER 0x00000040            /* once, at the spawn */
#define ENTITY_FLAG_PLAYER_SHOT 0x00000080
#define ENTITY_FLAG_OWNER_BOUND 0x00000100              /* pierces; dies with its owner */
#define ENTITY_FLAG_APPROACH_DEPTH 0x00000200
#define ENTITY_FLAG_APPROACH_DEPTH_ARC 0x00000400
#define ENTITY_FLAG_ATTACHED 0x00000800                 /* Entity.attach is set */
#define ENTITY_FLAG_HEADING_FROM_OWNER_ANGLE 0x00001000
#define ENTITY_FLAG_BILLBOARD 0x00002000
#define ENTITY_FLAG_HEADING_FROM_OWNER 0x00004000
#define ENTITY_FLAG_HEADING_FROM_OWNER_PARENT 0x00008000
#define ENTITY_FLAG_DIE_AFTER_HOMING 0x00010000
#define ENTITY_FLAG_DEFLECTED 0x00020000                /* a bullet a rolling player deflected */
#define ENTITY_FLAG_NO_RANGE_CULL 0x00040000
#define ENTITY_FLAG_STAGE_TINT 0x00100000
#define ENTITY_FLAG_HEADING_FROM_OWNER_PLUS 0x00200000
#define ENTITY_FLAG_NOT_BEGINNER 0x00400000
#define ENTITY_FLAG_SLOW_ON_BEGINNER 0x00800000
#define ENTITY_FLAG_FAST_ON_MASTER 0x01000000
#define ENTITY_FLAG_MASTER_ONLY 0x02000000
#define ENTITY_FLAG_PROTECTED 0x04000000                /* spared by Entity_ClearEnemyShots */
#define ENTITY_FLAG_GENERATION_MASK 0xF0000000          /* the forking kinds' remaining generations */

/* A queued spawn request's flags (EntitySpawnRequest.flags; the scripts pass them). */
#define ENTITY_SPAWN_ATTACHED 0x002
#define ENTITY_SPAWN_AIM_FROM_OWNER 0x004
#define ENTITY_SPAWN_AIM_ALONG_OFFSET 0x008
#define ENTITY_SPAWN_ADD_OWNER_ROT_X 0x010
#define ENTITY_SPAWN_ADD_OWNER_ROT_Y 0x020
#define ENTITY_SPAWN_ADD_OWNER_ROT_Z 0x040
#define ENTITY_SPAWN_ADD_PARENT_ROT_Z 0x080
#define ENTITY_SPAWN_PROTECTED 0x100
#define ENTITY_SPAWN_NOT_BEGINNER 0x200
#define ENTITY_SPAWN_MASTER_ONLY 0x400
#define ENTITY_SPAWN_NO_MIRROR 0x800

#define ENTITY_POOL_SIZE 0x60           /* EntityPool.entities */
#define ENTITY_PLAYER_SLOTS 0x40        /* the player's side: entities 0x00-0x3F */
#define SPAWN_QUEUE_SIZE 64             /* sSpawnQueue */
#define ENTITY_CULL_DISTANCE 1000.0f    /* from Entity.spawnPos */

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
    /* 0x20 */ s32 flags;             /* ENTITY_FLAG_* */
    /* 0x24 */ s16 param;             /* Entity.param */
    /* 0x26 */ s16 alpha;
    /* 0x28 */ s16 soundId;           /* played by Entity_Spawn */
    /* 0x2A */ s8 kind;               /* ENTITY_KIND_* */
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
    /* 0x84 */ s32 flags;             /* ENTITY_FLAG_* */
    /* 0x88 */ s16 param;             /* EntityTemplate.param */
    /* 0x8A */ s16 alpha;
    /* 0x8C */ s16 phase;             /* per kind: a phase or a timer */
    /* 0x8E */ s8 kind;               /* ENTITY_KIND_* */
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

/* The entity pool (0x4690 bytes, gEntityPool). */
typedef struct EntityPool {
    /* 0x0000 */ void *textures0;     /* the two loaded texture blocks */
    /* 0x0004 */ void *textures1;
    /* 0x0008 */ s16 count;
    /* 0x000A */ char padA[0x2];
    /* 0x000C */ f32 maxDist;
    /* 0x0010 */ Entity entities[ENTITY_POOL_SIZE];
} EntityPool; /* size = 0x4690 */

/* A deferred spawn (0x54 bytes, the 64-entry sSpawnQueue; Entity_QueueSpawn,
 * Entity_ProcessSpawnQueue). */
typedef struct EntitySpawnRequest {
    /* 0x00 */ Obj *owner;
    /* 0x04 */ Vec3 *pos;
    /* 0x08 */ s8 *counter;
    /* 0x0C */ EntityTemplate tmpl;
    /* 0x44 */ EntityAttach attach;
    /* 0x50 */ u16 flags;     /* ENTITY_SPAWN_* (bit 0: the slot is used) */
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
extern EntityPool gEntityPool; /* src/entity.c */
extern EntityTemplate gSpawnTemplate; /* src/entity.c */
extern Vec3 gEntityQuadCorners[]; /* src/entity.c */
extern EntityTemplate gLightningTemplate; /* src/player_shots.c */
extern EntityTemplate gShotBurstTemplate; /* src/player_shots.c */

#endif
