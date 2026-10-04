#include "common.h"

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x50];
    /* 0x050 */ s16 unk50;                          /* inferred */
    /* 0x052 */ char pad52[0x18];                   /* maybe part of unk50[0xD]s32 */
    /* 0x06A */ u8 unk6A;                           /* inferred */
    /* 0x06B */ s8 unk6B;                           /* inferred */
    /* 0x06C */ char pad6C[0x794];                  /* maybe part of unk6B[0x795]s32 */
};                                                  /* size = 0x800 */
/* A credits page (0xC bytes; a time of -1 ends the list): when it shows, and two lines. */
struct S_B230_1 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ char *unk4[2];
};
/* The credits player: the page, its fade, the clock, a hold timer, the screen state and the
 * page phase. */
struct S_D_800ABC28 {
    /* 0x000 */ struct S_B230_1 *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ u8 unkE;
    /* 0x00F */ s8 unkF;
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern struct S_D_8009F670 gGfx;
extern s8 D_8009F7F4;
extern u16 D_800A94FC;
extern u16 D_80089A46;
void Opening_DrawCredit(struct S_B230_1 *entry);
void Opening_UpdateCredits(void);
extern u8 D_800A364C;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800ABC28 gScreenScratch;
void Opening_Init(void);
void Opening_Destroy(void);

struct S_B230_1 sOpeningCredits[12] = {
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

void Opening_DrawCredit(struct S_B230_1 *entry) {
    char **line;
    s16 i;
    s16 y;

    Text_SetupLargeFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gScreenScratch.unk4);
    line = entry->unk4;
    y = 0xBC;
    for (i = 0; i < 2; i++, y += 16, line++) {
        Text_DrawLarge(gGfx.unk178 - Text_GetWidth(*line) * gTextMetrics.unk8 - 20, y, *line, 0);
    }
}



void Opening_Init(void) {
    Fade_Start(1, 0x10, 0, 0, 0);
    gScreenScratch.unk0 = sOpeningCredits;
    gScreenScratch.unk8 = 0;
    gScreenScratch.unkE = 0;
    gScreenScratch.unkF = -1;
    Stage_ResetRun();
    D_800A364C = gStage.unk6A;
    gStage.unk6A = (u8) ((s32) (gStage.unk6A + 1) % 3);
    gStage.unk6B = 0;
    gStage.unk50 = 0;
    func_80040F98();
    Stage_Init();
}


void Opening_Destroy(void) {
    Stage_Free();
}

void Opening_UpdateCredits(void) {
    struct S_B230_1 *entry;

    if (gScreenScratch.unk0 != NULL) {
        entry = gScreenScratch.unk0;
        switch (gScreenScratch.unkF) {
        case -1:
            if (gScreenScratch.unk8 >= entry->unk0) {
                gScreenScratch.unkF++;
                gScreenScratch.unk4 = 0.0f;
            }
            break;
        case 0:
            gScreenScratch.unk4 += 8.0f;
            if (gScreenScratch.unk4 > 255.0f) {
                gScreenScratch.unkF++;
                gScreenScratch.unk4 = 255.0f;
                gScreenScratch.unkC = 180;
            }
            break;
        case 1:
            gScreenScratch.unkC -= 2;
            if (gScreenScratch.unkC < 0) {
                gScreenScratch.unkF++;
            }
            break;
        case 2:
            gScreenScratch.unk4 -= 8.0f;
            if (gScreenScratch.unk4 < 0.0f) {
                gScreenScratch.unkF = -1;
                gScreenScratch.unk0 = ++entry;
                if (entry->unk0 == -1) {
                    gScreenScratch.unk0 = NULL;
                }
            }
            break;
        }
        if (gScreenScratch.unkF >= 0) {
            Opening_DrawCredit(gScreenScratch.unk0);
        }
    }
}

s32 Opening_Update(void) {
    gScreenScratch.unk8 += 2;
    switch (gScreenScratch.unkE) {
    case 0:
        if (!(D_8009F7F4 & 0xB)) {
            gScreenScratch.unkE++;
        }
        break;
    case 1:
        if ((D_800A94FC & 0x2000) || (D_80089A46 & 0x9000)) {
            gScreenScratch.unkE++;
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
