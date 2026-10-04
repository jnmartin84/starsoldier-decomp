#include "common.h"

s16 Stage_UpdateResults(void);
void Stage_DrawHud(void);
void Stage_DrawResults(void);
void Stage_DrawDemoRanking(void);
extern u8 D_7D4480[];
extern u8 D_7DEDD0[];
extern u8 D_7CBA50[];
extern u8 D_7CE180[];
void Stage_BuildResults(void);
void Stage_UpdateAmbient(void);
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
    gPlayer.ship = SHIP_VENIDIUM;
    gPlayer.speedLevel = SPEED_LEVEL_MID_RISING;
    gPlayer.exArmsVariant = EXARMS_ATTACK_1;
    gPlayer.power = 0;
    if (t != 0) {
        if (t >= 2) {
            gPlayer.power = MAX_SHOT_LEVEL;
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

    if (gGame.mode == GAME_MODE_STAGE && (gStage.flags & STAGE_FLAG_PAUSED)) {
        Gfx_SetPrimColor(0, 0, 0, 0xC4);
        gDPPipeSync(gGfx.disp->gfxHead++);
        Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
        gDPFillRectangle(gGfx.disp->gfxHead++, 64, 50, 256, 198);
        gDPPipeSync(gGfx.disp->gfxHead++);
        Text_SetupLargeFont();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "PAUSE");
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 0x3E,
                      gTextBuffer, 0);
        if (gStage.pauseCursor == PAUSE_ITEM_CANCEL) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((gStage.pauseCursor == PAUSE_ITEM_CANCEL && gStage.pauseBlink < 30) || gStage.pauseCursor != PAUSE_ITEM_CANCEL) {
            sprintf(gTextBuffer, "CANCEL");
            Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 0x5E,
                          gTextBuffer, 0);
        }
        if (gStage.pauseCursor == PAUSE_ITEM_EXIT) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ((gStage.pauseCursor == PAUSE_ITEM_EXIT && gStage.pauseBlink < 30) || gStage.pauseCursor != PAUSE_ITEM_EXIT) {
            sprintf(gTextBuffer, "EXIT");
            Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 0x6E,
                          gTextBuffer, 0);
        }
        if (gStage.stage < STAGE_MISSION_1) {
            if (gStage.pauseCursor == PAUSE_ITEM_RESTART) {
                Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
            } else {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            }
            if ((gStage.pauseCursor == PAUSE_ITEM_RESTART && gStage.pauseBlink < 30) || gStage.pauseCursor != PAUSE_ITEM_RESTART) {
                sprintf(gTextBuffer, "RESTART");
                Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1),
                              0x7E, gTextBuffer, 0);
            }
        }
        Text_SetupSmallFont();
        y = 0x96;
        sprintf(gTextBuffer, "MAXHIT              %5d", gPlayer.maxHits);
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.smallW) >> 1), y,
                      gTextBuffer);
        y += 8;
        sprintf(gTextBuffer, "ENEMY MAXHIT        %5d", (unsigned int) gPlayer.enemyMaxHits);
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.smallW) >> 1), y,
                      gTextBuffer);
        y += 8;
        sprintf(gTextBuffer, "BOSS  MAXHIT        %5d", (unsigned int) gPlayer.bossMaxHits);
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.smallW) >> 1), y,
                      gTextBuffer);
        y += 8;
        if (gPlayer.rankPlace == -1) {
            sprintf(gTextBuffer, "OUT OF RANKING           ");
        } else {
            sprintf(gTextBuffer, "RANKING               %d%s", gPlayer.rankPlace + 1, gRankSuffixes[gPlayer.rankPlace]);
        }
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.smallW) >> 1), y,
                      gTextBuffer);
        y += 8;
        if (gPlayer.rank == -1) {
            sprintf(gTextBuffer, "YOUR TOP PLAYER          ");
        } else {
            sprintf(gTextBuffer, "NEXT RANK SCORE %9d", (unsigned int) gPlayer.nextRankScore);
        }
        Text_DrawSmall((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.smallW) >> 1), y,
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
    if (gPlayer.hits < 1000) {
        r = 0xFF;
    }
    if (gPlayer.hits < 100) {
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

    if (gStage.endState > STAGE_END_NONE) {
        switch (gStage.endState) {
        case STAGE_END_GAME_OVER:
            Gfx_DrawImageCI4(&gHudImages[HUD_IMAGE_GAME_OVER], gStage.hudBlock);
            break;
        case STAGE_END_CARAVAN_TIME_UP:
            Gfx_DrawImageCI4(&gHudImages[HUD_IMAGE_TIME_UP], gStage.hudBlock);
            break;
        case STAGE_END_CLEAR:
            if (gStage.resultPhase > 0) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, gStage.bannerAlpha);
                Gfx_DrawImageCI4Blend(&gHudImages[HUD_IMAGE_STAGE_CLEAR], gStage.hudBlock);
            }
            break;
        case STAGE_END_FINAL_CLEAR:
        case STAGE_END_FINAL_TIME_UP:
            break;
        }
    } else {
        Text_SetupSmallFont();
        if (gStage.hudOn == 0) {
            return;
        }
        if (gStage.flags & STAGE_FLAG_TIME_STARTED) {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "%01llu'%02llu\"%03llu", gStage.remainingMs / 60000, (gStage.remainingMs / 1000) % 60,
                    gStage.remainingMs % 1000);
            Text_DrawSmall(0x84, 0x10, gTextBuffer);
        }
        Text_SetupSmallFont();
        if (gPlayer.flags & PLAYER_FLAG_PRESENT) {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            sprintf(gTextBuffer, "SC %9d", (int) gPlayer.score);
            Text_DrawSmall(0xD8, 0x24, gTextBuffer);
            Text_DrawSmall(0x14, 0x18, gSpeedLevels[gPlayer.speedLevel].name);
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
                sprintf(gTextBuffer, "%5d", gPlayer.hits);
                Text_DrawLarge(0x38, 0x14, gTextBuffer, 0);
            }
            r = HUD_IMAGE_SHIP_ICON;
            if (gPlayer.lives > 0) {
                i = 1;
            } else {
                i = 0;
            }
            if ((gPlayer.flags & PLAYER_FLAG_ROLL_COOLDOWN) && (gGfx.disp->frameCount & 1)) {
                i = 1;
                r = HUD_IMAGE_SHIP_ICON_GREY;
            }
            if (i) {
                Gfx_DrawImageCI4(&gHudImages[r + gPlayer.ship], gStage.hudBlock);
            }
            if (gPlayer.exArmsStock > 0) {
                Gfx_DrawImageCI4(&gHudImages[HUD_IMAGE_EXARMS], gStage.hudBlock);
            }
            Gfx_DrawImageCI4(&gHudImages[HUD_IMAGE_LEVEL], gStage.hudBlock);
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
                Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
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
                Gfx_SetRenderMode(GFX_RENDER_MODE_OPA, GFX_COMBINER_PRIMITIVE);
                gDPFillRectangle(gGfx.disp->gfxHead++, 20, 37, 96.0f * gauge + 20.0f, 39);
                gDPPipeSync(gGfx.disp->gfxHead++);
            }
            Gfx_DrawImageCI4(&gHudImages[HUD_IMAGE_GAUGE_FRAME], gStage.hudBlock);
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
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.lives * 500000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "PLAYER REMAINING       %d %+9d", gPlayer.lives, (int) bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.exArmsStock * 1000000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ExARMS REMAINING       %d %+9d", gPlayer.exArmsStock, (int) bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.rollingBonusCount * 10000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ROLLING BONUS    %7d %+9d", (unsigned int) gPlayer.rollingBonusCount, (int) bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.attackBonusCount * 1000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ATTACK  BONUS    %7d %+9d", (int) gPlayer.attackBonusCount, (int) bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.enemyMaxHits * 1000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "ENEMY MAXHIT BONUS %5d %+9d", (unsigned int) gPlayer.enemyMaxHits, (int) bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    bonus = gPlayer.bossMaxHits * 1000;
    gStage.bonusTotal += bonus;
    sprintf(line->text, "BOSS  MAXHIT BONUS %5d %+9d", (unsigned int) gPlayer.bossMaxHits, (int) bonus);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8, 0xFF,
                  0xFF, 0xFF);
    line++;
    if (gStage.stage < STAGE_MISSION_1 || gStage.endState == STAGE_END_FINAL_CLEAR) {
        time = gStage.remainingMs / 1000;
        bonus = time * TIME_BONUS_PER_SECOND;
        gStage.bonusTotal += bonus;
        sprintf(line->text, "TIME   REMAINING    %1d'%02d %+9d", (unsigned int) (time / 60), (unsigned int) (time % 60), (int) bonus);
        Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        line++;
    } else if (gStage.flags2 & STAGE_EVENT_ROUTE_CHANGED) {
        gStage.bonusTotal += ROUTE_CHANGE_BONUS;
        sprintf(line->text, "ROUTE CHANGE BONUS       %+9d", ROUTE_CHANGE_BONUS);
        Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 8,
                      0xFF, 0xFF, 0xFF);
        line++;
    }
    gStage.bonusLine = line;
    y += 0x10;
    sprintf(line->text, "CLEAR BONUS TOTAL        %+9d", (int) gStage.bonusTotal);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    line++;
    gStage.scoreLine = line;
    sprintf(line->text, "YOUR SCORE               %9d", (int) gPlayer.score);
    Stage_SetResultLine(line, (gGfx.screenWidth >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.smallW) >> 1), &y, 0x10, 0xFF,
                  0xFF, 0xFF);
    gStage.resultBottom = y;
}

