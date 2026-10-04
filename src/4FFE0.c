#include "common.h"

struct S_D_8007D750 {
    /* 0x0 */ char pad0[0x2];
    /* 0x2 */ u8 unk2;
};
/* An entry of the table at gSpeedLevels (0xC bytes): a name first. */
struct S_4FFE0_8 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ char pad4[0x8];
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
extern struct S_4FFE0_8 gSpeedLevels[];
extern StageRule gStageRules[];
extern Player gPlayer;
extern s16 D_800A3644;
void Stage_DrawHud(void);
void Stage_DrawResults(void);
void Stage_DrawDemoRanking(void);
int sprintf(char *, const char *, ...);
extern char gTextBuffer[];
extern u8 D_8007F638[];
s32 strlen(const char *);
extern GameState gGame;
extern struct S_D_8007D750 gOptionsDifficulty;
extern StageInfo gStageTable[];
extern u8 D_8007D752;
extern SchedClient gGameSchedClient;
extern u8 D_7D4480[];
extern u8 D_7DEDD0[];
extern u8 D_7CBA50[];
extern u8 D_7CE180[];
void *File_LoadCompressed(void *, void *);
void Stage_BuildResults(void);
extern s16 D_800A9500;
extern s8 D_800ABC1C;
extern GfxGlobals gGfx;
void Stage_UpdateAmbient(void);
extern u8 D_800A9517;
void Stage_PlayMusic(s16 seq);
void Stage_PlaySound(s16 soundId);
void Stage_Free(void);
void Stage_UpdateObjects(void);

StageState gStage;

void Stage_ResetRun(void) {
    s32 t;

    Gfx_SetMotionBlur(0, 0, 0, 0);
    Gfx_SetFlash(0);
    gStage.route = 0;
    gStage.routeAccum = 0;
    gStage.hudOn = 1;
    gStage.demoStart = 0;
    t = gStage.continueLevel;
    gPlayer.stats = 0;
    gPlayer.model.model = 0;
    gPlayer.flags = 0;
    gPlayer.ship = 0;
    gPlayer.speedLevel = 0;
    gPlayer.exArmsVariant = 0;
    gPlayer.power = 0;
    if (t != 0) {
        if (t >= 2) {
            gPlayer.power = 3;
        } else {
            gPlayer.power = 1;
        }
        t = gPlayer.routeFlags;
        gStage.route = t;
        gStage.routeAccum = t;
    } else {
        t = -1;
        gPlayer.bestScore = t;
        gPlayer.maxHits = 0;
        gPlayer.routeFlags = 0;
        gPlayer.bestScoreShip = t;
    }
    gStage.continueLevel = 0;
}

void Stage_DrawPause(void) {
    s16 y;

    if (D_800ABC10 == 0x1C && (gStage.flags & 1)) {
        Gfx_SetPrimColor(0, 0, 0, 0xC4);
        gDPPipeSync(gGfx.disp->gfxHead++);
        Gfx_SetRenderMode(3, 2);
        gDPFillRectangle(gGfx.disp->gfxHead++, 64, 50, 256, 198);
        gDPPipeSync(gGfx.disp->gfxHead++);
        Text_SetupLargeFont();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "PAUSE");
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x3E,
                      gTextBuffer, 0);
        if (gStage.pauseCursor == 0) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((gStage.pauseCursor == 0 && gStage.pauseBlink < 30) || gStage.pauseCursor != 0) {
            sprintf(gTextBuffer, "CANCEL");
            Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x5E,
                          gTextBuffer, 0);
        }
        if (gStage.pauseCursor == 1) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((gStage.pauseCursor == 1 && gStage.pauseBlink < 30) || gStage.pauseCursor != 1) {
            sprintf(gTextBuffer, "EXIT");
            Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x6E,
                          gTextBuffer, 0);
        }
        if (D_800A9500 < 3) {
            if (gStage.pauseCursor == 2) {
                Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
            } else {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            }
            if ((gStage.pauseCursor == 2 && gStage.pauseBlink < 30) || gStage.pauseCursor != 2) {
                sprintf(gTextBuffer, "RESTART");
                Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                              0x7E, gTextBuffer, 0);
            }
        }
        Text_SetupSmallFont();
        y = 0x96;
        sprintf(gTextBuffer, "MAXHIT              %5d", gPlayer.maxHits);
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        sprintf(gTextBuffer, "ENEMY MAXHIT        %5d", gPlayer.enemyMaxHits);
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        sprintf(gTextBuffer, "BOSS  MAXHIT        %5d", gPlayer.bossMaxHits);
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        if (gPlayer.rankPlace == -1) {
            sprintf(gTextBuffer, "OUT OF RANKING           ");
        } else {
            sprintf(gTextBuffer, "RANKING               %d%s", gPlayer.rankPlace + 1, gRankSuffixes[gPlayer.rankPlace]);
        }
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
        y += 8;
        if (gPlayer.rank == -1) {
            sprintf(gTextBuffer, "YOUR TOP PLAYER          ");
        } else {
            sprintf(gTextBuffer, "NEXT RANK SCORE %9d", gPlayer.nextRankScore);
        }
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk4) >> 1), y,
                      gTextBuffer);
    }
}

