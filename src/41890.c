#include "common.h"

/* A model table entry (sShipModels, 8 bytes): the model's argument and its +0x10 value. */
struct S_41890_C3E0 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char pad6[0x2];
};                                                  /* size = 0x8 */
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x2C];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ char pad30[0x1C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ char pad50[0x8];
    /* 0x058 */ s16 unk58;
    /* 0x05A */ s16 unk5A;
    /* 0x05C */ char pad5C[0xB];
    /* 0x067 */ u8 unk67;
    /* 0x068 */ u8 unk68;
    /* 0x069 */ char pad69[0x24];
    /* 0x08D */ s8 unk8D;
    /* 0x08E */ char pad8E[0x772];
};                                                  /* size = 0x800 */
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2B8];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
};
/* A score table entry (12 bytes; gScoreTable holds rows of five). */
struct S_41890_9CA0 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ char pad4[0x8];
};                                                  /* size = 0xC */
/* The player's controller input (0x2A bytes, copied from D_80089A14 by Player_Update): stick at
 * 1, buttons pressed at 0x1A, buttons held at 0x1C. */
struct S_41890_9A14 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ char pad3[0x17];
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ char pad1E[0xC];
};                                                  /* size = 0x2A */
extern Model *D_800A367C;
void Player_UpdateCombo(void);
extern u16 D_800A94FE;
extern u8 D_80089A14;
void Player_LoadModel(void);
void Player_ResetState(void);
void Player_StartRoll(f32 dir);
extern s16 D_800A9500;
extern u8 D_800A9517;
extern u16 D_800A94FC;
extern u16 D_800A9502;
int sprintf(char *, const char *, ...);
extern s32 D_7D4480;
extern s32 D_7DEDD0;
extern u8 D_8007D8BE;
extern u8 D_8007D752;
extern struct S_D_800A94B0 gStage;
extern struct S_D_8009F670 gGfx;
extern struct S_D_8009F674 *D_8009F674;
extern f32 gMatrixStack[4][4];
extern struct S_41890_9CA0 gScoreTable[];
extern char gTextBuffer[];
extern Course gCourse;
f32 __sinf(f32);
extern f32 D_800A94DC;
/* A speed table entry (D_8007C4BC, 12 bytes). */
struct S_41890_C4BC {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x6];
};                                                  /* size = 0xC */
extern struct S_41890_C4BC D_8007C4BC[];
f32 __cosf(f32);
void Player_SetExArms(s16 phase);
void Player_Move(struct S_41890_9A14 *input);
void Player_IgniteThruster(u8 flags, s16 sound);
void Player_Autopilot(struct S_41890_9A14 *input);
extern u8 D_8007D88A;
extern u8 D_8007D8F2;
extern u8 D_800ABC18;
extern u8 D_800A9518;
extern s8 D_800A953D;
extern u16 D_80089A48;
extern ObjPool gObjPool;
extern s8 D_800A9519;
void *memcpy(void *, void *, s32);
void Player_UpdateControl(struct S_41890_9A14 *input);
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

