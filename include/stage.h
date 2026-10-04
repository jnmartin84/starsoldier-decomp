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

#endif
