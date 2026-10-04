#include "common.h"

extern s32 D_8009F800;
/* The S2DEX background (uObjBg layout) and palette load (uObjTxtrTLUT layout). */
struct S_3FBA0_4 {
    /* 0x00 */ u16 imageX;
    /* 0x02 */ u16 imageW;
    /* 0x04 */ s16 frameX;
    /* 0x06 */ u16 frameW;
    /* 0x08 */ u16 imageY;
    /* 0x0A */ u16 imageH;
    /* 0x0C */ s16 frameY;
    /* 0x0E */ u16 frameH;
    /* 0x10 */ u32 imagePtr;
    /* 0x14 */ u16 imageLoad;
    /* 0x16 */ u8 imageFmt;
    /* 0x17 */ u8 imageSiz;
    /* 0x18 */ u16 imagePal;
    /* 0x1A */ u16 imageFlip;
    /* 0x1C */ char pad1C[0xC];
};
struct S_3FBA0_5 {
    /* 0x00 */ u32 type;
    /* 0x04 */ u64 *image;
    /* 0x08 */ u16 phead;
    /* 0x0A */ u16 pnum;
    /* 0x0C */ u16 zero;
    /* 0x0E */ u16 sid;
    /* 0x10 */ u32 flag;
    /* 0x14 */ u32 mask;
};
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ struct S_3FBA0_4 unk198;
    /* 0x1C0 */ struct S_3FBA0_5 unk1C0;
};
/* The ending screen state (this screen's view of gScreenScratch). */
struct S_D_800ABC28 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
};
extern struct S_D_8009F670 gGfx;
extern struct S_D_800ABC28 gScreenScratch;
extern u8 D_77BC80[];
extern u8 D_781D80[];

void Password_InitKeys(void);
void Password_Encode();
/* An animation player (src/23060.c's S_23060_2). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0xCC];
    /* 0x0CC */ s8 unkCC;
    /* 0x0CD */ char padCD[0xF];
    /* 0x0DC */ s8 unkDC;
    /* 0x0DD */ char padDD[0x33];
    /* 0x110 */ struct S_23060_2 unk110[3];
};
struct S_D_800ABC00 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ u32 unk4;
    /* 0x8 */ u32 unk8;
};
extern struct S_D_800A3580 gPlayer;
extern struct S_D_800ABC00 gGame;
extern u16 D_80089A48;
extern s16 D_800A9500;
void ShipSelect_Draw(void);
void ShipSelect_Free(void);

/* A text box (src/1D060.c's S_1D060_0, 0x20 bytes): the string, scale, position, characters
 * shown, done flag, speed, fade length, colours. */
