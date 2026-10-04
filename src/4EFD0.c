#include "common.h"
/* Split from src/483C0.c on 2026-10-04: the credits. This unit's .rodata is the Shift-JIS strings
   its .data tables point to (0x80084F40) and its functions' constants (0x80085C8C), after
   src/483C0.c's own (0x80084EC0-0x80084F40); its .data is 0x8007E900-0x8007F4B0 (MEASURED
   2026-10-04 with tools/unitchk.py). The text boundary 0x8004E3D0 is INFERRED: the page drawers
   (0x8004E3D0-0x8004EC60) are reached only through this unit's table sCreditsPageDrawers and share the
   credits state gScreenScratch with the functions after them, which no earlier function of
   src/483C0.c uses; src/483C0.c's own function tables (0x8007E6F8-0x8007E8FC) end with
   Entity_UpdateKind42. None of the five has .rodata, so the bytes fit either boundary. */

/* A text line of a page: the string, its position and colour. */
struct S_483C0_3 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
};
/* A text page (the callbacks in the table at sCreditsPageDrawers take one): its scroll position, its
   height, its top margin, its drawer, and two text lines. */
struct S_483C0_1 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 unkC;
    /* 0x10 */ struct S_483C0_3 unk10[2];
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ Gfx *unk8;
};
/* (src/1FCA0.c's D_8009F670) */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
};
/* The text metrics (src/1D060.c). */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0xE];
    /* 0xE */ s16 unkE;
};
struct S_D_800ABC28 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ void *unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
    /* 0x1A */ u8 unk1A;
};
extern struct S_D_800ABC28 gScreenScratch;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_8009E4B0 D_8009E4B0;
extern s16 D_8009F7EA;
extern s16 gMenuState;
extern s8 D_800A9519;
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
struct S_483C0_1 sCreditsPages[73] = {
    { 0, 260, -300, 1, { { 0 }, { 0 } } },
    { 0, 64, -32, 0, { { "\202r\202s\202`\202q\201@\202r\202n\202k\202c\202h\202d\202q", -1, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202u\202`\202m\202h\202r\202g\202h\202m\202f\201@\202d\202`\202q\202s\202g", -1, 0x20, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 128, -32, 0, { { "\202o\202q\202n\202i\202d\202b\202s\201@\202r\202s\202`\202e\202e", -1, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 128, -16, 0, { { "\202d\202w\202d\202b\202t\202s\202h\202u\202d\201@\202o\202q\202n\202c\202t\202b\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202t\202i\202h\201@\202j\202t\202c\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 128, -16, 0, { { "\202o\202q\202n\202c\202t\202b\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202r\202g\202h\202x\202t\202j\202h\201@\202s\202`\202j\202`\202g\202`\202r\202g\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 128, -16, 0, { { "\202r\202t\202o\202d\202q\202u\202h\202r\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202r\202g\202h\202m\202h\202b\202g\202h\201@\202m\202`\202j\202`\202l\202n\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, 0, { { "\202o\202q\202n\202c\202t\202b\202s\201@\202l\202`\202m\202`\202f\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 128, -16, 0, { { "\202`\202s\202r\202t\202r\202g\202h\201@\202h\202j\202d\202c\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202r\202`\202m\202n\202q\202h\201@\202v\202`\202j\202d", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, 0, { { "\202c\202h\202q\202d\202b\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 128, -16, 0, { { "\202j\202`\202y\202t\202n\201@\202s\202r\202t\202a\202n\202s\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202h\202s\202r\202t\202q\202t\201@\202m\202`\202j\202`\202l\202t\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, 4, { { 0 }, { 0 } } },
    { 0, 64, -16, 0, { { "\202o\202k\202`\202m\202m\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202h\202s\202r\202t\202q\202t\201@\202m\202`\202j\202`\202l\202t\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202c\202d\202r\202h\202f\202m\201@\202c\202h\202q\202d\202b\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202t\202s\202`\202j\202`\201@\202r\202`\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, 0, { { "\202`\202q\202s\201@\202b\202q\202d\202`\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 64, -16, 0, { { "\202g\202h\202c\202d\202j\202h\201@\202r\202n\202l\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202x\202`\202l\202`\202f\202t\202b\202g\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, 0, { { "\202c\202d\202r\202h\202f\202m\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, 0, { { "\202g\202h\202c\202d\202x\202t\202j\202h\201@\202n\202f\202t\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202q\202n\202x\202t\202j\202h\201@\202j\202h\202l\202n\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202j\202d\202h\202r\202t\202j\202d\201@\202j\202`\202r\202`\202g\202`\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202r\202`\202s\202n\202r\202g\202h\201@\202g\202`\202f\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202`\202r\202`\202j\202`\202y\202t\201@\202d\202b\202g\202h\202f\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202s\202n\202r\202g\202h\201@\202s\202`\202j\202h\202x\202`\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202h\202g\202n\201@\202x\202n\202r\202g\202h\202c\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202r\202`\202g\202h\202q\202n\201@\202j\202`\202l\202n\202g\202`\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202d\202f\202t\202l\202h\201@\202n\202j\202`\202y\202`\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202r\202n\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202`\202j\202h\202g\202h\202q\202n\201@\202m\202`\202j\202`\202l\202t\202q\202`\201i\202`\202c\202r\201j", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 0, 0, 5, { { 0 }, { 0 } } },
    { 0, 64, -16, 0, { { "\202r\202n\202t\202m\202c\201@\202c\202h\202q\202d\202b\202s\202n\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202n\202r\202`\202l\202t\201@\202m\202`\202q\202h\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202l\202t\202r\202h\202b", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202h\202b\202g\202h\202q\202n\201@\202r\202g\202h\202l\202`\202j\202t\202q\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202r\202n\202t\202m\202c\201@\202d\202e\202e\202d\202b\202s", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202n\202r\202`\202l\202t\201@\202m\202`\202q\202h\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, 0, { { "\202r\202n\202t\202m\202c\201@\202o\202q\202n\202f\202q\202`\202l\202l\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 64, -16, 0, { { "\202s\202`\202j\202`\202x\202t\202j\202h\201@\202h\202v\202`\202a\202t\202b\202g\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202n\202j\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202r\202n\202t\202m\202c\201@\202s\202d\202b\202g\202m\202h\202b\202`\202k\201@\202`\202c\202u\202h\202r\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202r\202`\202`\202j\202h\201@\202h\202m\202n\202t\202d", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 16, -16, 0, { { "\202o\202q\202n\202f\202q\202`\202l\202l\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 64, -16, 0, { { "\202j\202`\202y\202t\202n\201@\202s\202r\202t\202a\202n\202s\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202l\202`\202x\202t\202l\202h\201@\202l\202t\202q\202`\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, 6, { { 0 }, { 0 } } },
    { 0, 32, -16, 0, { { "\202o\202t\202a\202k\202h\202b\202h\202s\202x", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202`\202q\202t\202j\202h\201@\202l\202h\202s\202`\202m\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202r\202`\202s\202n\202r\202g\202h\201@\202j\202n\202a\202`\202x\202`\202r\202g\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202r\202g\202h\202s\202d\202q\202t\201@\202g\202n\202q\202h\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202`\202r\202s\202d\202q\202h\202m\202f", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202l\202h\202e\202t\202i\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202s\202r\202t\202x\202n\202r\202g\202h\201@\202m\202`\202j\202`\202f\202`\202v\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202d\202s\202r\202t\202x\202`\201@\202j\202n\202l\202`\202s\202r\202t", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202m\202`\202q\202q\202`\202s\202h\202n\202m", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202q\202h\202s\202b\202g\201@\202v\202h\202k\202r\202n\202m\201@\202j\202t\202m\202h\202g\202h\202j\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 64, -16, 0, { { "\202d\202q\202h\202j\202n\201@\202h\202a\202d", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, 0, { { "\202b\202n\202n\202o\202d\202q\202`\202s\202h\202n\202m", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202e\202q\202`\202l\202d\202v\202n\202q\202j\202r", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\202d\202m\202s\202d\202q\202s\202`\202h\202m\202l\202d\202m\202s\201@\202h\202m\202b\201D", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 0, 0, 7, { { 0 }, { 0 } } },
    { 0, 16, -16, 0, { { "\202s\202d\202b\202g\202m\202h\202b\202`\202k\201@\202r\202t\202o\202o\202n\202q\202s", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, 0, { { "\202r\202`\202s\202n\202q\202t\201@\202r\202t\202f\202h\202l\202n\202s\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202r\202g\202h\202l\202`\202r\202`\201@\202d\202a\202h\202m\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202j\202n\202t\202i\202h\201@\202`\202n\202x\202`\202l\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202s\202n\202r\202g\202h\201@\202n\202j\202t\202m\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\202j\202h\202l\202h\202g\202h\202q\202n\201@\202m\202h\202r\202g\202h\202m\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202j\202`\202s\202r\202t\202m\202n\202q\202h\201@\202s\202`\202j\202`\202g\202`\202r\202g\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202s\202d\202r\202s\201@\202o\202k\202`\202x\202d\202q", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202`\202x\202n\202h\201@\202x\202`\202y\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202h\202m\202`\201@\202r\202t\202y\202t\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202`\202j\202`\202s\202r\202t\202f\202t\201@\202m\202`\202f\202`\202x\202`\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202m\202`\202n\202s\202n\201@\202m\202`\202q\202t\202r\202d", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202`\202j\202t\202q\202n\202t\201@\202r\202`\202r\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202s\202d\202q\202t\202`\202j\202h\201@\202s\202`\202j\202`\202m\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202r\202g\202h\202m\202s\202`\202q\202n\202t\201@\202j\202n\202f\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202r\202`\202s\202n\202r\202g\202h\201@\202h\202v\202`\202l\202t\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202`\202j\202`\202r\202g\202h\201@\202l\202`\202s\202r\202t\202y\202`\202v\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202s\202`\202s\202r\202t\202x\202`\201@\202h\202r\202n\202y\202`\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202c\202d\202j\202h\201@\202t\202q\202`\202l\202n\202s\202n", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202`\202m\202`\202a\202t\201@\202h\202l\202`\202c\202`\202s\202d", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202x\202n\202t\202h\202b\202g\202h\201@\202x\202`\202l\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\202s\202`\202s\202r\202t\202q\202t\201@\202s\202n\202y\202`\202j\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202t\202f\202n\201@\202r\202g\202h\202n\202y\202`\202j\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, 8, { { 0 }, { 0 } } },
    { 0, 16, -16, 0, { { "\202r\202o\202d\202b\202h\202`\202k\201@\202s\202g\202`\202m\202j\202r", 80, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, 0, { { "\202g\202h\202c\202d\202s\202n\202r\202g\202h\201@\202d\202m\202c\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202h\202q\202n\202x\202t\202j\202h\201@\202l\202h\202j\202`\202l\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202j\202h\202l\202h\202n\201@\202x\202`\202l\202`\202l\202t\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202j\202`\202y\202t\202g\202h\202j\202n\201@\202m\202n\202m\202`\202j\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\202g\202h\202s\202n\202r\202g\202h\201@\202j\202h\202l\202n\202s\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202j\202`\202y\202t\202m\202n\202q\202h\201@\202x\202`\202r\202t\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202r\202g\202h\202m\202h\202b\202g\202h\201@\202s\202r\202t\202i\202h\202n", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202b\202g\202h\202d\201@\202n\202g\202r\202g\202h\202l\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\202r\202s\202t\202`\202q\202s\201@\202i\201D\202q\202`\202m\202j\202h\202m", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 32, -16, 0, { { "\202r\202g\202h\202m\202h\202b\202g\202h\201@\202m\202`\202j\202`\202s\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202l\202n\202m\202n\202q\202h\201@\202l\202`\202s\202r\202t\202m\202`\202f\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202m\202`\202n\202s\202n\201@\202x\202n\202r\202g\202h\202l\202h", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202`\202s\202r\202t\202r\202g\202h\201@\202j\202`\202j\202t\202s\202`\202m\202h", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202s\202r\202t\202s\202n\202l\202t\201@\202j\202n\202l\202h\202x\202`\202l\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202m\202`\202n\202j\202h\201@\202x\202n\202r\202g\202h\202c\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\202i\202h\202m\201@\202j\202`\202l\202n\202g\202`\202q\202`", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202m\202`\202`\202r\202`\201@\202l\202n\202q\202h\202s\202`", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 0, 0, 9, { { 0 }, { 0 } } },
    { 0, 32, -16, 0, { { "\202P\202X\202X\202V\201@\202r\202t\202o\202d\202q\201@\202b\202`\202q\202`\202u\202`\202m\201@\202r\202s\202`\202e\202e", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202s\202n\202n\202k\201@\202r\202t\202o\202o\202n\202q\202s\201@\202s\202d\202`\202l", 320, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 32, -16, 0, { { "\202l\202t\202r\202h\202b\201\225\202r\202n\202t\202m\202c\201@\202b\202q\202d\202`\202s\202d\202c\201@\202a\202x", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { "\202g\202t\202c\202r\202n\202m\201@\202r\202n\202t\202m\202c\201@\202s\202d\202`\202l", 362, 0x10, 0xFF, 0xFF, 0xFF, 0xFF } } },
    { 0, 94, -16, 0, { { "\201h\202n\202s\202n\202x\202`\201h", 512, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 480, -16, 0, { { "\202`\202m\202c\201@\202g\202t\202c\202r\202n\202m\201@\202`\202k\202k\201@\202r\202s\202`\202e\202e", 320, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, 0, 0, 3, { { 0 }, { 0 } } },
    { 0, 300, 0, 2, { { 0 }, { 0 } } },
    { 0, 0, 0, 0, { { "\201\227\202P\202X\202X\202W\201@\202g\202t\202c\202r\202n\202m\201@\202r\202n\202e\202s", -1, 0, 0xFF, 0xFF, 0xFF, 0xFF }, { 0 } } },
    { 0, -1, 0, 0, { { 0 }, { 0 } } },
};
u32 sCreditsBackdrops[6] = { 0x01000008, 0x01015190, 0x0102A318, 0x0103F4A0, 0x01054628, 0x010697B0 };
/* The page drawers, by page kind. */
void (*sCreditsPageDrawers[10])(struct S_483C0_1 *, s32) = {
    Credits_DrawTextPage, Credits_DrawImageCI8, Credits_DrawImageCI4, Credits_FadeOutBackdrop, Credits_ShowBackdrop,
    Credits_ShowBackdrop, Credits_ShowBackdrop, Credits_ShowBackdrop, Credits_ShowBackdrop, Credits_ShowBackdrop,
};

void Credits_DrawTextPage(struct S_483C0_1 *page, s32 y) {
    struct S_483C0_3 *line;
    s16 x;
    s16 i;

    line = page->unk10;
    for (i = 0; i < 2; i++, line++) {
        if (line->unk0 == NULL) {
            return;
        }
        if (line->unk4 < 0) {
            x = (D_8009F670.unk178 >> 1) - ((func_8001EF3C(line->unk0) * D_8009E4B0.unkE) >> 1);
        } else {
            x = line->unk4;
        }
        func_800207A8(line->unk7, line->unk8, line->unk9, line->unkA);
        func_8001DF74(x, line->unk6 + y, line->unk0);
    }
}

void Credits_DrawImageCI8(struct S_483C0_1 *page, s32 top) {
    s16 i;
    s16 y;
    u32 img;

    func_800207A8(0, 0, 0, 0xFF);
    gSPSegment(D_8009F670.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(gScreenScratch.unk0));
    func_80020808(2, 3);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(D_8009F670.unk4->unk8++, 0x01012C10);
    img = 0x01000008;
    for (i = 0; i < 236; i += 4, img += 320 * 4) {
        y = i + top;
        if (y < 0 || y >= D_8009F670.unk17A) {
            continue;
        }
        gDPLoadTextureTile(D_8009F670.unk4->unk8++, img, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, 0, 320, 4, 0, G_TX_WRAP,
                           G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 160 << 2, y << 2, 480 << 2, (y + 4) << 2, G_TX_RENDERTILE, 0, 0,
                            1 << 10, 1 << 10);
    }
    func_8001DE80();
}

void Credits_DrawImageCI4(struct S_483C0_1 *page, s32 top) {
    s16 i;
    s16 y;
    u32 img;

    func_800207A8(0, 0, 0, 0xFF);
    gSPSegment(D_8009F670.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(gScreenScratch.unk4));
    func_80020808(2, 3);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, 0x01009610);
    img = 0x01000008;
    for (i = 0; i < 232; i += 8, img += 320 * 8 / 2) {
        y = i + top;
        if (y < 0 || y >= D_8009F670.unk17A) {
            continue;
        }
        gDPLoadTextureTile_4b(D_8009F670.unk4->unk8++, img, G_IM_FMT_CI, 320, 0, 0, 0, 320, 8, 0, G_TX_WRAP,
                              G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 160 << 2, y << 2, 480 << 2, (y + 8) << 2, G_TX_RENDERTILE, 0, 0,
                            1 << 10, 1 << 10);
    }
    func_8001DE80();
}

void Credits_FadeOutBackdrop(struct S_483C0_1 *page, s32 y) {
    if (gScreenScratch.unk1A == 2) {
        gScreenScratch.unk1A = 3;
        gScreenScratch.unk14 = 255.0f;
    }
}

void Credits_ShowBackdrop(struct S_483C0_1 *page, s32 y) {
    if (gScreenScratch.unk1A == 2 && gScreenScratch.unk19 < page->unkC) {
        gScreenScratch.unk1A = 3;
        gScreenScratch.unk14 = 255.0f;
        return;
    }
    if (gScreenScratch.unk1A == 0 && gScreenScratch.unk19 < page->unkC) {
        gScreenScratch.unk1A = 1;
        gScreenScratch.unk14 = 0.0f;
        gScreenScratch.unk19 = page->unkC;
    }
}

void Credits_DrawBackdrop(void) {
    s16 i;
    u32 img;

    if (gScreenScratch.unk19 < 4 || gScreenScratch.unk1A == 0) {
        return;
    }
    switch (gScreenScratch.unk1A) {
        case 1:
            gScreenScratch.unk14 += 8.0f;
            if (gScreenScratch.unk14 > 255.0f) {
                gScreenScratch.unk14 = 255.0f;
                gScreenScratch.unk1A = 2;
            }
            break;
        case 3:
            gScreenScratch.unk14 -= 8.0f;
            if (gScreenScratch.unk14 < 0.0f) {
                gScreenScratch.unk14 = 0.0f;
                gScreenScratch.unk1A = 0;
                return;
            }
            break;
    }
    func_800207A8(0x70, 0x70, 0x70, gScreenScratch.unk14);
    gSPSegment(D_8009F670.unk4->unk8++, 1, OS_PHYSICAL_TO_K0(gScreenScratch.unk8));
    func_80020808(3, 7);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_NONE);
    img = sCreditsBackdrops[gScreenScratch.unk19 - 4];
    for (i = 0; i < 344; i += 16, img += 480 * 16 / 2) {
        gDPLoadTextureTile_4b(D_8009F670.unk4->unk8++, img, G_IM_FMT_IA, 480, 0, 0, 0, 480, 16, 0, G_TX_WRAP,
                              G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 80 << 2, (i + 60) << 2, 560 << 2, (i + 76) << 2,
                            G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

void Credits_Init(void) {
    struct S_483C0_1 *page;
    s32 pos;

    Game_ClearFrame();
    Sched_EnterHiRes(0);
    gMenuState = 0x11;
    gScreenScratch.unkC = -D_8009F7EA * 1.1f;
    gScreenScratch.unk18 = 0;
    gScreenScratch.unk19 = 0;
    gScreenScratch.unk1A = 0;
    pos = 0;
    for (page = sCreditsPages; page->unk4 != -1; page++) {
        page->unk0 = pos;
        pos += page->unk4;
    }
    gScreenScratch.unk0 = File_LoadCompressed(&D_7159B0, &D_71A790);
    gScreenScratch.unk4 = File_LoadCompressed(&D_714610, &D_7159B0);
    gScreenScratch.unk8 = File_LoadCompressed(&D_797BC0, &D_7B5A30);
    func_8001DE2C();
    Music_Play(0xE);
}


void Credits_Free(void) {
    Music_Stop();
    func_8001DE5C();
    File_Release(gScreenScratch.unk0);
    File_Release(gScreenScratch.unk4);
    File_Release(gScreenScratch.unk8);
    Game_ClearFrame();
    Sched_ExitHiRes();
}

void Credits_Draw(void) {
    struct S_483C0_1 *page;
    s32 top;
    s32 bottom;

    func_80020AB4(0x10001);
    func_80021D04(1);
    func_800211BC();
    func_80021338(1);
    Credits_DrawBackdrop();
    func_8001DE80();
    top = gScreenScratch.unkC;
    bottom = D_8009F7EA + top;
    for (page = sCreditsPages; page->unk4 != -1; page++) {
        if (page->unk0 < top + page->unk8 || page->unk0 > bottom) {
            continue;
        }
        sCreditsPageDrawers[page->unkC](page, page->unk0 - top);
    }
}

s32 Credits_Update(void) {
    switch (gScreenScratch.unk18) {
        case 0:
            gScreenScratch.unkC += 0.68136f;
            if (gScreenScratch.unkC >= 3900.0f) {
                gScreenScratch.unk18++;
                gScreenScratch.unk10 = 300.0f;
            }
            break;
        case 1:
            gScreenScratch.unk10 -= 2.0f;
            if (gScreenScratch.unk10 < 0.0f) {
                gScreenScratch.unk18++;
                func_8001F9C0(6, 0x10, 0, 0, 0);
            }
            break;
        case 2:
            if (!(D_8009F670.unk184 & 0xB)) {
                D_8009F670.unk184 = 0;
                Credits_Free();
                if (D_800A9519 == 2) {
                    return 0xF;
                }
                return 0x1F;
            }
            break;
    }
    Credits_Draw();
    return 0xC;
}
