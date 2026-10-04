#ifndef SCORE_H
#define SCORE_H

#include <ultra64.h>
#include "vec.h"

/* The score tables and the results screen (src/file.c, src/model.c, src/results.c). */

/* The ranking modes (Results.mode; the rows of gScoreTable and gPasswordTable; gModeNames):
 * stage - 1 in a caravan mode, DIFFICULTY_* + 2 in a mission. */
#define SCORE_MODE_2_MINUTES 0
#define SCORE_MODE_5_MINUTES 1
#define SCORE_MODE_BEGINNER 2
#define SCORE_MODE_REGULAR 3
#define SCORE_MODE_MASTER 4
#define SCORE_MODE_COUNT 5
#define SCORE_TABLE_ROW 5               /* entries per mode in gScoreTable */
#define PASSWORD_TABLE_ROW 3            /* entries per mode in gPasswordTable */

#define SCORE_MAX 999999999             /* Player_AddScore */
#define NAME_ALPHABET_SIZE 27           /* sNameAlphabet "A".."Z", "." */

/* Password_Encode: base-20 digits. */
#define PASSWORD_BASE 20
#define PASSWORD_SCORE_DIVISOR 64000000 /* 20^6 */
#define PASSWORD_HITS_DIVISOR 8000      /* 20^3 */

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
    /* 0x10 */ u8 mode;               /* SCORE_MODE_* */
    /* 0x11 */ u8 step;
    /* 0x12 */ u8 rating;
    /* 0x13 */ char pad13[0x1];
    /* 0x14 */ NewScoreEntry newEntry;
} Results; /* size = 0x20 */

/* Globals. */
extern ScoreEntry gScoreTable[]; /* src/file.c */
extern ScoreEntry gPasswordTable[]; /* src/file.c */
extern char *gModeNames[]; /* src/file.c */
extern char *gRankSuffixes[]; /* src/file.c */
extern u32 gRankScores[]; /* src/stage_data.c */
extern char gPassword[]; /* src/ship_select.c */

#endif
