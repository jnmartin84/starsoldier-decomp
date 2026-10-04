#ifndef OBJ_H
#define OBJ_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"

/* The script-driven objects (src/obj.c, the pool; src/script.c, the script commands;
 * src/obj_task.c, the task handlers). */

/* The object flags (Obj.flags; ObjDef.objFlags gives the initial bits). The scripts set and
 * clear any of them (script commands 58-61). Bit 31 makes these #defines. */
#define OBJ_FLAG_APPEAR_CHECK 0x00000001        /* waiting to be seen (ScriptCmd_StartAppearCheck) */
#define OBJ_FLAG_SEEN 0x00000002                /* freed after OBJ_LOST_TIMEOUT out of view */
#define OBJ_FLAG_ON_COURSE 0x00000004           /* placed on a course node (Obj.pathNode) */
#define OBJ_FLAG_ITEM 0x00000008                /* collected on contact (Player_CollectItem) */
#define OBJ_FLAG_FACE_HEADING 0x00000010        /* the rotation turns towards the heading */
#define OBJ_FLAG_AIM_PLAYER 0x00000020
#define OBJ_FLAG_MIRRORED 0x00000040            /* Obj_MirrorVector applies Obj.mirror */
#define OBJ_FLAG_SCROLL_SPEED 0x00000080        /* the speed follows the course's */
#define OBJ_FLAG_THRUSTERS 0x00000100
#define OBJ_FLAG_MOVE_FORWARD 0x00000200
#define OBJ_FLAG_FULL_BRIGHT 0x00000400
#define OBJ_FLAG_EXPLODED 0x00000800            /* the first death explosion is done */
#define OBJ_FLAG_INVULNERABLE 0x00001000
#define OBJ_FLAG_FREE 0x00002000                /* destroyed at the end of its update */
#define OBJ_FLAG_SHIELDED 0x00004000            /* hit but not damaged */
#define OBJ_FLAG_EXPLODING 0x00008000
#define OBJ_FLAG_GROUP_MEMBER 0x00010000        /* counts in its parent's bonus group */
#define OBJ_FLAG_STEER_HEADING 0x00020000       /* with FACE_HEADING: aim and spin act on the heading */
#define OBJ_FLAG_KEEP_CHILD_SLOT 0x00040000
#define OBJ_FLAG_DEAD 0x00080000
#define OBJ_FLAG_NO_RAM 0x00100000              /* no player-ramming test */
#define OBJ_FLAG_AWARDS_BONUS 0x00200000
#define OBJ_FLAG_NOT_ENEMY 0x00400000           /* not counted by Obj_CountEnemies */
#define OBJ_FLAG_FREE_WHEN_PASSED 0x01000000
#define OBJ_FLAG_JOINT_PART 0x02000000          /* rides a joint of its parent's model */
#define OBJ_FLAG_FOLLOW_PARENT 0x04000000
#define OBJ_FLAG_CARRY_PARENT 0x08000000        /* moves its parent with it */
#define OBJ_FLAG_DAMAGE_SCRIPT 0x10000000       /* Obj.deathScript runs on the next hit */
#define OBJ_FLAG_SCALE_JOINTS 0x20000000
#define OBJ_FLAG_HAS_MODEL 0x40000000
#define OBJ_FLAG_LIVE 0x80000000

/* Obj.flags2 (script commands 62 and 63). */
#define OBJ_FLAG2_SPIRAL 0x0001                 /* the timeout spiral */
#define OBJ_FLAG2_TRANSLUCENT 0x0002            /* drawn late with Obj.alpha */

/* An axis byte of Obj.mirror: Obj_MirrorVector negates the axes that hold OBJ_MIRROR_NEGATE;
 * any other value keeps the axis. */
#define OBJ_MIRROR_NEGATE 0
#define OBJ_MIRROR_DEFAULT 2

/* The object kinds the C names (Obj.kind, the index of gObjKinds[OBJ_KIND_COUNT]; the course
 * scripts choose the rest). The model viewer's 35 enemies are named by its own list
 * (sModelViewerEntries); the others by their gObjKinds labels or their measured use. */