void Stage_SetTimerColor(void) {
    s16 pulse;
    u8 r;
    u8 g;

    pulse = (gGfx.disp->frameCount << 4) & 0x1FF;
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
    PlayerMessage *line;

    if (gStage.endState > 0) {
        switch (gStage.endState) {
        case 2:
            Gfx_DrawImageCI4(&gHudImages[12], gStage.hudBlock);
            break;
        case 3:
            Gfx_DrawImageCI4(&gHudImages[14], gStage.hudBlock);
            break;
        case 1:
            if (gStage.resultPhase > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gStage.bannerAlpha);
                Gfx_DrawImageCI4Blend(&gHudImages[13], gStage.hudBlock);
            }
            break;
        case 4:
        case 5:
            break;
        }
    } else {
        Text_SetupSmallFont();
        if (gStage.hudOn == 0) {
            return;
        }
        if (gStage.flags & 0x4000) {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "%01llu'%02llu\"%03llu", gStage.remainingMs / 60000, (gStage.remainingMs / 1000) % 60,
                    gStage.remainingMs % 1000);
            Text_DrawSmall(0x84, 0x10, gTextBuffer);
        }
        Text_SetupSmallFont();
        if (gPlayer.flags & 0x400000) {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "SC %9d", gPlayer.score);
            Text_DrawSmall(0xD8, 0x24, gTextBuffer);
            Text_DrawSmall(0x14, 0x18, gSpeedLevels[gPlayer.speedLevel].unk0);
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            for (line = gPlayer.messages, i = 0; i < 4; i++, line++) {
                if (line->timer >= 0) {
                    Text_DrawSmall(0x14, (i << 4) + 0x54, line->text);
                }
            }
            if (gPlayer.lives > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(gTextBuffer, "%d", gPlayer.lives);
                Text_DrawSmall(0xE4, 0x1C, gTextBuffer);
            }
            if (gPlayer.exArmsStock > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(gTextBuffer, "%d", gPlayer.exArmsStock);
                Text_DrawSmall(0xFC, 0x1C, gTextBuffer);
            }
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "%d-%d", gPlayer.power, gPlayer.powerStep);
            Text_DrawSmall(0x116, 0x1C, gTextBuffer);
            if (gPlayer.hitsTimer > 0) {
                Text_SetupLargeFont();
                Stage_SetTimerColor();
                sprintf(gTextBuffer, "%5d", D_800A3644);
                Text_DrawLarge(0x38, 0x14, gTextBuffer, 0);
            }
            r = 0;
            if (gPlayer.lives > 0) {
                i = 1;
            } else {
                i = 0;
            }
            if ((gPlayer.flags & 0x100) && (gGfx.disp->frameCount & 1)) {
                i = 1;
                r = 6;
            }
            if (i) {
                Gfx_DrawImageCI4(&gHudImages[r + gPlayer.ship], gStage.hudBlock);
            }
            if (gPlayer.exArmsStock > 0) {
                Gfx_DrawImageCI4(&gHudImages[9], gStage.hudBlock);
            }
            Gfx_DrawImageCI4(&gHudImages[10], gStage.hudBlock);
            gauge = gStage.hitRate;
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
                gDPPipeSync(gGfx.disp->gfxHead++);
                Gfx_SetRenderMode(3, 2);
                gDPFillRectangle(gGfx.disp->gfxHead++, 20, 33, 36.0f * gauge + 20.0f, 35);
                gDPPipeSync(gGfx.disp->gfxHead++);
            }
            gauge = gPlayer.hitsTimer / 48.0f;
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
                gDPPipeSync(gGfx.disp->gfxHead++);
                Gfx_SetRenderMode(2, 2);
                gDPFillRectangle(gGfx.disp->gfxHead++, 20, 37, 96.0f * gauge + 20.0f, 39);
                gDPPipeSync(gGfx.disp->gfxHead++);
            }
            Gfx_DrawImageCI4(&gHudImages[11], gStage.hudBlock);
        }
        Ticker_Draw(0x28, 0xD0);
    }
}

