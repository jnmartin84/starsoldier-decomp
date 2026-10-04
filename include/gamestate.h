#ifndef GAMESTATE_H
#define GAMESTATE_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"

/* The game's mode state and the screens' shared scratch (src/game.c, src/title.c). */

/* The game mode (GameState.mode, prevMode, pendingMode, MenuState.returnMode,
 * TitleMenuItem.mode; the cases of Game_UpdateMode). Each odd mode initialises a screen and
 * moves to the next even mode, whose update function returns the next mode. Values only: the
 * fields keep their integer types (docs/names/constants.md section 1). */
enum GameMode {
    /*  0 */ GAME_MODE_BOOT,                         /* waits for the save read */
    /*  1 */ GAME_MODE_LOGOS_INIT,
    /*  2 */ GAME_MODE_LOGOS,
    /*  3 */ GAME_MODE_OPENING_INIT,
    /*  4 */ GAME_MODE_OPENING,
    /*  5 */ GAME_MODE_TITLE_INIT,
    /*  6 */ GAME_MODE_TITLE,
    /*  7 */ GAME_MODE_NO_CONTROLLER_INIT,
    /*  8 */ GAME_MODE_NO_CONTROLLER,
    /*  9 */ GAME_MODE_OPTIONS_INIT,
    /* 10 */ GAME_MODE_OPTIONS,
    /* 11 */ GAME_MODE_CREDITS_INIT,                 /* the good ending */
    /* 12 */ GAME_MODE_CREDITS,
    /* 13 */ GAME_MODE_STAFF_ROLL_INIT,
    /* 14 */ GAME_MODE_STAFF_ROLL,
    /* 15 */ GAME_MODE_HARD_END_IMAGE_INIT,
    /* 16 */ GAME_MODE_HARD_END_IMAGE,
    /* 17 */ GAME_MODE_HINTS_INIT_THEN_LOGOS,        /* the hint screen, then this mode's target */
    /* 18 */ GAME_MODE_HINTS_INIT_THEN_TITLE,
    /* 19 */ GAME_MODE_HINTS_INIT_THEN_SHIP_SELECT,
    /* 20 */ GAME_MODE_HINTS,
    /* 21 */ GAME_MODE_MISSION_SELECT_INIT,
    /* 22 */ GAME_MODE_MISSION_SELECT,
    /* 23 */ GAME_MODE_MODEL_VIEWER_INIT,            /* "ENEMY LIST" */
    /* 24 */ GAME_MODE_MODEL_VIEWER,
    /* 25 */ GAME_MODE_SHIP_SELECT_INIT,
    /* 26 */ GAME_MODE_SHIP_SELECT,
    /* 27 */ GAME_MODE_STAGE_INIT,
    /* 28 */ GAME_MODE_STAGE,
    /* 29 */ GAME_MODE_CONTINUE_INIT,
    /* 30 */ GAME_MODE_CONTINUE,
    /* 31 */ GAME_MODE_RESULTS_INIT,
    /* 32 */ GAME_MODE_RESULTS,
    /* 33 */ GAME_MODE_DEBUG_STAGE_SELECT_INIT,
    /* 34 */ GAME_MODE_DEBUG_STAGE_SELECT,
    /* 35 */ GAME_MODE_DEBUG_OBJECT_SELECT_INIT,     /* "ENEMY SELECT" */
    /* 36 */ GAME_MODE_DEBUG_OBJECT_SELECT,
    /* 37 */ GAME_MODE_TRANSITION                    /* counts down, then enters pendingMode */
};

/* Every game timer moves by TIME_STEP per game frame (the game thread runs at half the retrace
 * rate); script waits, object and stage timers count in these units. */
#define TIME_STEP 2

/* The play counters' cap (GameState.normalPlays, caravanPlays, caravanRestarts). */
#define PLAY_COUNT_MAX 9999999

