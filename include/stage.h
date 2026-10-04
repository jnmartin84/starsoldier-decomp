#ifndef STAGE_H
#define STAGE_H

#include <ultra64.h>
#include "vec.h"

/* The stages (src/4FFE0.c; the stage table is src/800B0.c's data). */

/* The ROM files of a stage's spawn script (SpawnList_Init). */
typedef struct StageSpawnFile {
    /* 0x00 */ void *romStart;
    /* 0x04 */ void *romEnd;
    /* 0x08 */ u32 list0;         /* segment addresses of the three spawn lists */
    /* 0x0C */ u32 list1;
    /* 0x10 */ u32 list2;
} StageSpawnFile; /* size = 0x14 */

/* A stage (0x48 bytes, gStageTable[27]; gStage.info and gCourse.stageInfo point at one). */
typedef struct StageInfo {
    /* 0x00 */ void *modelRomStart;     /* the model bank: Stage_Init and Course_Init load it */
    /* 0x04 */ void *modelRomEnd;
    /* 0x08 */ void *courseRomStart;    /* the course file (Course_Init) */
    /* 0x0C */ void *courseRomEnd;
    /* 0x10 */ u32 pointsOffset;      /* the course points in the course file */
    /* 0x14 */ u32 scriptOffset;      /* the course object's script */
    /* 0x18 */ s16 pointCount;        /* -1 in the table; Course_Init counts the points */
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ StageSpawnFile spawnFile;
    /* 0x30 */ void *extra0RomStart;    /* optional blocks (Stage_Init loads them when set) */
    /* 0x34 */ void *extra0RomEnd;
    /* 0x38 */ void *extra1RomStart;
    /* 0x3C */ void *extra1RomEnd;
    /* 0x40 */ u64 timeLimitMs;       /* the time shown (Stage_Init copies it to gStage) */
} StageInfo; /* size = 0x48 */

/* A timed call of a stage (0x10 bytes, a list ended by time 0): Stage_Update plays the sound
 * when the stage time reaches timeMs. */
typedef struct StageTimedCall {
    /* 0x00 */ u64 timeMs;
    /* 0x08 */ s16 soundId;
    /* 0x0A */ char padA[0x6];
} StageTimedCall; /* size = 0x10 */

/* A rule of the stage order (0xC bytes, a list ended by stage -1; Stage_GetNextMode). */
typedef struct StageRule {
    /* 0x0 */ s16 stage;
    /* 0x2 */ u16 routeMask;
    /* 0x4 */ u16 routeValue;
    /* 0x6 */ s16 nextStage;
    /* 0x8 */ u16 routeBits;
    /* 0xA */ u16 nextMode;
} StageRule; /* size = 0xC */

/* A line of the results screen (0x4A bytes, Stage_SetResultLine). */
typedef struct ResultLine {
    /* 0x00 */ char text[0x40];
    /* 0x40 */ s16 x;
    /* 0x42 */ s16 y;
    /* 0x44 */ s16 alpha;
    /* 0x46 */ u8 r;
    /* 0x47 */ u8 g;
    /* 0x48 */ u8 b;
} ResultLine; /* size = 0x4A */

