#ifndef STAGE_H
#define STAGE_H

#include <ultra64.h>
#include "vec.h"

/* The stages (src/stage.c; the stage table is src/stage_data.c's data). */

/* The stage number (StageState.stage, DebugStage.stage, TitleMenuItem.stage, StageRule.stage):
 * gStageTable[stage], gStageNames[stage - 1] (docs/names/constants.md section 2). Below
 * STAGE_MISSION_1 a caravan mode or the opening; 14-26 single-boss test stages that only the
 * debug stage select reaches. */
#define STAGE_OPENING 0
#define STAGE_CARAVAN_2_MINUTES 1
#define STAGE_CARAVAN_5_MINUTES 2
#define STAGE_MISSION_1 3
#define STAGE_MISSION_2 4
#define STAGE_MISSION_3 5
#define STAGE_MISSION_4 6
#define STAGE_MISSION_5 7
#define STAGE_MISSION_6 8
#define STAGE_FINAL_MISSION 9
#define STAGE_SPECIAL_MISSION_1 10
#define STAGE_SPECIAL_MISSION_2 11
#define STAGE_SPECIAL_MISSION_3 12
#define STAGE_DEBUG 13
#define STAGE_BOSS_DEVAIN_DEVICE 14
#define STAGE_BOSS_DEATH_INTEGRATE 15
#define STAGE_BOSS_INTRUDER 16
#define STAGE_BOSS_BANDED_HELL 17
#define STAGE_BOSS_FOLKEN 18
#define STAGE_BOSS_DOGUE_BEYHAVEN 19
#define STAGE_BOSS_DARK_FORCE 20
#define STAGE_BOSS_STAR_BRAIN_MK3 21
#define STAGE_BOSS_BIG_STAR_BRAIN_MAXIMA 22
#define STAGE_BOSS_DUOSSCORE_VER_3_3C 23
#define STAGE_BOSS_DUOSSCORE_VER_9_8 24
#define STAGE_BOSS_DUOSSCORE_COMPLETE 25
#define STAGE_BOSS_DUOSSCORE_HALF_DEST 26
#define STAGE_COUNT 27          /* gStageTable */
#define STAGE_NAME_COUNT 13     /* gStageNames */

/* How the stage ended (StageState.endState). */
#define STAGE_END_NONE 0
#define STAGE_END_CLEAR 1               /* an untimed stage or a caravan mode cleared */
#define STAGE_END_GAME_OVER 2
#define STAGE_END_CARAVAN_TIME_UP 3
#define STAGE_END_FINAL_CLEAR 4         /* a timed mission cleared: the credits follow */
#define STAGE_END_FINAL_TIME_UP 5       /* a timed mission's time ran out: the staff roll follows */

/* The stage state flags (StageState.flags). The course scripts set and clear any of them
 * (script commands 67 and 68). */
#define STAGE_FLAG_PAUSED 0x0001
#define STAGE_FLAG_CAMERA_POS_PATH 0x0002       /* a camera scene's position path runs */
#define STAGE_FLAG_CAMERA_ROT_PATH 0x0004       /* its rotation path runs */
#define STAGE_FLAG_CUTSCENE_SHIP 0x0008         /* its cut-scene ship script runs */
#define STAGE_FLAG_PLAYER_ON_PATH 0x0010        /* its player position path runs */
#define STAGE_FLAG_PLAYER_FOLLOWS_SHIP 0x0020   /* the player follows the cut-scene ship */
#define STAGE_FLAG_SPAWN_HOLD 0x0040            /* the spawn lists wait */
#define STAGE_FLAG_TIME_FROZEN 0x0080
#define STAGE_FLAG_LIMIT_PLAYER_X 0x0100        /* StageState.playerXLimit applies */
#define STAGE_FLAG_CLEAR_FRAME 0x0200           /* fill the frame with StageState.clearColor */
#define STAGE_FLAG_PAUSE_ALLOWED 0x0400
#define STAGE_FLAG_DEMO 0x0800                  /* the title's demonstration */
#define STAGE_FLAG_PLAYER_HIDDEN 0x1000
#define STAGE_FLAG_SCENE_DONE 0x2000            /* set by the closing scene's script */
#define STAGE_FLAG_TIME_STARTED 0x4000
#define STAGE_FLAG_HIDE_CUTSCENE_SHIP 0x8000