void Stage_SetResultLine(ResultLine *line, s16 x, s16 *y, s16 dy, u8 r, u8 g, u8 b) {
    line->x = x;
    line->y = *y;
    line->r = r;
    line->g = g;
    line->b = b;
    line->alpha = 0;
    *y += dy;
}

void Stage_BuildResults(void) {
    s16 i;
    s16 y;
    ResultLine *line;
    s32 bonus;
    u32 time;

    gStage.resultAlpha = 0;
    gStage.bonusTotal = 0;
    gStage.resultTop = 0x38;
    line = gStage.resultLines;
    for (i = 0; i < 11; i++, line++) {
        sprintf(line->text, "");
    }
    line = gStage.resultLines;
    y = gStage.resultTop + 8;
    i = gStage.stage - 1;
    if (i >= 12) {
        i = 12;
    }
    sprintf(line->text, "%s RESULT", gStageNames[i]);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.lives * 500000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "PLAYER REMAINING       %d %+9d", gPlayer.lives, bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.exArmsStock * 1000000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ExARMS REMAINING       %d %+9d", gPlayer.exArmsStock, bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.rollingBonusCount * 10000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ROLLING BONUS    %7d %+9d", gPlayer.rollingBonusCount, bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.attackBonusCount * 1000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ATTACK  BONUS    %7d %+9d", gPlayer.attackBonusCount, bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.enemyMaxHits * 1000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ENEMY MAXHIT BONUS %5d %+9d", gPlayer.enemyMaxHits, bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.bossMaxHits * 1000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "BOSS  MAXHIT BONUS %5d %+9d", gPlayer.bossMaxHits, bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    if (gStage.stage < 3 || gStage.endState == 4) {
        time = gStage.remainingMs / 1000;
        bonus = time * 100000;
        gStage.bonusTotal += bonus;
        sprintf(line->text, "TIME   REMAINING    %1d'%02d %+9d", time / 60, time % 60, bonus);
        Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        line++;
    } else if (gStage.flags2 & 1) {
        gStage.bonusTotal += 10000000;
        sprintf(line->text, "ROUTE CHANGE BONUS       %+9d", 10000000);
        Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        line++;
    }
    gStage.bonusLine = line;
    y += 0x10;
    sprintf(line->text, "CLEAR BONUS TOTAL        %+9d", gStage.bonusTotal);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    line++;
    gStage.scoreLine = line;
    sprintf(line->text, "YOUR SCORE               %9d", gPlayer.score);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    gStage.resultBottom = y;
}

