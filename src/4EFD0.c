#include "common.h"
/* Split from src/483C0.c on 2026-10-04: the credits. This unit's .rodata is the Shift-JIS strings
   its .data tables point to (0x80084F40) and its functions' constants (0x80085C8C), after
   src/483C0.c's own (0x80084EC0-0x80084F40); its .data is 0x8007E900-0x8007F4B0 (MEASURED
   2026-10-04 with tools/unitchk.py). The text boundary 0x8004E3D0 is INFERRED: the page drawers
   (0x8004E3D0-0x8004EC60) are reached only through this unit's table sCreditsPageDrawers and share the
   credits state gScreenScratch with the functions after them, which no earlier function of
   src/483C0.c uses; src/483C0.c's own function tables (0x8007E6F8-0x8007E8FC) end with
   Entity_UpdateKind42. None of the five has .rodata, so the bytes fit either boundary. */

extern s32 D_7159B0;
extern s32 D_71A790;
extern s32 D_714610;
extern s32 D_797BC0;
extern s32 D_7B5A30;
void *File_LoadCompressed(void *, void *);
void Credits_DrawBackdrop(void);
void Credits_Free(void);
void Credits_Draw(void);

/* The credits pages (ended by a height of -1), the six background images (indexed from 4) and
   the page drawers: this unit's .data. The strings open the unit's .rodata. */
