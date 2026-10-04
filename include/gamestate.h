#ifndef GAMESTATE_H
#define GAMESTATE_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"

/* The game's mode state and the screens' shared scratch (src/55920.c, src/547E0.c). */

/* The game state (0x20 bytes, gGame). */
typedef struct GameState {
    /* 0x00 */ s32 frameCount;        /* incremented per processed frame */
    /* 0x04 */ u32 normalPlays;       /* "NORMAL  MODE" in the WAR CAREER screen; saved */
    /* 0x08 */ u32 caravanPlays;      /* "CARAVAN MODE" */
    /* 0x0C */ u32 caravanRestarts;   /* "CARAVAN RESTART" (the pause menu's RESTART) */
    /* 0x10 */ u16 mode;              /* Game_UpdateMode */
    /* 0x12 */ u16 prevMode;
    /* 0x14 */ u16 pendingMode;
    /* 0x16 */ s8 transitionTimer;
    /* 0x17 */ s8 unk17;
    /* 0x18 */ u8 clearRank;          /* Game_RecordClear; unlocks the title's extra items */
    /* 0x19 */ u8 progress;           /* gStage.progress; saved */
    /* 0x1A */ u8 sfxVolume;          /* Options_Apply */
    /* 0x1B */ u8 sfxCurVolume;       /* the ducked volume (Sound_PlayDucking) */
    /* 0x1C */ u8 paused;             /* Stage_Update sets it while paused; Rumble_Start waits for 0 */
    /* 0x1D */ u8 firstBoot;          /* set by Game_ThreadMain; Logos_Init picks the first image by it */
    /* 0x1E */ char pad1E[0x2];
} GameState; /* size = 0x20 */

/* The title and menu state (0x10 bytes, gMenuState). */
typedef struct MenuState {
    /* 0x0 */ s16 returnMode;
    /* 0x2 */ s16 idleTimer;
    /* 0x4 */ s16 lastDemoStage;
    /* 0x6 */ s16 alpha;
    /* 0x8 */ s8 phase;
    /* 0x9 */ s8 cursor;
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
    } opening;                        /* src/B230.c, the opening credits */
    struct {
        /* 0x0 */ s16 timer;
        /* 0x2 */ s16 pressWindow;
        /* 0x4 */ s8 pressGap;
        /* 0x5 */ u8 startPresses;
        /* 0x6 */ u8 state;
        /* 0x7 */ u8 image;
    } logos;                          /* src/DF80.c */
    struct {
        /* 0x0 */ u8 state;
        /* 0x1 */ u8 cursor;          /* 0 YES, 1 NO */
    } continueMenu;                   /* src/E6C0.c */
    struct {
        /* 0x00 */ void *bgImage;
        /* 0x04 */ void *endImage;
        /* 0x08 */ f32 timer;
        /* 0x0C */ f32 textAlpha;
        /* 0x10 */ u8 phase;
    } staffRoll;                      /* src/F440.c */
    struct {
        /* 0x0 */ s16 timer;
        /* 0x2 */ u8 state;
    } hardEnd;                        /* src/1FCA0.c, src/205C0.c: the hard-mode end image */
    struct {
        /* 0x0 */ void *images;
        /* 0x4 */ s16 blink;
        /* 0x6 */ u8 state;
    } hint;                           /* src/26A20.c, src/28A20.c: the hint screen */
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
    } shipSelect;                     /* src/3FBA0.c */
    struct {
        /* 0x0 */ void *iconBlock;
        /* 0x4 */ u8 phase;
        /* 0x5 */ s8 mainCursor;
        /* 0x6 */ s8 subCursor;
    } options;                        /* src/445B0.c */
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
    } credits;                        /* src/4EFD0.c, the staff credits */
    u8 bytes[0x28];
} ScreenScratch; /* size = 0x28 */

/* An item of an options menu (0x34 bytes; gOptionsDifficulty, gOptionsSound, gOptionsButtons). */
typedef struct OptionItem {
    /* 0x00 */ u8 action;         /* 0 a value, 1 back, 2 confirm */
    /* 0x01 */ u8 drawer;         /* index into sOptionsValueDrawers */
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
    /* 0x0C */ u8 kind;           /* index into sCreditsPageDrawers */
    /* 0x10 */ CreditsLine lines[2];
} CreditsPage; /* size = 0x28 */

/* An entry of the model viewer (0x18 bytes, sModelViewerEntries[35]). */
typedef struct ModelViewerEntry {
    /* 0x00 */ Vec3 camera;
    /* 0x0C */ s16 kind;              /* gObjKinds */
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
    /* 0x0 */ s16 stage;
    /* 0x2 */ s16 routeFlags;
    /* 0x4 */ char *name;
} DebugStage; /* size = 0x8 */

/* An item of the title menu (8 bytes; Title_Update). */
typedef struct TitleMenuItem {
    /* 0x0 */ char *text;
    /* 0x4 */ u16 mode;
    /* 0x6 */ s16 stage;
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
extern GameState gGame; /* src/55920.c */
extern MenuState gMenuState; /* src/547E0.c */
extern ScreenScratch gScreenScratch; /* src/55920.c */
extern OptionItem gOptionsButtons[]; /* src/445B0.c */
extern OptionItem gOptionsDifficulty[]; /* src/445B0.c */
extern DebugMenu gDebugMenu; /* src/41380.c */
extern char *gOptionHelpTexts[]; /* src/3FBA0.c */
extern OptionItem gOptionsSound[]; /* src/445B0.c */

#endif