void Stage_CheckFailure(void) {
    if (gStage.endState > STAGE_END_NONE) {
        return;
    }
    if (gStage.remainingMs == 0) {
        Music_Resume(0);
        Sfx_Resume(0);
        Player_FinishRun();
        if (gStage.stage < STAGE_MISSION_1) {
            gStage.endState = STAGE_END_CARAVAN_TIME_UP;
            Music_FadeOut(0x3C);
            Sound_Play(SFX_VOICE_CARAVAN_TIME_UP);
            Effect_KillKind(EFFECT_KIND_TEXT_LARGE);
        } else {
            gStage.endState = STAGE_END_FINAL_TIME_UP;
            Sound_PlayDucking(SFX_VOICE_FINAL_TIME_UP, 1);
        }
        gStage.flags |= STAGE_FLAG_CLEAR_FRAME;
        gStage.endTimer = 0x3C;
        gStage.resultPhase = 0;
        gStage.clearColor = CLEAR_COLOR_BLACK;
    }
    if (gStage.endState <= STAGE_END_NONE && (gPlayer.flags & PLAYER_FLAG_RETIRED)) {
        gStage.endState = STAGE_END_GAME_OVER;
        gStage.flags |= STAGE_FLAG_CLEAR_FRAME;
        gStage.endTimer = 0x78;
        gStage.resultPhase = 0;
        gStage.clearColor = CLEAR_COLOR_BLACK;
        Music_FadeOut(0x3C);
        Sound_Play(SFX_VOICE_GAME_OVER);
    }
}

