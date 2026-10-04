#ifndef PLAYER_H
#define PLAYER_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"
#include "obj.h"

/* The player (src/41890.c; src/44310.c fires its shots). */

/* A ship's handling (8 bytes, gShipStats): Player_Move and Player_StartRoll; the ship select
 * draws them as bars. */
typedef struct ShipStats {
    /* 0x0 */ f32 moveSpeed;
    /* 0x4 */ f32 rollSpeed;
} ShipStats; /* size = 0x8 */

/* A message line of the player (0x42 bytes, Player_ShowMessage): shown while timer >= 0. */
typedef struct PlayerMessage {
    /* 0x00 */ s16 timer;
    /* 0x02 */ char text[0x40];
} PlayerMessage; /* size = 0x42 */

/* The player (0x268 bytes, gPlayer). */
typedef struct Player {
    /* 0x000 */ ShipStats *stats;         /* &gShipStats[ship] (Player_Init) */
    /* 0x004 */ f32 mtx[4][4];            /* Player_UpdateMatrix */
    /* 0x044 */ Vec3 pos;
    /* 0x050 */ Vec3 prevPos;
    /* 0x05C */ Vec3 rot;                 /* y: the bank */
    /* 0x068 */ Vec3 vel;
    /* 0x074 */ f32 pushFromX;            /* Player_Push */
    /* 0x078 */ f32 pushFromY;
    /* 0x07C */ f32 pushStrength;
    /* 0x080 */ Vec3 targetPos;           /* Player_GetTargetPos */
    /* 0x08C */ f32 rollStick;            /* Player_UpdateRoll */
    /* 0x090 */ f32 rollAngle;
    /* 0x094 */ f32 stepLimit;            /* ScriptCmd_SetPlayerSignal sets it; the title ship
                                           * (src/1050.c) moves at most this far once, then
                                           * clears it to -1 (ScriptCmd_WaitPlayerSignalCleared) */
    /* 0x098 */ f32 pathTime;             /* entry and respawn paths, the game-over fall */
    /* 0x09C */ f32 exArmsWobble;
    /* 0x0A0 */ f32 exArmsTimer;          /* Player_SetExArms (120) */
    /* 0x0A4 */ s32 score;                /* Player_AddScore */
    /* 0x0A8 */ s32 nextExtend;           /* sExtendScores */
    /* 0x0AC */ s32 flags;                /* bits listed after the struct */
    /* 0x0B0 */ u32 rollingBonusCount;    /* Player_AddRollingBonus */
    /* 0x0B4 */ s32 attackBonusCount;     /* Player_AddAttackBonus */
    /* 0x0B8 */ u32 enemyMaxHits;         /* Player_UpdateMaxHits */
    /* 0x0BC */ u32 bossMaxHits;
    /* 0x0C0 */ s16 invincibleTimer;
    /* 0x0C2 */ s16 blinkTimer;
    /* 0x0C4 */ s16 hits;                 /* Player_AddHits */
    /* 0x0C6 */ s8 rollSpeed;
    /* 0x0C7 */ s8 hitsTimer;             /* 0x30 per hit */
    /* 0x0C8 */ s8 lives;
    /* 0x0C9 */ s8 exArmsStock;           /* at most 3 */
    /* 0x0CA */ u8 speedLevel;            /* C-down; gSpeedLevels */
    /* 0x0CB */ s8 speedCooldown;
    /* 0x0CC */ u8 ship;                  /* sShipModels, gShipStats */
    /* 0x0CD */ u8 exArmsVariant;         /* 0 attack 1 (Z/L), 1 attack 2 (B) */
    /* 0x0CE */ u8 shotCounters[10];      /* live shots per pattern line (Player_FireShots) */
    /* 0x0D8 */ s8 power;                 /* Player_CollectItem, Player_LoseLife */
    /* 0x0D9 */ s8 powerStep;             /* three steps per level */
    /* 0x0DA */ s8 fireCooldown;
    /* 0x0DB */ s8 exArmsShots;
    /* 0x0DC */ s8 shipCursor;            /* ShipSelect_Update */
    /* 0x0DD */ u8 rumble;                /* ScriptCmd_SetPlayerRumble */
    /* 0x0DE */ char padDE[0x2];
    /* 0x0E0 */ Thruster thruster;        /* Player_IgniteThruster */
    /* 0x0FC */ AnimPlayer model;         /* Player_LoadModel */
    /* 0x110 */ AnimPlayer shipModels[3]; /* Player_LoadShipModels */
    /* 0x14C */ s32 bestScore;            /* Player_FinishRun; Password_Generate */
    /* 0x150 */ s16 maxHits;              /* "MAXHIT" (Player_UpdateCombo) */
    /* 0x152 */ u16 routeFlags;           /* Player_TryFinishStage */
    /* 0x154 */ s8 bestScoreShip;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ u32 nextRankScore;        /* Player_FindRank */
    /* 0x15C */ s8 rank;
    /* 0x15D */ s8 rankPlace;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ PlayerMessage messages[4]; /* 0 combo, 1 hit bonus, 2 bonus or item, 3 extend */
} Player; /* size = 0x268 */

/* Player.flags (MEASURED, docs/names/a-structs.md): 1 invincible, 2 respawning, 4 game-over
 * fall, 8 rolling, 0x10 pushed, 0x20 thruster flame, 0x40 firing, 0x80 ExArms, 0x100 roll
 * cool-down, 0x800 smoking, 0x20000 entry, 0x100000 stick roll option, 0x200000 retired,
 * 0x400000 no controller. */

/* A speed level of the ship (0xC bytes, gSpeedLevels[4]; C-down cycles Player.speedLevel). */
typedef struct SpeedLevel {
    /* 0x0 */ char *name;         /* "MID", "HIGH", "LOW": the HUD shows it */
    /* 0x4 */ f32 factor;         /* times ShipStats.moveSpeed */
    /* 0x8 */ s16 sound;          /* the thruster's sound (Player_IgniteThruster) */
} SpeedLevel; /* size = 0xC */

/* A ship's model (8 bytes, sShipModels[3]). */
typedef struct ShipModel {
    /* 0x0 */ s32 modelOffset;
    /* 0x4 */ s16 rootPart;
    /* 0x6 */ char pad6[0x2];
} ShipModel; /* size = 0x8 */

/* Globals. */
extern Player gPlayer; /* src/41890.c */
extern ShipStats gShipStats[]; /* src/41890.c */
extern SpeedLevel gSpeedLevels[]; /* src/41890.c */

#endif