/* GameState.clearRank (Game_RecordClear; the title opens its last two items once it is set). */
#define GAME_CLEAR_NONE 0
#define GAME_CLEAR_NORMAL 1     /* the final mission cleared below MASTER, or the logos' secret */
#define GAME_CLEAR_MASTER 2     /* the final mission cleared on MASTER */

/* The title menu's items (MenuState.cursor; sTitleMenuItems[8]). Title_Init limits the cursor to
 * 2..5, or 2..7 once GameState.clearRank is set. */
#define TITLE_ITEM_ENEMY_SELECT 0
#define TITLE_ITEM_STAGE_SELECT 1
#define TITLE_ITEM_NORMAL_MODE 2
#define TITLE_ITEM_2_MINUTES_MODE 3
#define TITLE_ITEM_5_MINUTES_MODE 4
#define TITLE_ITEM_OPTION 5
#define TITLE_ITEM_ENEMY_LIST 6
#define TITLE_ITEM_MISSION_SELECT 7
#define TITLE_IDLE_TIME 900     /* MenuState.idleTimer before the demonstration */

/* The options screen's main items (ScreenScratch.options.mainCursor; sOptionsItems[8]). */
#define OPTIONS_ITEM_DIFFICULTY 0
#define OPTIONS_ITEM_SOUND 1
#define OPTIONS_ITEM_BUTTON_CONFIG 2
#define OPTIONS_ITEM_SCORE 3
#define OPTIONS_ITEM_PASSWORD 4
#define OPTIONS_ITEM_WAR_CAREER 5
#define OPTIONS_ITEM_BACKUP_CLEAR 6
#define OPTIONS_ITEM_EXIT 7

/* OptionItem.action. */
#define OPTION_ACTION_OPEN 0
#define OPTION_ACTION_BACK 1    /* every "EXIT" and "NO" */
#define OPTION_ACTION_CONFIRM 2 /* BACKUP CLEAR "YES" */

/* OptionItem.drawer (sOptionsValueDrawers). */
#define OPTION_DRAW_VALUE 0
#define OPTION_DRAW_SCORES 1
#define OPTION_DRAW_PASSWORDS 2
#define OPTION_DRAW_WAR_CAREER 3
#define OPTION_DRAW_BACKUP_CLEAR 4

/* Option values (OptionItem.value of the options that have them). */
#define SOUND_MODE_STEREO 0
#define SOUND_MODE_MONAURAL 1
#define MOVE_CONTROL_STICK 0
#define MOVE_CONTROL_PAD 1      /* Player_UpdateControl steers with the D-pad; ExArms attack 1 on L */
#define ROLLING_R_BUTTON 0
#define ROLLING_CONTROL_STICK 1 /* PLAYER_FLAG_STICK_ROLL */
#define RAPID_FIRE_OFF 0
#define RAPID_FIRE_ON 1
#define VOLUME_STEP_COUNT 10

/* Options_Apply's argument. */
#define OPTIONS_APPLY_SOUND_MODE 0
#define OPTIONS_APPLY_MUSIC_VOLUME 1
#define OPTIONS_APPLY_SOUND_VOLUME 2
#define OPTIONS_APPLY_ALL (-1)

/* The continue screen's cursor (ScreenScratch.continueMenu.cursor). */
#define CONTINUE_YES 0
#define CONTINUE_NO 1

/* CreditsPage.kind (sCreditsPageDrawers[10]); the backdrop pages show backdrop kind - 4. */
#define CREDITS_PAGE_TEXT 0
#define CREDITS_PAGE_IMAGE_CI8 1
#define CREDITS_PAGE_IMAGE_CI4 2
#define CREDITS_PAGE_BACKDROP_OFF 3
#define CREDITS_PAGE_BACKDROP_0 4
#define CREDITS_PAGE_BACKDROP_1 5
#define CREDITS_PAGE_BACKDROP_2 6
#define CREDITS_PAGE_BACKDROP_3 7
#define CREDITS_PAGE_BACKDROP_4 8
#define CREDITS_PAGE_BACKDROP_5 9