#define OBJ_KIND_1C 0x1C                /* "9b ": its own hit sound */
#define OBJ_KIND_BARLONG 70
#define OBJ_KIND_PARANIRANG 71
#define OBJ_KIND_KASUTANE 72
#define OBJ_KIND_DIRK 73
#define OBJ_KIND_JAMBIIYA 74
#define OBJ_KIND_FUSET 76
#define OBJ_KIND_4D 0x4D                /* "0c ": hit points not scaled by the difficulty */
#define OBJ_KIND_WAMARA 78
#define OBJ_KIND_ZAFARUTAKIE 79
#define OBJ_KIND_KATORAS 80
#define OBJ_KIND_BERDISHE 81
#define OBJ_KIND_KUKRI 84
#define OBJ_KIND_KATAR 86
#define OBJ_KIND_FLAMBERGE 87
#define OBJ_KIND_SPONTOON 88
#define OBJ_KIND_CHAKRAM 89
#define OBJ_KIND_BAGUNAK 90
#define OBJ_KIND_KUREWANG 92
#define OBJ_KIND_CORSEQUE 93
#define OBJ_KIND_FRANCISCA 94
#define OBJ_KIND_MONDRAGON 95
#define OBJ_KIND_CLAYMORE 96
#define OBJ_KIND_HALBERD 97
#define OBJ_KIND_PATISUTANAYA 98
#define OBJ_KIND_GARAND 103
#define OBJ_KIND_KALTHOFF 104
#define OBJ_KIND_MAKAHNA 105
#define OBJ_KIND_SHUWARUTSUROHZE 106
#define OBJ_KIND_JEDOBARAD 107
#define OBJ_KIND_CODARA 108
#define OBJ_KIND_HATCHET 109
#define OBJ_KIND_TARUWAHRU 110
#define OBJ_KIND_HOUSEVEIL 111
#define OBJ_KIND_GEBEIRU 112
#define OBJ_KIND_ESUTOK 113
#define OBJ_KIND_AMENTAM 114
#define OBJ_KIND_ITEM_POWER 0x8D        /* "ip " */
#define OBJ_KIND_ITEM_EXARMS 0x8E       /* "ir " */
#define OBJ_KIND_BC 0x8F                /* "bc ": the first boss kind (spun cores) */
#define OBJ_KIND_BC2 0x90               /* "bc2" */
#define OBJ_KIND_B13 0xA7               /* "b13" */
#define OBJ_KIND_SHIELD_FC 0xFC         /* "sld" */
#define OBJ_KIND_COUNT 297

/* ObjKind.compressed: the model is loaded with Model_LoadCompressed. */
#define OBJ_KIND_MODEL_COMPRESSED 1

/* ObjKind.drawMode (sObjDrawModes). */
#define OBJ_DRAW_MODE_MODEL (-1)        /* Obj_Draw */
#define OBJ_DRAW_MODE_PARENT_PART 0
#define OBJ_DRAW_MODE_TINTED 1
#define OBJ_DRAW_MODE_DAMAGE_FRAME 2
#define OBJ_DRAW_MODE_DAMAGE_GLOW 3

/* The task slots of an object (Obj.tasks.slot; sObjTaskHandlers). Values only. */
enum ObjTaskSlot {
    /*  0 */ OBJ_TASK_WOBBLE,
    /*  1 */ OBJ_TASK_TURN_TO,
    /*  2 */ OBJ_TASK_PUSH,
    /*  3 */ OBJ_TASK_SPLINE_SPEED,
    /*  4 */ OBJ_TASK_OSCILLATE,
    /*  5 */ OBJ_TASK_SPLINE_DEPTH,
    /*  6 */ OBJ_TASK_SPAWN_BURST,
    /*  7 */ OBJ_TASK_BLEND_ANIMATION,
    /*  8 */ OBJ_TASK_MOVE,
    /*  9 */ OBJ_TASK_RAMP_ALPHA,
    /* 10 */ OBJ_TASK_SET_ANIMATION,
    /* 11 */ OBJ_TASK_COUNT
};