/* The state of the stage being played (0x3C0 bytes, gStage). */
typedef struct StageState {
    /* 0x000 */ void *modelBank;          /* StageInfo.modelRom* */
    /* 0x004 */ void *hudBlock;           /* ROM 0x7CBA50-0x7CE180: the HUD images */
    /* 0x008 */ void *extraBlock0;        /* StageInfo.extra0Rom* */
    /* 0x00C */ void *extraBlock1;
    /* 0x010 */ void *commonBlock;        /* ROM 0x7D4480-0x7DEDD0 */
    /* 0x014 */ StageTimedCall *timedCalls;
    /* 0x018 */ u64 startTime;            /* subtracted from the scheduler's retrace time */
    /* 0x020 */ u64 remainingMs;          /* the time shown ("%01llu'%02llu\"%03llu") */
    /* 0x028 */ StageInfo *info;          /* &gStageTable[stage] */
    /* 0x02C */ f32 playerXLimit;         /* flags 0x100 */
    /* 0x030 */ Vec3 ambientArea;         /* Effect_SpawnDriftModel's region */
    /* 0x03C */ Vec3 ambientVel;          /* and the drifting models' velocity */
    /* 0x048 */ s32 clearColor;           /* Gfx_SetClearColor */
    /* 0x04C */ u16 flags;                /* 1 paused, 0x40 cleared, 0x80 timer stopped, 0x100 X limit,
                                           * 0x200 clear the frame, 0x400 pause allowed, 0x800
                                           * demonstration, 0x2000 end ready, 0x4000 timer running */
    /* 0x04E */ u16 flags2;               /* 1 route change, 0x80 timed spawns, 0x100 ambient models,
                                           * 0x200 skip allowed, 0x400 screen image ending */
    /* 0x050 */ s16 stage;                /* 1, 2 the caravan modes, 3-9 MISSION 1 to FINAL, 10-12
                                           * SPECIAL, 13 DEBUG (gStageNames) */
    /* 0x052 */ u16 route;                /* Stage_GetNextMode's key */
    /* 0x054 */ u16 routeAccum;
    /* 0x056 */ s16 endTimer;
    /* 0x058 */ s16 spawnTimer0;          /* the timed spawns (Obj_UpdateTimedSpawns) */
    /* 0x05A */ s16 spawnTimer1;
    /* 0x05C */ s16 spawnTimer2;
    /* 0x05E */ s16 demoTimer;            /* 0x708 frames of demonstration */
    /* 0x060 */ s16 pendingMusic;
    /* 0x062 */ s16 rankingTimer;         /* Stage_DrawDemoRanking */
    /* 0x064 */ s16 bannerAlpha;
    /* 0x066 */ u8 resultPhase;
    /* 0x067 */ u8 endState;              /* 1 stage clear, 2 game over, 3 time up in a caravan mode,
                                           * 4 a timed mission cleared, 5 a timed mission's time up */
    /* 0x068 */ u8 hudOn;
    /* 0x069 */ s8 difficulty;            /* gOptionsDifficulty's selection; 1 in the caravan modes */
    /* 0x06A */ u8 demoShip;              /* cycles 0-2: the ship of the next demonstration */
    /* 0x06B */ u8 demoStart;             /* set by the title before a demonstration */
    /* 0x06C */ u8 ambientMask;           /* a frame mask */
    /* 0x06D */ u8 continueLevel;         /* Stage_ResetRun */
    /* 0x06E */ u8 rankingMode;
    /* 0x06F */ u8 unk6F;
    /* 0x070 */ u8 chainIndex;            /* gChainBonusScores */
    /* 0x071 */ u8 pauseBlink;
    /* 0x072 */ u8 pauseCursor;
    /* 0x073 */ s8 pauseLock;             /* 30 frames after unpausing */
    /* 0x074 */ u8 progress;              /* copied to gGame.progress and saved */
    /* 0x075 */ char pad75[0x3];
    /* 0x078 */ s16 resultTop;
    /* 0x07A */ s16 resultBottom;
    /* 0x07C */ s16 resultAlpha;
    /* 0x07E */ char pad7E[0x2];
    /* 0x080 */ s32 bonusTotal;
    /* 0x084 */ ResultLine *bonusLine;
    /* 0x088 */ ResultLine *scoreLine;
    /* 0x08C */ s8 hitRateTimer;
    /* 0x08D */ s8 hitCount;
    /* 0x08E */ s8 hitRate;
    /* 0x08F */ char pad8F[0x1];
    /* 0x090 */ ResultLine resultLines[11];
} StageState; /* size = 0x3C0 */

/* Where a stage starts (0x28 bytes, sStageStartTable; ScriptCmd_ResetStageStart). */
typedef struct StageStart {
    /* 0x00 */ f32 courseSpeed;
    /* 0x04 */ f32 distance;
    /* 0x08 */ Vec3 coursePos;
    /* 0x14 */ Vec3 playerPos;
    /* 0x20 */ s16 node;
    /* 0x22 */ u8 rotOrder0;
    /* 0x23 */ u8 rotOrder1;
    /* 0x24 */ u8 rotOrder2;
} StageStart; /* size = 0x28 */

/* Globals. */
extern StageState gStage; /* src/4FFE0.c */
extern char *gMissionNames[]; /* src/3FBA0.c */
extern char *gStageNames[]; /* src/800B0.c */
extern StageRule gStageRules[]; /* src/800B0.c */
extern StageInfo gStageTable[]; /* src/800B0.c */
extern s32 gChainBonusScores[]; /* src/800B0.c */

#endif