void Stage_CheckFailure(void) {
    if (gStage.endState > 0) {
        return;
    }
    if (gStage.remainingMs == 0) {
        Music_Resume(0);
        Sfx_Resume(0);
        Player_FinishRun();
        if (gStage.stage < 3) {
            gStage.endState = 3;
            Music_FadeOut(0x3C);
            Sound_Play(0x2C8);
            Effect_KillKind(0x18);
        } else {
            gStage.endState = 5;
            Sound_PlayDucking(0x2D4, 1);
        }
        gStage.flags |= 0x200;
        gStage.endTimer = 0x3C;
        gStage.resultPhase = 0;
        gStage.clearColor = 0x10001;
    }
    if (gStage.endState <= 0 && (gPlayer.flags & 0x200000)) {
        gStage.endState = 2;
        gStage.flags |= 0x200;
        gStage.endTimer = 0x78;
        gStage.resultPhase = 0;
        gStage.clearColor = 0x10001;
        Music_FadeOut(0x3C);
        Sound_Play(0x2CE);
    }
}

s32 Stage_Clear(void) {
    if (Player_TryFinishStage() == 0) {
        return 0;
    }
    if (gStage.endState != 0) {
        return 0;
    }
    if (gStage.remainingMs >= 999999) {
        gStage.endState = 1;
    } else if (gStage.stage < 3) {
        gStage.endState = 1;
    } else {
        gStage.endState = 4;
    }
    CameraScene_Start(0x26);
    Obj_DestroyKind(0x8D);
    Obj_DestroyKind(0x8E);
    if (gStage.endState == 1 || gStage.endState == 4) {
        Stage_BuildResults();
    }
    gStage.flags |= 0x200;
    Player_FinishRun();
    if (!(gStage.flags & 0x800)) {
        if (gStage.progress != gGame.progress) {
            gGame.progress = gStage.progress;
            PadMgr_Request(1);
        }
        if (gStage.endState == 4) {
            if (gOptionsDifficulty.unk2 < 2) {
                gOptionsDifficulty.unk2++;
            }
            Game_RecordClear((gStage.difficulty == 2) ? 2 : 1);
        }
    }
    gStage.flags |= 0x40;
    gStage.endTimer = 0xB4;
    gStage.resultPhase = 0;
    gStage.clearColor = 0x10001;
    gStage.bannerAlpha = 0xFF;
    return 1;
}


void Stage_PlayMusic(s16 seq) {
    if (!(D_800A94FC & 0x800)) {
        Music_Play(seq);
    }
}

u16 Stage_GetNextMode(void) {
    StageRule *rule;

    for (rule = gStageRules; rule->stage != -1; rule++) {
        if (rule->stage == D_800A9500 && rule->routeValue == (gStage.route & rule->routeMask)) {
            gStage.stage = rule->nextStage;
            gStage.routeAccum |= rule->routeBits;
            return rule->nextMode;
        }
    }
    return 5;
}

void Stage_UpdateAmbient(void) {
    if (gStage.flags2 & 0x100) {
        if (!(gGfx.disp->frameCount & gStage.ambientMask)) {
            Effect_SpawnDriftModel(&gStage.ambientArea, &gStage.ambientVel);
        }
    }
    Obj_UpdateTimedSpawns();
}