/* The group bonuses (sGroupBonusNames; Obj_AwardGroupBonus, ScriptCmd_AwardBonus). */
#define BONUS_ANNIHILATION 0
#define BONUS_SIMULTANEOUS 1
#define BONUS_LAZARO 2
#define BONUS_ZEG 3

/* BonusGroup.kind. */
#define GROUP_KIND_ANNIHILATION 0       /* every member destroyed by the player */
#define GROUP_KIND_SIMULTANEOUS 1       /* and within the time limit */

/* The three spawn lists (SpawnList_CanAdvance's argument). */
#define SPAWN_LIST_SEQUENTIAL 0
#define SPAWN_LIST_DISTANCE 1           /* keyed by the course distance */
#define SPAWN_LIST_NODE 2               /* keyed by the course node */

/* SpawnList.holdFlags (ORed in from ObjDef.listFlags). */
#define SPAWN_HOLD_RESTART_SEQUENTIAL 0x01
#define SPAWN_HOLD_DISTANCE 0x02
#define SPAWN_HOLD_NODE 0x04
#define SPAWN_HOLD_UNTIL_CLEAR 0x08     /* list 0 waits until no enemy is left */
#define SPAWN_HOLD_LOOP_COURSE 0x10

#define SPAWN_PENDING_COUNT 16          /* SpawnList.pending */
#define OBJ_POOL_SIZE 64                /* ObjPool.objects */
#define LATE_DRAW_SIZE 64               /* ObjPool.lateDraw */
#define OBJ_APPEAR_TIMEOUT 180          /* Obj_UpdateVisibility: never seen */
#define OBJ_LOST_TIMEOUT 60             /* out of view after being seen */

struct Obj;

/* A bonus group (0xC bytes, ScriptCmd_CreateBonusGroup): members share it through Obj.group;
 * Obj_CheckGroupBonus awards the bonus once every member is gone (kind 0 "ANNIHILATION": all
 * killed by the player; kind 1 "SIMULTANEOUS": also within the time limit). */
typedef struct BonusGroup {
    /* 0x0 */ f32 time;           /* counts once a member is gone (kind 1) */
    /* 0x4 */ u32 bonus;
    /* 0x8 */ u8 kind;            /* GROUP_KIND_* (and BONUS_*: sGroupBonusNames) */
    /* 0x9 */ u8 count;
    /* 0xA */ u8 killed;
    /* 0xB */ u8 killedByPlayer;
} BonusGroup; /* size = 0xC */

/* An emitter of an object (0x24 bytes, a list ended by kind -1; ScriptCmd_SetEmitterList):
 * Obj_UpdateAll emits from the ones in state 1. */
typedef struct Emitter {
    /* 0x00 */ Vec3 offset;
    /* 0x0C */ Vec3 rot;
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 scale;
    /* 0x20 */ s16 part;          /* -1: the object origin */
    /* 0x22 */ s8 kind;           /* 1 blast; -1 ends the list */
    /* 0x23 */ char pad23[0x1];
} Emitter; /* size = 0x24 */

/* A thruster flame (0x1C bytes; Effect_AddThruster): an offset (also the direction the flame
 * extends in), its size and a flickering angle. Obj.thrusters, Player.thruster. */
typedef struct Thruster {
    /* 0x00 */ Vec3 offset;
    /* 0x0C */ f32 size;
    /* 0x10 */ f32 angle;
    /* 0x14 */ f32 angleStep;
    /* 0x18 */ u8 flags;          /* 1, 2, 4 drop an axis of the direction; 8 lets the angle reach 180 */
    /* 0x19 */ char pad19[0x3];
} Thruster; /* size = 0x1C */

/* A task slot of an object (0x24 bytes; Obj.tasks: ObjTask_UpdateAll runs slot i with
 * sObjTaskHandlers[i] while its timer is not negative). The generic view; slots 1, 6, 7 and 10
 * have their own layouts below. */