struct S_3FBA0_box {
    /* 0x00 */ char *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s8 unkE;
    /* 0x0F */ u8 unkF;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ char pad11[0x1];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ u8 unk1A;
    /* 0x1B */ u8 unk1B;
    /* 0x1C */ u8 unk1C;
};
char *gOptionHelpTexts[20] = {
    "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "Are you sure ?\nA BUTTON : OK\nB BUTTON : CANCEL", "Deleting.....",
};
char gNowSavingText[12] = "NOW SAVING";
char gNoControllerText[28] = "\202m\202\217\201@\202b\202\217\202\216\202\224\202\222\202\217\202\214\202\214\202\205\202\222";
/* The text boxes (src/1D060.c's layout); src/F440.c draws D_800769C8. */
struct S_3FBA0_box gTextBoxes[32] = {
    { "\\AD2098-10-JUL\n\\REALISTIC SIMULATION\n\\SPACE IN ABRAHAM-2", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-12-JUL\n\\MARINE PLANT\n\\IN THE PACIFIC OCEAN\n\\OF EARTH", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-14-JUL\n\\MARS OUTPOST BASE", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-16-JUL\n\\MINING RESOURCE SITE\n\\ON MARS", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-18-JUL\n\\NEAR JUPITER", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-20-JUL\n\\FORTRESS -CATHEDRALE-\n\\ORBITTING JUPITER", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-22-JUL\n\\ORBIT AROUND EARTH", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-13-JUL\n\\EARTH SPACEPORT", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-15-JUL\n\\REEF AREA", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\AD2098-17-JUL\n\\ANOTHER DIMENSION", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\CARAVAN\n\\2 MINUTES MODE", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "\\CARAVAN\n\\5 MINUTES MODE", 1.0f, 0, 104, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 255, 0 },
    { "MAIN CONTROL SYSTEM REBOOTED.", 0.6f, 24, 32, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "AUTOMATIC SYSTEM RESTORATION ACTIVATED.", 0.6f, 24, 48, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "SIMULTANEOUSLY INSTALLING NEW SYSTEM.", 0.6f, 24, 64, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "ALL SYSTEMS REINITIALLIZATION COMPLETE.", 0.6f, 24, 32, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "\"I HAVE RETURNED\"", 1.0f, 24, 48, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "I send my tears\nof unfulfilled dreams\nto all the people who live.\n\nFor the sacrifice of living\nin the void between\nthe past and the future\nof this vast universe.", 1.25f, 20, 32, 0, 0, 3, 40, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "Though one star loses its light,\nothers will continue\nto shine in the universe.\n\nIf I could be reborn,\nI would live to bask\nin the blue light\nof a certain star......", 1.25f, 20, 32, 0, 0, 3, 40, { 0 }, 255, 255, 255, 255, 0, 0, 0 },
    { "\011\011\011\011\011WARNING\nENEMY APPROACHING", 1.0f, 58, 60, 0, 0, 6, 80, { 0 }, 255, -1, -1, 255, 255, 0, 0 },
    { "CODE NAME\nDEVAIN DEVICE", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nDEATH INTEGRATE", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nINTRUDER", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nBANDED HELL", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nFOLKEN", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nDOGUE.VEYHAVEN\nSERIAL NUMBER 9023", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nDARK FORCE", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nSTAR BRAIN MK3", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nBIG STAR BRAIN MAXIMA", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nDUOSS CORE VER-3.3C", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nDUOSS CORE VER-9.8", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
    { "CODE NAME\nDUOSS CORE COMPLETE", 1.0f, 20, 120, 0, 0, 6, 80, { 0 }, 255, 255, 255, 255, 255, 0, 0 },
};
/* Messages no code names. */
char sMsgUndergroundPassage[132] = "\202t\202\216\202\213\202\216\202\217\202\227\202\216\201@\202\225\202\216\202\204\202\205\202\222\202\207\202\222\202\217\202\225\202\216\202\204\201@\202\220\202\201\202\223\202\223\202\201\202\207\202\205\201@\202\211\202\216\201@\202\206\202\201\202\203\202\211\202\214\202\211\202\224\202\231\201@\202\204\202\205\202\224\202\205\202\203\202\224\202\205\202\204\201D\202b\202\210\202\201\202\216\202\207\202\211\202\216\202\207\201@\202\203\202\217\202\225\202\222\202\223\202\205\201D";
char sMsgFailedToEnterBase[84] = "\202e\202\201\202\211\202\214\202\205\202\204\201@\202\224\202\217\201@\202\205\202\216\202\224\202\205\202\222\201@\202\224\202\210\202\205\201@\202\202\202\201\202\223\202\205\201D\202b\202\210\202\201\202\216\202\207\202\211\202\216\202\207\201@\202\203\202\217\202\225\202\222\202\223\202\205\201D";
char sMsgExteriorEnergyReading[104] = "\202Q\201@\202\205\202\230\202\224\202\205\202\222\202\211\202\217\202\222\201@\202\205\202\216\202\205\202\222\202\207\202\231\201@\202\222\202\205\202\201\202\204\202\211\202\216\202\207\201@\202\204\202\205\202\224\202\205\202\203\202\224\202\205\202\204\201D\202b\202\210\202\201\202\216\202\207\202\211\202\216\202\207\201@\202\203\202\217\202\225\202\222\202\223\202\205\201D";
char sMsgEmergencyFromAbraham[204] = "\202d\202\215\202\205\202\222\202\207\202\205\202\216\202\203\202\231\201@\202\215\202\205\202\223\202\223\202\201\202\207\202\205\201@\202\206\202\222\202\217\202\215\201@\202`\202\202\202\222\202\201\202\210\202\201\202\215\201|\202Q\201D\202Q\202l\202\211\202\216\202\225\202\224\202\205\202\223\201@\202\224\202\217\201@\202\214\202\211\202\215\202\211\202\224\201@\202\217\202\206\201@\202\222\202\205\202\203\202\217\202\226\202\205\202\222\202\231\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\222\202\205\202\224\202\225\202\222\202\216\201@\202\224\202\217\201@\202\224\202\210\202\205\201@\202\223\202\210\202\211\202\220\201@\202\211\202\215\202\215\202\205\202\204\202\211\202\201\202\224\202\205\202\214\202\231\201D";
char sMsgEvacuateImmediately[80] = "\202o\202\214\202\205\202\201\202\223\202\205\201@\202\205\202\226\202\201\202\203\202\225\202\201\202\224\202\205\201@\202\211\202\215\202\215\202\205\202\204\202\211\202\201\202\224\202\205\202\214\202\231\201D\202g\202\225\202\222\202\222\202\231\201@\202\225\202\220\201I\201I";
char sMsgSimulationActivated[80] = "\202q\202\205\202\201\202\214\202\211\202\223\202\224\202\211\202\203\201@\202\223\202\211\202\215\202\225\202\214\202\201\202\224\202\211\202\217\202\216\201@\202\223\202\231\202\223\202\224\202\205\202\215\201@\202\201\202\203\202\224\202\211\202\226\202\201\202\224\202\205\202\204\201D";
char sMsgAttackingMarinePlants[140] = "\202`\202\224\202\224\202\201\202\203\202\213\202\211\202\216\202\207\201@\202\205\202\216\202\205\202\215\202\231\201@\202\215\202\201\202\222\202\211\202\216\202\205\201@\202\220\202\214\202\201\202\216\202\224\202\223\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\211\202\216\202\224\202\205\202\222\202\203\202\205\202\220\202\224\201@\202\224\202\210\202\205\201@\202\205\202\216\202\205\202\215\202\231\201@\202\223\202\220\202\201\202\203\202\205\202\223\202\210\202\211\202\220\202\223\201D";
char sMsgOutpostAttacked[184] = "\201c\202\211\202\223\201@\202\224\202\210\202\205\201@\202\217\202\225\202\224\202\220\202\217\202\223\202\224\201@\202\202\202\201\202\223\202\205\201D\202v\202\205\201@\202\210\202\201\202\226\202\205\201@\202\202\202\205\202\205\202\216\201@\202\201\202\224\202\224\202\201\202\203\202\213\202\205\202\204\201c\201D\201c\202\217\202\225\202\222\201@\202\223\202\210\202\225\202\224\202\224\202\214\202\205\202\223\201@\202\201\202\222\202\205\201@\202\204\202\205\202\223\202\224\202\222\202\217\202\231\202\205\202\204\201c\201D\201c\202\216\202\205\202\205\202\204\201@\202\210\202\205\202\214\202\220\201@\202\211\202\215\202\215\202\205\202\204\202\211\201c";
char sMsgArrivedOnMars[132] = "\202`\202\222\202\222\202\211\202\226\202\205\202\204\201@\202\217\202\216\201@\202\224\202\210\202\205\201@\202\223\202\225\202\222\202\206\202\201\202\203\202\205\201@\202\217\202\206\201@\202l\202\201\202\222\202\223\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\214\202\205\202\201\202\226\202\205\201@\202\206\202\217\202\222\201@\202\224\202\210\202\205\201@\202\224\202\201\202\222\202\207\202\205\202\224\201@\202\220\202\217\202\211\202\216\202\224\201D";
char sMsgRequestReinforcements[140] = "\201c\202\211\202\216\201@\202\203\202\217\202\215\202\202\202\201\202\224\201@\202\201\202\207\202\201\202\211\202\216\202\223\202\224\201@\202\224\202\210\202\205\201@\202\205\202\216\202\205\202\215\202\231\201@\202\206\202\214\202\205\202\205\202\224\201D\202q\202\205\202\221\202\225\202\205\202\223\202\224\201@\202\211\202\215\202\215\202\205\202\204\202\211\202\201\202\224\202\205\201@\202\222\202\205\202\211\202\216\202\206\202\217\202\222\202\203\202\205\202\215\202\205\202\216\202\224\202\223\201c";
char sMsgObjectNearJupiter[120] = "\202g\202\225\202\207\202\205\201@\202\225\202\216\202\213\202\216\202\217\202\227\202\216\201@\202\217\202\202\202\212\202\205\202\203\202\224\201@\202\203\202\217\202\215\202\211\202\216\202\207\201@\202\217\202\225\202\224\201@\202\217\202\206\201@\202\227\202\201\202\222\202\220\201@\202\204\202\222\202\211\202\226\202\205\201@\202\216\202\205\202\201\202\222\201@\202\212\202\225\202\220\202\211\202\224\202\205\202\222\201I";
char sMsgWarpExitCountdown[68] = "\202R\202\223\202\205\202\203\202\217\202\216\202\204\202\223\201@\202\224\202\217\201@\202\205\202\230\202\211\202\224\201@\202\206\202\222\202\217\202\215\201@\202\227\202\201\202\222\202\220\201@\202\204\202\222\202\211\202\226\202\205\201D";
char sMsgSpaceportUnderAttack[108] = "\202s\202\210\202\205\201@\202\223\202\220\202\201\202\203\202\205\202\220\202\217\202\222\202\224\201@\202\211\202\223\201@\202\225\202\216\202\204\202\205\202\222\201@\202\201\202\224\202\224\202\201\202\203\202\213\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\207\202\211\202\226\202\205\201@\202\201\202\223\202\223\202\211\202\223\202\224\202\201\202\216\202\203\202\205\201D";
char sMsgSpaceGraves[200] = "\202l\202\211\202\207\202\210\202\224\201@\202\202\202\205\201@\202\224\202\210\202\205\201@\202\223\202\220\202\201\202\203\202\205\201@\202\207\202\222\202\201\202\226\202\205\202\223\201c\201D\202h\202\224\201@\202\211\202\223\201@\202\226\202\205\202\222\202\231\201@\202\214\202\211\202\213\202\205\202\214\202\231\201@\202\224\202\210\202\201\202\224\201@\202\224\202\210\202\205\201@\202\205\202\216\202\205\202\215\202\231\201@\202\223\202\220\202\201\202\203\202\205\202\223\202\210\202\211\202\220\202\223\201@\202\201\202\222\202\205\201@\202\210\202\211\202\204\202\211\202\216\202\207\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\227\202\201\202\224\202\203\202\210\201@\202\217\202\225\202\224\201D";
char sMsgPositionUnknown[104] = "\202o\202\222\202\205\202\223\202\205\202\216\202\224\201@\202\220\202\217\202\223\202\211\202\224\202\211\202\217\202\216\201@\202\225\202\216\202\213\202\216\202\217\202\227\202\216\201c\201D\202b\202\201\202\216\201@\202\216\202\217\202\224\201@\202\205\202\230\202\211\202\224\201@\202\227\202\201\202\222\202\220\201@\202\204\202\222\202\211\202\226\202\205\201c";
char sMsgDataSpaceInvasion[68] = "\202h\202\216\202\226\202\201\202\223\202\211\202\217\202\216\201@\202\204\202\205\202\224\202\205\202\203\202\224\202\205\202\204\201@\202\211\202\216\201@\202\204\202\201\202\224\202\201\201@\202\223\202\220\202\201\202\203\202\205\201D";
char sMsgIHaveReturned[112] = "\202h\201@\202\210\202\201\202\226\202\205\201@\202\222\202\205\202\224\202\225\202\222\202\216\202\205\202\204\201D\202s\202\217\201@\202\223\202\201\202\226\202\205\201@\202\231\202\217\202\225\201@\202\206\202\222\202\217\202\215\201@\202\231\202\217\202\225\202\222\201@\202\206\202\217\202\217\202\214\202\211\202\223\202\210\201@\202\215\202\211\202\223\202\224\202\201\202\213\202\205\202\223\201D";
char sMsgCarrierTakingOff[116] = "\202s\202\210\202\205\201@\202\205\202\216\202\205\202\215\202\231\201@\202\207\202\211\202\201\202\216\202\224\201@\202\203\202\201\202\222\202\222\202\211\202\205\202\222\201@\202\211\202\223\201@\202\224\202\201\202\213\202\211\202\216\202\207\201@\202\217\202\206\202\206\201D\202d\202\226\202\205\202\222\202\231\202\217\202\216\202\205\201@\202\202\202\205\201@\202\201\202\214\202\205\202\222\202\224\201I\201I";
char sMsgSelfDestruct[184] = "\202s\202\210\202\205\201@\202\223\202\205\202\214\202\206\201|\202\204\202\205\202\223\202\224\202\222\202\225\202\203\202\224\201@\202\223\202\231\202\223\202\224\202\205\202\215\201@\202\206\202\217\202\222\201@\202\224\202\210\202\211\202\223\201@\202\206\202\201\202\203\202\211\202\214\202\211\202\224\202\231\201@\202\210\202\201\202\223\201@\202\202\202\205\202\205\202\216\201@\202\201\202\203\202\224\202\211\202\226\202\201\202\224\202\205\202\204\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\205\202\226\202\201\202\203\202\225\202\201\202\224\202\205\201@\202\211\202\215\202\215\202\205\202\204\202\211\202\201\202\224\202\205\202\214\202\231\201D";
char sMsgObjectBehind[80] = "\202t\202\216\202\213\202\216\202\217\202\227\202\216\201@\202\217\202\202\202\212\202\205\202\203\202\224\201@\202\201\202\220\202\220\202\222\202\217\202\201\202\203\202\210\202\211\202\216\202\207\201@\202\206\202\222\202\217\202\215\201@\202\202\202\205\202\210\202\211\202\216\202\204\201D";
char sMsgWillNotTolerate[96] = "\202h\201@\202\227\202\211\202\214\202\214\201@\202\216\202\217\202\224\201@\202\224\202\217\202\214\202\205\202\222\202\201\202\224\202\205\201@\202\201\202\216\202\231\202\217\202\216\202\205\201@\202\227\202\210\202\217\201@\202\207\202\205\202\224\202\223\201@\202\211\202\216\201@\202\215\202\231\201@\202\227\202\201\202\231\201c";
char sMsgRestrictedArea[104] = "\202s\202\210\202\211\202\223\201@\202\211\202\223\201@\202\201\201@\202\222\202\205\202\223\202\224\202\222\202\211\202\203\202\224\202\205\202\204\201@\202\201\202\222\202\205\202\201\201D\202o\202\214\202\205\202\201\202\223\202\205\201@\202\214\202\205\202\201\202\226\202\205\201@\202\211\202\215\202\215\202\205\202\204\202\211\202\201\202\224\202\205\202\214\202\231\201D";
char sMsgEndOfEarth[136] = "\202h\202\224\201@\202\223\202\205\202\205\202\215\202\223\201@\202\201\202\223\201@\202\211\202\206\201@\202\231\202\217\202\225\201@\202\223\202\224\202\211\202\214\202\214\201@\202\204\202\217\201@\202\216\202\217\202\224\201@\202\225\202\216\202\204\202\205\202\222\202\223\202\224\202\201\202\216\202\204\201D\202`\202\202\202\217\202\225\202\224\201@\202\224\202\210\202\205\201@\202\205\202\216\202\204\201@\202\217\202\206\201@\202d\202\201\202\222\202\224\202\210\201D";
char sMsgNothingElseToMention[100] = "\202s\202\210\202\205\202\222\202\205\201@\202\211\202\223\201@\202\216\202\217\201@\202\216\202\205\202\205\202\204\201@\202\206\202\217\202\222\201@\202\215\202\205\201@\202\224\202\217\201@\202\215\202\205\202\216\202\224\202\211\202\217\202\216\201@\202\201\202\216\202\231\202\224\202\210\202\211\202\216\202\207\201@\202\205\202\214\202\223\202\205\201D";
char sMsgNoDatabaseCode[104] = "\202b\202\201\202\216\202\216\202\217\202\224\201@\202\206\202\211\202\216\202\204\201@\202\224\202\210\202\205\201@\202\204\202\201\202\224\202\201\202\202\202\201\202\223\202\205\201@\202\203\202\217\202\204\202\205\201D\202h\202\224\201@\202\211\202\223\201@\202\224\202\217\202\217\201@\202\204\202\201\202\216\202\207\202\205\202\222\202\217\202\225\202\223\201D";
char sMsgShuttleDestroyed[140] = "\202s\202\210\202\205\201@\202\223\202\210\202\225\202\224\202\224\202\214\202\205\201@\202\227\202\201\202\223\201@\202\204\202\205\202\223\202\224\202\222\202\217\202\231\202\205\202\204\201@\202\202\202\231\201@\202\201\202\216\201@\202\225\202\216\202\213\202\216\202\217\202\227\202\216\201@\202\217\202\202\202\212\202\205\202\203\202\224\201@\202\212\202\225\202\223\202\224\201@\202\202\202\205\202\206\202\217\202\222\202\205\201@\202\224\202\201\202\213\202\205\201|\202\217\202\206\202\206\201D";
char sMsgTrespasserDetected[60] = "\201c\202\224\202\222\202\205\202\223\202\220\202\201\202\223\202\223\202\205\202\222\201@\202\204\202\205\202\224\202\205\202\203\202\224\202\205\202\204\201c\202\204\202\205\202\223\202\224\202\222\202\217\202\231\201c";
char sMsgFirstGameInLongTime[72] = "\202h\202\224\201f\202\223\201@\202\224\202\210\202\205\201@\202\206\202\211\202\222\202\223\202\224\201@\202\207\202\201\202\215\202\205\201@\202\211\202\216\201@\202\201\201@\202\214\202\217\202\216\202\207\201@\202\224\202\211\202\215\202\205\201c";
char sMsgNoneMayPass[56] = "\202q\202\205\202\223\202\224\202\222\202\211\202\203\202\224\202\205\202\204\201D\201c\202\216\202\217\202\216\202\205\201@\202\215\202\201\202\231\201@\202\220\202\201\202\223\202\223\201D";
char *gMissionNames[7] = { "MISSION 2", "MISSION 3", "MISSION 4", "SPECIAL\nMISSION 1", "SPECIAL\nMISSION 2", "SPECIAL\nMISSION 3", "HIDDEN LEVEL HINTS" };
char *sShipSpecLabels[8] = { "MODEL NUMBER", "OVERALL LENGTH", "WING WIDTH", "FULL MASS", "MAIN THRUSTERS", "SYSTEM NAME", "EQUIPMENT", "ExARMS" };
char *sShipSpecVenidium[8] = { "F98-VENIDIUM", "11.7m", "10.0m", "12400kg", "4200kg x 6", "ARBITLATOR", "55mm VULCAN", "FIRE BOMB" };
char *sShipSpecLathyrus[8] = { "F98-LATHYRUS", "12.1m", " 9.0m", "11400kg", "7600kg x 3", "VANGUARD", "LASER GUN", "MEGA LASER" };
char *sShipSpecWisteria[8] = { "F98-WISTERIA", "11.1m", "12.0m", "13700kg", "4600kg x 6", "ANNIHILATIONNER", "WAVE GUN", "GB BOMB" };
char sPasswordAlphabet[32] = "B0DFGJKLMRTV23456789";
char **sShipSpecTables[4] = { sShipSpecVenidium, sShipSpecLathyrus, sShipSpecWisteria, NULL };
u16 sPasswordKeys[4][12];
char gPassword[16];

void Password_InitKeys(void) {
    u16 (*row)[12];
    s16 i;
    s16 j;

    row = sPasswordKeys;
    for (i = 0; i < 4; i++, row++) {
        for (j = 0; j < 12; j++) {
            if (j == 0) {
                (*row)[j] = i * 69069 + 69069;
            } else {
                (*row)[j] = (*row)[j - 1] * 69069;
            }
        }
    }
}

/* A ship's speeds (gShipStats, 8 bytes): move and roll. */
struct S_3FBA0_1 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ f32 unk4;
};
/* The option item for the controls (src/445B0.c's S_445B0_1, 0x34 bytes). */
struct S_3FBA0_2 {
    /* 0x00 */ char pad0[0x2];
    /* 0x02 */ u8 unk2;
    /* 0x03 */ char pad3[0x9];
    /* 0x0C */ char *unkC[10];
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ s16 unk4;
};
extern struct S_3FBA0_1 gShipStats[];
extern struct S_3FBA0_2 gOptionsButtons[];
extern struct S_D_8009E4B0 gTextMetrics;
extern s8 D_800A365C;
extern s8 gTextBuffer;
extern u8 D_8009F830[];
extern f32 gMatrixStack[4][4];
int sprintf(char *, const char *, ...);
#define gSPObjLoadTxtr(pkt, tptr) gDma0p(pkt, 0xC1, tptr, 23)
#define gSPBgRectCopy(pkt, m) gDma0p(pkt, 0x02, m, 0)
#define RIGHT(s) (gGfx.unk178 - Text_GetWidth(s) * gTextMetrics.unk4 - 24)