/* A sound level entry (0xC bytes; the code reads it from +4 as D_8007C4BC): name, volume, sound. */
struct S_41890_C4B8 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ f32 unk4;
    /* 0x8 */ s16 unk8;
};
struct S_41890_C3E0 sShipModels[3] = { { 0x010039A0, -1, { 0 } }, { 0x01007540, -1, { 0 } }, { 0x0100BA6C, -1, { 0 } } };
/* Two camera paths (position, time; -1 starts, -2 ends) for Spline_EvalVec3Keys, and a point. */
f32 sPlayerRespawnPath[5][4] = { { 30.0f, -200.0f, 300.0f, -1.0f }, { 30.0f, -200.0f, 300.0f, 0.0f }, { -50.0f, -100.0f, 300.0f, 30.0f }, { 0.0f, -100.0f, 200.0f, 60.0f }, { 0.0f, -100.0f, 200.0f, -2.0f } };
f32 sPlayerEntryPath[4][4] = { { 0.0f, -150.0f, 250.0f, -1.0f }, { 0.0f, -150.0f, 250.0f, 0.0f }, { 0.0f, -100.0f, 200.0f, 16.0f }, { 0.0f, -100.0f, 200.0f, -2.0f } };
Vec3 D_8007C488 = { 0.0f, -100.0f, 200.0f };
s32 sExtendScores[3] = { 3000000, 6000000, 9000000 };
ShipStats gShipStats[3] = { { 5.5f, 4.0f }, { 7.0f, 4.5f }, { 4.0f, 3.0f } };
struct S_41890_C4B8 gSpeedLevels[4] = { { "MID", 1.0f, 427 }, { "HIGH", 1.2f, 427 }, { "MID", 1.0f, 428 }, { "LOW", 0.8f, 428 } };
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

    for (i = 0; i < 3; i++) {
        gPlayer.shipModels[i].model = Model_LoadCompressed(sShipModels[i].unk0, &D_7D4480, &D_7DEDD0);
        gPlayer.shipModels[i].anim = 0;
        gPlayer.shipModels[i].frame = 0.0f;
        gPlayer.shipModels[i].endFrame = 0.0f;
        gPlayer.shipModels[i].speed = 0.0f;
        gPlayer.shipModels[i].rootPart = sShipModels[i].unk4;
        AnimPlayer_Update(&gPlayer.shipModels[i].model);
        gPlayer.shipModels[i].anim = -1;
    }
}

void Player_FreeShipModels(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        Model_Free(gPlayer.shipModels[i].model);
    }
}



void Player_ResetAnimation(void) {
    gPlayer.model.anim = 0;
    gPlayer.model.frame = 0.0f;
    gPlayer.model.endFrame = 0.0f;
    gPlayer.model.speed = 0.0f;
    AnimPlayer_Update(&D_800A367C);
    gPlayer.model.anim = -1;
}

void Player_LoadModel(void) {
    struct S_41890_C3E0 *entry;

    if (D_800A367C != NULL) {
        Model_Free(D_800A367C);
    }
    entry = &sShipModels[gPlayer.ship];
    D_800A367C = Model_LoadCompressed(entry->unk0, &D_7D4480, &D_7DEDD0);
    gPlayer.model.rootPart = entry->unk4;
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
    gPlayer.pos.z = 200.0f;
    gPlayer.prevPos.x = 0.0f;
    gPlayer.prevPos.y = 0.0f;
    gPlayer.prevPos.z = 200.0f;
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
    if (D_8007D8BE != 0) {
        gPlayer.flags |= 0x100000;
    }
    gPlayer.flags &= ~0x20;
}