typedef struct ObjTask {
    /* 0x00 */ Vec3 a;            /* per task: base, start value, amplitude */
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 b;            /* per task: target, direction, velocity */
    /* 0x1C */ f32 timer;         /* negative: idle */
    /* 0x20 */ f32 value;         /* per task: rate or duration */
} ObjTask; /* size = 0x24 */

/* Task 1 (ObjTask_TurnTo): turns the angles a points to towards target. */
typedef struct ObjTaskTurnTo {
    /* 0x00 */ Vec3 *angles;
    /* 0x04 */ char pad4[0xC];
    /* 0x10 */ Vec3 target;
    /* 0x1C */ f32 timer;
    /* 0x20 */ f32 value;
} ObjTaskTurnTo; /* size = 0x24 */

/* Task 6 (ObjTask_SpawnBurst): spawns entities from a template list. */
typedef struct ObjTaskSpawnBurst {
    /* 0x00 */ s32 list;          /* the template list start */
    /* 0x04 */ s32 cursor;        /* the current template */
    /* 0x08 */ u16 flags;         /* entity flags */
    /* 0x0A */ s8 perBurst;
    /* 0x0B */ s8 left;
    /* 0x0C */ s8 repeats;        /* -1: endless */
    /* 0x0D */ char padD[0xF];
    /* 0x1C */ f32 timer;
    /* 0x20 */ f32 interval;
} ObjTaskSpawnBurst; /* size = 0x24 */

/* Tasks 7 and 10 (ObjTask_BlendAnimation, ObjTask_SetAnimation). */
typedef struct ObjTaskAnim {
    /* 0x00 */ s8 anim;
    /* 0x01 */ char pad1[0xF];
    /* 0x10 */ f32 speed;
    /* 0x14 */ char pad14[0x8];
    /* 0x1C */ f32 timer;
    /* 0x20 */ f32 duration;
} ObjTaskAnim; /* size = 0x24 */

/* The eleven task slots of an object, by index (OBJ_TASK_*, sObjTaskHandlers) or by task. */
typedef union ObjTasks {
    ObjTask slot[OBJ_TASK_COUNT];
    struct {
        /* 0x000 */ ObjTask wobble;
        /* 0x024 */ ObjTaskTurnTo turnTo;
        /* 0x048 */ ObjTask push;
        /* 0x06C */ ObjTask splineSpeed;
        /* 0x090 */ ObjTask oscillate;    /* its a is added to the position (Obj_UpdateMatrix) */
        /* 0x0B4 */ ObjTask splineDepth;
        /* 0x0D8 */ ObjTaskSpawnBurst spawnBurst;
        /* 0x0FC */ ObjTaskAnim blendAnim;
        /* 0x120 */ ObjTask move;
        /* 0x144 */ ObjTask rampAlpha;
        /* 0x168 */ ObjTaskAnim setAnim;
    } named;
} ObjTasks; /* size = 0x18C */

/* The state of a running object script (0x34 bytes, Obj.script; Script_Run points sCurScript
 * at it). Script words are read as floats or integers as each command needs. */
typedef struct ScriptState {
    /* 0x00 */ f32 *pc;
    /* 0x04 */ f32 *callStack[4];     /* ScriptCmd_Call, ScriptCmd_Return */
    /* 0x14 */ s32 *branchTable;      /* ScriptCmd_SetBranchTable */
    /* 0x18 */ f32 *loopStart[2];     /* ScriptCmd_LoopStart */
    /* 0x20 */ f32 timer;             /* the wait commands' countdown (2 per frame) */
    /* 0x24 */ f32 loopCount[2];      /* ScriptCmd_LoopEnd */
    /* 0x2C */ s16 cmd;               /* SCRIPT_CMD_*; SCRIPT_CMD_NONE: fetch the next */
    /* 0x2E */ u8 cmdFlags;           /* SCRIPT_CMD_FLAG_FIRST_FRAME */
    /* 0x2F */ s8 queuedBranch;
    /* 0x30 */ s8 curBranch;
    /* 0x31 */ s8 callDepth;
    /* 0x32 */ char pad32[0x2];
} ScriptState; /* size = 0x34 */

