#ifndef INPUT_H
#define INPUT_H

#include <ultra64.h>

/* The controllers (src/pad_mgr.c: the controller thread and its state). The buttons are libultra's
 * CONT_* bits (os_cont.h). */

/* Controller.requests: the controller thread runs sPadRequestHandlers[bit] (PadMgr_Request). */
#define PAD_REQUEST_SAVE_WRITE 0x1
#define PAD_REQUEST_SAVE_READ 0x2
#define PAD_REQUEST_RUMBLE_PROBE 0x4

#define PAD_STICK_DEADZONE 8
#define PAD_STICK_MAX_X 61
#define PAD_STICK_MAX_Y 63
#define PAD_REPEAT_DELAY 30             /* the repeat counters add 2 per frame up to it */
#define PAD_REPEAT_BUTTON_COUNT 14      /* sPadRepeatButtons */
#define STICK_ROLL_THRESHOLD 42.7f      /* Player_UpdateRoll */

/* The EEPROM save (Save_Read, Save_Write). */
#define SAVE_SIZE 0x200
#define SAVE_MAGIC 0x18                 /* byte 1, and the checksum's start */

/* The game's view of one controller (0x2A bytes, gController.input): Player_UpdateControl reads
 * it, and the autopilot (Player_Autopilot) fills its own copy. Button words hold CONT_* bits;
 * the stick directions are folded into the D-pad bits of the stick words. */
typedef struct PadInput {
    /* 0x00 */ u8 connected;
    /* 0x01 */ s8 stickX;                 /* dead zone 8, clamped */
    /* 0x02 */ s8 stickY;
    /* 0x03 */ u8 repeatCount[15];        /* counts by 2 to 30 per button */
    /* 0x12 */ u16 repeat;                /* buttons whose counter reached 30 */
    /* 0x14 */ u16 stickHeld;
    /* 0x16 */ u16 stickPressed;
    /* 0x18 */ u16 stickPrev;
    /* 0x1A */ u16 held;
    /* 0x1C */ u16 pressed;
    /* 0x1E */ u16 prev;
    /* 0x20 */ u16 threadHeld;            /* sampled by the controller thread */
    /* 0x22 */ u16 threadPressed;
    /* 0x24 */ u16 threadPrev;
    /* 0x26 */ u16 heldAccum;             /* the thread's buttons since the last game frame */
    /* 0x28 */ u16 pressedAccum;
} PadInput; /* size = 0x2A */

/* The controller state (0x80 bytes, gController). */
typedef struct Controller {
    /* 0x00 */ OSMesgQueue siQueue;       /* osSetEventMesg(OS_EVENT_SI), osContInit */
    /* 0x18 */ OSMesg siMsg;
    /* 0x1C */ OSContStatus status[4];    /* osContGetQuery */
    /* 0x2C */ OSContPad pad[4];          /* osContGetReadData */
    /* 0x44 */ PadInput input;
    /* 0x6E */ char pad6E[0x2];
    /* 0x70 */ u32 tick;                  /* every 10th tick queries, every other runs the rumble */
    /* 0x74 */ u16 requests;              /* PAD_REQUEST_* */
    /* 0x76 */ u16 heldAll;               /* held buttons and stick directions */
    /* 0x78 */ u16 pressedAll;
    /* 0x7A */ u8 presentAtBoot;
    /* 0x7B */ u8 presentBits;            /* osContInit */
    /* 0x7C */ u8 pakPlugged;             /* osPfsIsPlug */
    /* 0x7D */ u8 rumblePresent;
    /* 0x7E */ u8 eepromType;             /* osEepromProbe */
    /* 0x7F */ char pad7F[0x1];
} Controller; /* size = 0x80 */

/* The Rumble Pak and EEPROM state (0x208 bytes, sRumbleSave; src/rumble_save.c). */
typedef struct RumbleSave {
    /* 0x000 */ s32 pakStatus;            /* osPfsInitPak's result */
    /* 0x004 */ u8 pulseActive;
    /* 0x005 */ u8 motorOn;
    /* 0x006 */ s8 countdown;
    /* 0x007 */ char pad7[0x1];
    /* 0x008 */ u8 eeprom[SAVE_SIZE];         /* [0] the checksum (Save_Checksum), then the saved
                                           * score tables and settings (Save_Pack) */
} RumbleSave; /* size = 0x208 */

/* Globals. */
extern Controller gController; /* src/pad_mgr.c */

#endif