void Player_Init(void) {
    s16 i;
    s32 v;

    gPlayer.stats = &gShipStats[gPlayer.ship];
    gPlayer.score = 0;
    gPlayer.nextExtend = -1;
    gPlayer.lives = 2;
    gPlayer.exArmsStock = 3;
    gPlayer.powerStep = 0;
    gPlayer.rankPlace = -1;
    Entity_DetachCounters((Obj *)&gPlayer);
    for (i = 0; i < 10; i++) {
        gPlayer.shotCounters[i] = 0;
    }
    gPlayer.exArmsShots = 0;
    if (D_800A9500 < 3) {
        v = 1;
    } else {
        v = D_8007D752;
    }
    if (v == 0) {
        gPlayer.power = 3;
        gPlayer.powerStep = 2;
        gPlayer.lives = 9;
        gPlayer.exArmsStock = 3;
    }
    if (D_800A9500 < 3) {
        gPlayer.power = 3;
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
    gPlayer.flags &= 0x400000;
    gPlayer.flags |= 0x200000;
    Player_FinishRun();
}

s32 Player_TryFinishStage(void) {
    if (gPlayer.flags & 0x86) {
        return 0;
    }
    gPlayer.routeFlags = D_800A9502;
    gPlayer.flags &= 0x600000;
    return 1;
}



void Player_StopRoll(void) {
    gPlayer.flags &= ~0x108;
    gPlayer.rollSpeed = 0;
    gPlayer.rollStick = 0.0f;
    gPlayer.rollAngle = 0.0f;
}

void Player_StartInvincibility(u8 blink) {
    if (!(gPlayer.flags & 2)) {
        gPlayer.flags &= ~0x7A;
        gPlayer.flags |= 1;
        gPlayer.invincibleTimer = 0x78;
        if (blink) {
            gPlayer.blinkTimer = 0x78;
        }
        Player_StopRoll();
    }
}

void Player_LoseLife(void) {
    gPlayer.flags &= ~0xF8;
    gPlayer.flags |= 2;
    gPlayer.pathTime = 0.0f;
    Player_StopRoll();
    Player_ResetAnimation();
    Player_StartRoll(1.0f);
    Sound_Play(0x1AF);
    gStage.unk5A = 0;
    gStage.unk58 = 0xB4;
    if (gPlayer.power > 0) {
        gPlayer.power--;
    }
    if (gPlayer.exArmsStock == 0) {
        gPlayer.exArmsStock = 1;
    }
}

void Player_StartGameOver(void) {
    gPlayer.flags &= ~0xFF;
    gPlayer.flags |= 4;
    gPlayer.invincibleTimer = 0x78;
    gPlayer.blinkTimer = 0x78;
    gPlayer.pathTime = 0.0f;
    Player_StopRoll();
    Player_ResetAnimation();
    Sound_Play(0x1AA);
}

void Player_Hit(u8 byShot) {
    if (gStage.unk4C & 0x800) {
        if (byShot) {
            gPlayer.flags |= 0x80000;
        } else {
            gPlayer.flags |= 0x40000;
        }
    }
    if (!(gStage.unk4C & 0x836)) {
        if (!(gPlayer.flags & 0x200087)) {
            if (gStage.unk67 == 0) {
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
    if (gPlayer.flags & 8) {
        v.y += gPlayer.rollAngle;
    }
    v.x -= gCourse.tilt;
    if (!(gPlayer.flags & 0x1000)) {
        v.y += gCourse.obj.rot.y;
    }
    if ((gPlayer.flags & 0x80) && gPlayer.exArmsVariant == 0) {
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
    gPlayer.flags |= 8;
    gPlayer.rollSpeed = -(dir < 0.0f ? -1 : 1) * (gPlayer.stats->rollSpeed * 2);
    gPlayer.rollAngle = -(dir < 0.0f ? -1 : 1) * 45.0f;
    Sound_Play(0x1AD);
    Effect_SpawnPlayerAura();
}

void Player_UpdateRoll(f32 stickX, u16 buttons) {
    if ((gPlayer.flags & 0x100000) && !(D_800A94FC & 0x800)) {
        if (!(gPlayer.flags & 8)) {
            if (0.0f == gPlayer.rollStick) {
                if (((stickX < 0) ? -stickX : stickX) > 42.7f) {
                    gPlayer.rollStick = stickX;
                    gPlayer.rollSpeed = 0x10;
                }
            } else {
                gPlayer.rollSpeed -= 2;
                if (gPlayer.rollSpeed < 0.0f) {
                    gPlayer.rollStick = 0.0f;
                } else if (((stickX < 0) ? -stickX : stickX) > 42.7f) {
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
    } else if (gPlayer.flags & 0x100) {
        gPlayer.rollSpeed -= 2;
        if (gPlayer.rollSpeed <= 0) {
            Player_StopRoll();
        }
    } else if (!(gPlayer.flags & 8)) {
        if (buttons & 0x10) {
            Player_StartRoll(-stickX);
        }
    } else if (((gPlayer.rollAngle += gPlayer.rollSpeed) < 0 ? -(gPlayer.rollAngle += gPlayer.rollSpeed) : (gPlayer.rollAngle += gPlayer.rollSpeed)) >= 360.0f) {
        Player_StopRoll();
        gPlayer.flags |= 0x100;
        gPlayer.rollSpeed = 0x28;
    }
}

void Player_Move(struct S_41890_9A14 *input) {
    Vec3 v;
    f32 mag;
    f32 ang;
    f32 speed;
    s32 flag;

    speed = D_8007C4BC[gPlayer.speedLevel].unk0 * gPlayer.stats->moveSpeed;
    v.x = input->unk1;
    v.y = input->unk2;
    v.z = 0.0f;
    mag = Math_Vec3Length(&v);
    ang = Math_Atan2Deg(input->unk2, input->unk1);
    if (mag > 61.0f) {
        mag = 61.0f;
    }
    mag /= 61.0f;
    gPlayer.vel.x = __cosf(ang * 0.017453292519943295) * (speed * mag);
    gPlayer.vel.y = __sinf(ang * 0.017453292519943295) * (speed * mag);
    gPlayer.vel.z = 0.0f;
    if (gPlayer.flags & 0x10) {
        v.x = gPlayer.pos.x - gPlayer.pushFromX;
        v.y = gPlayer.pos.y - gPlayer.pushFromY;
        v.z = 0.0f;
        if (v.x == 0.0f && v.y == 0.0f) {
            v.y = -1.0f;
        }
        Math_Vec3Normalize(&v);
        gPlayer.flags &= ~0x10;
        gPlayer.vel.x += gPlayer.pushStrength * v.x;
        gPlayer.vel.y += gPlayer.pushStrength * v.y;
    }
    flag = gStage.unk4C & 0x100;
    if (flag) {
        if (((gPlayer.pos.x < 0) ? -gPlayer.pos.x : gPlayer.pos.x) > gStage.unk2C) {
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
        if (((gPlayer.pos.x < 0) ? -gPlayer.pos.x : gPlayer.pos.x) > gStage.unk2C) {
            v.x = ((gPlayer.pos.x < 0) ? -1 : 1) * gStage.unk2C - gPlayer.pos.x;
            flag = ((v.x < 0) ? -v.x : v.x) > speed;
            gPlayer.pos.x += flag ? ((v.x < 0) ? -1 : 1) * speed : v.x;
        }
    }
    Player_UpdateRoll(input->unk1, input->unk1C);
}

void Player_Push(f32 *from, f32 strength) {
    if (!(D_800A94FC & 8)) {
        if (!(gPlayer.flags & 0xE)) {
            gPlayer.flags |= 0x10;
            gPlayer.pushFromX = from[0];
            gPlayer.pushFromY = from[1];
            gPlayer.pushStrength = strength;
        }
    }
}

void Player_SetExArms(s16 phase) {
    if (gPlayer.model.anim == -1) {
        switch (phase) {
            case 0:
                gPlayer.flags |= 0x80;
                gPlayer.exArmsStock--;
                gPlayer.model.anim = 0;
                gPlayer.exArmsTimer = 120.0f;
                gPlayer.model.endFrame = 60.0f;
                gPlayer.exArmsWobble = 0.0f;
                gPlayer.model.frame = 0.0f;
                gPlayer.model.speed = 2.0f;
                switch (gPlayer.ship * 2 + gPlayer.exArmsVariant) {
                    case 0:
                        break;
                    case 1:
                        Stage_PlaySound(0x1CA);
                        Effect_SpawnFlashRing(&gPlayer.pos, 0x10, 0xFF, 0, 0);
                        break;
                    case 2:
                        Stage_PlaySound(0x1C5);
                        break;
                    case 3:
                        Stage_PlaySound(0x1C7);
                        break;
                    case 4:
                        Stage_PlaySound(0x1CE);
                        break;
                    case 5:
                        Stage_PlaySound(0x1C8);
                        break;
                }
                break;
            case 1:
                gPlayer.flags &= ~0x80;
                gPlayer.model.anim = 0;
                gPlayer.model.endFrame = 0.0f;
                gPlayer.model.frame = 60.0f;
                gPlayer.model.speed = -2.0f;
                break;
        }
    }
}

void Player_UpdateControl(struct S_41890_9A14 *input) {
    u16 mask;
    s16 stickX;
    u32 n;
    f32 d;

    if (gPlayer.flags & 1) {
        gPlayer.invincibleTimer -= 2;
        if (gPlayer.invincibleTimer < 0) {
            gPlayer.flags &= ~1;
        }
    }
    if (gPlayer.blinkTimer != 0) {
        gPlayer.blinkTimer -= 2;
    }
    if (gPlayer.flags & 0x20000) {
        gPlayer.pathTime += 2.0f;
        if (Spline_EvalVec3Keys(sPlayerEntryPath, &gPlayer.pos, gPlayer.pathTime) == 1) {
            gPlayer.flags &= ~0x20000;
        }
        return;
    }
    if (gPlayer.flags & 2) {
        Game_Rumble(3);
        gPlayer.pathTime += 2.0f;
        if (Spline_EvalVec3Keys(sPlayerRespawnPath, &gPlayer.pos, gPlayer.pathTime) == 1) {
            gPlayer.flags &= ~2;
            Player_StartInvincibility(1);
        }
        return;
    }
    if (gPlayer.flags & 4) {
        Game_Rumble(1);
        if (D_8009F674->unkE358 % 3 == 0) {
            Effect_SpawnExplosion(&gPlayer.pos, &gPlayer.vel, 10.0f, 10.0f, -1);
        }
        gPlayer.pathTime += 2.0f;
        if (gPlayer.pathTime < 60.0f) {
            gPlayer.pos.y += 4.0f;
            gPlayer.pos.z -= 4.0f;
        } else {
            Player_Retire();
        }
        return;
    }
    if (gPlayer.flags & 0x200004) {
        return;
    }
    if (gPlayer.speedCooldown != 0) {
        gPlayer.speedCooldown -= 2;
        if (gPlayer.speedCooldown <= 0) {
            gPlayer.speedCooldown = 0;
        }
    }
    if (gPlayer.flags & 0x80) {
        if (0.0f <= gPlayer.exArmsTimer) {
            if (gPlayer.exArmsVariant) {
                Entity_ClearEnemyShots();
                Obj_DamageAll();
            }
            Game_Rumble(2);
            Player_FireSubShots();
            gPlayer.exArmsTimer -= 2.0f;
            if (gPlayer.exArmsTimer < 0.0f) {
                Entity_FadeOwned((Obj *)&gPlayer, -1);
            }
        } else if (gPlayer.exArmsShots == 0) {
            Player_SetExArms(1);
        }
    }
    gPlayer.flags &= ~0x40;
    if (gStage.unk4C & 0x800) {
        Player_Autopilot(input);
    }
    if (D_8007D88A) {
        input->unk1 = 0;
        input->unk2 = 0;
        if (input->unk1A & 0x200) {
            input->unk1 = -61;
        }
        if (input->unk1A & 0x100) {
            input->unk1 = 61;
        }
        if (input->unk1A & 0x800) {
            input->unk2 = 63;
        }
        if (input->unk1A & 0x400) {
            input->unk2 = -63;
        }
    }
    stickX = input->unk1;
    if (!(gStage.unk4C & 0x36) && gStage.unk67 == 0) {
        Player_Move(input);
        Camera_ClipPoint(&gPlayer.pos, 0.8f, 1);
        if (!(gPlayer.flags & 0x80)) {
            mask = D_8007D88A ? 0x20 : 0x2000;
            if (gPlayer.exArmsStock > 0 && ((mask | 0x4000) & input->unk1C)) {
                if (input->unk1C & 0x4000) {
                    gPlayer.exArmsVariant = 1;
                } else {
                    gPlayer.exArmsVariant = 0;
                }
                Player_SetExArms(0);
            }
            if (D_8007D8F2 && (input->unk1A & 0x8000)) {
                n = 2;
                if (D_800ABC18 == 2 || (D_800A9500 > 0 && D_800A9500 < 3)) {
                    n = 10;
                }
                if (D_8009F674->unkE358 % n != 0) {
                    input->unk1C |= 0x8000;
                }
            }
            if (input->unk1C & 0x8000) {
                gPlayer.flags |= 0x40;
                Player_FireShots();
            }
        }
    } else {
        stickX = 0;
        Player_UpdateRoll(0.0f, 0);
    }
    if (D_800A9517 == 0) {
        if (gPlayer.speedCooldown == 0 && (input->unk1A & 4)) {
            gPlayer.speedLevel = (gPlayer.speedLevel + 1) & 3;
            gPlayer.speedCooldown = 20;
            if (!(D_800A94FC & 0x1018)) {
                Player_IgniteThruster(8, D_8007C4BC[gPlayer.speedLevel].unk4);
            }
        }
        if (D_80089A48 & 8) {
            gStage.unk68 = D_800A9518 ^ 1;
            Sound_Play(0xE3);
        }
    }
    if (stickX == 0) {
        d = 0.0f - gPlayer.rot.y;
        if (((d < 0) ? -d : d) > 4.0f) {
            d = ((d < 0) ? -1 : 1) * 4.0f;
        }
        gPlayer.rot.y += d;
    }
    AnimPlayer_Update(&D_800A367C);
    if (input->unk1C & 0x8000) {
        gStage.unk8D++;
    }
}

void Player_AddScore(s32 points) {
    if (D_800A9517 != 3) {
        gPlayer.score += points;
        if (gPlayer.score >= 1000000000) {
            gPlayer.score = 999999999;
        }
    }
}



void Player_UpdateMaxHits(void) {
    if (D_800A94FE & 0x40) {
        if ((u32) gPlayer.bossMaxHits < (u32) gPlayer.hits) {
            gPlayer.bossMaxHits = (u32) gPlayer.hits;
        }
    } else if ((u32) gPlayer.enemyMaxHits < (u32) gPlayer.hits) {
        gPlayer.enemyMaxHits = (u32) gPlayer.hits;
    }
}

void Player_UpdateCombo(void) {
    f32 f;
    s32 bonus;

    if (gPlayer.hits > 0) {
        gPlayer.hitsTimer -= 2;
        if (gPlayer.hitsTimer < 0) {
            Player_UpdateMaxHits();
            if (gPlayer.maxHits < gPlayer.hits) {
                gPlayer.maxHits = gPlayer.hits;
            }
            if (gPlayer.hits >= 100) {
                f = gPlayer.hits;
                bonus = Math_Sqrtf(f * 0.8f) * f * 20.0f;
                sprintf(gTextBuffer, "%dHITS\n COMBO", gPlayer.hits);
                Player_ShowMessage(0, gTextBuffer);
                sprintf(gTextBuffer, "+ %9d\n HIT BONUS", bonus);
                Player_ShowMessage(1, gTextBuffer);
                Player_AddScore(bonus);
                if (!(D_800A94FC & 0x800)) {
                    Sound_Play(0xE0);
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
    gPlayer.hitsTimer = 0x30;
    Player_UpdateMaxHits();
    if (gPlayer.hits > 20000) {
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
    gPlayer.targetPos.z = 200.0f;
    return &gPlayer.targetPos;
}

void Player_IgniteThruster(u8 flags, s16 sound) {
    s16 i;
    Vec3 pos;
    Vec3 vel;

    if (!(D_800A94FC & 0x1000)) {
        gPlayer.flags |= 0x20;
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
            vel.x = Rand_Int(0, -10);
            vel.z = Rand_Int(0, -30);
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
            line->timer -= 2;
        }
    }
}

void Player_ShowMessage(u8 line, char *text) {
    gPlayer.messages[line].timer = 0x78;
    sprintf(gPlayer.messages[line].text, "%s", text);
}

void Player_CollectItem(s8 kind) {
    u8 flag;

    switch (kind) {
        case 0:
            flag = 1;
            Player_StartInvincibility(0);
            if (gPlayer.power * 3 + gPlayer.powerStep < 11) {
                gPlayer.powerStep++;
                if (gPlayer.powerStep >= 3) {
                    gPlayer.power++;
                    gPlayer.powerStep -= 3;
                    Sound_Play(0x1CC);
                    flag = 0;
                }
            } else {
                Player_AddScore(10000);
                sprintf(gTextBuffer, "ITEM BONUS\n %d", 10000);
                Player_ShowMessage(2, gTextBuffer);
                Sound_Play(0xE1);
            }
            Sound_Play(flag ? 0x1C2 : 0x1CD);
            break;
        case 1:
            Player_StartInvincibility(0);
            Sound_Play(0x1CB);
            if (gPlayer.exArmsStock < 3) {
                gPlayer.exArmsStock++;
            } else {
                Player_AddScore(10000);
                sprintf(gTextBuffer, "ITEM BONUS\n %d", 10000);
                Player_ShowMessage(2, gTextBuffer);
                Sound_Play(0xE1);
            }
            break;
    }
}



void Player_CheckController(void) {
    if (D_80089A14 != 0) {
        gPlayer.flags |= 0x400000;
        return;
    }
    gPlayer.flags &= 0xFFBFFFFF;
}

void Player_FindRank(void) {
    s8 row;
    s8 rank;
    s16 i;
    struct S_41890_9CA0 *entry;

    if (D_800A9500 < 3) {
        row = D_800A9500;
    } else {
        row = D_8007D752 + 3;
    }
    row--;
    rank = -1;
    entry = &gScoreTable[row * 5];
    for (i = 0; i < 5; i++, entry++) {
        if (entry->unk0 < gPlayer.score) {
            rank = i;
            break;
        }
    }
    gPlayer.rankPlace = rank;
    if (rank == -1) {
        rank = 5;
    }
    rank--;
    gPlayer.rank = rank;
    if (rank != -1) {
        gPlayer.nextRankScore = gScoreTable[row * 5 + rank].unk0;
    } else {
        gPlayer.nextRankScore = 0;
    }
}

void Player_EmitSmoke(void) {
    Emitter *point;
    Vec3 pos;
    Vec3 dir;
    f32 scale;

    if (D_8009F674->unkE358 & 3) {
        return;
    }
    for (point = sPlayerSmokePoints; point->kind != -1; point++) {
        if (Rand_Int(0, 5) != 0) {
            pos = point->offset;
            scale = Rand_Int(0, 1000) / 1000.0f;
            pos.x = scale * pos.x;
            pos.y = scale * pos.y;
            pos.z = scale * pos.z;
            pos.x += gPlayer.pos.x;
            pos.y += gPlayer.pos.y;
            pos.z += gPlayer.pos.z;
            Math_MtxFIdentity(gMatrixStack);
            Math_MtxFRotateX(gMatrixStack, point->rot.x);
            Math_MtxFRotateY(gMatrixStack, point->rot.y);
            Math_MtxFRotateZ(gMatrixStack, point->rot.z);
            dir.x = 0.0f;
            dir.y = -point->speed;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(gMatrixStack, &dir, &dir);
            Effect_SpawnBlast(&pos, &dir, point->scale, 2.0f, -1, 6);
        }
    }
}



void Player_StartEntry(void) {
    gPlayer.flags |= 0x20000;
    gPlayer.pathTime = 0.0f;
}


void Player_StartStage(void) {
    Player_CheckController();
    Player_LoadModel();
    Player_ResetState();
    if ((D_800A9500 > 0) && (D_800A9500 < 3)) {
        Player_StartEntry();
    }
}


void Player_FreeModel(void) {
    if (D_800A367C != 0) {
        Model_Free(D_800A367C);
    }
    D_800A367C = 0;
}

void Player_Draw(void) {
    s32 color;

    if (!(gStage.unk4C & 0x1000) && !(gPlayer.flags & 0x200000)) {
        color = -0x100;
        if (gStage.unk67 < 4 && (gPlayer.flags & 0x81) && (D_8009F674->unkE358 & 3) >= 2) {
            color = 0;
        }
        Math_MtxFMul(gPlayer.mtx, D_8009F674->unkE060, gMatrixStack);
        gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, color);
        AnimPlayer_Draw(&gPlayer.model);
    }
}

void Player_Update(void) {
    s16 n;
    struct S_41890_9A14 buf;

    memcpy(&buf, &D_80089A14, 0x2A);
    Player_CheckController();
    if (gPlayer.fireCooldown >= 0) {
        gPlayer.fireCooldown -= 2;
    }
    Player_UpdateCombo();
    gPlayer.prevPos = gPlayer.pos;
    Player_UpdateControl(&buf);
    gPlayer.vel.x = gPlayer.pos.x - gPlayer.prevPos.x;
    gPlayer.vel.y = gPlayer.pos.y - gPlayer.prevPos.y;
    gPlayer.vel.z = 0.0f;
    Player_UpdateMatrix();
    Player_UpdateMessages();
    if ((gPlayer.flags & 0x20) && !(gPlayer.flags & 0x200000) && !(D_800A94FC & 0x1000)) {
        Effect_AddThruster(&gPlayer.thruster.offset.x, gPlayer.mtx);
        if (180.0f == gPlayer.thruster.angle) {
            gPlayer.flags &= ~0x20;
        }
    }
    if (!(gPlayer.flags & 0x200004)) {
        if (gPlayer.nextExtend < 0) {
            gPlayer.nextExtend = sExtendScores[D_800A9519];
        }
        n = 0;
        while (gPlayer.score >= gPlayer.nextExtend) {
            gPlayer.nextExtend += sExtendScores[D_800A9519];
            if (gPlayer.lives + n < 9) {
                n++;
            }
        }
        if (n != 0) {
            gPlayer.lives += n;
            Sound_Play(0xDE);
            sprintf(gTextBuffer, "%dUP\n NEXT %d", n, gPlayer.nextExtend);
            Player_ShowMessage(3, gTextBuffer);
        }
    }
    if (gPlayer.flags & 0x800) {
        Player_EmitSmoke();
    }
    if (gPlayer.rumble) {
        Game_Rumble(gPlayer.rumble);
    }
}

void Player_Autopilot(struct S_41890_9A14 *input) {
    s16 i;
    s32 found;
    f32 lim;
    Vec3 v;
    Obj *obj;
    s32 best;

    input->unk1C = 0;
    input->unk1A = 0;
    input->unk1 = 0;
    input->unk2 = 0;
    if (D_800A94FC & 0x3E) {
        return;
    }
    input->unk1C |= 0x8000;
    obj = gObjPool.objects;
    for (i = 0; i < 0x40; i++, obj++) {
        if (!(obj->flags & 0x80000000)) {
            continue;
        }
        if (obj->flags & 0x83000) {
            continue;
        }
        if ((obj->flags & 4) && (obj->flags & 1)) {
            continue;
        }
        if (!(obj->flags & 0x2000000) && !(obj->flags & 0x40000000)) {
            continue;
        }
        if (!(obj->flags & 8)) {
            continue;
        }
        v = obj->worldPos;
        v.x -= gPlayer.pos.x; v.y -= gPlayer.pos.y;
        v.z = 0.0f;
        Math_Vec3Normalize(&v);
        input->unk1 = v.x * 61.0f;
        input->unk2 = v.y * 63.0f;
        break;
    }
    found = 0;
    best = 0x7FFFFFFF;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    obj = gObjPool.objects;
    for (i = 0; i < 0x40; i++, obj++) {
        if (!(obj->flags & 0x80000000) || (obj->flags & 0x83000) || ((obj->flags & 4) && (obj->flags & 1)) ||
            (!(obj->flags & 0x2000000) && !(obj->flags & 0x40000000)) || (obj->flags & 8) || (obj->flags & 0x1000) ||
            (obj->flags & 4)) {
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
    if (input->unk1 == 0 && input->unk2 == 0 && found) {
        v.y -= 100.0f;
        v.x -= gPlayer.pos.x; v.y -= gPlayer.pos.y;
        v.z = 0.0f;
        lim = D_8007C4BC[gPlayer.speedLevel].unk0 * gPlayer.stats->moveSpeed * 1.5f;
        if (Math_Vec3Length(&v) < lim) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
        }
        if (v.x != 0.0f || v.y != 0.0f) {
            Math_Vec3Normalize(&v);
            input->unk1 = v.x * 61.0f;
            input->unk2 = v.y * 63.0f;
        }
    }
    if ((gPlayer.flags & 0x40000) || gPlayer.speedLevel != 1) {
        if (gPlayer.speedLevel == 1 && gPlayer.exArmsStock != 0) {
            switch (D_8009F674->unkE358 % 40) {
                case 0:
                case 1:
                    input->unk1C |= 0x2020;
                    break;
                case 2:
                case 3:
                    input->unk1C |= 0x4000;
                    break;
            }
        }
        input->unk1A |= 4;
    }
    if (gPlayer.flags & 0xC0000) {
        gPlayer.flags &= ~0xC0000;
        input->unk1C |= 0x10;
    }
    input->unk1A |= PadMgr_StickToDirection(input->unk1, input->unk2);
}