void Password_Encode(score, maxHits, ship, mode, key)
    u32 score;
    u16 maxHits;
    u8 ship;
    u8 mode;
    u8 key;
{
    u8 *p;
    s16 i;
    u16 *keys;
    u32 div;
    u8 sum;
    s16 digit;
    u8 c;
    s16 t;

    p = gPassword;
    for (i = 0; i < 15; i++) {
        *p = 0;
        p++;
    }
    sum = 0;
    p = gPassword;
    keys = sPasswordKeys[key];
    mode &= 7;
    ship &= 3;
    key &= 3;
    div = 64000000;
    for (i = 0; i < 7; i++) {
        digit = score / div;
        c = (*keys + digit) % 20;
        *p = c;
        sum ^= c;
        p++;
        keys++;
        score -= digit * div;
        div /= 20;
    }
    div = 8000;
    for (i = 0; i < 4; i++) {
        digit = maxHits / div;
        c = (*keys + digit) % 20; sum ^= c;
        *p = c;
        p++;
        keys++;
        maxHits -= digit * div;
        div /= 20;
    }
    *p = mode;
    sum ^= mode;
    t = (ship << 2) | key;
    sum ^= t;
    p[1] = t;
    p += 2;
    *p = sum % 20;
    p = gPassword;
    for (i = 0; i < 14; i++) {
        *p = sPasswordAlphabet[*p];
        p++;
    }
}

