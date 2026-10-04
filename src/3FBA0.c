#include "common.h"

extern u8 D_77BC80[];
extern u8 D_781D80[];

void Password_InitKeys(void);
void Password_Encode();
void ShipSelect_Draw(void);
void ShipSelect_Free(void);

char *gOptionHelpTexts[20] = {
    "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "Are you sure ?\nA BUTTON : OK\nB BUTTON : CANCEL", "Deleting.....",
};
char gNowSavingText[12] = "NOW SAVING";
char gNoControllerText[28] = "\202m\202\217\201@\202b\202\217\202\216\202\224\202\222\202\217\202\214\202\214\202\205\202\222";
/* The text boxes (src/1D060.c's layout); src/F440.c draws entry 18. */
TextBox gTextBoxes[32] = {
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

int sprintf(char *, const char *, ...);
#define RIGHT(s) (gGfx.screenWidth - Text_GetWidth(s) * gTextMetrics.smallW - 24)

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
    div = PASSWORD_SCORE_DIVISOR;
    for (i = 0; i < 7; i++) {
        digit = score / div;
        c = (*keys + digit) % PASSWORD_BASE;
        *p = c;
        sum ^= c;
        p++;
        keys++;
        score -= digit * div;
        div /= PASSWORD_BASE;
    }
    div = PASSWORD_HITS_DIVISOR;
    for (i = 0; i < 4; i++) {
        digit = maxHits / div;
        c = (*keys + digit) % PASSWORD_BASE; sum ^= c;
        *p = c;
        p++;
        keys++;
        maxHits -= digit * div;
        div /= PASSWORD_BASE;
    }
    *p = mode;
    sum ^= mode;
    t = (ship << 2) | key;
    sum ^= t;
    p[1] = t;
    p += 2;
    *p = sum % PASSWORD_BASE;
    p = gPassword;
    for (i = 0; i < 14; i++) {
        *p = sPasswordAlphabet[*p];
        p++;
    }
}

u8 Password_Generate(s32 score, u16 maxHits, u8 ship, u8 mode) {
    u8 key;

    key = Rand_Int(RAND_GEN_SYSTEM, 4);
    Password_InitKeys();
    Password_Encode(score, maxHits, ship, mode, key);
    return key;
}

void ShipSelect_Init(void) {
    Fade_Start(FADE_IN, 0x20, 0, 0, 0);
    Stage_ResetRun();
    Options_UpdateRollingLabel();
    gScreenScratch.shipSelect.state = 0;
    gScreenScratch.shipSelect.page = 1;
    gScreenScratch.shipSelect.pageTimer = 300;
    gScreenScratch.shipSelect.okCursor = 0;
    gScreenScratch.shipSelect.blinkTimer = 0;
    gGfx.bgImage = File_LoadCompressed((u32) D_77BC80, (u32) D_781D80);
    gGfx.bg.b.imageW = 320 << 2;
    gGfx.bg.b.imageH = 240 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = 0x1000008;
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = (u64 *) 0x1012C10;
    gGfx.bgTlut.tlut.phead = 0x100;
    gGfx.bgTlut.tlut.pnum = 0xFF;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x1012C10;
    gGfx.bgTlut.tlut.mask = -1;
    Player_LoadShipModels();
    gScreenScratch.shipSelect.rotX = 0.0f;
    gScreenScratch.shipSelect.rotY = 0.0f;
    gScreenScratch.shipSelect.unk8 = 0.0f;
    Camera_SetPosition(0.0f, 0.0f, 80.0f);
    Camera_SetRotation(-9.0f, -13.0f, 0.0f);
    Camera_SetRotationOrder(2, 1, 0);
    Music_Play(SEQ_SHIP_SELECT);
    Sound_Play(SFX_VOICE_SHIP_SELECT);
}


void ShipSelect_Free(void) {
    Music_Stop();
    File_Release(gGfx.bgImage);
    Player_FreeShipModels();
}