/* The stage event flags (StageState.flags2): set, cleared and waited on by the course scripts
 * (script commands 7, 8, 9) and the stage code. A scene is being skipped while both
 * STAGE_EVENT_SKIPPABLE and STAGE_EVENT_SKIPPING are set. */
#define STAGE_EVENT_ROUTE_CHANGED 0x0001        /* a secret path opened: "ROUTE CHANGE BONUS" */
#define STAGE_EVENT_RESULTS_DONE 0x0008
#define STAGE_EVENT_SKIPPING 0x0010
#define STAGE_EVENT_BOSS_FIGHT 0x0040           /* hit chains count as "BOSS MAXHIT" */
#define STAGE_EVENT_TIMED_SPAWNS 0x0080
#define STAGE_EVENT_DRIFT_MODELS 0x0100
#define STAGE_EVENT_SKIPPABLE 0x0200
#define STAGE_EVENT_SCREEN_IMAGE_DONE 0x0400

/* The route taken (StageState.route, Player.routeFlags; Stage_GetNextMode's key). */
#define ROUTE_MISSION_2_MAIN 0x01
#define ROUTE_MISSION_3_MAIN 0x02
#define ROUTE_MISSION_4_SECRET 0x04

/* The route conditions the course scripts set (StageState.routeAccum, script commands 73-76). */
#define ROUTE_COND_MISSION_2_SECRET 0x0008
#define ROUTE_COND_MISSION_3_SECRET 0x0100
#define ROUTE_COND_MISSION_4_PART_1 0x0400
#define ROUTE_COND_MISSION_4_PART_2 0x0800
#define ROUTE_COND_MISSION_4_PART_3 0x1000
#define ROUTE_COND_MISSION_4_PART_4 0x2000
#define ROUTE_COND_MISSION_4_PART_5 0x4000
#define ROUTE_COND_MISSION_4_BLOCKED 0x8000
/* All five conditions of mission 4's secret path (ScriptCmd_CheckSecretPath). */
#define ROUTE_COND_MISSION_4_PARTS                                                                \
    (ROUTE_COND_MISSION_4_PART_1 | ROUTE_COND_MISSION_4_PART_2 | ROUTE_COND_MISSION_4_PART_3 |    \
     ROUTE_COND_MISSION_4_PART_4 | ROUTE_COND_MISSION_4_PART_5)

/* The special missions unlocked (StageState.progress, GameState.progress; saved). */
#define SPECIAL_MISSION_UNLOCK_1 0x01
#define SPECIAL_MISSION_UNLOCK_2 0x02
#define SPECIAL_MISSION_UNLOCK_3 0x04

/* ScriptCmd_CheckSecretPath's argument (read from the course script). */
#define SECRET_PATH_KIND_MISSION_2 4
#define SECRET_PATH_KIND_MISSION_3 5
#define SECRET_PATH_KIND_MISSION_4 6

/* The difficulty (StageState.difficulty, the DIFFICULTY option's value). */
#define DIFFICULTY_BEGINNER 0
#define DIFFICULTY_REGULAR 1
#define DIFFICULTY_MASTER 2
#define DIFFICULTY_COUNT 3

/* The pause menu's cursor (StageState.pauseCursor). */
#define PAUSE_ITEM_CANCEL 0
#define PAUSE_ITEM_EXIT 1
#define PAUSE_ITEM_RESTART 2    /* the caravan modes only */