u8 Password_Generate(s32 score, u16 maxHits, u8 ship, u8 mode) {
    u8 key;

    key = Rand_Int(0, 4);
    Password_InitKeys();
    Password_Encode(score, maxHits, ship, mode, key);
    return key;
}

void ShipSelect_Init(void) {
    Fade_Start(1, 0x20, 0, 0, 0);
    Stage_ResetRun();
    Options_UpdateRollingLabel();
    gScreenScratch.unk10 = 0;
    gScreenScratch.unk11 = 1;
    gScreenScratch.unkE = 300;
    gScreenScratch.unk12 = 0;
    gScreenScratch.unk13 = 0;
    gGfx.unk190 = File_LoadCompressed((u32) D_77BC80, (u32) D_781D80);
    gGfx.unk198.imageW = 320 << 2;
    gGfx.unk198.imageH = 240 << 2;
    gGfx.unk198.frameW = gGfx.unk178 << 2;
    gGfx.unk198.frameH = gGfx.unk17A << 2;
    gGfx.unk198.imageX = 0;
    gGfx.unk198.imageY = 0;
    gGfx.unk198.frameX = 0;
    gGfx.unk198.frameY = 0;
    gGfx.unk198.imagePtr = 0x1000008;
    gGfx.unk198.imageLoad = 0xFFF4;
    gGfx.unk198.imageFmt = 2;
    gGfx.unk198.imageSiz = 1;
    gGfx.unk198.imagePal = 0;
    gGfx.unk198.imageFlip = 0;
    guS2DInitBg(&gGfx.unk198);
    gGfx.unk1C0.type = 0x30;
    gGfx.unk1C0.image = (u64 *) 0x1012C10;
    gGfx.unk1C0.phead = 0x100;
    gGfx.unk1C0.pnum = 0xFF;
    gGfx.unk1C0.zero = 0;
    gGfx.unk1C0.sid = 0;
    gGfx.unk1C0.flag = 0x1012C10;
    gGfx.unk1C0.mask = -1;
    Player_LoadShipModels();
    gScreenScratch.unk0 = 0.0f;
    gScreenScratch.unk4 = 0.0f;
    gScreenScratch.unk8 = 0.0f;
    Camera_SetPosition(0.0f, 0.0f, 80.0f);
    Camera_SetRotation(-9.0f, -13.0f, 0.0f);
    Camera_SetRotationOrder(2, 1, 0);
    Music_Play(0xD);
    Sound_Play(0x2B5);
}