/* Credits_Update. */
#define CREDITS_SCROLL_SPEED 0.68136f
#define CREDITS_SCROLL_END 3900.0f
#define CREDITS_END_WAIT 300.0f

/* Logos_Update: 10 to 14 START presses on the second image unlock GAME_CLEAR_NORMAL. */
#define LOGOS_SECRET_MIN_PRESSES 10
#define LOGOS_SECRET_MAX_PRESSES 15

/* The game state (0x20 bytes, gGame). */
typedef struct GameState {
    /* 0x00 */ s32 frameCount;        /* incremented per processed frame */
    /* 0x04 */ u32 normalPlays;       /* "NORMAL  MODE" in the WAR CAREER screen; saved */
    /* 0x08 */ u32 caravanPlays;      /* "CARAVAN MODE" */
    /* 0x0C */ u32 caravanRestarts;   /* "CARAVAN RESTART" (the pause menu's RESTART) */
    /* 0x10 */ u16 mode;              /* GAME_MODE_* (Game_UpdateMode) */
    /* 0x12 */ u16 prevMode;
    /* 0x14 */ u16 pendingMode;
    /* 0x16 */ s8 transitionTimer;
    /* 0x17 */ s8 unk17;
    /* 0x18 */ u8 clearRank;          /* GAME_CLEAR_* (Game_RecordClear); unlocks the title's extra items */
    /* 0x19 */ u8 progress;           /* SPECIAL_MISSION_UNLOCK_* (gStage.progress); saved */
    /* 0x1A */ u8 sfxVolume;          /* Options_Apply */
    /* 0x1B */ u8 sfxCurVolume;       /* the ducked volume (Sound_PlayDucking) */
    /* 0x1C */ u8 paused;             /* Stage_Update sets it while paused; Rumble_Start waits for 0 */
    /* 0x1D */ u8 firstBoot;          /* set by Game_ThreadMain; Logos_Init picks the first image by it */
    /* 0x1E */ char pad1E[0x2];
} GameState; /* size = 0x20 */

/* The title and menu state (0x10 bytes, gMenuState). */
typedef struct MenuState {
    /* 0x0 */ s16 returnMode;          /* GAME_MODE_* */
    /* 0x2 */ s16 idleTimer;
    /* 0x4 */ s16 lastDemoStage;
    /* 0x6 */ s16 alpha;
    /* 0x8 */ s8 phase;
    /* 0x9 */ s8 cursor;               /* TITLE_ITEM_* */
    /* 0xA */ s8 missionCursor;
    /* 0xB */ u8 demoToggle;
    /* 0xC */ u8 itemEnd;
    /* 0xD */ u8 itemStart;
    /* 0xE */ u8 firstRow;
    /* 0xF */ char padF[0x1];
} MenuState; /* size = 0x10 */

/* A line pair of the opening credits (0xC bytes, sOpeningCredits; time -1 ends). */
typedef struct CreditEntry {
    /* 0x0 */ s32 time;
    /* 0x4 */ char *line[2];
} CreditEntry; /* size = 0xC */

/* The scratch the current screen keeps its state in (0x28 bytes, gScreenScratch): one member
 * per screen. */