CreditsPage sCreditsPages[73] = {
    { 0, 260, -300, CREDITS_PAGE_IMAGE_CI8, { { 0 }, { 0 } } },
    { 0, 64, -32, CREDITS_PAGE_TEXT, { { "\202r\202s\202`\202q\201@\202r\202n\202k\202c\202h\202d\202q", -1, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202u\202`\202m\202h\202r\202g\202h\202m\202f\201@\202d\202`\202q\202s\202g", -1, 0x20, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 128, -32, CREDITS_PAGE_TEXT, { { "\202o\202q\202n\202i\202d\202b\202s\201@\202r\202s\202`\202e\202e", -1, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 128, -16, CREDITS_PAGE_TEXT, { { "\202d\202w\202d\202b\202t\202s\202h\202u\202d\201@\202o\202q\202n\202c\202t\202b\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202t\202i\202h\201@\202j\202t\202c\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 128, -16, CREDITS_PAGE_TEXT, { { "\202o\202q\202n\202c\202t\202b\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202r\202g\202h\202x\202t\202j\202h\201@\202s\202`\202j\202`\202g\202`\202r\202g\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 128, -16, CREDITS_PAGE_TEXT, { { "\202r\202t\202o\202d\202q\202u\202h\202r\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202r\202g\202h\202m\202h\202b\202g\202h\201@\202m\202`\202j\202`\202l\202n\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202o\202q\202n\202c\202t\202b\202s\201@\202l\202`\202m\202`\202f\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 128, -16, CREDITS_PAGE_TEXT, { { "\202`\202s\202r\202t\202r\202g\202h\201@\202h\202j\202d\202c\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202r\202`\202m\202n\202q\202h\201@\202v\202`\202j\202d", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202c\202h\202q\202d\202b\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 128, -16, CREDITS_PAGE_TEXT, { { "\202j\202`\202y\202t\202n\201@\202s\202r\202t\202a\202n\202s\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202h\202s\202r\202t\202q\202t\201@\202m\202`\202j\202`\202l\202t\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_0, { { 0 }, { 0 } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202o\202k\202`\202m\202m\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202h\202s\202r\202t\202q\202t\201@\202m\202`\202j\202`\202l\202t\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202c\202d\202r\202h\202f\202m\201@\202c\202h\202q\202d\202b\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202t\202s\202`\202j\202`\201@\202r\202`\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202`\202q\202s\201@\202b\202q\202d\202`\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202g\202h\202c\202d\202j\202h\201@\202r\202n\202l\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202x\202`\202l\202`\202f\202t\202b\202g\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202c\202d\202r\202h\202f\202m\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202g\202h\202c\202d\202x\202t\202j\202h\201@\202n\202f\202t\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202q\202n\202x\202t\202j\202h\201@\202j\202h\202l\202n\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202j\202d\202h\202r\202t\202j\202d\201@\202j\202`\202r\202`\202g\202`\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202r\202`\202s\202n\202r\202g\202h\201@\202g\202`\202f\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202`\202r\202`\202j\202`\202y\202t\201@\202d\202b\202g\202h\202f\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202s\202n\202r\202g\202h\201@\202s\202`\202j\202h\202x\202`\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202h\202g\202n\201@\202x\202n\202r\202g\202h\202c\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202r\202`\202g\202h\202q\202n\201@\202j\202`\202l\202n\202g\202`\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202d\202f\202t\202l\202h\201@\202n\202j\202`\202y\202`\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202r\202n\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202`\202j\202h\202g\202h\202q\202n\201@\202m\202`\202j\202`\202l\202t\202q\202`\201i\202`\202c\202r\201j", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_1, { { 0 }, { 0 } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202r\202n\202t\202m\202c\201@\202c\202h\202q\202d\202b\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202n\202r\202`\202l\202t\201@\202m\202`\202q\202h\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202l\202t\202r\202h\202b", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202h\202b\202g\202h\202q\202n\201@\202r\202g\202h\202l\202`\202j\202t\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202r\202n\202t\202m\202c\201@\202d\202e\202e\202d\202b\202s", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202n\202r\202`\202l\202t\201@\202m\202`\202q\202h\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202r\202n\202t\202m\202c\201@\202o\202q\202n\202f\202q\202`\202l\202l\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202s\202`\202j\202`\202x\202t\202j\202h\201@\202h\202v\202`\202a\202t\202b\202g\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202n\202j\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202r\202n\202t\202m\202c\201@\202s\202d\202b\202g\202m\202h\202b\202`\202k\201@\202`\202c\202u\202h\202r\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202r\202`\202`\202j\202h\201@\202h\202m\202n\202t\202d", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202o\202q\202n\202f\202q\202`\202l\202l\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202j\202`\202y\202t\202n\201@\202s\202r\202t\202a\202n\202s\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202x\202t\202l\202h\201@\202l\202t\202q\202`\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_2, { { 0 }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202o\202t\202a\202k\202h\202b\202h\202s\202x", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202`\202q\202t\202j\202h\201@\202l\202h\202s\202`\202m\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202r\202`\202s\202n\202r\202g\202h\201@\202j\202n\202a\202`\202x\202`\202r\202g\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202r\202g\202h\202s\202d\202q\202t\201@\202g\202n\202q\202h\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202`\202r\202s\202d\202q\202h\202m\202f", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202l\202h\202e\202t\202i\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202s\202r\202t\202x\202n\202r\202g\202h\201@\202m\202`\202j\202`\202f\202`\202v\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202d\202s\202r\202t\202x\202`\201@\202j\202n\202l\202`\202s\202r\202t", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202m\202`\202q\202q\202`\202s\202h\202n\202m", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202q\202h\202s\202b\202g\201@\202v\202h\202k\202r\202n\202m\201@\202j\202t\202m\202h\202g\202h\202j\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, CREDITS_PAGE_TEXT, { { "\202d\202q\202h\202j\202n\201@\202h\202a\202d", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202b\202n\202n\202o\202d\202q\202`\202s\202h\202n\202m", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202e\202q\202`\202l\202d\202v\202n\202q\202j\202r", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\202d\202m\202s\202d\202q\202s\202`\202h\202m\202l\202d\202m\202s\201@\202h\202m\202b\201D", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_3, { { 0 }, { 0 } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202s\202d\202b\202g\202m\202h\202b\202`\202k\201@\202r\202t\202o\202o\202n\202q\202s", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202r\202`\202s\202n\202q\202t\201@\202r\202t\202f\202h\202l\202n\202s\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202r\202g\202h\202l\202`\202r\202`\201@\202d\202a\202h\202m\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202j\202n\202t\202i\202h\201@\202`\202n\202x\202`\202l\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202s\202n\202r\202g\202h\201@\202n\202j\202t\202m\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\202j\202h\202l\202h\202g\202h\202q\202n\201@\202m\202h\202r\202g\202h\202m\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202j\202`\202s\202r\202t\202m\202n\202q\202h\201@\202s\202`\202j\202`\202g\202`\202r\202g\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202s\202d\202r\202s\201@\202o\202k\202`\202x\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202`\202x\202n\202h\201@\202x\202`\202y\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202h\202m\202`\201@\202r\202t\202y\202t\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202`\202j\202`\202s\202r\202t\202f\202t\201@\202m\202`\202f\202`\202x\202`\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202m\202`\202n\202s\202n\201@\202m\202`\202q\202t\202r\202d", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202`\202j\202t\202q\202n\202t\201@\202r\202`\202r\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202s\202d\202q\202t\202`\202j\202h\201@\202s\202`\202j\202`\202m\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202r\202g\202h\202m\202s\202`\202q\202n\202t\201@\202j\202n\202f\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202r\202`\202s\202n\202r\202g\202h\201@\202h\202v\202`\202l\202t\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202`\202j\202`\202r\202g\202h\201@\202l\202`\202s\202r\202t\202y\202`\202v\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202s\202`\202s\202r\202t\202x\202`\201@\202h\202r\202n\202y\202`\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202t\202q\202`\202l\202n\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202`\202m\202`\202a\202t\201@\202h\202l\202`\202c\202`\202s\202d", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202n\202t\202h\202b\202g\202h\201@\202x\202`\202l\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\202s\202`\202s\202r\202t\202q\202t\201@\202s\202n\202y\202`\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202t\202f\202n\201@\202r\202g\202h\202n\202y\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_4, { { 0 }, { 0 } } },
    { 0, 16, -16, CREDITS_PAGE_TEXT, { { "\202r\202o\202d\202b\202h\202`\202k\201@\202s\202g\202`\202m\202j\202r", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202g\202h\202c\202d\202s\202n\202r\202g\202h\201@\202d\202m\202c\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202q\202n\202x\202t\202j\202h\201@\202l\202h\202j\202`\202l\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202j\202h\202l\202h\202n\201@\202x\202`\202l\202`\202l\202t\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202j\202`\202y\202t\202g\202h\202j\202n\201@\202m\202n\202m\202`\202j\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\202g\202h\202s\202n\202r\202g\202h\201@\202j\202h\202l\202n\202s\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202j\202`\202y\202t\202m\202n\202q\202h\201@\202x\202`\202r\202t\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202r\202g\202h\202m\202h\202b\202g\202h\201@\202s\202r\202t\202i\202h\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202b\202g\202h\202d\201@\202n\202g\202r\202g\202h\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\202r\202s\202t\202`\202q\202s\201@\202i\201D\202q\202`\202m\202j\202h\202m", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202r\202g\202h\202m\202h\202b\202g\202h\201@\202m\202`\202j\202`\202s\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202l\202n\202m\202n\202q\202h\201@\202l\202`\202s\202r\202t\202m\202`\202f\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202m\202`\202n\202s\202n\201@\202x\202n\202r\202g\202h\202l\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202`\202s\202r\202t\202r\202g\202h\201@\202j\202`\202j\202t\202s\202`\202m\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202s\202r\202t\202s\202n\202l\202t\201@\202j\202n\202l\202h\202x\202`\202l\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202m\202`\202n\202j\202h\201@\202x\202n\202r\202g\202h\202c\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\202i\202h\202m\201@\202j\202`\202l\202n\202g\202`\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202m\202`\202`\202r\202`\201@\202l\202n\202q\202h\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_5, { { 0 }, { 0 } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202P\202X\202X\202V\201@\202r\202t\202o\202d\202q\201@\202b\202`\202q\202`\202u\202`\202m\201@\202r\202s\202`\202e\202e", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202n\202k\201@\202r\202t\202o\202o\202n\202q\202s\201@\202s\202d\202`\202l", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, CREDITS_PAGE_TEXT, { { "\202l\202t\202r\202h\202b\201\225\202r\202n\202t\202m\202c\201@\202b\202q\202d\202`\202s\202d\202c\201@\202a\202x", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202t\202c\202r\202n\202m\201@\202r\202n\202t\202m\202c\201@\202s\202d\202`\202l", 362, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, CREDITS_PAGE_TEXT, { { "\201h\202n\202s\202n\202x\202`\201h", 512, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 480, -16, CREDITS_PAGE_TEXT, { { "\202`\202m\202c\201@\202g\202t\202c\202r\202n\202m\201@\202`\202k\202k\201@\202r\202s\202`\202e\202e", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 0, 0, CREDITS_PAGE_BACKDROP_OFF, { { 0 }, { 0 } } },
    { 0, 300, 0, CREDITS_PAGE_IMAGE_CI4, { { 0 }, { 0 } } },
    { 0, 0, 0, CREDITS_PAGE_TEXT, { { "\201\227\202P\202X\202X\202W\201@\202g\202t\202c\202r\202n\202m\201@\202r\202n\202e\202s", -1, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, -1, 0, 0, { { 0 }, { 0 } } },
};
u32 sCreditsBackdrops[6] = { 0x01000008, 0x01015190, 0x0102A318, 0x0103F4A0, 0x01054628, 0x010697B0 };
/* The page drawers, by page kind. */
void (*sCreditsPageDrawers[10])(CreditsPage *, s32) = {
    Credits_DrawTextPage, Credits_DrawImageCI8, Credits_DrawImageCI4, Credits_FadeOutBackdrop, Credits_ShowBackdrop,
    Credits_ShowBackdrop, Credits_ShowBackdrop, Credits_ShowBackdrop, Credits_ShowBackdrop, Credits_ShowBackdrop,
};

void Credits_DrawTextPage(CreditsPage *page, s32 y) {
    CreditsLine *line;
    s16 x;
    s16 i;

    line = page->lines;
    for (i = 0; i < 2; i++, line++) {
        if (line->text == NULL) {
            return;
        }
        if (line->x < 0) {
            x = (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.kanjiHalf) >> 1);
        } else {
            x = line->x;
        }
        Gfx_SetPrimColor(line->r, line->g, line->b, line->a);
        Kanji_DrawString(x, line->y + y, line->text);
    }
}

void Credits_DrawImageCI8(CreditsPage *page, s32 top) {
    s16 i;
    s16 y;
    u32 img;

    Gfx_SetPrimColor(0, 0, 0, 0xFF);
    gSPSegment(gGfx.disp->gfxHead++, 1, OS_PHYSICAL_TO_K0(gScreenScratch.credits.imageBlock0));
    Gfx_SetRenderMode(GFX_RENDER_MODE_OPA, GFX_COMBINER_DECALRGB);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gGfx.disp->gfxHead++, 0x01012C10);
    img = 0x01000008;
    for (i = 0; i < 236; i += 4, img += 320 * 4) {
        y = i + top;
        if (y < 0 || y >= gGfx.screenHeight) {
            continue;
        }
        gDPLoadTextureTile(gGfx.disp->gfxHead++, img, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, 0, 320, 4, 0, G_TX_WRAP,
                           G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(gGfx.disp->gfxHead++, 160 << 2, y << 2, 480 << 2, (y + 4) << 2, G_TX_RENDERTILE, 0, 0,
                            1 << 10, 1 << 10);
    }
    Kanji_SetupDraw();
}

void Credits_DrawImageCI4(CreditsPage *page, s32 top) {
    s16 i;
    s16 y;
    u32 img;

    Gfx_SetPrimColor(0, 0, 0, 0xFF);
    gSPSegment(gGfx.disp->gfxHead++, 1, OS_PHYSICAL_TO_K0(gScreenScratch.credits.imageBlock1));
    Gfx_SetRenderMode(GFX_RENDER_MODE_OPA, GFX_COMBINER_DECALRGB);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.disp->gfxHead++, 0, 0x01009610);
    img = 0x01000008;
    for (i = 0; i < 232; i += 8, img += 320 * 8 / 2) {
        y = i + top;
        if (y < 0 || y >= gGfx.screenHeight) {
            continue;
        }
        gDPLoadTextureTile_4b(gGfx.disp->gfxHead++, img, G_IM_FMT_CI, 320, 0, 0, 0, 320, 8, 0, G_TX_WRAP,
                              G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(gGfx.disp->gfxHead++, 160 << 2, y << 2, 480 << 2, (y + 8) << 2, G_TX_RENDERTILE, 0, 0,
                            1 << 10, 1 << 10);
    }
    Kanji_SetupDraw();
}

void Credits_FadeOutBackdrop(CreditsPage *page, s32 y) {
    if (gScreenScratch.credits.backdropState == 2) {
        gScreenScratch.credits.backdropState = 3;
        gScreenScratch.credits.backdropAlpha = 255.0f;
    }
}

void Credits_ShowBackdrop(CreditsPage *page, s32 y) {
    if (gScreenScratch.credits.backdropState == 2 && gScreenScratch.credits.backdropIndex < page->kind) {
        gScreenScratch.credits.backdropState = 3;
        gScreenScratch.credits.backdropAlpha = 255.0f;
        return;
    }
    if (gScreenScratch.credits.backdropState == 0 && gScreenScratch.credits.backdropIndex < page->kind) {
        gScreenScratch.credits.backdropState = 1;
        gScreenScratch.credits.backdropAlpha = 0.0f;
        gScreenScratch.credits.backdropIndex = page->kind;
    }
}

void Credits_DrawBackdrop(void) {
    s16 i;
    u32 img;

    if (gScreenScratch.credits.backdropIndex < CREDITS_PAGE_BACKDROP_0 || gScreenScratch.credits.backdropState == 0) {
        return;
    }
    switch (gScreenScratch.credits.backdropState) {
        case 1:
            gScreenScratch.credits.backdropAlpha += 8.0f;
            if (gScreenScratch.credits.backdropAlpha > 255.0f) {
                gScreenScratch.credits.backdropAlpha = 255.0f;
                gScreenScratch.credits.backdropState = 2;
            }
            break;
        case 3:
            gScreenScratch.credits.backdropAlpha -= 8.0f;
            if (gScreenScratch.credits.backdropAlpha < 0.0f) {
                gScreenScratch.credits.backdropAlpha = 0.0f;
                gScreenScratch.credits.backdropState = 0;
                return;
            }
            break;
    }
    Gfx_SetPrimColor(0x70, 0x70, 0x70, gScreenScratch.credits.backdropAlpha);
    gSPSegment(gGfx.disp->gfxHead++, 1, OS_PHYSICAL_TO_K0(gScreenScratch.credits.backdropBlock));
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_MODULATEIA_PRIM);
    gSPTexture(gGfx.disp->gfxHead++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_NONE);
    img = sCreditsBackdrops[gScreenScratch.credits.backdropIndex - CREDITS_PAGE_BACKDROP_0];
    for (i = 0; i < 344; i += 16, img += 480 * 16 / 2) {
        gDPLoadTextureTile_4b(gGfx.disp->gfxHead++, img, G_IM_FMT_IA, 480, 0, 0, 0, 480, 16, 0, G_TX_WRAP,
                              G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(gGfx.disp->gfxHead++, 80 << 2, (i + 60) << 2, 560 << 2, (i + 76) << 2,
                            G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

void Credits_Init(void) {
    CreditsPage *page;
    s32 pos;

    Game_ClearFrame();
    Sched_EnterHiRes(0);
    gMenuState.returnMode = GAME_MODE_HINTS_INIT_THEN_LOGOS;
    gScreenScratch.credits.scroll = -gGfx.screenHeight * 1.1f;
    gScreenScratch.credits.phase = 0;
    gScreenScratch.credits.backdropIndex = 0;
    gScreenScratch.credits.backdropState = 0;
    pos = 0;
    for (page = sCreditsPages; page->height != -1; page++) {
        page->scrollPos = pos;
        pos += page->height;
    }
    gScreenScratch.credits.imageBlock0 = File_LoadCompressed(&D_7159B0, &D_71A790);
    gScreenScratch.credits.imageBlock1 = File_LoadCompressed(&D_714610, &D_7159B0);
    gScreenScratch.credits.backdropBlock = File_LoadCompressed(&D_797BC0, &D_7B5A30);
    Kanji_LoadFont();
    Music_Play(SEQ_CREDITS);
}


void Credits_Free(void) {
    Music_Stop();
    Kanji_FreeFont();
    File_Release(gScreenScratch.credits.imageBlock0);
    File_Release(gScreenScratch.credits.imageBlock1);
    File_Release(gScreenScratch.credits.backdropBlock);
    Game_ClearFrame();
    Sched_ExitHiRes();
}

void Credits_Draw(void) {
    CreditsPage *page;
    s32 top;
    s32 bottom;

    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
    Credits_DrawBackdrop();
    Kanji_SetupDraw();
    top = gScreenScratch.credits.scroll;
    bottom = gGfx.screenHeight + top;
    for (page = sCreditsPages; page->height != -1; page++) {
        if (page->scrollPos < top + page->topMargin || page->scrollPos > bottom) {
            continue;
        }
        sCreditsPageDrawers[page->kind](page, page->scrollPos - top);
    }
}

s32 Credits_Update(void) {
    switch (gScreenScratch.credits.phase) {
        case 0:
            gScreenScratch.credits.scroll += CREDITS_SCROLL_SPEED;
            if (gScreenScratch.credits.scroll >= CREDITS_SCROLL_END) {
                gScreenScratch.credits.phase++;
                gScreenScratch.credits.endTimer = CREDITS_END_WAIT;
            }
            break;
        case 1:
            gScreenScratch.credits.endTimer -= TIME_STEP;
            if (gScreenScratch.credits.endTimer < 0.0f) {
                gScreenScratch.credits.phase++;
                Fade_Start(FADE_OUT | FADE_HOLD, 0x10, 0, 0, 0);
            }
            break;
        case 2:
            if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                gGfx.fadeMode = 0;
                Credits_Free();
                if (gStage.difficulty == DIFFICULTY_MASTER) {
                    return GAME_MODE_HARD_END_IMAGE_INIT;
                }
                return GAME_MODE_RESULTS_INIT;
            }
            break;
    }
    Credits_Draw();
    return GAME_MODE_CREDITS;
}