void ShipSelect_Free(void) {
    Music_Stop();
    File_Release(D_8009F800);
    Player_FreeShipModels();
}

void ShipSelect_Draw(void) {
    char **names;
    f32 f;
    f32 mtx[4][4];
    s16 y;
    s16 i;
    struct S_3FBA0_1 *stats;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_COPY);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) gGfx.unk190 + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.unk4->unk8++, D_8009F830);
    gSPBgRectCopy(gGfx.unk4->unk8++, &gGfx.unk198);
    gDPPipeSync(gGfx.unk4->unk8++);
    gDPSetCycleType(gGfx.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.unk4->unk8++);
    Text_SetupSmallFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    stats = &gShipStats[D_800A365C];
    Text_DrawSmall(20, y = 140, "MOVE :");
    Text_DrawSmall(20, y += 8, "ROLL :");
    y = 68;
    if (gScreenScratch.unk11 != 0) {
        names = sShipSpecTables[D_800A365C];
        Text_DrawSmall(176, y += 8, sShipSpecLabels[0]);
        Text_DrawSmall(RIGHT(names[0]), y += 8, names[0]);
        Text_DrawSmall(176, y += 8, "MOVE");
        sprintf((char *) &gTextBuffer, "%s", gOptionsButtons[0].unk2 != 0 ? "CONTROL PAD\0" : "CONTROL STICK");
        Text_DrawSmall(RIGHT((char *) &gTextBuffer), y += 8, (char *) &gTextBuffer);
        Text_DrawSmall(176, y += 8, "NORMAL ATTACK");
        sprintf((char *) &gTextBuffer, "%s", "A BUTTON");
        Text_DrawSmall(RIGHT((char *) &gTextBuffer), y += 8, (char *) &gTextBuffer);
        Text_DrawSmall(176, y += 8, "ExARMS ATTACK 1");
        sprintf((char *) &gTextBuffer, "%s BUTTON", gOptionsButtons[0].unk2 != 0 ? "L" : "Z");
        Text_DrawSmall(RIGHT((char *) &gTextBuffer), y += 8, (char *) &gTextBuffer);
        Text_DrawSmall(176, y += 8, "ExARMS ATTACK 2");
        sprintf((char *) &gTextBuffer, "%s", "B BUTTON");
        Text_DrawSmall(RIGHT((char *) &gTextBuffer), y += 8, (char *) &gTextBuffer);
        Text_DrawSmall(176, y += 8, "ROLLING");
        sprintf((char *) &gTextBuffer, "%s", gOptionsButtons[1].unk2 != 0 ? gOptionsButtons[1].unkC[1] : "R BUTTON");
        Text_DrawSmall(RIGHT((char *) &gTextBuffer), y += 8, (char *) &gTextBuffer);
        Text_DrawSmall(176, y += 8, "SPEED");
        sprintf((char *) &gTextBuffer, "%s", "C\177 BUTTON");
        Text_DrawSmall(RIGHT((char *) &gTextBuffer), y += 8, (char *) &gTextBuffer);
    } else {
        names = sShipSpecTables[D_800A365C];
        for (i = 0; i < 8; i++, names++) {
            Text_DrawSmall(176, y += 8, sShipSpecLabels[i]);
            Text_DrawSmall(RIGHT(*names), y += 8, *names);
        }
    }
    f = stats->unk0 / 7.0f;
    Gfx_SetPrimColor(0, 0xFF, 0, 0xFF);
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, 62, 140, 84.0f * f + 62.0f, 147);
    gDPPipeSync(gGfx.unk4->unk8++);
    f = stats->unk4 / 4.5f;
    Gfx_SetPrimColor(0xFF, 0xFF, 0, 0xFF);
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, 62, 148, 84.0f * f + 62.0f, 155);
    gDPPipeSync(gGfx.unk4->unk8++);
    Text_SetupLargeFont();
    if (gScreenScratch.unk12 == 0) {
        Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
    } else {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    }
    if ((gScreenScratch.unk12 == 0 && gScreenScratch.unk13 < 30) || gScreenScratch.unk12 != 0) {
        sprintf((char *) &gTextBuffer, "OK");
        Text_DrawLarge(20, 172, (char *) &gTextBuffer, 0);
    }
    if (gScreenScratch.unk12 != 0) {
        Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
    } else {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    }
    if ((gScreenScratch.unk12 != 0 && gScreenScratch.unk13 < 30) || gScreenScratch.unk12 == 0) {
        sprintf((char *) &gTextBuffer, "EXIT");
        Text_DrawLarge(20, 188, (char *) &gTextBuffer, 0);
    }
    Gfx_BeginTask(0);
    Camera_ApplyProjection();
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, 0.0f, 0.0f, 0.0f);
    Math_MtxFRotateX(mtx, gScreenScratch.unk0);
    Math_MtxFRotateY(mtx, gScreenScratch.unk4);
    Math_MtxFRotateZ(mtx, gScreenScratch.unk8);
    Math_MtxFScale(mtx, 1.0f, 1.0f, 1.0f);
    Math_MtxFMul(mtx, gGfx.unk4->unkE060, gMatrixStack);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    AnimPlayer_Draw(&gPlayer.unk110[gPlayer.unkDC]);
    switch (gScreenScratch.unk10) {
    case 2:
    case 3:
        if (gScreenScratch.unk12 == 0) {
            Text_SetupLargeFont();
            sprintf((char *) &gTextBuffer, "GOOD LUCK");
            Text_DrawLarge(32, 64, (char *) &gTextBuffer, 0);
        }
        break;
    }
}