typedef union ScreenScratch {
    struct {
        /* 0x0 */ CreditEntry *entry;
        /* 0x4 */ f32 alpha;
        /* 0x8 */ s32 clock;
        /* 0xC */ s16 hold;
        /* 0xE */ u8 state;
        /* 0xF */ s8 phase;
    } opening;                        /* src/opening.c, the opening credits */
    struct {
        /* 0x0 */ s16 timer;
        /* 0x2 */ s16 pressWindow;
        /* 0x4 */ s8 pressGap;
        /* 0x5 */ u8 startPresses;
        /* 0x6 */ u8 state;
        /* 0x7 */ u8 image;
    } logos;                          /* src/logos.c */
    struct {
        /* 0x0 */ u8 state;
        /* 0x1 */ u8 cursor;          /* CONTINUE_* */
    } continueMenu;                   /* src/pad_mgr.c */
    struct {
        /* 0x00 */ void *bgImage;
        /* 0x04 */ void *endImage;
        /* 0x08 */ f32 timer;
        /* 0x0C */ f32 textAlpha;
        /* 0x10 */ u8 phase;
    } staffRoll;                      /* src/staff_roll.c */
    struct {
        /* 0x0 */ s16 timer;
        /* 0x2 */ u8 state;
    } hardEnd;                        /* src/perf_meter.c, src/gfx.c: the hard-mode end image */
    struct {
        /* 0x0 */ void *images;
        /* 0x4 */ s16 blink;
        /* 0x6 */ u8 state;
    } hint;                           /* src/collision.c, src/hint_screen.c: the hint screen */
    struct {
        /* 0x00 */ f32 rotX;
        /* 0x04 */ f32 rotY;
        /* 0x08 */ f32 unk8;
        /* 0x0C */ char padC[0x2];
        /* 0x0E */ s16 pageTimer;
        /* 0x10 */ u8 state;
        /* 0x11 */ u8 page;
        /* 0x12 */ u8 okCursor;       /* OK / EXIT */
        /* 0x13 */ u8 blinkTimer;
    } shipSelect;                     /* src/ship_select.c */
    struct {
        /* 0x0 */ void *iconBlock;
        /* 0x4 */ u8 phase;
        /* 0x5 */ s8 mainCursor;      /* OPTIONS_ITEM_* */
        /* 0x6 */ s8 subCursor;
    } options;                        /* src/options.c */
    struct {
        /* 0x00 */ void *imageBlock0;
        /* 0x04 */ void *imageBlock1;
        /* 0x08 */ void *backdropBlock;
        /* 0x0C */ f32 scroll;
        /* 0x10 */ f32 endTimer;
        /* 0x14 */ f32 backdropAlpha;
        /* 0x18 */ u8 phase;
        /* 0x19 */ u8 backdropIndex;
        /* 0x1A */ u8 backdropState;
    } credits;                        /* src/credits.c, the staff credits */
    u8 bytes[0x28];
} ScreenScratch; /* size = 0x28 */

/* An item of an options menu (0x34 bytes; gOptionsDifficulty, gOptionsSound, gOptionsButtons). */
typedef struct OptionItem {
    /* 0x00 */ u8 action;         /* OPTION_ACTION_* */
    /* 0x01 */ u8 drawer;         /* OPTION_DRAW_* (sOptionsValueDrawers) */
    /* 0x02 */ u8 value;          /* the selection; saved */
    /* 0x03 */ u8 valueCount;
    /* 0x04 */ s8 help;           /* -1: none (0x05..0x07: alignment padding) */
    /* 0x08 */ char *label;
    /* 0x0C */ char *values[10];
} OptionItem; /* size = 0x34 */

/* A submenu of the options screen (8 bytes). */
typedef struct OptionMenu {
    /* 0x0 */ OptionItem *items;
    /* 0x4 */ u8 count;
} OptionMenu; /* size = 0x8 */

/* A line of a credits page (0xC bytes): the text, its position (x < 0: centred) and colour. */
typedef struct CreditsLine {
    /* 0x0 */ char *text;
    /* 0x4 */ s16 x;
    /* 0x6 */ u8 y;
    /* 0x7 */ u8 r;
    /* 0x8 */ u8 g;
    /* 0x9 */ u8 b;
    /* 0xA */ u8 a;
} CreditsLine; /* size = 0xC */