s32 Stage_Clear(void) {
    if (Player_TryFinishStage() == 0) {
        return 0;
    }
    if (gStage.endState != STAGE_END_NONE) {
        return 0;
    }
    if (gStage.remainingMs >= STAGE_TIME_UNLIMITED) {
        gStage.endState = STAGE_END_CLEAR;
    } else if (gStage.stage < STAGE_MISSION_1) {
        gStage.endState = STAGE_END_CLEAR;
    } else {
        gStage.endState = STAGE_END_FINAL_CLEAR;
    }
    CameraScene_Start(CAMERA_SCENE_STAGE_CLEAR);
    Obj_DestroyKind(OBJ_KIND_ITEM_POWER);
    Obj_DestroyKind(OBJ_KIND_ITEM_EXARMS);
    if (gStage.endState == STAGE_END_CLEAR || gStage.endState == STAGE_END_FINAL_CLEAR) {
        Stage_BuildResults();
    }
    gStage.flags |= STAGE_FLAG_CLEAR_FRAME;
    Player_FinishRun();
    if (!(gStage.flags & STAGE_FLAG_DEMO)) {
        if (gStage.progress != gGame.progress) {
            gGame.progress = gStage.progress;
            PadMgr_Request(PAD_REQUEST_SAVE_WRITE);
        }
        if (gStage.endState == STAGE_END_FINAL_CLEAR) {
            if (gOptionsDifficulty[0].value < DIFFICULTY_MASTER) {
                gOptionsDifficulty[0].value++;
            }
            Game_RecordClear((gStage.difficulty == DIFFICULTY_MASTER) ? GAME_CLEAR_MASTER : GAME_CLEAR_NORMAL);
        }
    }
    gStage.flags |= STAGE_FLAG_SPAWN_HOLD;
    gStage.endTimer = 0xB4;
    gStage.resultPhase = 0;
    gStage.clearColor = CLEAR_COLOR_BLACK;
    gStage.bannerAlpha = 0xFF;
    return 1;
}