s32 ShipSelect_Update(void) {
    Player_CheckController();
    gScreenScratch.unkE -= 2;
    if (gScreenScratch.unkE < 0) {
        gScreenScratch.unkE = 300;
        gScreenScratch.unk11 ^= 1;
    }
    gScreenScratch.unk0 += 0.5f;
    if (gScreenScratch.unk0 > 360.0f) {
        gScreenScratch.unk0 -= 360.0f;
    }
    gScreenScratch.unk4 += 2.0f;
    if (gScreenScratch.unk4 > 360.0f) {
        gScreenScratch.unk4 -= 360.0f;
    }
    gScreenScratch.unk13 += 2;
    if (gScreenScratch.unk13 >= 40) {
        gScreenScratch.unk13 = 0;
    }
    switch (gScreenScratch.unk10) {
    case 0:
        if (!(gGfx.unk184 & 0xB)) {
            gScreenScratch.unk10++;
        }
        break;
    case 1:
        if (D_80089A48 & 0xC00) {
            gScreenScratch.unk12 ^= 1;
            Sound_Play(0xDC);
        }
        if (gScreenScratch.unk12 == 0) {
            if (D_80089A48 & 0x100) {
                gPlayer.unkDC++;
            }
            if (D_80089A48 & 0x200) {
                gPlayer.unkDC--;
            }
            if (D_80089A48 & 0x300) {
                Sound_Play(0xDC);
            }
            if (gPlayer.unkDC < 0) {
                gPlayer.unkDC = 2;
            }
            if (gPlayer.unkDC >= 3) {
                gPlayer.unkDC = 0;
            }
        }
        if (D_80089A48 & 0x9000) {
            gScreenScratch.unk10++;
            if (gScreenScratch.unk12 == 0) {
                gPlayer.unkCC = gPlayer.unkDC;
                Player_Init();
                Sound_Play(0x2B7);
                Sound_Play(0x12);
                if (D_800A9500 > 0 && D_800A9500 < 3) {
                    gGame.unk8++;
                }
                if (D_800A9500 >= 3 && D_800A9500 < 13) {
                    gGame.unk4++;
                }
                if (gGame.unk4 >= 9999999) {
                    gGame.unk4 = 9999999;
                }
                if (gGame.unk8 >= 9999999) {
                    gGame.unk8 = 9999999;
                }
                PadMgr_Request(1);
            } else {
                Sound_Play(0xDD);
            }
        }
        break;
    case 2:
        gScreenScratch.unk10++;
        Music_FadeOut(0x10);
        Fade_Start(6, 0xE, 0, 0, 0);
        break;
    case 3:
        if (!(gGfx.unk184 & 0xB)) {
            gGfx.unk184 = 0;
            ShipSelect_Free();
            Game_ClearFrame();
            if (gScreenScratch.unk12 == 0) {
                return 0x1B;
            }
            return 5;
        }
        break;
    }
    ShipSelect_Draw();
    return 0x1A;
}