/* A script object (0x350 bytes): the pool's 64 (gObjPool.objects), the course's own object
 * (gCourse.obj) and the title ships (gCutsceneShip.objects). */
typedef struct Obj {
    /* 0x000 */ void *scratch;            /* Script_AllocScratch: multi-frame commands' arguments */
    /* 0x004 */ u8 *file;                 /* the loaded definition file: the base of 24-bit script addresses */
    /* 0x008 */ s32 deathScript;          /* ScriptCmd_SetDeathScript, ScriptCmd_SetDamageScript */
    /* 0x00C */ s32 resumePoint;          /* ScriptCmd_SetResumePoint */
    /* 0x010 */ BonusGroup *group;
    /* 0x014 */ Emitter *emitters;
    /* 0x018 */ Thruster *thrusters;      /* thrusterCount of them */
    /* 0x01C */ struct Obj *parent;
    /* 0x020 */ struct Obj **children;    /* childCapacity slots */
    /* 0x024 */ f32 mtx[4][4];            /* Obj_UpdateMatrix */
    /* 0x064 */ Vec3 pos;                 /* local: relative to the parent when attached */
    /* 0x070 */ Vec3 worldPos;            /* mtx applied to pivot */
    /* 0x07C */ Vec3 rot;                 /* applied in rotOrder */
    /* 0x088 */ Vec3 heading;             /* speed moves along its -Y; rot follows it with flag 0x10 */
    /* 0x094 */ Vec3 spawnOffset;         /* ObjDef.pos */
    /* 0x0A0 */ Vec3 prevWorldPos;
    /* 0x0AC */ Vec3 worldVel;            /* worldPos - prevWorldPos */
    /* 0x0B8 */ Vec3 pivot;               /* ScriptCmd_SetPivot */
    /* 0x0C4 */ Vec3 aimOrigin;           /* ScriptCmd_SetAimOrigin */
    /* 0x0D0 */ SplineKey rotVel;         /* added to rot; time -2 off, -1 forever */
    /* 0x0E0 */ SplineKey headingVel;     /* added to heading; time -3: random each frame */
    /* 0x0F0 */ SplineKey splineKeys[5];  /* Script_PushSplineKey, ScriptCmd_SplineMove */
    /* 0x140 */ union {
        s8 childCount;                    /* Obj_AttachChild */
        f32 f;                            /* a command's scratch (ScriptCmd_WaitPlayerNearX) */
    } aux;
    /* 0x144 */ f32 speed;
    /* 0x148 */ f32 splineTime;
    /* 0x14C */ f32 turnRate;
    /* 0x150 */ f32 alpha;
    /* 0x154 */ f32 scale;
    /* 0x158 */ s32 flags;                /* OBJ_FLAG_* */
    /* 0x15C */ s32 score;                /* ObjKind.score, awarded on destruction */
    /* 0x160 */ s32 hp;
    /* 0x164 */ u16 flags2;               /* OBJ_FLAG2_* */
    /* 0x166 */ s16 pathNode;             /* the gCourse path node it sits on (OBJ_FLAG_ON_COURSE) */
    /* 0x168 */ s16 kind;                 /* OBJ_KIND_* (gObjKinds); -1 none */
    /* 0x16A */ s16 hitFlash;             /* 8 on damage, counted down */
    /* 0x16C */ s16 offscreenTimer;
    /* 0x16E */ s16 soundId;
    /* 0x170 */ AnimPlayer anim;
    /* 0x184 */ ObjTasks tasks;
    /* 0x310 */ ScriptState script;
    /* 0x344 */ u8 rotOrder[3];
    /* 0x347 */ u8 mirror[3];             /* OBJ_MIRROR_* per axis (Obj_SetMirror) */
    /* 0x34A */ u8 subtype;               /* ScriptCmd_SetSubtype; an item's ITEM_KIND_* */
    /* 0x34B */ s8 childCapacity;
    /* 0x34C */ s8 spawnIndex;            /* ScriptCmd_SpawnRepeated, ScriptCmd_CallBranchByIndex */
    /* 0x34D */ s8 thrusterCount;
    /* 0x34E */ char pad34E[0x2];
} Obj; /* size = 0x350 */