s16 Stage_UpdateResults(void) {
    s16 i;
    s32 amount;
    u32 step;
    ResultLine *line;

    switch (gStage.resultPhase) {
    case 0:
        gStage.endTimer -= 2;
        if (gStage.endTimer <= 0 || gStage.endState == 4 || (gStage.flags2 & 1)) {
            gStage.resultPhase++;
            gStage.endTimer = 180;
            if (gStage.stage != 9) {
                Stage_PlayMusic(0x12);
                if (gStage.stage < 3) {
                    Sound_Play(0x2CA);
                } else {
                    Sound_Play(0x2CD);
                }
            }
        }
        break;
    case 1:
        gStage.endTimer -= 2;
        if (gStage.endTimer <= 0 || (gStage.flags2 & 1)) {
            gStage.resultPhase++;
        }
        break;
    case 2:
        gStage.resultAlpha += 8;
        if (gStage.resultAlpha >= 128) {
            gStage.resultPhase++;
            gStage.endTimer = 60;
            gStage.resultAlpha = 128;
        }
        break;
    case 3:
        for (i = 0, line = gStage.resultLines; i < 11; i++, line++) {
            if (strlen(line->text) == 0) {
                gStage.resultPhase++;
                break;
            }
            if (line->alpha < 255) {
                line->alpha += 8;
                if (line->alpha >= 255) {
                    line->alpha = 255;
                }
                break;
            }
        }
        break;
    case 4:
        if (gStage.bonusTotal == 0) {
            gStage.resultPhase++;
            gStage.flags &= 0xDFFF;
            gStage.flags2 |= 8;
            if (gStage.stage == 8) {
                Music_FadeOut(0x3C);
            }
            break;
        }
        if (D_80089A48 & 0x9000) {
            Player_AddScore(gStage.bonusTotal);
            gStage.bonusTotal = 0;
        } else {
            step = 100;
            if (gStage.endState == 4) {
                step = 100000;
            } else {
                if (gStage.bonusTotal > 10000) {
                    step = 1000;
                }
                if (gStage.bonusTotal > 100000) {
                    step = 10000;
                }
            }
            if (gStage.bonusTotal > 1000000) {
                step = 100000;
            }
            if (gStage.bonusTotal > 10000000) {
                step = 1000000;
            }
            amount = gStage.bonusTotal < step ? gStage.bonusTotal : step;
            if (gStage.endState != 4) {
                Sound_Play(0xDF);
            }
            Player_AddScore(amount);
            gStage.bonusTotal -= amount;
        }
        Player_FinishRun();
        sprintf(gStage.bonusLine->text, "CLEAR BONUS TOTAL        %+9d", gStage.bonusTotal);
        sprintf(gStage.scoreLine->text, "YOUR SCORE               %9d", gPlayer.score);
        break;
    case 5:
        for (i = 0, line = gStage.resultLines; i < 11; i++, line++) {
            line->alpha -= 8;
            if (line->alpha <= 0) {
                line->alpha = 0;
            }
        }
        gStage.resultAlpha -= 4;
        if (gStage.resultAlpha < 0) {
            gStage.resultAlpha = 0;
            gStage.resultPhase++;
            if (gStage.endState == 4) {
                gStage.resultPhase = 30;
            }
        }
        break;
    case 6:
        gStage.bannerAlpha -= 16.0f;
        if (gStage.bannerAlpha < 0) {
            gStage.bannerAlpha = 0;
        }
        if (gStage.flags & 0x2000) {
            gStage.resultPhase++;
            Music_FadeOut(0x3C);
            Fade_Start(2, 8, 0, 0, 0);
        }
        break;
    case 7:
        if (!(gGfx.fadeMode & 0xB)) {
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
    ResultLine *line;

    Gfx_SetPrimColor(0, 0, 0, gStage.resultAlpha);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.disp->gfxHead++, 22, gStage.resultTop, 298, gStage.resultBottom);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupSmallFont();
    line = gStage.resultLines;
    for (i = 0; i < 11; i++, line++) {
        if (strlen(line->text) == 0) {
            break;
        }
        Gfx_SetPrimColor(line->r, line->g, line->b, line->alpha);
        Text_DrawSmall(line->x, line->y, line->text);
    }
}

void Stage_DrawDemoRanking(void) {
    s16 rows;
    s16 i;
    struct S_4FFE0_5 *entry;
    struct S_4FFE0_4 *img;
    s16 j;
    struct S_4FFE0_5 *q;

    if (gStage.rankingTimer >= 10000) {
        return;
    }
    if (gStage.rankingTimer > 0.0f && (gStage.flags & 0x10)) {
        return;
    }
    gStage.rankingTimer -= 2;
    if (gStage.rankingTimer > 0) {
        return;
    }
    if ((rows = (gStage.rankingTimer < 0 ? -gStage.rankingTimer : gStage.rankingTimer) / 20) >= 10) {
        if (++gStage.rankingMode >= 5) {
            gStage.rankingTimer = 10000;
            return;
        }
        rows = 0;
        gStage.rankingTimer = 0;
        gStage.unk6F = 0;
    }
    if (rows >= 5) {
        rows = 5;
    }
    Text_SetupLargeFont();
    sprintf(gTextBuffer, "%s MODE RANKING", gModeNames[gStage.rankingMode]);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1), 0x10,
                  gTextBuffer, 0);
    entry = &gScoreTable[gStage.rankingMode * 5];
    for (i = 0; i < rows; i++, entry++) {
        sprintf(gTextBuffer, "%d%s %s %9d  ", i + 1, gRankSuffixes[i], entry->unk7, entry->unk0, entry->unk4);
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                      (i << 5) + 0x24, gTextBuffer, 0);
        sprintf(gTextBuffer, "            %5d  ", entry->unk4);
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.unk8) >> 1),
                      (i << 5) + 0x34, gTextBuffer, 0);
    }
    entry = &gScoreTable[gStage.rankingMode * 5];
    for (i = 0; i < rows; i++, entry++) {
        img = &gHudImages[(entry->unk6 & 3) + 3];
        img->unkE = (i << 5) + 0x34;
        Gfx_DrawImageCI4(img, gStage.hudBlock);
    }
}

