#include "common.h"

struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern GfxGlobals gGfx;
extern s8 D_8009F7F4;
extern u16 D_800A94FC;
extern u16 D_80089A46;
void Opening_DrawCredit(CreditEntry *entry);
void Opening_UpdateCredits(void);
extern u8 D_800A364C;
extern StageState gStage;
extern ScreenScratch gScreenScratch;
void Opening_Init(void);
void Opening_Destroy(void);

CreditEntry sOpeningCredits[12] = {
    { 1100, { "PRODUCER       ", " T.TAKAHASHI   " } },
    { 1420, { "SUPERVISER     ", " S.NAKAMOTO    " } },
    { 1740, { "PRODUCT MANAGER", " A.IKEDA       " } },
    { 2060, { "PLANNER        ", " M.NAKAMURA    " } },
    { 2380, { "DESIGNER       ", " H.SOMA        " } },
    { 2700, { "DESIGNER       ", " H.KIMOTO      " } },
    { 3020, { "DESIGNER       ", " K.KASAHARA    " } },
    { 3340, { "MUSIC          ", " I.SHIMAKURA   " } },
    { 3660, { "SOUND EFFECT   ", " O.NARITA      " } },
    { 3980, { "PROGRAMMER     ", " M.MURATA      " } },
    { 4300, { "PROGRAMMER     ", " K.TSUBOTA     " } },
    { -1, { NULL, NULL } },
};

void Opening_DrawCredit(CreditEntry *entry) {
    char **line;
    s16 i;
    s16 y;

    Text_SetupLargeFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gScreenScratch.opening.alpha);
    line = entry->line;
    y = 0xBC;
    for (i = 0; i < 2; i++, y += 16, line++) {
        Text_DrawLarge(gGfx.screenWidth - Text_GetWidth(*line) * gTextMetrics.unk8 - 20, y, *line, 0);
    }
}



void Opening_Init(void) {
    Fade_Start(1, 0x10, 0, 0, 0);
    gScreenScratch.opening.entry = sOpeningCredits;
    gScreenScratch.opening.clock = 0;
    gScreenScratch.opening.state = 0;
    gScreenScratch.opening.phase = -1;
    Stage_ResetRun();
    D_800A364C = gStage.demoShip;
    gStage.demoShip = (u8) ((s32) (gStage.demoShip + 1) % 3);
    gStage.demoStart = 0;
    gStage.stage = 0;
    Player_Init();
    Stage_Init();
}


void Opening_Destroy(void) {
    Stage_Free();
}

void Opening_UpdateCredits(void) {
    CreditEntry *entry;

    if (gScreenScratch.opening.entry != NULL) {
        entry = gScreenScratch.opening.entry;
        switch (gScreenScratch.opening.phase) {
        case -1:
            if (gScreenScratch.opening.clock >= entry->time) {
                gScreenScratch.opening.phase++;
                gScreenScratch.opening.alpha = 0.0f;
            }
            break;
        case 0:
            gScreenScratch.opening.alpha += 8.0f;
            if (gScreenScratch.opening.alpha > 255.0f) {
                gScreenScratch.opening.phase++;
                gScreenScratch.opening.alpha = 255.0f;
                gScreenScratch.opening.hold = 180;
            }
            break;
        case 1:
            gScreenScratch.opening.hold -= 2;
            if (gScreenScratch.opening.hold < 0) {
                gScreenScratch.opening.phase++;
            }
            break;
        case 2:
            gScreenScratch.opening.alpha -= 8.0f;
            if (gScreenScratch.opening.alpha < 0.0f) {
                gScreenScratch.opening.phase = -1;
                gScreenScratch.opening.entry = ++entry;
                if (entry->time == -1) {
                    gScreenScratch.opening.entry = NULL;
                }
            }
            break;
        }
        if (gScreenScratch.opening.phase >= 0) {
            Opening_DrawCredit(gScreenScratch.opening.entry);
        }
    }
}

s32 Opening_Update(void) {
    gScreenScratch.opening.clock += 2;
    switch (gScreenScratch.opening.state) {
    case 0:
        if (!(D_8009F7F4 & 0xB)) {
            gScreenScratch.opening.state++;
        }
        break;
    case 1:
        if ((D_800A94FC & 0x2000) || (D_80089A46 & 0x9000)) {
            gScreenScratch.opening.state++;
            Fade_Start(2, 0x10, 0, 0, 0);
            Music_FadeOut(0x1E);
        }
        break;
    case 2:
        if (!(D_8009F7F4 & 0xB)) {
            Opening_Destroy();
            Game_ClearFrame();
            return 5;
        }
        break;
    }
    Stage_Update();
    Opening_UpdateCredits();
    return 4;
}
