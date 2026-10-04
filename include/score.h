#ifndef SCORE_H
#define SCORE_H

#include <ultra64.h>
#include "vec.h"

/* The score tables and the results screen (src/53FD0.c, src/23060.c, src/25990.c). */

/* A row of a score table (0xC bytes; gScoreTable[25], gPasswordTable[15], saved by Save_Pack). */
typedef struct ScoreEntry {
    /* 0x0 */ u32 score;
    /* 0x4 */ u16 hits;
    /* 0x6 */ u8 flags;       /* bits 0-1 the ship, bits 2-3 the rating */
    /* 0x7 */ char name[3];
    /* 0xA */ u8 nameEnd;     /* 0 after the name (Save_Unpack) */
    /* 0xB */ u8 unkB;
} ScoreEntry; /* size = 0xC */

/* The results screen's new entry (0xC bytes, sResults.newEntry): a ScoreEntry whose last two
 * bytes are its rank and the name cursor. */
typedef struct NewScoreEntry {
    /* 0x0 */ u32 score;
    /* 0x4 */ s16 hits;
    /* 0x6 */ s8 flags;
    /* 0x7 */ s8 name[3];     /* letter indices while the name is entered */
    /* 0xA */ s8 rank;
    /* 0xB */ s8 cursor;      /* -1: done */
} NewScoreEntry; /* size = 0xC */

/* The results screen (0x20 bytes, sResults). */
typedef struct Results {
    /* 0x00 */ f32 percent;
    /* 0x04 */ Vec3 shipAngles;   /* Results_Update advances y */
    /* 0x10 */ u8 mode;
    /* 0x11 */ u8 step;
    /* 0x12 */ u8 rating;
    /* 0x13 */ char pad13[0x1];
    /* 0x14 */ NewScoreEntry newEntry;
} Results; /* size = 0x20 */

/* Globals. */
extern ScoreEntry gScoreTable[]; /* src/53FD0.c */
extern ScoreEntry gPasswordTable[]; /* src/53FD0.c */
extern char *gModeNames[]; /* src/53FD0.c */
extern char *gRankSuffixes[]; /* src/53FD0.c */
extern u32 gRankScores[]; /* src/800B0.c */
extern char gPassword[]; /* src/3FBA0.c */

#endif