void ShipSelect_Draw(void) {
    char **names;
    f32 f;
    f32 mtx[4][4];
    s16 y;
    s16 i;
    ShipStats *stats;

    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32) gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_DECALRGB);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupSmallFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    stats = &gShipStats[gPlayer.shipCursor];
    Text_DrawSmall(20, y = 140, "MOVE :");
    Text_DrawSmall(20, y += 8, "ROLL :");
    y = 68;
    if (gScreenScratch.shipSelect.page != 0) {
        names = sShipSpecTables[gPlayer.shipCursor];
        Text_DrawSmall(176, y += 8, sShipSpecLabels[0]);
        Text_DrawSmall(RIGHT(names[0]), y += 8, names[0]);
        Text_DrawSmall(176, y += 8, "MOVE");
        sprintf(gTextBuffer, "%s", gOptionsButtons[0].value != MOVE_CONTROL_STICK ? "CONTROL PAD\0" : "CONTROL STICK");
        Text_DrawSmall(RIGHT(gTextBuffer), y += 8, gTextBuffer);
        Text_DrawSmall(176, y += 8, "NORMAL ATTACK");
        sprintf(gTextBuffer, "%s", "A BUTTON");
        Text_DrawSmall(RIGHT(gTextBuffer), y += 8, gTextBuffer);
        Text_DrawSmall(176, y += 8, "ExARMS ATTACK 1");
        sprintf(gTextBuffer, "%s BUTTON", gOptionsButtons[0].value != MOVE_CONTROL_STICK ? "L" : "Z");
        Text_DrawSmall(RIGHT(gTextBuffer), y += 8, gTextBuffer);
        Text_DrawSmall(176, y += 8, "ExARMS ATTACK 2");
        sprintf(gTextBuffer, "%s", "B BUTTON");
        Text_DrawSmall(RIGHT(gTextBuffer), y += 8, gTextBuffer);
        Text_DrawSmall(176, y += 8, "ROLLING");
        sprintf(gTextBuffer, "%s", gOptionsButtons[1].value != ROLLING_R_BUTTON ? gOptionsButtons[1].values[1] : "R BUTTON");
        Text_DrawSmall(RIGHT(gTextBuffer), y += 8, gTextBuffer);
        Text_DrawSmall(176, y += 8, "SPEED");
        sprintf(gTextBuffer, "%s", "C\177 BUTTON");
        Text_DrawSmall(RIGHT(gTextBuffer), y += 8, gTextBuffer);
    } else {
        names = sShipSpecTables[gPlayer.shipCursor];
        for (i = 0; i < 8; i++, names++) {
            Text_DrawSmall(176, y += 8, sShipSpecLabels[i]);
            Text_DrawSmall(RIGHT(*names), y += 8, *names);
        }
    }
    f = stats->moveSpeed / 7.0f;
    Gfx_SetPrimColor(0, 0xFF, 0, 0xFF);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
    gDPFillRectangle(gGfx.disp->gfxHead++, 62, 140, 84.0f * f + 62.0f, 147);
    gDPPipeSync(gGfx.disp->gfxHead++);
    f = stats->rollSpeed / 4.5f;
    Gfx_SetPrimColor(0xFF, 0xFF, 0, 0xFF);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
    gDPFillRectangle(gGfx.disp->gfxHead++, 62, 148, 84.0f * f + 62.0f, 155);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupLargeFont();
    if (gScreenScratch.shipSelect.okCursor == 0) {
        Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
    } else {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    }
    if ((gScreenScratch.shipSelect.okCursor == 0 && gScreenScratch.shipSelect.blinkTimer < 30) || gScreenScratch.shipSelect.okCursor != 0) {
        sprintf(gTextBuffer, "OK");
        Text_DrawLarge(20, 172, gTextBuffer, 0);
    }
    if (gScreenScratch.shipSelect.okCursor != 0) {
        Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
    } else {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    }
    if ((gScreenScratch.shipSelect.okCursor != 0 && gScreenScratch.shipSelect.blinkTimer < 30) || gScreenScratch.shipSelect.okCursor == 0) {
        sprintf(gTextBuffer, "EXIT");
        Text_DrawLarge(20, 188, gTextBuffer, 0);
    }
    Gfx_BeginTask(GFX_UCODE_F3DLX);
    Camera_ApplyProjection();
    Math_MtxFIdentity(mtx);
    Math_MtxFTranslate(mtx, 0.0f, 0.0f, 0.0f);
    Math_MtxFRotateX(mtx, gScreenScratch.shipSelect.rotX);
    Math_MtxFRotateY(mtx, gScreenScratch.shipSelect.rotY);
    Math_MtxFRotateZ(mtx, gScreenScratch.shipSelect.unk8);
    Math_MtxFScale(mtx, 1.0f, 1.0f, 1.0f);
    Math_MtxFMul(mtx, gGfx.disp->viewMtxF, gMatrixStack[0]);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, 0xFFFFFF00);
    AnimPlayer_Draw(&gPlayer.shipModels[gPlayer.shipCursor]);
    switch (gScreenScratch.shipSelect.state) {
    case 2:
    case 3:
        if (gScreenScratch.shipSelect.okCursor == 0) {
            Text_SetupLargeFont();
            sprintf(gTextBuffer, "GOOD LUCK");
            Text_DrawLarge(32, 64, gTextBuffer, 0);
        }
        break;
    }
}