#define STAGE_TIME_UNLIMITED 999999     /* gStageTable's time (ms) for an untimed stage */
#define ROUTE_CHANGE_BONUS 10000000     /* Stage_BuildResults */
#define TIME_BONUS_PER_SECOND 100000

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
    /* 0x0 */ s16 stage;          /* STAGE_* */
    /* 0x2 */ u16 routeMask;      /* ROUTE_* */
    /* 0x4 */ u16 routeValue;
    /* 0x6 */ s16 nextStage;
    /* 0x8 */ u16 routeBits;      /* ROUTE_COND_* */
    /* 0xA */ u16 nextMode;       /* GAME_MODE_* */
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
    /* 0x02C */ f32 playerXLimit;         /* STAGE_FLAG_LIMIT_PLAYER_X */
    /* 0x030 */ Vec3 ambientArea;         /* Effect_SpawnDriftModel's region */
    /* 0x03C */ Vec3 ambientVel;          /* and the drifting models' velocity */
    /* 0x048 */ s32 clearColor;           /* Gfx_SetClearColor */
    /* 0x04C */ u16 flags;                /* STAGE_FLAG_* */
    /* 0x04E */ u16 flags2;               /* STAGE_EVENT_* */
    /* 0x050 */ s16 stage;                /* STAGE_* */
    /* 0x052 */ u16 route;                /* ROUTE_* (Stage_GetNextMode's key) */
    /* 0x054 */ u16 routeAccum;           /* ROUTE_COND_* */
    /* 0x056 */ s16 endTimer;
    /* 0x058 */ s16 spawnTimer0;          /* the timed spawns (Obj_UpdateTimedSpawns) */
    /* 0x05A */ s16 spawnTimer1;
    /* 0x05C */ s16 spawnTimer2;
    /* 0x05E */ s16 demoTimer;            /* 0x708 frames of demonstration */
    /* 0x060 */ s16 pendingMusic;
    /* 0x062 */ s16 rankingTimer;         /* Stage_DrawDemoRanking */
    /* 0x064 */ s16 bannerAlpha;
    /* 0x066 */ u8 resultPhase;
    /* 0x067 */ u8 endState;              /* STAGE_END_* */
    /* 0x068 */ u8 hudOn;
    /* 0x069 */ s8 difficulty;            /* DIFFICULTY_*: the option's selection; REGULAR in the caravan modes */
    /* 0x06A */ u8 demoShip;              /* SHIP_*, cycled: the ship of the next demonstration */
    /* 0x06B */ u8 demoStart;             /* set by the title before a demonstration */
    /* 0x06C */ u8 ambientMask;           /* a frame mask */
    /* 0x06D */ u8 continueLevel;         /* Stage_ResetRun */
    /* 0x06E */ u8 rankingMode;           /* SCORE_MODE_* */
    /* 0x06F */ u8 unk6F;
    /* 0x070 */ u8 chainIndex;            /* gChainBonusScores */
    /* 0x071 */ u8 pauseBlink;
    /* 0x072 */ u8 pauseCursor;           /* PAUSE_ITEM_* */
    /* 0x073 */ s8 pauseLock;             /* 30 frames after unpausing */
    /* 0x074 */ u8 progress;              /* SPECIAL_MISSION_UNLOCK_*: copied to gGame.progress and saved */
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
extern StageState gStage; /* src/stage.c */

/* A scene is being skipped: the player pressed A or START while the course script allowed it.
 * STAGE_NOT_SKIPPING is the negation as the code spells it. */
#define STAGE_SKIPPING() ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING))
#define STAGE_NOT_SKIPPING()                                                                       \
    (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) ||                                                   \
     ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING)))
extern char *gMissionNames[]; /* src/ship_select.c */
extern char *gStageNames[]; /* src/stage_data.c */
extern StageRule gStageRules[]; /* src/stage_data.c */
extern StageInfo gStageTable[]; /* src/stage_data.c */
extern s32 gChainBonusScores[]; /* src/stage_data.c */

#endif