void Stage_PlayMusic(s16 seq) {
    if (!(gStage.flags & STAGE_FLAG_DEMO)) {
        Music_Play(seq);
    }
}

u16 Stage_GetNextMode(void) {
    StageRule *rule;

    for (rule = gStageRules; rule->stage != -1; rule++) {
        if (rule->stage == gStage.stage && rule->routeValue == (gStage.route & rule->routeMask)) {
            gStage.stage = rule->nextStage;
            gStage.routeAccum |= rule->routeBits;
            return rule->nextMode;
        }
    }
    return GAME_MODE_TITLE_INIT;
}

void Stage_UpdateAmbient(void) {
    if (gStage.flags2 & STAGE_EVENT_DRIFT_MODELS) {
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
        gStage.endTimer -= TIME_STEP;
        if (gStage.endTimer <= 0 || gStage.endState == STAGE_END_FINAL_CLEAR || (gStage.flags2 & STAGE_EVENT_ROUTE_CHANGED)) {
            gStage.resultPhase++;
            gStage.endTimer = 180;
            if (gStage.stage != STAGE_FINAL_MISSION) {
                Stage_PlayMusic(SEQ_STAGE_CLEAR);
                if (gStage.stage < STAGE_MISSION_1) {
                    Sound_Play(SFX_VOICE_CARAVAN_RESULT);
                } else {
                    Sound_Play(SFX_VOICE_MISSION_COMPLETE);
                }
            }
        }
        break;
    case 1:
        gStage.endTimer -= TIME_STEP;
        if (gStage.endTimer <= 0 || (gStage.flags2 & STAGE_EVENT_ROUTE_CHANGED)) {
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
            gStage.flags &= ~STAGE_FLAG_SCENE_DONE;
            gStage.flags2 |= STAGE_EVENT_RESULTS_DONE;
            if (gStage.stage == STAGE_MISSION_6) {
                Music_FadeOut(0x3C);
            }
            break;
        }
        if (gController.pressedAll & (CONT_A | CONT_START)) {
            Player_AddScore(gStage.bonusTotal);
            gStage.bonusTotal = 0;
        } else {
            step = 100;
            if (gStage.endState == STAGE_END_FINAL_CLEAR) {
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
            if (gStage.endState != STAGE_END_FINAL_CLEAR) {
                Sound_Play(SFX_RESULT_TALLY);
            }
            Player_AddScore(amount);
            gStage.bonusTotal -= amount;
        }
        Player_FinishRun();
        sprintf(gStage.bonusLine->text, "CLEAR BONUS TOTAL        %+9d", (int) gStage.bonusTotal);
        sprintf(gStage.scoreLine->text, "YOUR SCORE               %9d", (int) gPlayer.score);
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
            if (gStage.endState == STAGE_END_FINAL_CLEAR) {
                gStage.resultPhase = 30;
            }
        }
        break;
    case 6:
        gStage.bannerAlpha -= 16.0f;
        if (gStage.bannerAlpha < 0) {
            gStage.bannerAlpha = 0;
        }
        if (gStage.flags & STAGE_FLAG_SCENE_DONE) {
            gStage.resultPhase++;
            Music_FadeOut(0x3C);
            Fade_Start(FADE_OUT, 8, 0, 0, 0);
        }
        break;
    case 7:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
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
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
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
    ScoreEntry *entry;
    StripImage *img;
    s16 j;
    ScoreEntry *q;

    if (gStage.rankingTimer >= 10000) {
        return;
    }
    if (gStage.rankingTimer > 0.0f && (gStage.flags & STAGE_FLAG_PLAYER_ON_PATH)) {
        return;
    }
    gStage.rankingTimer -= TIME_STEP;
    if (gStage.rankingTimer > 0) {
        return;
    }
    if ((rows = (gStage.rankingTimer < 0 ? -gStage.rankingTimer : gStage.rankingTimer) / 20) >= 10) {
        if (++gStage.rankingMode >= SCORE_MODE_COUNT) {
            gStage.rankingTimer = 10000;
            return;
        }
        rows = 0;
        gStage.rankingTimer = 0;
        gStage.unk6F = 0;
    }
    if (rows >= SCORE_TABLE_ROW) {
        rows = SCORE_TABLE_ROW;
    }
    Text_SetupLargeFont();
    sprintf(gTextBuffer, "%s MODE RANKING", gModeNames[gStage.rankingMode]);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), 0x10,
                  gTextBuffer, 0);
    entry = &gScoreTable[gStage.rankingMode * SCORE_TABLE_ROW];
    for (i = 0; i < rows; i++, entry++) {
        /* the format has no conversion for entry->hits, but the match needs the argument */
        sprintf(gTextBuffer, "%d%s %s %9d  ", i + 1, gRankSuffixes[i], entry->name, (unsigned int) entry->score, entry->hits);
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1),
                      (i << 5) + 0x24, gTextBuffer, 0);
        sprintf(gTextBuffer, "            %5d  ", entry->hits);
        Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1),
                      (i << 5) + 0x34, gTextBuffer, 0);
    }
    entry = &gScoreTable[gStage.rankingMode * SCORE_TABLE_ROW];
    for (i = 0; i < rows; i++, entry++) {
        img = &gHudImages[(entry->flags & 3) + HUD_IMAGE_RANKING_SHIP_ICON];
        img->y = (i << 5) + 0x34;
        Gfx_DrawImageCI4(img, gStage.hudBlock);
    }
}