/* A spawn description (0x28 bytes, in the course and stage files; Obj_Spawn). */
typedef struct ObjDef {
    /* 0x00 */ f32 distance;      /* list 1: the course distance that triggers it */
    /* 0x04 */ u16 listFlags;     /* SPAWN_HOLD_*, ORed into the spawn list's hold flags */
    /* 0x06 */ s16 count;
    /* 0x08 */ void *romStart;
    /* 0x0C */ void *romEnd;
    /* 0x10 */ s32 script;        /* 0: no spawn */
    /* 0x14 */ Vec3 pos;
    /* 0x20 */ s16 interval;
    /* 0x22 */ s16 pathNode;      /* list 2: the course node that triggers it */
    /* 0x24 */ s32 objFlags;      /* OBJ_FLAG_* */
} ObjDef; /* size = 0x28 */

/* A spawn waiting in the spawn list (0x2C bytes): a copy of the description, the frames to
 * the next spawn and the spawns left (-1: a free slot). */
typedef struct PendingSpawn {
    /* 0x00 */ ObjDef def;
    /* 0x28 */ s16 timer;
    /* 0x2A */ s16 remaining;
} PendingSpawn; /* size = 0x2C */

/* The course's spawn script (0x2DC bytes, gSpawnList): three lists of spawn descriptions in
 * the course file (0 in order, 1 keyed by distance, 2 keyed by path node) and sixteen
 * pending repeated spawns. */
typedef struct SpawnList {
    /* 0x000 */ u8 *file;
    /* 0x004 */ ObjDef *list0Start;
    /* 0x008 */ ObjDef *list2Start;
    /* 0x00C */ ObjDef *list0;
    /* 0x010 */ ObjDef *list1;
    /* 0x014 */ ObjDef *list2;
    /* 0x018 */ u16 holdFlags;        /* SPAWN_HOLD_* */
    /* 0x01A */ char pad1A[0x2];
    /* 0x01C */ PendingSpawn pending[SPAWN_PENDING_COUNT];
} SpawnList; /* size = 0x2DC */

/* The object pool (0xD538 bytes, gObjPool). */
typedef struct ObjPool {
    /* 0x0000 */ void *blockA;            /* ROM 0x9A8850-0x9D5FD0 (compressed) */
    /* 0x0004 */ void *blockB;            /* ROM 0x9D5FD0-0x9DA470 */
    /* 0x0008 */ void *courseFile;        /* ROM 0x9DA470-0xA06900 */
    /* 0x000C */ s16 liveCount;
    /* 0x000E */ s16 enemyCount;
    /* 0x0010 */ f32 farthest;
    /* 0x0014 */ f32 spinAngle;
    /* 0x0018 */ Obj objects[OBJ_POOL_SIZE];
    /* 0xD418 */ Obj *lateDraw[LATE_DRAW_SIZE];
    /* 0xD518 */ u8 signals[3];           /* ScriptCmd_SetSignal and its waits */
    /* 0xD51B */ char padD51B[0x1];
    /* 0xD51C */ Obj *stageEndObj;        /* ScriptCmd_SetStageEndScript */
    /* 0xD520 */ s32 stageEndScript;
    /* 0xD524 */ s32 *branchTable;        /* the shared branch table */
    /* 0xD528 */ u8 branchCount;       /* cycled through by branchIndex */
    /* 0xD529 */ u8 branchIndex;
    /* 0xD52A */ char padD52A[0x2];
    /* 0xD52C */ s16 spiralDelay;         /* the timeout spiral (flags2 1) */
    /* 0xD52E */ s16 spiralTimer;
    /* 0xD530 */ s16 spiralAngle;
    /* 0xD532 */ u8 tintR;              /* the primitive colour of tinted objects */
    /* 0xD533 */ u8 tintG;
    /* 0xD534 */ u8 tintB;
    /* 0xD535 */ u8 deathSoundSet;        /* row of sExplosionSounds */
    /* 0xD536 */ u8 cycledSound;
    /* 0xD537 */ char padD537[0x1];
} ObjPool; /* size = 0xD538 */