s32 ShipSelect_Update(void) {
    Player_CheckController();
    gScreenScratch.shipSelect.pageTimer -= TIME_STEP;
    if (gScreenScratch.shipSelect.pageTimer < 0) {
        gScreenScratch.shipSelect.pageTimer = 300;
        gScreenScratch.shipSelect.page ^= 1;
    }
    gScreenScratch.shipSelect.rotX += 0.5f;
    if (gScreenScratch.shipSelect.rotX > 360.0f) {
        gScreenScratch.shipSelect.rotX -= 360.0f;
    }
    gScreenScratch.shipSelect.rotY += 2.0f;
    if (gScreenScratch.shipSelect.rotY > 360.0f) {
        gScreenScratch.shipSelect.rotY -= 360.0f;
    }
    gScreenScratch.shipSelect.blinkTimer += TIME_STEP;
    if (gScreenScratch.shipSelect.blinkTimer >= 40) {
        gScreenScratch.shipSelect.blinkTimer = 0;
    }
    switch (gScreenScratch.shipSelect.state) {
    case 0:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            gScreenScratch.shipSelect.state++;
        }
        break;
    case 1:
        if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
            gScreenScratch.shipSelect.okCursor ^= 1;
            Sound_Play(SFX_MENU_CURSOR);
        }
        if (gScreenScratch.shipSelect.okCursor == 0) {
            if (gController.pressedAll & CONT_RIGHT) {
                gPlayer.shipCursor++;
            }
            if (gController.pressedAll & CONT_LEFT) {
                gPlayer.shipCursor--;
            }
            if (gController.pressedAll & (CONT_LEFT | CONT_RIGHT)) {
                Sound_Play(SFX_MENU_CURSOR);
            }
            if (gPlayer.shipCursor < 0) {
                gPlayer.shipCursor = SHIP_COUNT - 1;
            }
            if (gPlayer.shipCursor >= SHIP_COUNT) {
                gPlayer.shipCursor = 0;
            }
        }
        if (gController.pressedAll & (CONT_A | CONT_START)) {
            gScreenScratch.shipSelect.state++;
            if (gScreenScratch.shipSelect.okCursor == 0) {
                gPlayer.ship = gPlayer.shipCursor;
                Player_Init();
                Sound_Play(SFX_VOICE_SHIP_CONFIRM);
                Sound_Play(SFX_SHIP_CONFIRM);
                if (gStage.stage > STAGE_OPENING && gStage.stage < STAGE_MISSION_1) {
                    gGame.caravanPlays++;
                }
                if (gStage.stage >= STAGE_MISSION_1 && gStage.stage < STAGE_DEBUG) {
                    gGame.normalPlays++;
                }
                if (gGame.normalPlays >= PLAY_COUNT_MAX) {
                    gGame.normalPlays = PLAY_COUNT_MAX;
                }
                if (gGame.caravanPlays >= PLAY_COUNT_MAX) {
                    gGame.caravanPlays = PLAY_COUNT_MAX;
                }
                PadMgr_Request(PAD_REQUEST_SAVE_WRITE);
            } else {
                Sound_Play(SFX_MENU_CANCEL);
            }
        }
        break;
    case 2:
        gScreenScratch.shipSelect.state++;
        Music_FadeOut(0x10);
        Fade_Start(FADE_OUT | FADE_HOLD, 0xE, 0, 0, 0);
        break;
    case 3:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            gGfx.fadeMode = 0;
            ShipSelect_Free();
            Game_ClearFrame();
            if (gScreenScratch.shipSelect.okCursor == 0) {
                return GAME_MODE_STAGE_INIT;
            }
            return GAME_MODE_TITLE_INIT;
        }
        break;
    }
    ShipSelect_Draw();
    return GAME_MODE_SHIP_SELECT;
}
