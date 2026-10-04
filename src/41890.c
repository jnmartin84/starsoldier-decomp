#include "common.h"

void Player_UpdateCombo(void);
void Player_LoadModel(void);
void Player_ResetState(void);
void Player_StartRoll(f32 dir);
int sprintf(char *, const char *, ...);
extern s32 D_7D4480;
extern s32 D_7DEDD0;
f32 __sinf(f32);
f32 __cosf(f32);
void Player_SetExArms(s16 phase);
void Player_Move(PadInput *input);
void Player_IgniteThruster(u8 flags, s16 sound);
void Player_Autopilot(PadInput *input);
void *memcpy(void *, void *, s32);
void Player_UpdateControl(PadInput *input);
void Player_ResetAnimation(void);
void Player_FinishRun(void);
void Player_StopRoll(void);
void Player_UpdateMaxHits(void);
void Player_AddAttackBonus(void);
void Player_ShutOffThruster(void);
void Player_CheckController(void);
void Player_StartEntry(void);
void Player_StartStage(void);
void Player_FreeModel(void);

ShipModel sShipModels[SHIP_COUNT] = { { 0x010039A0, -1, { 0 } }, { 0x01007540, -1, { 0 } }, { 0x0100BA6C, -1, { 0 } } };
/* Two camera paths (position, time; -1 starts, -2 ends) for Spline_EvalVec3Keys, and a point. */
f32 sPlayerRespawnPath[5][4] = { { 30.0f, -200.0f, 300.0f, -1.0f }, { 30.0f, -200.0f, 300.0f, 0.0f }, { -50.0f, -100.0f, 300.0f, 30.0f }, { 0.0f, -100.0f, 200.0f, 60.0f }, { 0.0f, -100.0f, 200.0f, -2.0f } };
f32 sPlayerEntryPath[4][4] = { { 0.0f, -150.0f, 250.0f, -1.0f }, { 0.0f, -150.0f, 250.0f, 0.0f }, { 0.0f, -100.0f, 200.0f, 16.0f }, { 0.0f, -100.0f, 200.0f, -2.0f } };
Vec3 D_8007C488 = { 0.0f, -100.0f, 200.0f };
s32 sExtendScores[DIFFICULTY_COUNT] = { 3000000, 6000000, 9000000 };
ShipStats gShipStats[SHIP_COUNT] = { { 5.5f, 4.0f }, { 7.0f, 4.5f }, { 4.0f, 3.0f } };
SpeedLevel gSpeedLevels[SPEED_LEVEL_COUNT] = {
    { "MID", 1.0f, SFX_SPEED_UP },
    { "HIGH", 1.2f, SFX_SPEED_UP },
    { "MID", 1.0f, SFX_SPEED_DOWN },
    { "LOW", 0.8f, SFX_SPEED_DOWN },
};
Emitter sPlayerSmokePoints[5] = {
    { { 20.0f, 20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { 20.0f, -20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { -20.0f, 20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { -20.0f, -20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1, -1 },
};
Player gPlayer;

void Player_LoadShipModels(void) {
    s16 i;

    for (i = 0; i < SHIP_COUNT; i++) {
        gPlayer.shipModels[i].model = Model_LoadCompressed(sShipModels[i].modelOffset, &D_7D4480, &D_7DEDD0);
        gPlayer.shipModels[i].anim = 0;
        gPlayer.shipModels[i].frame = 0.0f;
        gPlayer.shipModels[i].endFrame = 0.0f;
        gPlayer.shipModels[i].speed = 0.0f;
        gPlayer.shipModels[i].rootPart = sShipModels[i].rootPart;
        AnimPlayer_Update(&gPlayer.shipModels[i].model);
        gPlayer.shipModels[i].anim = ANIM_NONE;
    }
}

void Player_FreeShipModels(void) {
    s16 i;

    for (i = 0; i < SHIP_COUNT; i++) {
        Model_Free(gPlayer.shipModels[i].model);
    }
}



void Player_ResetAnimation(void) {
    gPlayer.model.anim = 0;
    gPlayer.model.frame = 0.0f;
    gPlayer.model.endFrame = 0.0f;
    gPlayer.model.speed = 0.0f;
    AnimPlayer_Update(&gPlayer.model);
    gPlayer.model.anim = ANIM_NONE;
}

void Player_LoadModel(void) {
    ShipModel *entry;

    if (gPlayer.model.model != NULL) {
        Model_Free(gPlayer.model.model);
    }
    entry = &sShipModels[gPlayer.ship];
    gPlayer.model.model = Model_LoadCompressed(entry->modelOffset, &D_7D4480, &D_7DEDD0);
    gPlayer.model.rootPart = entry->rootPart;
    Player_ResetAnimation();
}

void Player_ResetState(void) {
    s16 i;

    gPlayer.rollingBonusCount = 0;
    gPlayer.attackBonusCount = 0;
    gPlayer.enemyMaxHits = 0;
    gPlayer.bossMaxHits = 0;
    gPlayer.rollSpeed = 0;
    gPlayer.invincibleTimer = 0;
    gPlayer.blinkTimer = 0;
    gPlayer.hitsTimer = 0;
    gPlayer.hits = 0;
    gPlayer.speedCooldown = 0;
    gPlayer.fireCooldown = 0;
    gPlayer.rumble = 0;
    gPlayer.pos.x = 0.0f;
    gPlayer.pos.y = 0.0f;
    gPlayer.pos.z = PLAY_DEPTH;
    gPlayer.prevPos.x = 0.0f;
    gPlayer.prevPos.y = 0.0f;
    gPlayer.prevPos.z = PLAY_DEPTH;
    gPlayer.rot.x = 0.0f;
    gPlayer.rot.y = 0.0f;
    gPlayer.rot.z = 0.0f;
    gPlayer.vel.x = 0.0f;
    gPlayer.vel.y = 0.0f;
    gPlayer.vel.z = 0.0f;
    gPlayer.rollStick = 0.0f;
    gPlayer.rollAngle = 0.0f;
    for (i = 0; i < 4; i++) {
        gPlayer.messages[i].timer = -1;
    }
    if (gOptionsButtons[1].value != ROLLING_R_BUTTON) {
        gPlayer.flags |= PLAYER_FLAG_STICK_ROLL;
    }
    gPlayer.flags &= ~PLAYER_FLAG_THRUSTER;
}

void Player_Init(void) {
    s16 i;
    s32 v;

    gPlayer.stats = &gShipStats[gPlayer.ship];
    gPlayer.score = 0;
    gPlayer.nextExtend = -1;
    gPlayer.lives = START_LIVES;
    gPlayer.exArmsStock = START_EXARMS;
    gPlayer.powerStep = 0;
    gPlayer.rankPlace = -1;
    Entity_DetachCounters((Obj *)&gPlayer);
    for (i = 0; i < 10; i++) {
        gPlayer.shotCounters[i] = 0;
    }
    gPlayer.exArmsShots = 0;
    if (gStage.stage < STAGE_MISSION_1) {
        v = DIFFICULTY_REGULAR;
    } else {
        v = gOptionsDifficulty[0].value;
    }
    if (v == DIFFICULTY_BEGINNER) {
        gPlayer.power = MAX_SHOT_LEVEL;
        gPlayer.powerStep = 2;
        gPlayer.lives = MAX_LIVES;
        gPlayer.exArmsStock = START_EXARMS;
    }
    if (gStage.stage < STAGE_MISSION_1) {
        gPlayer.power = MAX_SHOT_LEVEL;
        gPlayer.powerStep = 2;
    }
    Player_ResetState();
}



void Player_FinishRun(void) {
    gPlayer.hitsTimer = 0;
    Player_UpdateCombo();
    if (gPlayer.bestScore < gPlayer.score) {
        gPlayer.bestScore = gPlayer.score;
        gPlayer.bestScoreShip = gPlayer.shipCursor;
    }
}

void Player_Retire(void) {
    gPlayer.flags &= PLAYER_FLAG_PRESENT;
    gPlayer.flags |= PLAYER_FLAG_RETIRED;
    Player_FinishRun();
}

s32 Player_TryFinishStage(void) {
    if (gPlayer.flags & (PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING | PLAYER_FLAG_EXARMS)) {
        return 0;
    }
    gPlayer.routeFlags = gStage.route;
    gPlayer.flags &= (PLAYER_FLAG_RETIRED | PLAYER_FLAG_PRESENT);
    return 1;
}



void Player_StopRoll(void) {
    gPlayer.flags &= ~(PLAYER_FLAG_ROLLING | PLAYER_FLAG_ROLL_COOLDOWN);
    gPlayer.rollSpeed = 0;
    gPlayer.rollStick = 0.0f;
    gPlayer.rollAngle = 0.0f;
}

void Player_StartInvincibility(u8 blink) {
    if (!(gPlayer.flags & PLAYER_FLAG_RESPAWNING)) {
        gPlayer.flags &= ~(PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_ROLLING | PLAYER_FLAG_PUSHED |
                           PLAYER_FLAG_THRUSTER | PLAYER_FLAG_FIRING);
        gPlayer.flags |= PLAYER_FLAG_INVINCIBLE;
        gPlayer.invincibleTimer = INVINCIBLE_TIME;
        if (blink) {
            gPlayer.blinkTimer = 0x78;
        }
        Player_StopRoll();
    }
}

void Player_LoseLife(void) {
    gPlayer.flags &= ~(PLAYER_FLAG_ROLLING | PLAYER_FLAG_PUSHED | PLAYER_FLAG_THRUSTER |
                       PLAYER_FLAG_FIRING | PLAYER_FLAG_EXARMS);
    gPlayer.flags |= PLAYER_FLAG_RESPAWNING;
    gPlayer.pathTime = 0.0f;
    Player_StopRoll();
    Player_ResetAnimation();
    Player_StartRoll(1.0f);
    Sound_Play(SFX_PLAYER_RESPAWN);
    gStage.spawnTimer1 = 0;
    gStage.spawnTimer0 = 0xB4;
    if (gPlayer.power > 0) {
        gPlayer.power--;
    }
    if (gPlayer.exArmsStock == 0) {
        gPlayer.exArmsStock = 1;
    }
}

void Player_StartGameOver(void) {
    gPlayer.flags &= ~(PLAYER_FLAG_INVINCIBLE | PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING |
                       PLAYER_FLAG_ROLLING | PLAYER_FLAG_PUSHED | PLAYER_FLAG_THRUSTER |
                       PLAYER_FLAG_FIRING | PLAYER_FLAG_EXARMS);
    gPlayer.flags |= PLAYER_FLAG_FALLING;
    gPlayer.invincibleTimer = 0x78;
    gPlayer.blinkTimer = 0x78;
    gPlayer.pathTime = 0.0f;
    Player_StopRoll();
    Player_ResetAnimation();
    Sound_Play(SFX_PLAYER_GAME_OVER);
}

void Player_Hit(u8 byShot) {
    if (gStage.flags & STAGE_FLAG_DEMO) {
        if (byShot) {
            gPlayer.flags |= PLAYER_FLAG_DEMO_SHOT;
        } else {
            gPlayer.flags |= PLAYER_FLAG_DEMO_RAMMED;
        }
    }
    if (!(gStage.flags & (STAGE_FLAG_CAMERA_POS_PATH | STAGE_FLAG_CAMERA_ROT_PATH |
                          STAGE_FLAG_PLAYER_ON_PATH | STAGE_FLAG_PLAYER_FOLLOWS_SHIP |
                          STAGE_FLAG_DEMO))) {
        if (!(gPlayer.flags & (PLAYER_FLAG_INVINCIBLE | PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING |
                               PLAYER_FLAG_EXARMS | PLAYER_FLAG_RETIRED))) {
            if (gStage.endState == STAGE_END_NONE) {
                Effect_SpawnExplosion(&gPlayer.pos, &gPlayer.vel, 10.0f, 0.0f, -1);
                Effect_SpawnFlashRing(&gPlayer.pos, 0xC, 0xE6, 0x91, 0x28);
                gPlayer.lives--;
                if (gPlayer.lives < 0) {
                    Player_StartGameOver();
                } else {
                    Player_LoseLife();
                }
            }
        }
    }
}

void Player_UpdateMatrix(void) {
    Vec3 v;
    Vec3 rot;

    v = gPlayer.rot;
    if (gPlayer.flags & PLAYER_FLAG_ROLLING) {
        v.y += gPlayer.rollAngle;
    }
    v.x -= gCourse.tilt;
    if (!(gPlayer.flags & PLAYER_FLAG_IGNORE_COURSE_YAW)) {
        v.y += gCourse.obj.rot.y;
    }
    if ((gPlayer.flags & PLAYER_FLAG_EXARMS) && gPlayer.exArmsVariant == EXARMS_ATTACK_1) {
        gPlayer.exArmsWobble += 27.0f;
        rot.x = __sinf(gPlayer.exArmsWobble * 1.5f * 0.017453292519943295) * 2.0f;
        rot.y = __sinf(gPlayer.exArmsWobble * 0.017453292519943295) * 2.0f;
    } else {
        rot.x = 0.0f;
        rot.y = 0.0f;
    }
    rot.z = 0.0f;
    Math_MtxFIdentity(gPlayer.mtx);
    Math_MtxFTranslate(gPlayer.mtx, gPlayer.pos.x, gPlayer.pos.y, gPlayer.pos.z);
    Math_MtxFTranslate(gPlayer.mtx, rot.x, rot.y, rot.z);
    Math_MtxFRotateX(gPlayer.mtx, v.x);
    Math_MtxFRotateY(gPlayer.mtx, v.y);
    Math_MtxFRotateZ(gPlayer.mtx, v.z);
}

void Player_StartRoll(f32 dir) {
    gPlayer.flags |= PLAYER_FLAG_ROLLING;
    gPlayer.rollSpeed = -(dir < 0.0f ? -1 : 1) * (gPlayer.stats->rollSpeed * 2);
    gPlayer.rollAngle = -(dir < 0.0f ? -1 : 1) * 45.0f;
    Sound_Play(SFX_ROLL);
    Effect_SpawnPlayerAura();
}

void Player_UpdateRoll(f32 stickX, u16 buttons) {
    if ((gPlayer.flags & PLAYER_FLAG_STICK_ROLL) && !(gStage.flags & STAGE_FLAG_DEMO)) {
        if (!(gPlayer.flags & PLAYER_FLAG_ROLLING)) {
            if (0.0f == gPlayer.rollStick) {
                if (((stickX < 0) ? -stickX : stickX) > STICK_ROLL_THRESHOLD) {
                    gPlayer.rollStick = stickX;
                    gPlayer.rollSpeed = 0x10;
                }
            } else {
                gPlayer.rollSpeed -= 2;
                if (gPlayer.rollSpeed < 0.0f) {
                    gPlayer.rollStick = 0.0f;
                } else if (((stickX < 0) ? -stickX : stickX) > STICK_ROLL_THRESHOLD) {
                    if (((stickX < 0) ? -1 : 1) != ((gPlayer.rollStick < 0) ? -1 : 1)) {
                        Player_StartRoll(gPlayer.rollStick);
                    }
                }
            }
        } else {
            if (((gPlayer.rollAngle += gPlayer.rollSpeed) < 0 ? -(gPlayer.rollAngle += gPlayer.rollSpeed) : (gPlayer.rollAngle += gPlayer.rollSpeed)) >= 360.0f) {
                Player_StopRoll();
            }
        }
    } else if (gPlayer.flags & PLAYER_FLAG_ROLL_COOLDOWN) {
        gPlayer.rollSpeed -= 2;
        if (gPlayer.rollSpeed <= 0) {
            Player_StopRoll();
        }
    } else if (!(gPlayer.flags & PLAYER_FLAG_ROLLING)) {
        if (buttons & CONT_R) {
            Player_StartRoll(-stickX);
        }
    } else if (((gPlayer.rollAngle += gPlayer.rollSpeed) < 0 ? -(gPlayer.rollAngle += gPlayer.rollSpeed) : (gPlayer.rollAngle += gPlayer.rollSpeed)) >= 360.0f) {
        Player_StopRoll();
        gPlayer.flags |= PLAYER_FLAG_ROLL_COOLDOWN;
        gPlayer.rollSpeed = 0x28;
    }
}

void Player_Move(PadInput *input) {
    Vec3 v;
    f32 mag;
    f32 ang;
    f32 speed;
    s32 flag;

    speed = gSpeedLevels[gPlayer.speedLevel].factor * gPlayer.stats->moveSpeed;
    v.x = input->stickX;
    v.y = input->stickY;
    v.z = 0.0f;
    mag = Math_Vec3Length(&v);
    ang = Math_Atan2Deg(input->stickY, input->stickX);
    if (mag > PAD_STICK_MAX_X) {
        mag = PAD_STICK_MAX_X;
    }
    mag /= PAD_STICK_MAX_X;
    gPlayer.vel.x = __cosf(ang * 0.017453292519943295) * (speed * mag);
    gPlayer.vel.y = __sinf(ang * 0.017453292519943295) * (speed * mag);
    gPlayer.vel.z = 0.0f;
    if (gPlayer.flags & PLAYER_FLAG_PUSHED) {
        v.x = gPlayer.pos.x - gPlayer.pushFromX;
        v.y = gPlayer.pos.y - gPlayer.pushFromY;
        v.z = 0.0f;
        if (v.x == 0.0f && v.y == 0.0f) {
            v.y = -1.0f;
        }
        Math_Vec3Normalize(&v);
        gPlayer.flags &= ~PLAYER_FLAG_PUSHED;
        gPlayer.vel.x += gPlayer.pushStrength * v.x;
        gPlayer.vel.y += gPlayer.pushStrength * v.y;
    }
    flag = gStage.flags & STAGE_FLAG_LIMIT_PLAYER_X;
    if (flag) {
        if (((gPlayer.pos.x < 0) ? -gPlayer.pos.x : gPlayer.pos.x) > gStage.playerXLimit) {
            gPlayer.vel.x = 0.0f;
        }
    }
    gPlayer.pos.x += gPlayer.vel.x;
    gPlayer.pos.y += gPlayer.vel.y;
    gPlayer.rot.y += gPlayer.vel.x;
    if (((gPlayer.rot.y < 0) ? -gPlayer.rot.y : gPlayer.rot.y) > 45.0f) {
        gPlayer.rot.y = ((gPlayer.rot.y < 0) ? -1 : 1) * 45.0f;
    }
    if (flag) {
        if (((gPlayer.pos.x < 0) ? -gPlayer.pos.x : gPlayer.pos.x) > gStage.playerXLimit) {
            v.x = ((gPlayer.pos.x < 0) ? -1 : 1) * gStage.playerXLimit - gPlayer.pos.x;
            flag = ((v.x < 0) ? -v.x : v.x) > speed;
            gPlayer.pos.x += flag ? ((v.x < 0) ? -1 : 1) * speed : v.x;
        }
    }
    Player_UpdateRoll(input->stickX, input->pressed);
}

void Player_Push(f32 *from, f32 strength) {
    if (!(gStage.flags & STAGE_FLAG_CUTSCENE_SHIP)) {
        if (!(gPlayer.flags & (PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING | PLAYER_FLAG_ROLLING))) {
            gPlayer.flags |= PLAYER_FLAG_PUSHED;
            gPlayer.pushFromX = from[0];
            gPlayer.pushFromY = from[1];
            gPlayer.pushStrength = strength;
        }
    }
}

void Player_SetExArms(s16 phase) {
    if (gPlayer.model.anim == ANIM_NONE) {
        switch (phase) {
            case EXARMS_PHASE_START:
                gPlayer.flags |= PLAYER_FLAG_EXARMS;
                gPlayer.exArmsStock--;
                gPlayer.model.anim = 0;
                gPlayer.exArmsTimer = EXARMS_TIME;
                gPlayer.model.endFrame = 60.0f;
                gPlayer.exArmsWobble = 0.0f;
                gPlayer.model.frame = 0.0f;
                gPlayer.model.speed = 2.0f;
                switch (gPlayer.ship * 2 + gPlayer.exArmsVariant) {
                    case SHIP_VENIDIUM * 2 + EXARMS_ATTACK_1:
                        break;
                    case SHIP_VENIDIUM * 2 + EXARMS_ATTACK_2:
                        Stage_PlaySound(SFX_EXARMS_VENIDIUM_2);
                        Effect_SpawnFlashRing(&gPlayer.pos, 0x10, 0xFF, 0, 0);
                        break;
                    case SHIP_LATHYRUS * 2 + EXARMS_ATTACK_1:
                        Stage_PlaySound(SFX_EXARMS_LATHYRUS_1);
                        break;
                    case SHIP_LATHYRUS * 2 + EXARMS_ATTACK_2:
                        Stage_PlaySound(SFX_EXARMS_LATHYRUS_2);
                        break;
                    case SHIP_WISTERIA * 2 + EXARMS_ATTACK_1:
                        Stage_PlaySound(SFX_EXARMS_WISTERIA_1);
                        break;
                    case SHIP_WISTERIA * 2 + EXARMS_ATTACK_2:
                        Stage_PlaySound(SFX_EXARMS_WISTERIA_2);
                        break;
                }
                break;
            case EXARMS_PHASE_END:
                gPlayer.flags &= ~PLAYER_FLAG_EXARMS;
                gPlayer.model.anim = 0;
                gPlayer.model.endFrame = 0.0f;
                gPlayer.model.frame = 60.0f;
                gPlayer.model.speed = -2.0f;
                break;
        }
    }
}

void Player_UpdateControl(PadInput *input) {
    u16 mask;
    s16 stickX;
    u32 n;
    f32 d;

    if (gPlayer.flags & PLAYER_FLAG_INVINCIBLE) {
        gPlayer.invincibleTimer -= TIME_STEP;
        if (gPlayer.invincibleTimer < 0) {
            gPlayer.flags &= ~PLAYER_FLAG_INVINCIBLE;
        }
    }
    if (gPlayer.blinkTimer != 0) {
        gPlayer.blinkTimer -= TIME_STEP;
    }
    if (gPlayer.flags & PLAYER_FLAG_ENTERING) {
        gPlayer.pathTime += TIME_STEP;
        if (Spline_EvalVec3Keys(sPlayerEntryPath, &gPlayer.pos, gPlayer.pathTime) == 1) {
            gPlayer.flags &= ~PLAYER_FLAG_ENTERING;
        }
        return;
    }
    if (gPlayer.flags & PLAYER_FLAG_RESPAWNING) {
        Game_Rumble(3);
        gPlayer.pathTime += TIME_STEP;
        if (Spline_EvalVec3Keys(sPlayerRespawnPath, &gPlayer.pos, gPlayer.pathTime) == 1) {
            gPlayer.flags &= ~PLAYER_FLAG_RESPAWNING;
            Player_StartInvincibility(1);
        }
        return;
    }
    if (gPlayer.flags & PLAYER_FLAG_FALLING) {
        Game_Rumble(1);
        if (gGfx.disp->frameCount % 3 == 0) {
            Effect_SpawnExplosion(&gPlayer.pos, &gPlayer.vel, 10.0f, 10.0f, -1);
        }
        gPlayer.pathTime += TIME_STEP;
        if (gPlayer.pathTime < 60.0f) {
            gPlayer.pos.y += 4.0f;
            gPlayer.pos.z -= 4.0f;
        } else {
            Player_Retire();
        }
        return;
    }
    if (gPlayer.flags & (PLAYER_FLAG_FALLING | PLAYER_FLAG_RETIRED)) {
        return;
    }
    if (gPlayer.speedCooldown != 0) {
        gPlayer.speedCooldown -= TIME_STEP;
        if (gPlayer.speedCooldown <= 0) {
            gPlayer.speedCooldown = 0;
        }
    }
    if (gPlayer.flags & PLAYER_FLAG_EXARMS) {
        if (0.0f <= gPlayer.exArmsTimer) {
            if (gPlayer.exArmsVariant) {
                Entity_ClearEnemyShots();
                Obj_DamageAll();
            }
            Game_Rumble(2);
            Player_FireSubShots();
            gPlayer.exArmsTimer -= TIME_STEP;
            if (gPlayer.exArmsTimer < 0.0f) {
                Entity_FadeOwned((Obj *)&gPlayer, -1);
            }
        } else if (gPlayer.exArmsShots == 0) {
            Player_SetExArms(EXARMS_PHASE_END);
        }
    }
    gPlayer.flags &= ~PLAYER_FLAG_FIRING;
    if (gStage.flags & STAGE_FLAG_DEMO) {
        Player_Autopilot(input);
    }
    if (gOptionsButtons[0].value) {
        input->stickX = 0;
        input->stickY = 0;
        if (input->held & CONT_LEFT) {
            input->stickX = -PAD_STICK_MAX_X;
        }
        if (input->held & CONT_RIGHT) {
            input->stickX = PAD_STICK_MAX_X;
        }
        if (input->held & CONT_UP) {
            input->stickY = PAD_STICK_MAX_Y;
        }
        if (input->held & CONT_DOWN) {
            input->stickY = -PAD_STICK_MAX_Y;
        }
    }
    stickX = input->stickX;
    if (!(gStage.flags & (STAGE_FLAG_CAMERA_POS_PATH | STAGE_FLAG_CAMERA_ROT_PATH |
                          STAGE_FLAG_PLAYER_ON_PATH | STAGE_FLAG_PLAYER_FOLLOWS_SHIP)) &&
        gStage.endState == STAGE_END_NONE) {
        Player_Move(input);
        Camera_ClipPoint(&gPlayer.pos, 0.8f, 1);
        if (!(gPlayer.flags & PLAYER_FLAG_EXARMS)) {
            mask = gOptionsButtons[0].value ? CONT_L : CONT_G;
            if (gPlayer.exArmsStock > 0 && ((mask | CONT_B) & input->pressed)) {
                if (input->pressed & CONT_B) {
                    gPlayer.exArmsVariant = EXARMS_ATTACK_2;
                } else {
                    gPlayer.exArmsVariant = EXARMS_ATTACK_1;
                }
                Player_SetExArms(EXARMS_PHASE_START);
            }
            if (gOptionsButtons[2].value && (input->held & CONT_A)) {
                n = 2;
                if (gGame.clearRank == GAME_CLEAR_MASTER || (gStage.stage > STAGE_OPENING && gStage.stage < STAGE_MISSION_1)) {
                    n = 10;
                }
                if (gGfx.disp->frameCount % n != 0) {
                    input->pressed |= CONT_A;
                }
            }
            if (input->pressed & CONT_A) {
                gPlayer.flags |= PLAYER_FLAG_FIRING;
                Player_FireShots();
            }
        }
    } else {
        stickX = 0;
        Player_UpdateRoll(0.0f, 0);
    }
    if (gStage.endState == STAGE_END_NONE) {
        if (gPlayer.speedCooldown == 0 && (input->held & CONT_D)) {
            gPlayer.speedLevel = (gPlayer.speedLevel + 1) & 3;
            gPlayer.speedCooldown = 20;
            if (!(gStage.flags & (STAGE_FLAG_CUTSCENE_SHIP | STAGE_FLAG_PLAYER_ON_PATH |
                                  STAGE_FLAG_PLAYER_HIDDEN))) {
                Player_IgniteThruster(8, gSpeedLevels[gPlayer.speedLevel].sound);
            }
        }
        if (gController.pressedAll & CONT_E) {
            gStage.hudOn = gStage.hudOn ^ 1;
            Sound_Play(SFX_HUD_TOGGLE);
        }
    }
    if (stickX == 0) {
        d = 0.0f - gPlayer.rot.y;
        if (((d < 0) ? -d : d) > 4.0f) {
            d = ((d < 0) ? -1 : 1) * 4.0f;
        }
        gPlayer.rot.y += d;
    }
    AnimPlayer_Update(&gPlayer.model);
    if (input->pressed & CONT_A) {
        gStage.hitCount++;
    }
}

void Player_AddScore(s32 points) {
    if (gStage.endState != STAGE_END_CARAVAN_TIME_UP) {
        gPlayer.score += points;
        if (gPlayer.score >= SCORE_MAX + 1) {
            gPlayer.score = SCORE_MAX;
        }
    }
}



void Player_UpdateMaxHits(void) {
    if (gStage.flags2 & STAGE_EVENT_BOSS_FIGHT) {
        if (gPlayer.bossMaxHits < (u32) gPlayer.hits) {
            gPlayer.bossMaxHits = (u32) gPlayer.hits;
        }
    } else if (gPlayer.enemyMaxHits < (u32) gPlayer.hits) {
        gPlayer.enemyMaxHits = (u32) gPlayer.hits;
    }
}

void Player_UpdateCombo(void) {
    f32 f;
    s32 bonus;

    if (gPlayer.hits > 0) {
        gPlayer.hitsTimer -= TIME_STEP;
        if (gPlayer.hitsTimer < 0) {
            Player_UpdateMaxHits();
            if (gPlayer.maxHits < gPlayer.hits) {
                gPlayer.maxHits = gPlayer.hits;
            }
            if (gPlayer.hits >= COMBO_MIN_HITS) {
                f = gPlayer.hits;
                bonus = Math_Sqrtf(f * 0.8f) * f * 20.0f;
                sprintf(gTextBuffer, "%dHITS\n COMBO", gPlayer.hits);
                Player_ShowMessage(PLAYER_MSG_LINE_COMBO, gTextBuffer);
                sprintf(gTextBuffer, "+ %9d\n HIT BONUS", bonus);
                Player_ShowMessage(PLAYER_MSG_LINE_HIT_BONUS, gTextBuffer);
                Player_AddScore(bonus);
                if (!(gStage.flags & STAGE_FLAG_DEMO)) {
                    Sound_Play(SFX_COMBO_BONUS);
                }
            }
            gPlayer.hits = 0;
        }
    }
}

void Player_AddHits(s32 hits) {
    if (hits == 0) {
        hits = 1;
    }
    gPlayer.hits += hits;
    gPlayer.hitsTimer = COMBO_TIME;
    Player_UpdateMaxHits();
    if (gPlayer.hits > COMBO_MAX_HITS) {
        gPlayer.hitsTimer = 0;
        Player_UpdateCombo();
    }
}

void Player_AddRollingBonus(void) {
    gPlayer.rollingBonusCount++;
    if (gPlayer.rollingBonusCount >= 1000) {
        gPlayer.rollingBonusCount = 999;
    }
}



void Player_AddAttackBonus(void) {
    gPlayer.attackBonusCount += 1;
}

Vec3 *Player_GetTargetPos(void) {
    gPlayer.targetPos = gPlayer.pos;
    gPlayer.targetPos.z = PLAY_DEPTH;
    return &gPlayer.targetPos;
}

void Player_IgniteThruster(u8 flags, s16 sound) {
    s16 i;
    Vec3 pos;
    Vec3 vel;

    if (!(gStage.flags & STAGE_FLAG_PLAYER_HIDDEN)) {
        gPlayer.flags |= PLAYER_FLAG_THRUSTER;
        Sound_Play(sound);
        gPlayer.thruster.flags = flags | 4;
        gPlayer.thruster.offset.y = -20.0f;
        gPlayer.thruster.offset.x = 0.0f;
        gPlayer.thruster.offset.z = 0.0f;
        gPlayer.thruster.angle = 0.0f;
        gPlayer.thruster.size = 2.0f;
        gPlayer.thruster.angleStep = 6.0f;
        pos = gPlayer.pos;
        vel.z = 0.0f;
        vel.y = 0.0f;
        vel.x = 0.0f;
        for (i = 0; i < 5; i++) {
            vel.x = Rand_Int(RAND_GEN_SYSTEM, -10);
            vel.z = Rand_Int(RAND_GEN_SYSTEM, -30);
            Particle_Spawn(&pos, &vel, 3.0f, 0.075f, 10.0f, 0xFF, 0xFF, 0xFF);
        }
    }
}



void Player_ShutOffThruster(void) {
    gPlayer.thruster.flags |= 8;
}

void Player_UpdateMessages(void) {
    PlayerMessage *line = gPlayer.messages;
    s16 i;

    for (i = 0; i < 4; i++, line++) {
        if (line->timer >= 0) {
            line->timer -= TIME_STEP;
        }
    }
}

void Player_ShowMessage(u8 line, char *text) {
    gPlayer.messages[line].timer = MESSAGE_TIME;
    sprintf(gPlayer.messages[line].text, "%s", text);
}

void Player_CollectItem(s8 kind) {
    u8 flag;

    switch (kind) {
        case ITEM_KIND_POWER:
            flag = 1;
            Player_StartInvincibility(0);
            if (gPlayer.power * 3 + gPlayer.powerStep < 11) {
                gPlayer.powerStep++;
                if (gPlayer.powerStep >= 3) {
                    gPlayer.power++;
                    gPlayer.powerStep -= 3;
                    Sound_Play(SFX_POWER_LEVEL_UP);
                    flag = 0;
                }
            } else {
                Player_AddScore(ITEM_BONUS);
                sprintf(gTextBuffer, "ITEM BONUS\n %d", ITEM_BONUS);
                Player_ShowMessage(PLAYER_MSG_LINE_BONUS, gTextBuffer);
                Sound_Play(SFX_ITEM_BONUS);
            }
            Sound_Play(flag ? SFX_POWER_PIECE : SFX_POWER_ITEM);
            break;
        case ITEM_KIND_EXARMS:
            Player_StartInvincibility(0);
            Sound_Play(SFX_ITEM_EXARMS);
            if (gPlayer.exArmsStock < EXARMS_MAX_STOCK) {
                gPlayer.exArmsStock++;
            } else {
                Player_AddScore(ITEM_BONUS);
                sprintf(gTextBuffer, "ITEM BONUS\n %d", ITEM_BONUS);
                Player_ShowMessage(PLAYER_MSG_LINE_BONUS, gTextBuffer);
                Sound_Play(SFX_ITEM_BONUS);
            }
            break;
    }
}



void Player_CheckController(void) {
    if (gController.input.connected != 0) {
        gPlayer.flags |= PLAYER_FLAG_PRESENT;
        return;
    }
    gPlayer.flags &= (u32) ~PLAYER_FLAG_PRESENT;
}

void Player_FindRank(void) {
    s8 row;
    s8 rank;
    s16 i;
    ScoreEntry *entry;

    if (gStage.stage < STAGE_MISSION_1) {
        row = gStage.stage;
    } else {
        row = gOptionsDifficulty[0].value + 3;
    }
    row--;
    rank = -1;
    entry = &gScoreTable[row * SCORE_TABLE_ROW];
    for (i = 0; i < SCORE_TABLE_ROW; i++, entry++) {
        if (entry->score < gPlayer.score) {
            rank = i;
            break;
        }
    }
    gPlayer.rankPlace = rank;
    if (rank == -1) {
        rank = SCORE_TABLE_ROW;
    }
    rank--;
    gPlayer.rank = rank;
    if (rank != -1) {
        gPlayer.nextRankScore = gScoreTable[row * SCORE_TABLE_ROW + rank].score;
    } else {
        gPlayer.nextRankScore = 0;
    }
}

void Player_EmitSmoke(void) {
    Emitter *point;
    Vec3 pos;
    Vec3 dir;
    f32 scale;

    if (gGfx.disp->frameCount & 3) {
        return;
    }
    for (point = sPlayerSmokePoints; point->kind != -1; point++) {
        if (Rand_Int(RAND_GEN_SYSTEM, 5) != 0) {
            pos = point->offset;
            scale = Rand_Int(RAND_GEN_SYSTEM, 1000) / 1000.0f;
            pos.x = scale * pos.x;
            pos.y = scale * pos.y;
            pos.z = scale * pos.z;
            pos.x += gPlayer.pos.x;
            pos.y += gPlayer.pos.y;
            pos.z += gPlayer.pos.z;
            Math_MtxFIdentity(gMatrixStack[0]);
            Math_MtxFRotateX(gMatrixStack[0], point->rot.x);
            Math_MtxFRotateY(gMatrixStack[0], point->rot.y);
            Math_MtxFRotateZ(gMatrixStack[0], point->rot.z);
            dir.x = 0.0f;
            dir.y = -point->speed;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(gMatrixStack[0], &dir, &dir);
            Effect_SpawnBlast(&pos, &dir, point->scale, 2.0f, -1, 6);
        }
    }
}



void Player_StartEntry(void) {
    gPlayer.flags |= PLAYER_FLAG_ENTERING;
    gPlayer.pathTime = 0.0f;
}


void Player_StartStage(void) {
    Player_CheckController();
    Player_LoadModel();
    Player_ResetState();
    if ((gStage.stage > STAGE_OPENING) && (gStage.stage < STAGE_MISSION_1)) {
        Player_StartEntry();
    }
}


void Player_FreeModel(void) {
    if (gPlayer.model.model != 0) {
        Model_Free(gPlayer.model.model);
    }
    gPlayer.model.model = 0;
}

void Player_Draw(void) {
    s32 color;

    if (!(gStage.flags & STAGE_FLAG_PLAYER_HIDDEN) && !(gPlayer.flags & PLAYER_FLAG_RETIRED)) {
        color = -0x100;
        if (gStage.endState < STAGE_END_FINAL_CLEAR && (gPlayer.flags & (PLAYER_FLAG_INVINCIBLE |
                                                                         PLAYER_FLAG_EXARMS)) && (gGfx.disp->frameCount & 3) >= 2) {
            color = 0;
        }
        Math_MtxFMul(gPlayer.mtx, gGfx.disp->viewMtxF, gMatrixStack[0]);
        gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, color);
        AnimPlayer_Draw(&gPlayer.model);
    }
}

void Player_Update(void) {
    s16 n;
    PadInput buf;

    memcpy(&buf, &gController.input.connected, 0x2A);
    Player_CheckController();
    if (gPlayer.fireCooldown >= 0) {
        gPlayer.fireCooldown -= TIME_STEP;
    }
    Player_UpdateCombo();
    gPlayer.prevPos = gPlayer.pos;
    Player_UpdateControl(&buf);
    gPlayer.vel.x = gPlayer.pos.x - gPlayer.prevPos.x;
    gPlayer.vel.y = gPlayer.pos.y - gPlayer.prevPos.y;
    gPlayer.vel.z = 0.0f;
    Player_UpdateMatrix();
    Player_UpdateMessages();
    if ((gPlayer.flags & PLAYER_FLAG_THRUSTER) && !(gPlayer.flags & PLAYER_FLAG_RETIRED) && !(gStage.flags & STAGE_FLAG_PLAYER_HIDDEN)) {
        Effect_AddThruster(&gPlayer.thruster.offset.x, gPlayer.mtx);
        if (180.0f == gPlayer.thruster.angle) {
            gPlayer.flags &= ~PLAYER_FLAG_THRUSTER;
        }
    }
    if (!(gPlayer.flags & (PLAYER_FLAG_FALLING | PLAYER_FLAG_RETIRED))) {
        if (gPlayer.nextExtend < 0) {
            gPlayer.nextExtend = sExtendScores[gStage.difficulty];
        }
        n = 0;
        while (gPlayer.score >= gPlayer.nextExtend) {
            gPlayer.nextExtend += sExtendScores[gStage.difficulty];
            if (gPlayer.lives + n < MAX_LIVES) {
                n++;
            }
        }
        if (n != 0) {
            gPlayer.lives += n;
            Sound_Play(SFX_EXTEND);
            sprintf(gTextBuffer, "%dUP\n NEXT %d", n, gPlayer.nextExtend);
            Player_ShowMessage(PLAYER_MSG_LINE_EXTEND, gTextBuffer);
        }
    }
    if (gPlayer.flags & PLAYER_FLAG_SMOKING) {
        Player_EmitSmoke();
    }
    if (gPlayer.rumble) {
        Game_Rumble(gPlayer.rumble);
    }
}

void Player_Autopilot(PadInput *input) {
    s16 i;
    s32 found;
    f32 lim;
    Vec3 v;
    Obj *obj;
    s32 best;

    input->pressed = 0;
    input->held = 0;
    input->stickX = 0;
    input->stickY = 0;
    if (gStage.flags & (STAGE_FLAG_CAMERA_POS_PATH | STAGE_FLAG_CAMERA_ROT_PATH |
                        STAGE_FLAG_CUTSCENE_SHIP | STAGE_FLAG_PLAYER_ON_PATH |
                        STAGE_FLAG_PLAYER_FOLLOWS_SHIP)) {
        return;
    }
    input->pressed |= CONT_A;
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (!(obj->flags & OBJ_FLAG_LIVE)) {
            continue;
        }
        if (obj->flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE | OBJ_FLAG_DEAD)) {
            continue;
        }
        if ((obj->flags & OBJ_FLAG_ON_COURSE) && (obj->flags & OBJ_FLAG_APPEAR_CHECK)) {
            continue;
        }
        if (!(obj->flags & OBJ_FLAG_JOINT_PART) && !(obj->flags & OBJ_FLAG_HAS_MODEL)) {
            continue;
        }
        if (!(obj->flags & OBJ_FLAG_ITEM)) {
            continue;
        }
        v = obj->worldPos;
        v.x -= gPlayer.pos.x; v.y -= gPlayer.pos.y;
        v.z = 0.0f;
        Math_Vec3Normalize(&v);
        input->stickX = v.x * PAD_STICK_MAX_X;
        input->stickY = v.y * PAD_STICK_MAX_Y;
        break;
    }
    found = 0;
    best = 0x7FFFFFFF;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    obj = gObjPool.objects;
    for (i = 0; i < OBJ_POOL_SIZE; i++, obj++) {
        if (!(obj->flags & OBJ_FLAG_LIVE) || (obj->flags & (OBJ_FLAG_INVULNERABLE | OBJ_FLAG_FREE |
                                                            OBJ_FLAG_DEAD)) ||
            ((obj->flags & OBJ_FLAG_ON_COURSE) && (obj->flags & OBJ_FLAG_APPEAR_CHECK)) ||
            (!(obj->flags & OBJ_FLAG_JOINT_PART) && !(obj->flags & OBJ_FLAG_HAS_MODEL)) ||
            (obj->flags & OBJ_FLAG_ITEM) || (obj->flags & OBJ_FLAG_INVULNERABLE) || (obj->flags & OBJ_FLAG_ON_COURSE)) {
            continue;
        }
        if (obj->hp < 0) {
            continue;
        }
        if (found && obj->hp >= best) {
            continue;
        }
        found = 1;
        best = obj->hp;
        v.x += obj->worldPos.x;
        v.y += obj->worldPos.y;
        v.z += obj->worldPos.z;
    }
    if (input->stickX == 0 && input->stickY == 0 && found) {
        v.y -= 100.0f;
        v.x -= gPlayer.pos.x; v.y -= gPlayer.pos.y;
        v.z = 0.0f;
        lim = gSpeedLevels[gPlayer.speedLevel].factor * gPlayer.stats->moveSpeed * 1.5f;
        if (Math_Vec3Length(&v) < lim) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
        }
        if (v.x != 0.0f || v.y != 0.0f) {
            Math_Vec3Normalize(&v);
            input->stickX = v.x * PAD_STICK_MAX_X;
            input->stickY = v.y * PAD_STICK_MAX_Y;
        }
    }
    if ((gPlayer.flags & PLAYER_FLAG_DEMO_RAMMED) || gPlayer.speedLevel != SPEED_LEVEL_HIGH) {
        if (gPlayer.speedLevel == SPEED_LEVEL_HIGH && gPlayer.exArmsStock != 0) {
            switch (gGfx.disp->frameCount % 40) {
                case 0:
                case 1:
                    input->pressed |= CONT_G | CONT_L;
                    break;
                case 2:
                case 3:
                    input->pressed |= CONT_B;
                    break;
            }
        }
        input->held |= CONT_D;
    }
    if (gPlayer.flags & (PLAYER_FLAG_DEMO_RAMMED | PLAYER_FLAG_DEMO_SHOT)) {
        gPlayer.flags &= ~(PLAYER_FLAG_DEMO_RAMMED | PLAYER_FLAG_DEMO_SHOT);
        input->pressed |= CONT_R;
    }
    input->held |= PadMgr_StickToDirection(input->stickX, input->stickY);
}
