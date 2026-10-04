#ifndef TEXT_H
#define TEXT_H

#include <ultra64.h>

/* Text drawing (src/text.c). */

/* Text metrics (0x10 bytes, gTextMetrics): the scale and the glyph sizes of the fonts. */
typedef struct TextMetrics {
    /* 0x0 */ f32 scale;
    /* 0x4 */ s16 smallW;     /* 7 */
    /* 0x6 */ s16 smallH;     /* 8 */
    /* 0x8 */ s16 largeW;     /* 12 */
    /* 0xA */ s16 largeH;     /* 16 */
    /* 0xC */ s16 kanjiSize;  /* 12 */
    /* 0xE */ s16 kanjiHalf;
} TextMetrics; /* size = 0x10 */

/* A text box revealed character by character (0x20 bytes, gTextBoxes[32]). */
typedef struct TextBox {
    /* 0x00 */ char *text;
    /* 0x04 */ f32 scale;
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
    /* 0x0C */ s16 revealed;  /* characters shown so far */
    /* 0x0E */ u8 done;
    /* 0x0F */ u8 speed;
    /* 0x10 */ u8 fadeWidth;
    /* 0x11 */ char pad11[0x1];
    /* 0x12 */ s16 colorR;    /* negative: pulsing */
    /* 0x14 */ s16 colorG;
    /* 0x16 */ s16 colorB;
    /* 0x18 */ s16 colorA;
    /* 0x1A */ u8 fadeR;
    /* 0x1B */ u8 fadeG;
    /* 0x1C */ u8 fadeB;
    /* 0x1D */ char pad1D[0x3];
} TextBox; /* size = 0x20 */

/* The scrolling ticker (0x809 bytes, sTicker): a ring of characters. */
typedef struct Ticker {
    /* 0x000 */ s16 read;
    /* 0x002 */ s16 write;
    /* 0x004 */ u8 scroll;
    /* 0x005 */ u8 speed;
    /* 0x006 */ u8 r;
    /* 0x007 */ u8 g;
    /* 0x008 */ u8 b;
    /* 0x009 */ u8 ring[0x800];
} Ticker;

/* Globals. */
extern TextMetrics gTextMetrics; /* src/text.c */
extern char gNowSavingText[]; /* src/ship_select.c */
extern char gTextBuffer[]; /* src/text.c */
extern char gNoControllerText[]; /* src/ship_select.c */
extern TextBox gTextBoxes[]; /* src/ship_select.c */

#endif
