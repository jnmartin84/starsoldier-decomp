#ifndef PLAYER_H
#define PLAYER_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"
#include "obj.h"

/* The player (src/player.c; src/player_shots.c fires its shots). */

/* The ship (Player.ship, shipCursor, bestScoreShip; gShipStats, sShipModels, sShotPatterns,
 * sShipSpecTables). */
#define SHIP_VENIDIUM 0
#define SHIP_LATHYRUS 1
#define SHIP_WISTERIA 2
#define SHIP_COUNT 3

/* The ExArms attack fired (Player.exArmsVariant). */
#define EXARMS_ATTACK_1 0       /* Z (or L with MOVE_CONTROL_PAD) */
#define EXARMS_ATTACK_2 1       /* B */

/* Player_SetExArms's argument. */
#define EXARMS_PHASE_START 0
#define EXARMS_PHASE_END 1
#define EXARMS_MAX_STOCK 3

/* The speed level (Player.speedLevel; gSpeedLevels): C-down steps it with (level + 1) & 3. */
#define SPEED_LEVEL_MID_RISING 0
#define SPEED_LEVEL_HIGH 1
#define SPEED_LEVEL_MID_FALLING 2
#define SPEED_LEVEL_LOW 3
#define SPEED_LEVEL_COUNT 4

/* The player flags (Player.flags). The course scripts set and clear any of them (script
 * commands 193 and 194). */
#define PLAYER_FLAG_INVINCIBLE 0x000001
#define PLAYER_FLAG_RESPAWNING 0x000002
#define PLAYER_FLAG_FALLING 0x000004            /* the game-over fall */
#define PLAYER_FLAG_ROLLING 0x000008
#define PLAYER_FLAG_PUSHED 0x000010
#define PLAYER_FLAG_THRUSTER 0x000020           /* the flame damages objects */
#define PLAYER_FLAG_FIRING 0x000040
#define PLAYER_FLAG_EXARMS 0x000080
#define PLAYER_FLAG_ROLL_COOLDOWN 0x000100
#define PLAYER_FLAG_CUTSCENE_SHIP_ALT 0x000200  /* the cut-scene ship's second model */
#define PLAYER_FLAG_CUTSCENE_SHIP_FOLLOWS 0x000400
#define PLAYER_FLAG_SMOKING 0x000800
#define PLAYER_FLAG_IGNORE_COURSE_YAW 0x001000
#define PLAYER_FLAG_ENTERING 0x020000
#define PLAYER_FLAG_DEMO_RAMMED 0x040000
#define PLAYER_FLAG_DEMO_SHOT 0x080000
#define PLAYER_FLAG_STICK_ROLL 0x100000         /* the ROLLING option is CONTROL STICK */
#define PLAYER_FLAG_RETIRED 0x200000
#define PLAYER_FLAG_PRESENT 0x400000            /* controller 1 answered */

/* Player_ShowMessage's line (Player.messages). */
#define PLAYER_MSG_LINE_COMBO 0
#define PLAYER_MSG_LINE_HIT_BONUS 1
#define PLAYER_MSG_LINE_BONUS 2
#define PLAYER_MSG_LINE_EXTEND 3

/* Player_CollectItem's argument: the item object's subtype. */
#define ITEM_KIND_POWER 0
#define ITEM_KIND_EXARMS 1

#define MAX_LIVES 9
#define START_LIVES 2
#define START_EXARMS 3
#define MAX_SHOT_LEVEL 3

#define INVINCIBLE_TIME 120     /* Player.invincibleTimer */
#define EXARMS_TIME 120         /* Player.exArmsTimer */
#define MESSAGE_TIME 120        /* PlayerMessage.timer */
#define COMBO_TIME 0x30         /* Player.hitsTimer */
#define COMBO_MIN_HITS 100      /* "%dHITS\n COMBO" */
#define COMBO_MAX_HITS 20000
#define ITEM_BONUS 10000        /* "ITEM BONUS" */

/* The depth (Z) of the play plane. */
#define PLAY_DEPTH 200.0f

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
                                           * (src/cutscene_ship.c) moves at most this far once, then
                                           * clears it to -1 (ScriptCmd_WaitPlayerSignalCleared) */
    /* 0x098 */ f32 pathTime;             /* entry and respawn paths, the game-over fall */
    /* 0x09C */ f32 exArmsWobble;
    /* 0x0A0 */ f32 exArmsTimer;          /* Player_SetExArms (120) */
    /* 0x0A4 */ s32 score;                /* Player_AddScore */
    /* 0x0A8 */ s32 nextExtend;           /* sExtendScores */
    /* 0x0AC */ s32 flags;                /* PLAYER_FLAG_* */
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
    /* 0x0CA */ u8 speedLevel;            /* SPEED_LEVEL_* (C-down; gSpeedLevels) */
    /* 0x0CB */ s8 speedCooldown;
    /* 0x0CC */ u8 ship;                  /* SHIP_* (sShipModels, gShipStats) */
    /* 0x0CD */ u8 exArmsVariant;         /* EXARMS_ATTACK_* */
    /* 0x0CE */ u8 shotCounters[10];      /* live shots per pattern line (Player_FireShots) */
    /* 0x0D8 */ s8 power;                 /* Player_CollectItem, Player_LoseLife */
    /* 0x0D9 */ s8 powerStep;             /* three steps per level */
    /* 0x0DA */ s8 fireCooldown;
    /* 0x0DB */ s8 exArmsShots;
    /* 0x0DC */ s8 shipCursor;            /* SHIP_* (ShipSelect_Update) */
    /* 0x0DD */ u8 rumble;                /* ScriptCmd_SetPlayerRumble */
    /* 0x0DE */ char padDE[0x2];
    /* 0x0E0 */ Thruster thruster;        /* Player_IgniteThruster */
    /* 0x0FC */ AnimPlayer model;         /* Player_LoadModel */
    /* 0x110 */ AnimPlayer shipModels[SHIP_COUNT]; /* Player_LoadShipModels */
    /* 0x14C */ s32 bestScore;            /* Player_FinishRun; Password_Generate */
    /* 0x150 */ s16 maxHits;              /* "MAXHIT" (Player_UpdateCombo) */
    /* 0x152 */ u16 routeFlags;           /* ROUTE_* (Player_TryFinishStage) */
    /* 0x154 */ s8 bestScoreShip;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ u32 nextRankScore;        /* Player_FindRank */
    /* 0x15C */ s8 rank;
    /* 0x15D */ s8 rankPlace;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ PlayerMessage messages[4]; /* PLAYER_MSG_LINE_* */
} Player; /* size = 0x268 */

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
extern Player gPlayer; /* src/player.c */
extern ShipStats gShipStats[]; /* src/player.c */
extern SpeedLevel gSpeedLevels[]; /* src/player.c */

#endif