void Stage_SampleHitRate(void) {
    gStage.hitRateTimer -= 2;
    if (gStage.hitRateTimer < 0) {
        gStage.hitRate = gStage.hitCount;
        gStage.hitRateTimer = 60;
        gStage.hitCount = 0;
    }
}


void Stage_PlaySound(s16 soundId) {
    if (D_800A9500 != 0) {
        Sound_Play(soundId);
    }
}

void Stage_Init(void) {
    Sched_SetClientEnabled(&gGameSchedClient, 0);
    gGame.paused = 0;
    gStage.info = &gStageTable[gStage.stage];
    gStage.flags = 0x10D0;
    gStage.flags2 = 0;
    gStage.timedCalls = 0;
    gStage.clearColor = 0x10001;
    gStage.endState = 0;
    gStage.pendingMusic = -1;
    gStage.remainingMs = gStage.info->timeLimitMs;
    gStage.chainIndex = 0;
    gStage.hitRateTimer = 60;
    gStage.hitCount = 0;
    gStage.hitRate = 0;
    gStage.pauseLock = 0;
    gStage.progress = gGame.progress;
    Fade_Start(1, 0x10, 0, 0, 0);
    if (gStage.demoStart != 0) {
        gStage.flags |= 0x800;
        gStage.demoTimer = 0x708;
        gStage.resultPhase = 0;
        gStage.rankingTimer = 0xB4;
        gStage.rankingMode = 0;
        gStage.unk6F = 0;
    }
    Rand_Seed(1, 0x1105);
    Rand_Seed(2, 0x1105);
    if (gStage.stage < 3) {
        gStage.difficulty = 1;
    } else {
        gStage.difficulty = D_8007D752;
    }
    gStage.modelBank = File_LoadCompressed(gStage.info->modelRomStart, gStage.info->modelRomEnd);
    gStage.commonBlock = File_LoadCompressed(D_7D4480, D_7DEDD0);
    CameraScene_Init();
    Entity_Init();
    Player_StartStage();
    Obj_InitPool();
    SpawnList_Init();
    Course_Init();
    Effect_Init();
    if (gStage.info->extra0RomStart != NULL) {
        gStage.extraBlock0 = File_LoadCompressed(gStage.info->extra0RomStart, gStage.info->extra0RomEnd);
    } else {
        gStage.extraBlock0 = 0;
    }
    if (gStage.info->extra1RomStart != NULL) {
        gStage.extraBlock1 = File_LoadCompressed(gStage.info->extra1RomStart, gStage.info->extra1RomEnd);
    } else {
        gStage.extraBlock1 = 0;
    }
    gStage.hudBlock = File_LoadCompressed(D_7CBA50, D_7CE180);
    Camera_SetPosition(0.0f, -200.0f, 400.0f);
    Camera_SetRotation(35.0f, 0.0f, 0.0f);
    Camera_SetRotationOrder(0, 1, 2);
    PadMgr_Request(4);
    Sfx_SetDefaultFxMix(0);
    Ticker_Init();
    osSetTime(0);
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}



