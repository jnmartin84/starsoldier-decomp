#include "common.h"

struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x24];
    /* 0x02C */ f32 unk2C;                          /* inferred */
    /* 0x030 */ char pad30[0x140];                  /* maybe part of unk2C[0x51]s32 */
    /* 0x170 */ s16 unk170;                         /* inferred */
    /* 0x172 */ char pad172[0x6];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ char pad17A[0xA];
    /* 0x184 */ s8 unk184;                          /* inferred */
    /* 0x185 */ char pad185[0x67B];                 /* maybe part of unk184[0x67C]s32 */
};                                                  /* size = 0x800 */
/* A text line (0x4A bytes): the string, its position, its alpha and colour. */
struct S_4FFE0_2 {
    /* 0x00 */ char unk0[0x40];
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ s16 unk44;
    /* 0x46 */ u8 unk46;
    /* 0x47 */ u8 unk47;
    /* 0x48 */ u8 unk48;
};
/* A stage (0x48 bytes, the table gStageTable): ROM ranges to load and a time limit. */
struct S_4FFE0_3 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ char pad8[0x28];
    /* 0x30 */ void *unk30;
    /* 0x34 */ void *unk34;
    /* 0x38 */ void *unk38;
    /* 0x3C */ void *unk3C;
    /* 0x40 */ u64 unk40;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ u32 unkC;
    /* 0x10 */ char pad10[0x9];
    /* 0x19 */ u8 unk19;
    /* 0x1A */ char pad1A[0x2];
    /* 0x1C */ u8 unk1C;
};
struct S_D_8007D750 {
    /* 0x0 */ char pad0[0x2];
    /* 0x2 */ u8 unk2;
};
/* A timed event of a stage (0x10 bytes, ended by a zero time): a time and a sound. */
struct S_4FFE0_9 {
    /* 0x00 */ u64 unk0;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ char padA[0x6];
};
/* The game state. */
struct S_D_800A94B0 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ void *unk8;
    /* 0x00C */ void *unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ struct S_4FFE0_9 *unk14;
    /* 0x018 */ u64 unk18;
    /* 0x020 */ u64 unk20;
    /* 0x028 */ struct S_4FFE0_3 *unk28;
    /* 0x02C */ char pad2C[0x4];
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ s16 unk50;
    /* 0x052 */ u16 unk52;
    /* 0x054 */ u16 unk54;
    /* 0x056 */ s16 unk56;
    /* 0x058 */ char pad58[0x6];
    /* 0x05E */ s16 unk5E;
    /* 0x060 */ s16 unk60;
    /* 0x062 */ s16 unk62;
    /* 0x064 */ s16 unk64;
    /* 0x066 */ u8 unk66;
    /* 0x067 */ u8 unk67;
    /* 0x068 */ u8 unk68;
    /* 0x069 */ s8 unk69;
    /* 0x06A */ char pad6A[0x1];
    /* 0x06B */ u8 unk6B;
    /* 0x06C */ u8 unk6C;
    /* 0x06D */ u8 unk6D;
    /* 0x06E */ u8 unk6E;
    /* 0x06F */ u8 unk6F;
    /* 0x070 */ u8 unk70;
    /* 0x071 */ u8 unk71;
    /* 0x072 */ u8 unk72;
    /* 0x073 */ s8 unk73;
    /* 0x074 */ u8 unk74;
    /* 0x075 */ char pad75[0x3];
    /* 0x078 */ s16 unk78;
    /* 0x07A */ s16 unk7A;
    /* 0x07C */ s16 unk7C;
    /* 0x07E */ char pad7E[0x2];
    /* 0x080 */ s32 unk80;
    /* 0x084 */ struct S_4FFE0_2 *unk84;
    /* 0x088 */ struct S_4FFE0_2 *unk88;
    /* 0x08C */ s8 unk8C;
    /* 0x08D */ s8 unk8D;
    /* 0x08E */ s8 unk8E;
    /* 0x08F */ char pad8F[0x1];
    /* 0x090 */ struct S_4FFE0_2 unk90[11];
};                                                  /* size = 0x3C0 */
/* A rule of the table at gStageRules (0xC bytes, ended by a key of -1). */
struct S_4FFE0_1 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ u16 unk8;
    /* 0xA */ u16 unkA;
};
/* A line of the player's status text (0x42 bytes, four at D_800A3580+0x160): shown when unk0 >= 0. */
struct S_4FFE0_7 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ char unk2[0x40];
};
/* An entry of the table at D_8007C4B8 (0xC bytes): a name first. */
struct S_4FFE0_8 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ char pad4[0x8];
};
/* The player (src/10B20.c). */
struct S_D_800A3580 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ char pad4[0xA0];
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ char padA8[0x4];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ s32 unkB8;
    /* 0x0BC */ s32 unkBC;
    /* 0x0C0 */ char padC0[0x4];
    /* 0x0C4 */ s16 unkC4;
    /* 0x0C6 */ char padC6[0x1];
    /* 0x0C7 */ s8 unkC7;
    /* 0x0C8 */ s8 unkC8;
    /* 0x0C9 */ s8 unkC9;
    /* 0x0CA */ u8 unkCA;
    /* 0x0CB */ char padCB[0x1];
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ u8 unkCD;
    /* 0x0CE */ char padCE[0xA];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ s8 unkD9;
    /* 0x0DA */ char padDA[0x22];
    /* 0x0FC */ s32 unkFC;
    /* 0x100 */ char pad100[0x4C];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ u16 unk152;
    /* 0x154 */ s8 unk154;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s8 unk15C;
    /* 0x15D */ s8 unk15D;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ struct S_4FFE0_7 unk160[4];
};
/* The display state (src/1FCA0.c). */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* A score table entry (12 bytes; gScoreTable holds rows of five): score, a count, a flag byte, a name. */
struct S_4FFE0_5 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ char unk7[5];
};                                                  /* size = 0xC */
/* An image drawn by Gfx_DrawImageCI4 (0x18 bytes, the table gHudImages; struct S_B6B0_8 in src/B6B0.c). */
struct S_4FFE0_4 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
};                                                  /* size = 0x18 */
/* The text metrics (src/1D060.c). */
struct S_D_8009E4B0 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern struct S_4FFE0_5 gScoreTable[];
extern struct S_4FFE0_4 gHudImages[];
extern char *gModeNames[];
extern char *gRankSuffixes[];
extern u16 D_800A94FC;
extern u16 D_800ABC10;
extern char *gStageNames[];
extern u16 D_80089A48;
extern u16 D_80089A46;
extern u64 D_800A9C70;
s16 Stage_UpdateResults(void);
extern struct S_4FFE0_8 D_8007C4B8[];
extern struct S_4FFE0_1 gStageRules[];
extern struct S_D_800A3580 D_800A3580;
extern s16 D_800A3644;
void Stage_DrawHud(void);
void Stage_DrawResults(void);
void Stage_DrawDemoRanking(void);
int sprintf(char *, const char *, ...);
extern char gTextBuffer[];
extern u8 D_8007F638[];
s32 strlen(const char *);
extern struct S_D_800ABC00 gGame;
extern struct S_D_8007D750 gOptionsDifficulty;
extern struct S_4FFE0_3 gStageTable[];
extern u8 D_8007D752;
extern u8 gGameSchedClient[];
extern u8 D_7D4480[];
extern u8 D_7DEDD0[];
extern u8 D_7CBA50[];
extern u8 D_7CE180[];
void *File_LoadCompressed(void *, void *);
void Stage_BuildResults(void);
extern s16 D_800A9500;
extern s8 D_800ABC1C;
extern struct S_D_8009F670 gGfx;
void Stage_UpdateAmbient(void);
extern u8 D_800A9517;
void Stage_PlayMusic(s16 seq);
void Stage_PlaySound(s16 soundId);
void Stage_Free(void);
void Stage_UpdateObjects(void);