/* An object kind (0x2C bytes, gObjKinds[297]; Obj.kind indexes it): the model and its ROM file,
 * the score and hit points, the destruction effects and the name the model viewer shows. */
typedef struct ObjKind {
    /* 0x00 */ u32 modelOffset;
    /* 0x04 */ void *romStart;
    /* 0x08 */ void *romEnd;
    /* 0x0C */ s32 score;         /* the model viewer's "POWER" */
    /* 0x10 */ s32 hp;            /* scaled by the difficulty; "DEFENSE" */
    /* 0x14 */ s16 anim;
    /* 0x16 */ s16 deathSound;    /* below -1: a random set */
    /* 0x18 */ f32 blastScale;
    /* 0x1C */ f32 blastSpread;
    /* 0x20 */ f32 debrisSize;
    /* 0x24 */ u8 compressed;     /* OBJ_KIND_MODEL_COMPRESSED: ScriptCmd_SetKind loads with Model_LoadCompressed */
    /* 0x25 */ u8 lateDraw;
    /* 0x26 */ s8 drawMode;       /* OBJ_DRAW_MODE_* (sObjDrawModes) */
    /* 0x27 */ u8 unk27;
    /* 0x28 */ char *name;
} ObjKind; /* size = 0x2C */

/* A script of the title and opening ship (0x10 bytes, sCutsceneShipScripts[26]): its ROM file
 * and the scripts of its two objects. */
typedef struct CutsceneShipScript {
    /* 0x0 */ void *romStart;
    /* 0x4 */ void *romEnd;
    /* 0x8 */ s32 script[2];
} CutsceneShipScript; /* size = 0x10 */

/* The cut-scene ships (0x710 bytes, gCutsceneShip): the course file, a matrix, the script
 * number, two script objects and their animation players (each ship is a course script that
 * drives the player's position, started by the camera scenes). */
typedef struct CutsceneShip {
    /* 0x000 */ void *file;
    /* 0x004 */ f32 mtx[4][4];
    /* 0x044 */ s16 index;
    /* 0x048 */ Obj objects[2];
    /* 0x6E8 */ AnimPlayer anims[2];
} CutsceneShip; /* size = 0x710 */

/* The scratch of ScriptCmd_SpawnRepeated (0x30 bytes): a copy of the definition, the frames to
 * the next spawn, the spawns left, and whether to spawn at the object and as its child. */
typedef struct SpawnRepeat {
    /* 0x00 */ ObjDef def;
    /* 0x28 */ s16 timer;
    /* 0x2A */ s16 left;
    /* 0x2C */ u8 atSelf;
    /* 0x2D */ u8 asChild;
} SpawnRepeat; /* size = 0x30 */

/* An entry of the debug object select (0x30 bytes, gDebugObjectList[0x189]). */
typedef struct DebugObjectEntry {
    /* 0x00 */ ObjDef def;
    /* 0x28 */ char *label;
    /* 0x2C */ s16 kind;
} DebugObjectEntry; /* size = 0x30 */

/* A row of three sounds in sExplosionSounds (src/script.c reads the rows from +4 through the
 * alias D_800702BC; ScriptCmd_PlayKindSound0, 1, 2). */
typedef struct ExplosionSoundRow {
    /* 0x0 */ s16 sound0;
    /* 0x2 */ s16 sound1;
    /* 0x4 */ s16 sound2;
} ExplosionSoundRow; /* size = 0x6 */

/* Globals. */
extern ObjPool gObjPool; /* src/obj.c */
extern ObjKind gObjKinds[]; /* src/spawn_list.c */
extern DebugObjectEntry gDebugObjectList[]; /* src/debug_select.c */
extern SpawnList gSpawnList; /* src/spawn_list.c */

#endif