void Stage_Free(void) {
    gStage.flags = 0;
    gStage.flags2 = 0;
    D_800ABC1C = 0;
    gGfx.fadeMode = 0;
    gGfx.blurAlpha = 0;
    gGfx.shake = 0.0f;
    Sound_StopAll();
    CameraScene_Free();
    Player_FreeModel();
    Obj_FreePool();
    SpawnList_Free();
    Course_Free();
    Entity_Free();
    Effect_Destroy();
    Ticker_Free();
    File_Release(gStage.modelBank);
    File_Release(gStage.hudBlock);
    if (gStage.extraBlock0 != 0) {
        File_Release(gStage.extraBlock0);
    }
    if (gStage.extraBlock1 != 0) {
        File_Release(gStage.extraBlock1);
    }
    File_Release(gStage.commonBlock);
}


void Stage_UpdateObjects(void) {
    if (!(D_800A94FC & 1)) {
        Stage_UpdateAmbient();
        Effect_BeginFrame();
        Entity_ClearSpawnQueue();
        Course_Update();
        CameraScene_Update();
        Player_Update();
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
    Player_FindRank();
}

void Stage_Draw(void) {
    Course_DrawBackgrounds();
    CutsceneShip_Draw();
    Player_Draw();
    Obj_DrawAll();
    Course_Draw();
    Obj_DrawLate();
    Entity_DrawAll();
    Effect_DrawAll();
    Gfx_DisableFog();
    if (!(gStage.flags & 0x800)) {
        if (gStage.stage != 0) {
            Stage_DrawHud();
        }
        if (gStage.endState == 1 || gStage.endState == 4) {
            Stage_DrawResults();
        }
    } else {
        Text_SetupSmallFont();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "DEMONSTRATION\n PRESS START");
        Text_SetScale(1.0f);
        Text_DrawSmall(0x14, 0xCE, gTextBuffer);
        Gfx_DrawImageCI8(D_8007F638, gStage.hudBlock);
        Stage_DrawDemoRanking();
    }
    Effect_DrawScreenImage();
}