struct S_D_800A94B0 gStage;

void Stage_ResetRun(void) {
    s32 t;

    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    gStage.unk52 = 0;
    gStage.unk54 = 0;
    gStage.unk68 = 1;
    gStage.unk6B = 0;
    t = gStage.unk6D;
    D_800A3580.unk0 = 0;
    D_800A3580.unkFC = 0;
    D_800A3580.unkAC = 0;
    D_800A3580.unkCC = 0;
    D_800A3580.unkCA = 0;
    D_800A3580.unkCD = 0;
    D_800A3580.unkD8 = 0;
    if (t != 0) {
        if (t >= 2) {
            D_800A3580.unkD8 = 3;
        } else {
            D_800A3580.unkD8 = 1;
        }
        t = D_800A3580.unk152;
        gStage.unk52 = t;
        gStage.unk54 = t;
    } else {
        t = -1;
        D_800A3580.unk14C = t;
        D_800A3580.unk150 = 0;
        D_800A3580.unk152 = 0;
        D_800A3580.unk154 = t;
    }
    gStage.unk6D = 0;
}

void Stage_DrawPause(void) {
    s16 y;

    if (D_800ABC10 == 0x1C && (gStage.unk4C & 1)) {
        Gfx_SetPrimColor(0, 0, 0, 0xC4);
        gDPPipeSync(gGfx.unk4->unk8++);
        Gfx_SetRenderMode(3, 2);
        gDPFillRectangle(gGfx.unk4->unk8++, 64, 50, 256, 198);
        gDPPipeSync(gGfx.unk4->unk8++);
        Text_SetupLargeFont();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "PAUSE");
        Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x3E,
                      gTextBuffer, 0);
        if (gStage.unk72 == 0) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((gStage.unk72 == 0 && gStage.unk71 < 30) || gStage.unk72 != 0) {
            sprintf(gTextBuffer, "CANCEL");
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x5E,
                          gTextBuffer, 0);
        }
        if (gStage.unk72 == 1) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((gStage.unk72 == 1 && gStage.unk71 < 30) || gStage.unk72 != 1) {
            sprintf(gTextBuffer, "EXIT");
            Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x6E,
                          gTextBuffer, 0);
        }
        if (D_800A9500 < 3) {
            if (gStage.unk72 == 2) {
                Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
            } else {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            }
            if ((gStage.unk72 == 2 && gStage.unk71 < 30) || gStage.unk72 != 2) {
                sprintf(gTextBuffer, "RESTART");
                Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                              0x7E, gTextBuffer, 0);
            }
        }
        Text_SetupSmallFont();
        y = 0x96;
        sprintf(gTextBuffer, "MAXHIT              %5d", D_800A3580.unk150);
        Text_DrawSmall((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        sprintf(gTextBuffer, "ENEMY MAXHIT        %5d", D_800A3580.unkB8);
        Text_DrawSmall((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        sprintf(gTextBuffer, "BOSS  MAXHIT        %5d", D_800A3580.unkBC);
        Text_DrawSmall((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        if (D_800A3580.unk15D == -1) {
            sprintf(gTextBuffer, "OUT OF RANKING           ");
        } else {
            sprintf(gTextBuffer, "RANKING               %d%s", D_800A3580.unk15D + 1, gRankSuffixes[D_800A3580.unk15D]);
        }
        Text_DrawSmall((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        if (D_800A3580.unk15C == -1) {
            sprintf(gTextBuffer, "YOUR TOP PLAYER          ");
        } else {
            sprintf(gTextBuffer, "NEXT RANK SCORE %9d", D_800A3580.unk158);
        }
        Text_DrawSmall((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
    }
}

void Stage_SetTimerColor(void) {
    s16 pulse;
    u8 r;
    u8 g;

    pulse = (gGfx.unk4->unkE358 << 4) & 0x1FF;
    if (pulse >= 0x100) {
        pulse = 0x1FF - pulse;
    }
    r = pulse;
    g = 0xFF;
    if (D_800A3644 < 1000) {
        r = 0xFF;
    }
    if (D_800A3644 < 100) {
        r = 0xFF;
        g = pulse;
    }
    Gfx_SetPrimColor(r, g, pulse, 0xFF);
}

void Stage_DrawHud(void) {
    u8 r;
    u8 g;
    u8 b;
    s16 i;
    f32 gauge;
    struct S_4FFE0_7 *line;

    if (gStage.unk67 > 0) {
        switch (gStage.unk67) {
        case 2:
            Gfx_DrawImageCI4(&gHudImages[12], gStage.unk4);
            break;
        case 3:
            Gfx_DrawImageCI4(&gHudImages[14], gStage.unk4);
            break;
        case 1:
            if (gStage.unk66 > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gStage.unk64);
                Gfx_DrawImageCI4Blend(&gHudImages[13], gStage.unk4);
            }
            break;
        case 4:
        case 5:
            break;
        }
    } else {
        Text_SetupSmallFont();
        if (gStage.unk68 == 0) {
            return;
        }
        if (gStage.unk4C & 0x4000) {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "%01llu'%02llu\"%03llu", gStage.unk20 / 60000, (gStage.unk20 / 1000) % 60,
                    gStage.unk20 % 1000);
            Text_DrawSmall(0x84, 0x10, gTextBuffer);
        }
        Text_SetupSmallFont();
        if (D_800A3580.unkAC & 0x400000) {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "SC %9d", D_800A3580.unkA4);
            Text_DrawSmall(0xD8, 0x24, gTextBuffer);
            Text_DrawSmall(0x14, 0x18, D_8007C4B8[D_800A3580.unkCA].unk0);
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            for (line = D_800A3580.unk160, i = 0; i < 4; i++, line++) {
                if (line->unk0 >= 0) {
                    Text_DrawSmall(0x14, (i << 4) + 0x54, line->unk2);
                }
            }
            if (D_800A3580.unkC8 > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(gTextBuffer, "%d", D_800A3580.unkC8);
                Text_DrawSmall(0xE4, 0x1C, gTextBuffer);
            }
            if (D_800A3580.unkC9 > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(gTextBuffer, "%d", D_800A3580.unkC9);
                Text_DrawSmall(0xFC, 0x1C, gTextBuffer);
            }
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "%d-%d", D_800A3580.unkD8, D_800A3580.unkD9);
            Text_DrawSmall(0x116, 0x1C, gTextBuffer);
            if (D_800A3580.unkC7 > 0) {
                Text_SetupLargeFont();
                Stage_SetTimerColor();
                sprintf(gTextBuffer, "%5d", D_800A3644);
                Text_DrawLarge(0x38, 0x14, gTextBuffer, 0);
            }
            r = 0;
            if (D_800A3580.unkC8 > 0) {
                i = 1;
            } else {
                i = 0;
            }
            if ((D_800A3580.unkAC & 0x100) && (gGfx.unk4->unkE358 & 1)) {
                i = 1;
                r = 6;
            }
            if (i) {
                Gfx_DrawImageCI4(&gHudImages[r + D_800A3580.unkCC], gStage.unk4);
            }
            if (D_800A3580.unkC9 > 0) {
                Gfx_DrawImageCI4(&gHudImages[9], gStage.unk4);
            }
            Gfx_DrawImageCI4(&gHudImages[10], gStage.unk4);
            gauge = gStage.unk8E;
            if (gauge > 30.0f) {
                gauge = 30.0f;
            }
            gauge /= 30.0f;
            if (gauge > 0.0f) {
                r = 0xFF;
                g = 0;
                b = 0;
                if (gauge >= 0.5f) {
                    g = 0xFF;
                }
                if (gauge >= 0.8f) {
                    r = 0;
                    g = 0xFF;
                    b = 0xFF;
                }
                Gfx_SetPrimColor(r, g, b, 0xFF);
                gDPPipeSync(gGfx.unk4->unk8++);
                Gfx_SetRenderMode(3, 2);
                gDPFillRectangle(gGfx.unk4->unk8++, 20, 33, 36.0f * gauge + 20.0f, 35);
                gDPPipeSync(gGfx.unk4->unk8++);
            }
            gauge = D_800A3580.unkC7 / 48.0f;
            if (gauge > 0.0f) {
                r = 0xFF;
                g = 0;
                b = 0;
                if (gauge > 0.5f) {
                    g = 0xFF;
                }
                if (gauge > 0.8f) {
                    r = 0;
                    g = 0xFF;
                    b = 0xFF;
                }
                Gfx_SetPrimColor(r, g, b, 0xFF);
                gDPPipeSync(gGfx.unk4->unk8++);
                Gfx_SetRenderMode(2, 2);
                gDPFillRectangle(gGfx.unk4->unk8++, 20, 37, 96.0f * gauge + 20.0f, 39);
                gDPPipeSync(gGfx.unk4->unk8++);
            }
            Gfx_DrawImageCI4(&gHudImages[11], gStage.unk4);
        }
        Ticker_Draw(0x28, 0xD0);
    }
}

void Stage_SetResultLine(struct S_4FFE0_2 *line, s16 x, s16 *y, s16 dy, u8 r, u8 g, u8 b) {
    line->unk40 = x;
    line->unk42 = *y;
    line->unk46 = r;
    line->unk47 = g;
    line->unk48 = b;
    line->unk44 = 0;
    *y += dy;
}

void Stage_BuildResults(void) {
    s16 i;
    s16 y;
    struct S_4FFE0_2 *line;
    s32 bonus;
    u32 time;

    gStage.unk7C = 0;
    gStage.unk80 = 0;
    gStage.unk78 = 0x38;
    line = gStage.unk90;
    for (i = 0; i < 11; i++, line++) {
        sprintf(line->unk0, "");
    }
    line = gStage.unk90;
    y = gStage.unk78 + 8;
    i = gStage.unk50 - 1;
    if (i >= 12) {
        i = 12;
    }
    sprintf(line->unk0, "%s RESULT", gStageNames[i]);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = D_800A3580.unkC8 * 500000;
    gStage.unk80 += bonus;
    sprintf(line->unk0, "PLAYER REMAINING       %d %+9d", D_800A3580.unkC8, bonus);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = D_800A3580.unkC9 * 1000000;
    gStage.unk80 += bonus;
    sprintf(line->unk0, "ExARMS REMAINING       %d %+9d", D_800A3580.unkC9, bonus);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = D_800A3580.unkB0 * 10000;
    gStage.unk80 += bonus;
    sprintf(line->unk0, "ROLLING BONUS    %7d %+9d", D_800A3580.unkB0, bonus);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = D_800A3580.unkB4 * 1000;
    gStage.unk80 += bonus;
    sprintf(line->unk0, "ATTACK  BONUS    %7d %+9d", D_800A3580.unkB4, bonus);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = D_800A3580.unkB8 * 1000;
    gStage.unk80 += bonus;
    sprintf(line->unk0, "ENEMY MAXHIT BONUS %5d %+9d", D_800A3580.unkB8, bonus);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = D_800A3580.unkBC * 1000;
    gStage.unk80 += bonus;
    sprintf(line->unk0, "BOSS  MAXHIT BONUS %5d %+9d", D_800A3580.unkBC, bonus);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    if (gStage.unk50 < 3 || gStage.unk67 == 4) {
        time = gStage.unk20 / 1000;
        bonus = time * 100000;
        gStage.unk80 += bonus;
        sprintf(line->unk0, "TIME   REMAINING    %1d'%02d %+9d", time / 60, time % 60, bonus);
        Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        line++;
    } else if (gStage.unk4E & 1) {
        gStage.unk80 += 10000000;
        sprintf(line->unk0, "ROUTE CHANGE BONUS       %+9d", 10000000);
        Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        line++;
    }
    gStage.unk84 = line;
    y += 0x10;
    sprintf(line->unk0, "CLEAR BONUS TOTAL        %+9d", gStage.unk80);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    line++;
    gStage.unk88 = line;
    sprintf(line->unk0, "YOUR SCORE               %9d", D_800A3580.unkA4);
    Stage_SetResultLine(line, (gGfx.unk178 >> 1) - ((Text_GetWidth(line->unk0) * gTextMetrics.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    gStage.unk7A = y;
}

void Stage_CheckFailure(void) {
    if (gStage.unk67 > 0) {
        return;
    }
    if (gStage.unk20 == 0) {
        Music_Resume(0);
        Sfx_Resume(0);
        func_80041084();
        if (gStage.unk50 < 3) {
            gStage.unk67 = 3;
            Music_FadeOut(0x3C);
            Sound_Play(0x2C8);
            Effect_KillKind(0x18);
        } else {
            gStage.unk67 = 5;
            Sound_PlayDucking(0x2D4, 1);
        }
        gStage.unk4C |= 0x200;
        gStage.unk56 = 0x3C;
        gStage.unk66 = 0;
        gStage.unk48 = 0x10001;
    }
    if (gStage.unk67 <= 0 && (D_800A3580.unkAC & 0x200000)) {
        gStage.unk67 = 2;
        gStage.unk4C |= 0x200;
        gStage.unk56 = 0x78;
        gStage.unk66 = 0;
        gStage.unk48 = 0x10001;
        Music_FadeOut(0x3C);
        Sound_Play(0x2CE);
    }
}

s32 Stage_Clear(void) {
    if (func_80041114() == 0) {
        return 0;
    }
    if (gStage.unk67 != 0) {
        return 0;
    }
    if (gStage.unk20 >= 999999) {
        gStage.unk67 = 1;
    } else if (gStage.unk50 < 3) {
        gStage.unk67 = 1;
    } else {
        gStage.unk67 = 4;
    }
    CameraScene_Start(0x26);
    Obj_DestroyKind(0x8D);
    Obj_DestroyKind(0x8E);
    if (gStage.unk67 == 1 || gStage.unk67 == 4) {
        Stage_BuildResults();
    }
    gStage.unk4C |= 0x200;
    func_80041084();
    if (!(gStage.unk4C & 0x800)) {
        if (gStage.unk74 != gGame.unk19) {
            gGame.unk19 = gStage.unk74;
            PadMgr_Request(1);
        }
        if (gStage.unk67 == 4) {
            if (gOptionsDifficulty.unk2 < 2) {
                gOptionsDifficulty.unk2++;
            }
            Game_RecordClear((gStage.unk69 == 2) ? 2 : 1);
        }
    }
    gStage.unk4C |= 0x40;
    gStage.unk56 = 0xB4;
    gStage.unk66 = 0;
    gStage.unk48 = 0x10001;
    gStage.unk64 = 0xFF;
    return 1;
}


void Stage_PlayMusic(s16 seq) {
    if (!(D_800A94FC & 0x800)) {
        Music_Play(seq);
    }
}

u16 Stage_GetNextMode(void) {
    struct S_4FFE0_1 *rule;

    for (rule = gStageRules; rule->unk0 != -1; rule++) {
        if (rule->unk0 == D_800A9500 && rule->unk4 == (gStage.unk52 & rule->unk2)) {
            gStage.unk50 = rule->unk6;
            gStage.unk54 |= rule->unk8;
            return rule->unkA;
        }
    }
    return 5;
}

void Stage_UpdateAmbient(void) {
    if (gStage.unk4E & 0x100) {
        if (!(gGfx.unk4->unkE358 & gStage.unk6C)) {
            Effect_SpawnDriftModel(&gStage.unk30, &gStage.unk3C);
        }
    }
    Obj_UpdateTimedSpawns();
}

s16 Stage_UpdateResults(void) {
    s16 i;
    s32 amount;
    u32 step;
    struct S_4FFE0_2 *line;

    switch (gStage.unk66) {
    case 0:
        gStage.unk56 -= 2;
        if (gStage.unk56 <= 0 || gStage.unk67 == 4 || (gStage.unk4E & 1)) {
            gStage.unk66++;
            gStage.unk56 = 180;
            if (gStage.unk50 != 9) {
                Stage_PlayMusic(0x12);
                if (gStage.unk50 < 3) {
                    Sound_Play(0x2CA);
                } else {
                    Sound_Play(0x2CD);
                }
            }
        }
        break;
    case 1:
        gStage.unk56 -= 2;
        if (gStage.unk56 <= 0 || (gStage.unk4E & 1)) {
            gStage.unk66++;
        }
        break;
    case 2:
        gStage.unk7C += 8;
        if (gStage.unk7C >= 128) {
            gStage.unk66++;
            gStage.unk56 = 60;
            gStage.unk7C = 128;
        }
        break;
    case 3:
        for (i = 0, line = gStage.unk90; i < 11; i++, line++) {
            if (strlen(line->unk0) == 0) {
                gStage.unk66++;
                break;
            }
            if (line->unk44 < 255) {
                line->unk44 += 8;
                if (line->unk44 >= 255) {
                    line->unk44 = 255;
                }
                break;
            }
        }
        break;
    case 4:
        if (gStage.unk80 == 0) {
            gStage.unk66++;
            gStage.unk4C &= 0xDFFF;
            gStage.unk4E |= 8;
            if (gStage.unk50 == 8) {
                Music_FadeOut(0x3C);
            }
            break;
        }
        if (D_80089A48 & 0x9000) {
            func_80042510(gStage.unk80);
            gStage.unk80 = 0;
        } else {
            step = 100;
            if (gStage.unk67 == 4) {
                step = 100000;
            } else {
                if (gStage.unk80 > 10000) {
                    step = 1000;
                }
                if (gStage.unk80 > 100000) {
                    step = 10000;
                }
            }
            if (gStage.unk80 > 1000000) {
                step = 100000;
            }
            if (gStage.unk80 > 10000000) {
                step = 1000000;
            }
            amount = gStage.unk80 < step ? gStage.unk80 : step;
            if (gStage.unk67 != 4) {
                Sound_Play(0xDF);
            }
            func_80042510(amount);
            gStage.unk80 -= amount;
        }
        func_80041084();
        sprintf(gStage.unk84->unk0, "CLEAR BONUS TOTAL        %+9d", gStage.unk80);
        sprintf(gStage.unk88->unk0, "YOUR SCORE               %9d", D_800A3580.unkA4);
        break;
    case 5:
        for (i = 0, line = gStage.unk90; i < 11; i++, line++) {
            line->unk44 -= 8;
            if (line->unk44 <= 0) {
                line->unk44 = 0;
            }
        }
        gStage.unk7C -= 4;
        if (gStage.unk7C < 0) {
            gStage.unk7C = 0;
            gStage.unk66++;
            if (gStage.unk67 == 4) {
                gStage.unk66 = 30;
            }
        }
        break;
    case 6:
        gStage.unk64 -= 16.0f;
        if (gStage.unk64 < 0) {
            gStage.unk64 = 0;
        }
        if (gStage.unk4C & 0x2000) {
            gStage.unk66++;
            Music_FadeOut(0x3C);
            Fade_Start(2, 8, 0, 0, 0);
        }
        break;
    case 7:
        if (!(gGfx.unk184 & 0xB)) {
            Game_ClearFrame();
            Stage_Free();
            return Stage_GetNextMode();
        }
        break;
    }
    return -1;
}

void Stage_DrawResults(void) {
    s16 i;
    struct S_4FFE0_2 *line;

    Gfx_SetPrimColor(0, 0, 0, gStage.unk7C);
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, 22, gStage.unk78, 298, gStage.unk7A);
    gDPPipeSync(gGfx.unk4->unk8++);
    Text_SetupSmallFont();
    line = gStage.unk90;
    for (i = 0; i < 11; i++, line++) {
        if (strlen(line->unk0) == 0) {
            break;
        }
        Gfx_SetPrimColor(line->unk46, line->unk47, line->unk48, line->unk44);
        Text_DrawSmall(line->unk40, line->unk42, line->unk0);
    }
}

void Stage_DrawDemoRanking(void) {
    s16 rows;
    s16 i;
    struct S_4FFE0_5 *entry;
    struct S_4FFE0_4 *img;
    s16 j;
    struct S_4FFE0_5 *q;

    if (gStage.unk62 >= 10000) {
        return;
    }
    if (gStage.unk62 > 0.0f && (gStage.unk4C & 0x10)) {
        return;
    }
    gStage.unk62 -= 2;
    if (gStage.unk62 > 0) {
        return;
    }
    if ((rows = (gStage.unk62 < 0 ? -gStage.unk62 : gStage.unk62) / 20) >= 10) {
        if (++gStage.unk6E >= 5) {
            gStage.unk62 = 10000;
            return;
        }
        rows = 0;
        gStage.unk62 = 0;
        gStage.unk6F = 0;
    }
    if (rows >= 5) {
        rows = 5;
    }
    Text_SetupLargeFont();
    sprintf(gTextBuffer, "%s MODE RANKING", gModeNames[gStage.unk6E]);
    Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x10,
                  gTextBuffer, 0);
    entry = &gScoreTable[gStage.unk6E * 5];
    for (i = 0; i < rows; i++, entry++) {
        sprintf(gTextBuffer, "%d%s %s %9d  ", i + 1, gRankSuffixes[i], entry->unk7, entry->unk0, entry->unk4);
        Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                      (i << 5) + 0x24, gTextBuffer, 0);
        sprintf(gTextBuffer, "            %5d  ", entry->unk4);
        Text_DrawLarge((gGfx.unk178 >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                      (i << 5) + 0x34, gTextBuffer, 0);
    }
    entry = &gScoreTable[gStage.unk6E * 5];
    for (i = 0; i < rows; i++, entry++) {
        img = &gHudImages[(entry->unk6 & 3) + 3];
        img->unkE = (i << 5) + 0x34;
        Gfx_DrawImageCI4(img, gStage.unk4);
    }
}

void Stage_SampleHitRate(void) {
    gStage.unk8C -= 2;
    if (gStage.unk8C < 0) {
        gStage.unk8E = gStage.unk8D;
        gStage.unk8C = 60;
        gStage.unk8D = 0;
    }
}


void Stage_PlaySound(s16 soundId) {
    if (D_800A9500 != 0) {
        Sound_Play(soundId);
    }
}

void Stage_Init(void) {
    Sched_SetClientEnabled((struct S_530E0_0 *)gGameSchedClient, 0);
    gGame.unk1C = 0;
    gStage.unk28 = &gStageTable[gStage.unk50];
    gStage.unk4C = 0x10D0;
    gStage.unk4E = 0;
    gStage.unk14 = 0;
    gStage.unk48 = 0x10001;
    gStage.unk67 = 0;
    gStage.unk60 = -1;
    gStage.unk20 = gStage.unk28->unk40;
    gStage.unk70 = 0;
    gStage.unk8C = 60;
    gStage.unk8D = 0;
    gStage.unk8E = 0;
    gStage.unk73 = 0;
    gStage.unk74 = gGame.unk19;
    Fade_Start(1, 0x10, 0, 0, 0);
    if (gStage.unk6B != 0) {
        gStage.unk4C |= 0x800;
        gStage.unk5E = 0x708;
        gStage.unk66 = 0;
        gStage.unk62 = 0xB4;
        gStage.unk6E = 0;
        gStage.unk6F = 0;
    }
    func_80040480(1, 0x1105);
    func_80040480(2, 0x1105);
    if (gStage.unk50 < 3) {
        gStage.unk69 = 1;
    } else {
        gStage.unk69 = D_8007D752;
    }
    gStage.unk0 = File_LoadCompressed(gStage.unk28->unk0, gStage.unk28->unk4);
    gStage.unk10 = File_LoadCompressed(D_7D4480, D_7DEDD0);
    CameraScene_Init();
    Entity_Init();
    func_80042EB4();
    Obj_InitPool();
    SpawnList_Init();
    func_8003AD80();
    Effect_Init();
    if (gStage.unk28->unk30 != NULL) {
        gStage.unk8 = File_LoadCompressed(gStage.unk28->unk30, gStage.unk28->unk34);
    } else {
        gStage.unk8 = 0;
    }
    if (gStage.unk28->unk38 != NULL) {
        gStage.unkC = File_LoadCompressed(gStage.unk28->unk38, gStage.unk28->unk3C);
    } else {
        gStage.unkC = 0;
    }
    gStage.unk4 = File_LoadCompressed(D_7CBA50, D_7CE180);
    Camera_SetPosition(0.0f, -200.0f, 400.0f);
    Camera_SetRotation(35.0f, 0.0f, 0.0f);
    Camera_SetRotationOrder(0, 1, 2);
    PadMgr_Request(4);
    Sfx_SetDefaultFxMix(0);
    Ticker_Init();
    osSetTime(0);
    Sched_SetClientEnabled((struct S_530E0_0 *)gGameSchedClient, 1);
}



void Stage_Free(void) {
    gStage.unk4C = 0;
    gStage.unk4E = 0;
    D_800ABC1C = 0;
    gGfx.unk184 = 0;
    gGfx.unk170 = 0;
    gGfx.unk2C = 0.0f;
    Sound_StopAll();
    CameraScene_Free();
    func_80042F04();
    Obj_FreePool();
    SpawnList_Free();
    func_8003AF2C();
    Entity_Free();
    Effect_Destroy();
    Ticker_Free();
    File_Release(gStage.unk0);
    File_Release(gStage.unk4);
    if (gStage.unk8 != 0) {
        File_Release(gStage.unk8);
    }
    if (gStage.unkC != 0) {
        File_Release(gStage.unkC);
    }
    File_Release(gStage.unk10);
}


void Stage_UpdateObjects(void) {
    if (!(D_800A94FC & 1)) {
        Stage_UpdateAmbient();
        Effect_BeginFrame();
        Entity_ClearSpawnQueue();
        func_8003B27C();
        CameraScene_Update();
        func_80043030();
        SpawnList_Update();
        Obj_UpdateAll();
        Entity_ProcessSpawnQueue();
        Entity_UpdateAll();
        Effect_UpdateAll();
        if (D_800A9517 == 0) {
            Collision_UpdateObjects();
            Collision_TestPlayer();
        }
        Entity_CullOrphans();
        Ticker_Update();
    } else {
        Camera_ApplyProjection();
    }
    func_80042BC0();
}

void Stage_Draw(void) {
    func_8003ABE8();
    CutsceneShip_Draw();
    func_80042F38();
    Obj_DrawAll();
    func_8003B24C();
    Obj_DrawLate();
    Entity_DrawAll();
    Effect_DrawAll();
    Gfx_DisableFog();
    if (!(gStage.unk4C & 0x800)) {
        if (gStage.unk50 != 0) {
            Stage_DrawHud();
        }
        if (gStage.unk67 == 1 || gStage.unk67 == 4) {
            Stage_DrawResults();
        }
    } else {
        Text_SetupSmallFont();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "DEMONSTRATION\n PRESS START");
        Text_SetScale(1.0f);
        Text_DrawSmall(0x14, 0xCE, gTextBuffer);
        Gfx_DrawImageCI8(D_8007F638, gStage.unk4);
        Stage_DrawDemoRanking();
    }
    Effect_DrawScreenImage();
}

u16 Stage_Update(void) {
    s16 nextMode;
    s16 savedType;

    Stage_SampleHitRate();
    if (gStage.unk73 > 0) {
        gStage.unk73 -= 2;
        if (gStage.unk73 < 0) {
            gStage.unk73 = 0;
        }
    }
    if (gStage.unk60 >= 0 && Music_GetState() == 0) {
        Stage_PlayMusic(gStage.unk60);
        gStage.unk60 = -1;
    }
    if (gStage.unk4C & 0x800) {
        switch (gStage.unk66) {
        case 0:
            if ((!(gStage.unk4C & 0x10) && (gStage.unk5E -= 2) < 0) || (D_80089A46 & 0x9000)) {
                gStage.unk66 = 10;
                Fade_Start(2, 8, 0, 0, 0);
            }
            break;
        case 10:
            if (!(gGfx.unk184 & 0xB)) {
                Game_ClearFrame();
                Stage_Free();
                return 5;
            }
            break;
        }
    } else {
        if (gStage.unk67 != 0) {
            gStage.unk4C &= 0xFFFE;
        }
        if (gStage.unk67 == 1) {
            nextMode = Stage_UpdateResults();
            if (nextMode != -1) {
                return nextMode;
            }
        }
        if (gStage.unk67 == 4) {
            Stage_UpdateResults();
        }
        if (gStage.unk67 >= 2) {
            if (gStage.unk67 >= 4) {
                if (gStage.unk4C & 0x2000) {
                    Game_ClearFrame();
                    Stage_Free();
                    if (gStage.unk67 == 5) {
                        return 13;
                    }
                    return 11;
                }
            } else {
                switch (gStage.unk66) {
                case 0:
                    gStage.unk56 -= 2;
                    if (gStage.unk56 <= 0) {
                        gStage.unk66++;
                        Fade_Start(2, 16, 0, 0, 0);
                    }
                    break;
                case 1:
                    if (!(gGfx.unk184 & 0xB)) {
                        Game_ClearFrame();
                        Stage_Free();
                        if (gStage.unk67 == 2 && gStage.unk50 >= 3) {
                            return 0x1D;
                        }
                        return 0x1F;
                    }
                    break;
                }
            }
        }
    }
    Gfx_BeginTask(0);
    Gfx_ClearDepth();
    Gfx_SetClearColor(gStage.unk48);
    Gfx_SetColorImage((gStage.unk4C & 0x200) ? 1 : 0);
    if (!(gStage.unk4C & 0x4000) && (gStage.unk4C & 0x80)) {
        gStage.unk20 = gStage.unk28->unk40;
    }
    if ((gStage.unk4C & 0x4000) && !(gStage.unk4C & 0x80)) {
        gStage.unk20 = gStage.unk28->unk40 -
                           (OS_CYCLES_TO_USEC(D_800A9C70) - OS_CYCLES_TO_USEC(gStage.unk18)) / 1000;
        if (gStage.unk20 >= 999999) {
            gStage.unk20 = 0;
        }
        if (gStage.unk14 != NULL) {
            if (gStage.unk14->unk0 >= gStage.unk20) {
                Sound_PlayDucking(gStage.unk14->unk8, 1);
                gStage.unk14++;
                if (gStage.unk14->unk0 == 0) {
                    gStage.unk14 = NULL;
                }
            }
        }
    }
    if (gStage.unk67 == 0 && gStage.unk73 == 0 && (gStage.unk4C & 0x400) &&
        !(gStage.unk4C & 0x800) && (D_80089A48 & 0x1000)) {
        if ((gStage.unk4C & 1) && gStage.unk72 != 0) {
            Game_ClearFrame();
            Stage_Free();
            if (gStage.unk72 == 1) {
                return 5;
            }
            if (++gGame.unkC >= 9999999) {
                gGame.unkC = 9999999;
            }
            savedType = D_800A3580.unkCC;
            Stage_ResetRun();
            D_800A3580.unkCC = savedType;
            func_80040F98();
            return 0x1B;
        }
        gStage.unk4C ^= 1;
        gStage.unk71 = 0;
        gStage.unk72 = 0;
        if (gStage.unk4C & 1) {
            gStage.unk73 = 0;
            Music_Pause();
            Sfx_Pause();
        } else {
            gStage.unk73 = 30;
            Music_Resume(0);
            Sfx_Resume(0);
        }
    }
    if (gStage.unk4C & 1) {
        gGame.unk1C = 1;
        if ((gStage.unk71 += 2) >= 40) {
            gStage.unk71 = 0;
        }
        if (gStage.unk50 < 3) {
            if (D_80089A48 & 0x800) {
                if (--gStage.unk72 >= 3) {
                    gStage.unk72 = 2;
                }
            }
            if (D_80089A48 & 0x400) {
                if (++gStage.unk72 >= 3) {
                    gStage.unk72 = 0;
                }
            }
        } else if (D_80089A48 & 0xC00) {
            gStage.unk72 ^= 1;
        }
    } else {
        gGame.unk1C = 0;
    }
    if (!(gStage.unk4C & 0x800) && (gStage.unk4E & 0x200)) {
        if (D_80089A48 & 0x9000) {
            gStage.unk4C |= 0x1000;
            gStage.unk4C |= 0x8000;
            gStage.unk4E |= 0x10;
        }
    }
    if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
        gGfx.unk184 = 0;
        Fade_Start(1, 8, 0xFF, 0xFF, 0xFF);
    }
    Stage_CheckFailure();
    Stage_UpdateObjects();
    Stage_Draw();
    return 0x1C;
}