/* A page of the staff credits (0x28 bytes, sCreditsPages; a height of -1 ends them). */
typedef struct CreditsPage {
    /* 0x00 */ s32 scrollPos;
    /* 0x04 */ s32 height;
    /* 0x08 */ s32 topMargin;
    /* 0x0C */ u8 kind;           /* CREDITS_PAGE_* (sCreditsPageDrawers) */
    /* 0x10 */ CreditsLine lines[2];
} CreditsPage; /* size = 0x28 */

/* An entry of the model viewer (0x18 bytes, sModelViewerEntries[35]). */
typedef struct ModelViewerEntry {
    /* 0x00 */ Vec3 camera;
    /* 0x0C */ s16 kind;              /* OBJ_KIND_* (gObjKinds) */
    /* 0x0E */ s16 motion;
    /* 0x10 */ s16 gridStep;
    /* 0x12 */ char pad12[0x2];
    /* 0x14 */ char *name;
} ModelViewerEntry; /* size = 0x18 */

/* The model viewer (0x44 bytes, sModelViewer). */
typedef struct ModelViewer {
    /* 0x00 */ void *block;
    /* 0x04 */ Vec3 angles;
    /* 0x10 */ Vec3 camera;
    /* 0x1C */ f32 maxPower;
    /* 0x20 */ f32 maxDefense;
    /* 0x24 */ f32 maxMobility;
    /* 0x28 */ s16 manual;
    /* 0x2A */ s16 entry;
    /* 0x2C */ s16 zoomMin;
    /* 0x2E */ s16 zoomMax;
    /* 0x30 */ AnimPlayer anim;
} ModelViewer; /* size = 0x44 */

/* The debug menus' cursors (gDebugMenu). */
typedef struct DebugMenu {
    /* 0x0 */ s16 objectCursor;       /* index into gDebugObjectList */
    /* 0x2 */ s8 stageCursor;
} DebugMenu; /* size = 0x4 */

/* A stage of the debug stage select (8 bytes, sDebugStageList). */
typedef struct DebugStage {
    /* 0x0 */ s16 stage;              /* STAGE_* */
    /* 0x2 */ s16 routeFlags;         /* ORed into Player.routeFlags: ROUTE_* and ROUTE_COND_* bits */
    /* 0x4 */ char *name;
} DebugStage; /* size = 0x8 */

/* An item of the title menu (8 bytes; Title_Update). */
typedef struct TitleMenuItem {
    /* 0x0 */ char *text;
    /* 0x4 */ u16 mode;               /* GAME_MODE_* */
    /* 0x6 */ s16 stage;              /* STAGE_* */
} TitleMenuItem; /* size = 0x8 */

/* A title background image (0x10 bytes; Title_Init). */
typedef struct TitleBackground {
    /* 0x0 */ void *romStart;
    /* 0x4 */ void *romEnd;
    /* 0x8 */ u64 *image;
    /* 0xC */ u64 *palette;
} TitleBackground; /* size = 0x10 */

/* A line of the staff roll (0xC bytes, sStaffPage1, sStaffPage2; text NULL ends). */
typedef struct StaffLine {
    /* 0x0 */ s16 x;                  /* -1: centred */
    /* 0x2 */ s16 dy;                 /* the gap above the line */
    /* 0x4 */ u8 r;
    /* 0x5 */ u8 g;
    /* 0x6 */ u8 b;
    /* 0x8 */ char *text;
} StaffLine; /* size = 0xC */

/* Globals. */
extern GameState gGame; /* src/game.c */
extern MenuState gMenuState; /* src/title.c */
extern ScreenScratch gScreenScratch; /* src/game.c */
extern OptionItem gOptionsButtons[]; /* src/options.c */
extern OptionItem gOptionsDifficulty[]; /* src/options.c */
extern DebugMenu gDebugMenu; /* src/debug_select.c */
extern char *gOptionHelpTexts[]; /* src/ship_select.c */
extern OptionItem gOptionsSound[]; /* src/options.c */

#endif