u16 Stage_Update(void) {
    s16 nextMode;
    s16 savedType;

    Stage_SampleHitRate();
    if (gStage.pauseLock > 0) {
        gStage.pauseLock -= 2;
        if (gStage.pauseLock < 0) {
            gStage.pauseLock = 0;
        }
    }
    if (gStage.pendingMusic >= 0 && Music_GetState() == 0) {
        Stage_PlayMusic(gStage.pendingMusic);
        gStage.pendingMusic = -1;
    }
    if (gStage.flags & 0x800) {
        switch (gStage.resultPhase) {
        case 0:
            if ((!(gStage.flags & 0x10) && (gStage.demoTimer -= 2) < 0) || (D_80089A46 & 0x9000)) {
                gStage.resultPhase = 10;
                Fade_Start(2, 8, 0, 0, 0);
            }
            break;
        case 10:
            if (!(gGfx.fadeMode & 0xB)) {
                Game_ClearFrame();
                Stage_Free();
                return 5;
            }
            break;
        }
    } else {
        if (gStage.endState != 0) {
            gStage.flags &= 0xFFFE;
        }
        if (gStage.endState == 1) {
            nextMode = Stage_UpdateResults();
            if (nextMode != -1) {
                return nextMode;
            }
        }
        if (gStage.endState == 4) {
            Stage_UpdateResults();
        }
        if (gStage.endState >= 2) {
            if (gStage.endState >= 4) {
                if (gStage.flags & 0x2000) {
                    Game_ClearFrame();
                    Stage_Free();
                    if (gStage.endState == 5) {
                        return 13;
                    }
                    return 11;
                }
            } else {
                switch (gStage.resultPhase) {
                case 0:
                    gStage.endTimer -= 2;
                    if (gStage.endTimer <= 0) {
                        gStage.resultPhase++;
                        Fade_Start(2, 16, 0, 0, 0);
                    }
                    break;
                case 1:
                    if (!(gGfx.fadeMode & 0xB)) {
                        Game_ClearFrame();
                        Stage_Free();
                        if (gStage.endState == 2 && gStage.stage >= 3) {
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
    Gfx_SetClearColor(gStage.clearColor);
    Gfx_SetColorImage((gStage.flags & 0x200) ? 1 : 0);
    if (!(gStage.flags & 0x4000) && (gStage.flags & 0x80)) {
        gStage.remainingMs = gStage.info->timeLimitMs;
    }
    if ((gStage.flags & 0x4000) && !(gStage.flags & 0x80)) {
        gStage.remainingMs = gStage.info->timeLimitMs -
                           (OS_CYCLES_TO_USEC(D_800A9C70) - OS_CYCLES_TO_USEC(gStage.startTime)) / 1000;
        if (gStage.remainingMs >= 999999) {
            gStage.remainingMs = 0;
        }
        if (gStage.timedCalls != NULL) {
            if (gStage.timedCalls->timeMs >= gStage.remainingMs) {
                Sound_PlayDucking(gStage.timedCalls->soundId, 1);
                gStage.timedCalls++;
                if (gStage.timedCalls->timeMs == 0) {
                    gStage.timedCalls = NULL;
                }
            }
        }
    }
    if (gStage.endState == 0 && gStage.pauseLock == 0 && (gStage.flags & 0x400) &&
        !(gStage.flags & 0x800) && (D_80089A48 & 0x1000)) {
        if ((gStage.flags & 1) && gStage.pauseCursor != 0) {
            Game_ClearFrame();
            Stage_Free();
            if (gStage.pauseCursor == 1) {
                return 5;
            }
            if (++gGame.caravanRestarts >= 9999999) {
                gGame.caravanRestarts = 9999999;
            }
            savedType = gPlayer.ship;
            Stage_ResetRun();
            gPlayer.ship = savedType;
            Player_Init();
            return 0x1B;
        }
        gStage.flags ^= 1;
        gStage.pauseBlink = 0;
        gStage.pauseCursor = 0;
        if (gStage.flags & 1) {
            gStage.pauseLock = 0;
            Music_Pause();
            Sfx_Pause();
        } else {
            gStage.pauseLock = 30;
            Music_Resume(0);
            Sfx_Resume(0);
        }
    }
    if (gStage.flags & 1) {
        gGame.paused = 1;
        if ((gStage.pauseBlink += 2) >= 40) {
            gStage.pauseBlink = 0;
        }
        if (gStage.stage < 3) {
            if (D_80089A48 & 0x800) {
                if (--gStage.pauseCursor >= 3) {
                    gStage.pauseCursor = 2;
                }
            }
            if (D_80089A48 & 0x400) {
                if (++gStage.pauseCursor >= 3) {
                    gStage.pauseCursor = 0;
                }
            }
        } else if (D_80089A48 & 0xC00) {
            gStage.pauseCursor ^= 1;
        }
    } else {
        gGame.paused = 0;
    }
    if (!(gStage.flags & 0x800) && (gStage.flags2 & 0x200)) {
        if (D_80089A48 & 0x9000) {
            gStage.flags |= 0x1000;
            gStage.flags |= 0x8000;
            gStage.flags2 |= 0x10;
        }
    }
    if ((gStage.flags2 & 0x200) && (gStage.flags2 & 0x10)) {
        gGfx.fadeMode = 0;
        Fade_Start(1, 8, 0xFF, 0xFF, 0xFF);
    }
    Stage_CheckFailure();
    Stage_UpdateObjects();
    Stage_Draw();
    return 0x1C;
}