void Stage_SampleHitRate(void) {
    gStage.hitRateTimer -= TIME_STEP;
    if (gStage.hitRateTimer < 0) {
        gStage.hitRate = gStage.hitCount;
        gStage.hitRateTimer = 60;
        gStage.hitCount = 0;
    }
}


void Stage_PlaySound(s16 soundId) {
    if (gStage.stage != STAGE_OPENING) {
        Sound_Play(soundId);
    }
}

void Stage_Init(void) {
    Sched_SetClientEnabled(&gGameSchedClient, 0);
    gGame.paused = 0;
    gStage.info = &gStageTable[gStage.stage];
    gStage.flags = STAGE_FLAG_PLAYER_HIDDEN | STAGE_FLAG_TIME_FROZEN | STAGE_FLAG_SPAWN_HOLD | STAGE_FLAG_PLAYER_ON_PATH;
    gStage.flags2 = 0;
    gStage.timedCalls = 0;
    gStage.clearColor = CLEAR_COLOR_BLACK;
    gStage.endState = STAGE_END_NONE;
    gStage.pendingMusic = SEQ_NONE;
    gStage.remainingMs = gStage.info->timeLimitMs;
    gStage.chainIndex = 0;
    gStage.hitRateTimer = 60;
    gStage.hitCount = 0;
    gStage.hitRate = 0;
    gStage.pauseLock = 0;
    gStage.progress = gGame.progress;
    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
    if (gStage.demoStart != 0) {
        gStage.flags |= STAGE_FLAG_DEMO;
        gStage.demoTimer = 0x708;
        gStage.resultPhase = 0;
        gStage.rankingTimer = 0xB4;
        gStage.rankingMode = SCORE_MODE_2_MINUTES;
        gStage.unk6F = 0;
    }
    Rand_Seed(RAND_GEN_STAGE, RAND_SEED);
    Rand_Seed(RAND_GEN_SPARE, RAND_SEED);
    if (gStage.stage < STAGE_MISSION_1) {
        gStage.difficulty = DIFFICULTY_REGULAR;
    } else {
        gStage.difficulty = gOptionsDifficulty[0].value;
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
    PadMgr_Request(PAD_REQUEST_RUMBLE_PROBE);
    Sfx_SetDefaultFxMix(0);
    Ticker_Init();
    osSetTime(0);
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}



void Stage_Free(void) {
    gStage.flags = 0;
    gStage.flags2 = 0;
    gGame.paused = 0;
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
    if (!(gStage.flags & STAGE_FLAG_PAUSED)) {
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
        if (gStage.endState == STAGE_END_NONE) {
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
    if (!(gStage.flags & STAGE_FLAG_DEMO)) {
        if (gStage.stage != STAGE_OPENING) {
            Stage_DrawHud();
        }
        if (gStage.endState == STAGE_END_CLEAR || gStage.endState == STAGE_END_FINAL_CLEAR) {
            Stage_DrawResults();
        }
    } else {
        Text_SetupSmallFont();
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(gTextBuffer, "DEMONSTRATION\n PRESS START");
        Text_SetScale(1.0f);
        Text_DrawSmall(0x14, 0xCE, gTextBuffer);
        Gfx_DrawImageCI8(&gHudImages[HUD_IMAGE_DEMO], gStage.hudBlock);
        Stage_DrawDemoRanking();
    }
    Effect_DrawScreenImage();
}

u16 Stage_Update(void) {
    s16 nextMode;
    s16 savedType;

    Stage_SampleHitRate();
    if (gStage.pauseLock > 0) {
        gStage.pauseLock -= TIME_STEP;
        if (gStage.pauseLock < 0) {
            gStage.pauseLock = 0;
        }
    }
    if (gStage.pendingMusic >= 0 && Music_GetState() == AL_STOPPED) {
        Stage_PlayMusic(gStage.pendingMusic);
        gStage.pendingMusic = SEQ_NONE;
    }
    if (gStage.flags & STAGE_FLAG_DEMO) {
        switch (gStage.resultPhase) {
        case 0:
            if ((!(gStage.flags & STAGE_FLAG_PLAYER_ON_PATH) && (gStage.demoTimer -= TIME_STEP) < 0) || (gController.heldAll & (CONT_A | CONT_START))) {
                gStage.resultPhase = 10;
                Fade_Start(FADE_OUT, 8, 0, 0, 0);
            }
            break;
        case 10:
            if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                Game_ClearFrame();
                Stage_Free();
                return GAME_MODE_TITLE_INIT;
            }
            break;
        }
    } else {
        if (gStage.endState != STAGE_END_NONE) {
            gStage.flags &= ~STAGE_FLAG_PAUSED;
        }
        if (gStage.endState == STAGE_END_CLEAR) {
            nextMode = Stage_UpdateResults();
            if (nextMode != -1) {
                return nextMode;
            }
        }
        if (gStage.endState == STAGE_END_FINAL_CLEAR) {
            Stage_UpdateResults();
        }
        if (gStage.endState >= STAGE_END_GAME_OVER) {
            if (gStage.endState >= STAGE_END_FINAL_CLEAR) {
                if (gStage.flags & STAGE_FLAG_SCENE_DONE) {
                    Game_ClearFrame();
                    Stage_Free();
                    if (gStage.endState == STAGE_END_FINAL_TIME_UP) {
                        return GAME_MODE_STAFF_ROLL_INIT;
                    }
                    return GAME_MODE_CREDITS_INIT;
                }
            } else {
                switch (gStage.resultPhase) {
                case 0:
                    gStage.endTimer -= TIME_STEP;
                    if (gStage.endTimer <= 0) {
                        gStage.resultPhase++;
                        Fade_Start(FADE_OUT, 16, 0, 0, 0);
                    }
                    break;
                case 1:
                    if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
                        Game_ClearFrame();
                        Stage_Free();
                        if (gStage.endState == STAGE_END_GAME_OVER && gStage.stage >= STAGE_MISSION_1) {
                            return GAME_MODE_CONTINUE_INIT;
                        }
                        return GAME_MODE_RESULTS_INIT;
                    }
                    break;
                }
            }
        }
    }
    Gfx_BeginTask(GFX_UCODE_F3DLX);
    Gfx_ClearDepth();
    Gfx_SetClearColor(gStage.clearColor);
    Gfx_SetColorImage((gStage.flags & STAGE_FLAG_CLEAR_FRAME) ? 1 : 0);
    if (!(gStage.flags & STAGE_FLAG_TIME_STARTED) && (gStage.flags & STAGE_FLAG_TIME_FROZEN)) {
        gStage.remainingMs = gStage.info->timeLimitMs;
    }
    if ((gStage.flags & STAGE_FLAG_TIME_STARTED) && !(gStage.flags & STAGE_FLAG_TIME_FROZEN)) {
        gStage.remainingMs = gStage.info->timeLimitMs -
                           (OS_CYCLES_TO_USEC(gScheduler.retraceTime) - OS_CYCLES_TO_USEC(gStage.startTime)) / 1000;
        if (gStage.remainingMs >= STAGE_TIME_UNLIMITED) {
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
    if (gStage.endState == STAGE_END_NONE && gStage.pauseLock == 0 && (gStage.flags & STAGE_FLAG_PAUSE_ALLOWED) &&
        !(gStage.flags & STAGE_FLAG_DEMO) && (gController.pressedAll & CONT_START)) {
        if ((gStage.flags & STAGE_FLAG_PAUSED) && gStage.pauseCursor != PAUSE_ITEM_CANCEL) {
            Game_ClearFrame();
            Stage_Free();
            if (gStage.pauseCursor == PAUSE_ITEM_EXIT) {
                return GAME_MODE_TITLE_INIT;
            }
            if (++gGame.caravanRestarts >= PLAY_COUNT_MAX) {
                gGame.caravanRestarts = PLAY_COUNT_MAX;
            }
            savedType = gPlayer.ship;
            Stage_ResetRun();
            gPlayer.ship = savedType;
            Player_Init();
            return GAME_MODE_STAGE_INIT;
        }
        gStage.flags ^= STAGE_FLAG_PAUSED;
        gStage.pauseBlink = 0;
        gStage.pauseCursor = PAUSE_ITEM_CANCEL;
        if (gStage.flags & STAGE_FLAG_PAUSED) {
            gStage.pauseLock = 0;
            Music_Pause();
            Sfx_Pause();
        } else {
            gStage.pauseLock = 30;
            Music_Resume(0);
            Sfx_Resume(0);
        }
    }
    if (gStage.flags & STAGE_FLAG_PAUSED) {
        gGame.paused = 1;
        if ((gStage.pauseBlink += TIME_STEP) >= 40) {
            gStage.pauseBlink = 0;
        }
        if (gStage.stage < STAGE_MISSION_1) {
            if (gController.pressedAll & CONT_UP) {
                if (--gStage.pauseCursor >= 3) {
                    gStage.pauseCursor = PAUSE_ITEM_RESTART;
                }
            }
            if (gController.pressedAll & CONT_DOWN) {
                if (++gStage.pauseCursor >= 3) {
                    gStage.pauseCursor = PAUSE_ITEM_CANCEL;
                }
            }
        } else if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
            gStage.pauseCursor ^= 1;
        }
    } else {
        gGame.paused = 0;
    }
    if (!(gStage.flags & STAGE_FLAG_DEMO) && (gStage.flags2 & STAGE_EVENT_SKIPPABLE)) {
        if (gController.pressedAll & (CONT_A | CONT_START)) {
            gStage.flags |= STAGE_FLAG_PLAYER_HIDDEN;
            gStage.flags |= STAGE_FLAG_HIDE_CUTSCENE_SHIP;
            gStage.flags2 |= STAGE_EVENT_SKIPPING;
        }
    }
    if (STAGE_SKIPPING()) {
        gGfx.fadeMode = 0;
        Fade_Start(FADE_IN, 8, 0xFF, 0xFF, 0xFF);
    }
    Stage_CheckFailure();
    Stage_UpdateObjects();
    Stage_Draw();
    return GAME_MODE_STAGE;
}
