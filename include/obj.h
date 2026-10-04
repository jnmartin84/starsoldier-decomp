#ifndef OBJ_H
#define OBJ_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"

/* The script-driven objects (src/18EC0.c, the pool; src/29F40.c, the script commands;
 * src/B6B0.c, the task handlers). */

struct Obj;

/* A bonus group (0xC bytes, ScriptCmd_CreateBonusGroup): members share it through Obj.group;
 * Obj_CheckGroupBonus awards the bonus once every member is gone (kind 0 "ANNIHILATION": all
 * killed by the player; kind 1 "SIMULTANEOUS": also within the time limit). */
typedef struct BonusGroup {
    /* 0x0 */ f32 time;           /* counts once a member is gone (kind 1) */
    /* 0x4 */ u32 bonus;
    /* 0x8 */ u8 kind;            /* index into sGroupBonusNames */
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

/* The eleven task slots of an object, by index (sObjTaskHandlers) or by task. */
typedef union ObjTasks {
    ObjTask slot[11];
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
    /* 0x2C */ s16 cmd;               /* the current command; -1: fetch the next */
    /* 0x2E */ u8 cmdFlags;           /* bit 0: the command's first frame */
    /* 0x2F */ s8 queuedBranch;
    /* 0x30 */ s8 curBranch;
    /* 0x31 */ s8 callDepth;
    /* 0x32 */ char pad32[0x2];
} ScriptState; /* size = 0x34 */

/* A script object (0x350 bytes): the pool's 64 (gObjPool.objects), the course's own object
 * (gCourse.obj) and the title ships (sCutsceneShip.objects). */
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
    /* 0x158 */ s32 flags;                /* bits listed after the struct */
    /* 0x15C */ s32 score;                /* ObjKind.score, awarded on destruction */
    /* 0x160 */ s32 hp;
    /* 0x164 */ u16 flags2;               /* 1 timeout spiral, 2 translucent */
    /* 0x166 */ s16 pathNode;             /* the gCourse path node it sits on (flag 4) */
    /* 0x168 */ s16 kind;                 /* index into gObjKinds; -1 none */
    /* 0x16A */ s16 hitFlash;             /* 8 on damage, counted down */
    /* 0x16C */ s16 offscreenTimer;
    /* 0x16E */ s16 soundId;
    /* 0x170 */ AnimPlayer anim;
    /* 0x184 */ ObjTasks tasks;
    /* 0x310 */ ScriptState script;
    /* 0x344 */ u8 rotOrder[3];
    /* 0x347 */ u8 mirror[3];             /* Obj_SetMirror */
    /* 0x34A */ u8 subtype;               /* ScriptCmd_SetSubtype; an item's kind (Player_CollectItem) */
    /* 0x34B */ s8 childCapacity;
    /* 0x34C */ s8 spawnIndex;            /* ScriptCmd_SpawnRepeated, ScriptCmd_CallBranchByIndex */
    /* 0x34D */ s8 thrusterCount;
    /* 0x34E */ char pad34E[0x2];
} Obj; /* size = 0x350 */

/* Obj.flags (MEASURED from the pool code and the script commands):
 * 0x80000000 active; 0x40000000 drawn from its kind's model; 0x20000000 scales joint
 * translations; 0x10000000 damage script armed; 0x08000000 drives the parent's position;
 * 0x04000000 follows the parent's transform; 0x02000000 rides a parent joint; 0x01000000 freed
 * once the course passes its node; 0x00080000 dead; 0x00010000 bonus group member;
 * 0x00008000 trails explosions; 0x00002000 freed at the end of the frame (also stops
 * Script_Run); 0x00000200 moves along its rotation's Z; 0x00000100 thrusters on; 0x80 speed
 * follows the course; 0x40 mirrored; 0x20 turns towards the player; 0x10 rotation follows the
 * heading; 0x08 an item; 0x04 placed on a course node; 0x02 freed after 60 frames off screen;
 * 0x01 waiting to appear. */

/* A spawn description (0x28 bytes, in the course and stage files; Obj_Spawn). */
typedef struct ObjDef {
    /* 0x00 */ f32 distance;      /* list 1: the course distance that triggers it */
    /* 0x04 */ u16 listFlags;     /* ORed into the spawn list's hold flags */
    /* 0x06 */ s16 count;
    /* 0x08 */ void *romStart;
    /* 0x0C */ void *romEnd;
    /* 0x10 */ s32 script;        /* 0: no spawn */
    /* 0x14 */ Vec3 pos;
    /* 0x20 */ s16 interval;
    /* 0x22 */ s16 pathNode;      /* list 2: the course node that triggers it */
    /* 0x24 */ s32 objFlags;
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
    /* 0x018 */ u16 holdFlags;        /* 1, 2, 4 the lists; 8 wait for no enemies; 0x10 wait for the path */
    /* 0x01A */ char pad1A[0x2];
    /* 0x01C */ PendingSpawn pending[16];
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
    /* 0x0018 */ Obj objects[64];
    /* 0xD418 */ Obj *lateDraw[64];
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
    /* 0x24 */ u8 compressed;     /* ScriptCmd_SetKind loads with Model_LoadCompressed */
    /* 0x25 */ u8 lateDraw;
    /* 0x26 */ s8 drawMode;       /* sObjDrawModes; -1 plain */
    /* 0x27 */ u8 unk27;
    /* 0x28 */ char *name;
} ObjKind; /* size = 0x2C */

/* A script of the title and opening ship (0x10 bytes, sCutsceneShipScripts[26]): its ROM file
 * and the scripts of its two objects. */
typedef struct CutsceneShipScript {
    /* 0x0 */ s32 romStart;
    /* 0x4 */ s32 romEnd;
    /* 0x8 */ s32 script[2];
} CutsceneShipScript; /* size = 0x10 */

/* The cut-scene ships (0x710 bytes, sCutsceneShip): the course file, a matrix, the script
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

/* A row of three sounds in sExplosionSounds (src/29F40.c reads the rows from +4 through the
 * alias D_800702BC; ScriptCmd_PlayKindSound0, 1, 2). */
typedef struct ExplosionSoundRow {
    /* 0x0 */ s16 sound0;
    /* 0x2 */ s16 sound1;
    /* 0x4 */ s16 sound2;
} ExplosionSoundRow; /* size = 0x6 */

/* Globals. */
extern ObjPool gObjPool; /* src/18EC0.c */
extern ObjKind gObjKinds[]; /* src/1C530.c */
extern DebugObjectEntry gDebugObjectList[]; /* src/41380.c */
extern SpawnList gSpawnList; /* src/1C530.c */

#endif
