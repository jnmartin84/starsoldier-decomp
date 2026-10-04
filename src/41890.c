#include "common.h"

/* A table entry (gShipStats, 8 bytes): gPlayer.unk0 points at entry gPlayer.unkCC. */
struct S_41890_C4A0 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
};                                                  /* size = 0x8 */
/* A model table entry (sShipModels, 8 bytes): the model's argument and its +0x10 value. */
struct S_41890_C3E0 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char pad6[0x2];
};                                                  /* size = 0x8 */
/* An animation player (src/23060.c S_23060_2): the model, three floats, two halfwords. */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};                                                  /* size = 0x14 */
/* A text line (0x42 bytes): a timer and the text (Player_ShowMessage prints into it). */
struct S_41890_160 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ char unk2[0x40];
};                                                  /* size = 0x42 */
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
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x7C];
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ char pad80[0x8C];
    /* 0x10C */ f32 unk10C;
};
/* An effect source (sPlayerSmokePoints, 0x24 bytes, ends with unk22 == -1). */
struct S_41890_C4E8 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s8 unk22;
};                                                  /* size = 0x24 */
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
struct S_D_800A3580 {
    /* 0x000 */ struct S_41890_C4A0 *unk0;
    /* 0x004 */ f32 unk4[4][4];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ Vec3 unk50;
    /* 0x05C */ Vec3 unk5C;
    /* 0x068 */ Vec3 unk68;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ Vec3 unk80;
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ f32 unk90;
    /* 0x094 */ char pad94[0x4];
    /* 0x098 */ f32 unk98;
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ u32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u32 unkB8;
    /* 0x0BC */ u32 unkBC;
    /* 0x0C0 */ s16 unkC0;
    /* 0x0C2 */ s16 unkC2;
    /* 0x0C4 */ s16 unkC4;
    /* 0x0C6 */ s8 unkC6;
    /* 0x0C7 */ s8 unkC7;
    /* 0x0C8 */ s8 unkC8;
    /* 0x0C9 */ s8 unkC9;
    /* 0x0CA */ u8 unkCA;
    /* 0x0CB */ s8 unkCB;
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ u8 unkCD;
    /* 0x0CE */ u8 unkCE[10];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ s8 unkD9;
    /* 0x0DA */ s8 unkDA;
    /* 0x0DB */ s8 unkDB;
    /* 0x0DC */ s8 unkDC;
    /* 0x0DD */ u8 unkDD;
    /* 0x0DE */ char padDE[0x2];
    /* 0x0E0 */ f32 unkE0;
    /* 0x0E4 */ f32 unkE4;
    /* 0x0E8 */ f32 unkE8;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ u8 unkF8;
    /* 0x0F9 */ char padF9[0x3];
    /* 0x0FC */ struct S_23060_2 unkFC;
    /* 0x110 */ struct S_23060_2 unk110[3];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ u16 unk152;
    /* 0x154 */ s8 unk154;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ u32 unk158;
    /* 0x15C */ s8 unk15C;
    /* 0x15D */ s8 unk15D;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ struct S_41890_160 unk160[4];
};                                                  /* size = 0x268 */
extern struct S_23060_0 *D_800A367C;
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
struct S_18EC0_0;
extern struct S_D_8009F670 gGfx;
extern struct S_D_8009F674 *D_8009F674;
extern f32 gMatrixStack[4][4];
extern struct S_41890_9CA0 gScoreTable[];
extern char gTextBuffer[];
extern struct S_D_800A0C30 gCourse;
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
/* A pooled object (src/18EC0.c S_18EC0_0, 0x350 bytes): position at 0x70, flags at 0x158. */
struct S_41890_obj {
    /* 0x000 */ char pad0[0x70];
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ char pad7C[0xDC];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x4];
    /* 0x160 */ s32 unk160;
    /* 0x164 */ char pad164[0x1EC];
};                                                  /* size = 0x350 */
struct S_D_80090BF0 {
    /* 0x0000 */ char pad0[0x18];
    /* 0x0018 */ struct S_41890_obj unk18[64];
};
extern struct S_D_80090BF0 gObjPool;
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
struct S_41890_C4A0 gShipStats[3] = { { 5.5f, 4.0f }, { 7.0f, 4.5f }, { 4.0f, 3.0f } };
struct S_41890_C4B8 gSpeedLevels[4] = { { "MID", 1.0f, 427 }, { "HIGH", 1.2f, 427 }, { "MID", 1.0f, 428 }, { "LOW", 0.8f, 428 } };
struct S_41890_C4E8 sPlayerSmokePoints[5] = {
    { { 20.0f, 20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { 20.0f, -20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { -20.0f, 20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { -20.0f, -20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1, -1 },
};
struct S_D_800A3580 gPlayer;

void Player_LoadShipModels(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        gPlayer.unk110[i].unk0 = Model_LoadCompressed(sShipModels[i].unk0, &D_7D4480, &D_7DEDD0);
        gPlayer.unk110[i].unk12 = 0;
        gPlayer.unk110[i].unk4 = 0.0f;
        gPlayer.unk110[i].unk8 = 0.0f;
        gPlayer.unk110[i].unkC = 0.0f;
        gPlayer.unk110[i].unk10 = sShipModels[i].unk4;
        AnimPlayer_Update(&gPlayer.unk110[i].unk0);
        gPlayer.unk110[i].unk12 = -1;
    }
}

void Player_FreeShipModels(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        Model_Free(gPlayer.unk110[i].unk0);
    }
}



void Player_ResetAnimation(void) {
    gPlayer.unkFC.unk12 = 0;
    gPlayer.unkFC.unk4 = 0.0f;
    gPlayer.unkFC.unk8 = 0.0f;
    gPlayer.unkFC.unkC = 0.0f;
    AnimPlayer_Update(&D_800A367C);
    gPlayer.unkFC.unk12 = -1;
}

void Player_LoadModel(void) {
    struct S_41890_C3E0 *entry;

    if (D_800A367C != NULL) {
        Model_Free(D_800A367C);
    }
    entry = &sShipModels[gPlayer.unkCC];
    D_800A367C = Model_LoadCompressed(entry->unk0, &D_7D4480, &D_7DEDD0);
    gPlayer.unkFC.unk10 = entry->unk4;
    Player_ResetAnimation();
}

void Player_ResetState(void) {
    s16 i;

    gPlayer.unkB0 = 0;
    gPlayer.unkB4 = 0;
    gPlayer.unkB8 = 0;
    gPlayer.unkBC = 0;
    gPlayer.unkC6 = 0;
    gPlayer.unkC0 = 0;
    gPlayer.unkC2 = 0;
    gPlayer.unkC7 = 0;
    gPlayer.unkC4 = 0;
    gPlayer.unkCB = 0;
    gPlayer.unkDA = 0;
    gPlayer.unkDD = 0;
    gPlayer.unk44.x = 0.0f;
    gPlayer.unk44.y = 0.0f;
    gPlayer.unk44.z = 200.0f;
    gPlayer.unk50.x = 0.0f;
    gPlayer.unk50.y = 0.0f;
    gPlayer.unk50.z = 200.0f;
    gPlayer.unk5C.x = 0.0f;
    gPlayer.unk5C.y = 0.0f;
    gPlayer.unk5C.z = 0.0f;
    gPlayer.unk68.x = 0.0f;
    gPlayer.unk68.y = 0.0f;
    gPlayer.unk68.z = 0.0f;
    gPlayer.unk8C = 0.0f;
    gPlayer.unk90 = 0.0f;
    for (i = 0; i < 4; i++) {
        gPlayer.unk160[i].unk0 = -1;
    }
    if (D_8007D8BE != 0) {
        gPlayer.unkAC |= 0x100000;
    }
    gPlayer.unkAC &= ~0x20;
}

void Player_Init(void) {
    s16 i;
    s32 v;

    gPlayer.unk0 = &gShipStats[gPlayer.unkCC];
    gPlayer.unkA4 = 0;
    gPlayer.unkA8 = -1;
    gPlayer.unkC8 = 2;
    gPlayer.unkC9 = 3;
    gPlayer.unkD9 = 0;
    gPlayer.unk15D = -1;
    Entity_DetachCounters((struct S_18EC0_0 *)&gPlayer);
    for (i = 0; i < 10; i++) {
        gPlayer.unkCE[i] = 0;
    }
    gPlayer.unkDB = 0;
    if (D_800A9500 < 3) {
        v = 1;
    } else {
        v = D_8007D752;
    }
    if (v == 0) {
        gPlayer.unkD8 = 3;
        gPlayer.unkD9 = 2;
        gPlayer.unkC8 = 9;
        gPlayer.unkC9 = 3;
    }
    if (D_800A9500 < 3) {
        gPlayer.unkD8 = 3;
        gPlayer.unkD9 = 2;
    }
    Player_ResetState();
}



void Player_FinishRun(void) {
    gPlayer.unkC7 = 0;
    Player_UpdateCombo();
    if (gPlayer.unk14C < gPlayer.unkA4) {
        gPlayer.unk14C = gPlayer.unkA4;
        gPlayer.unk154 = gPlayer.unkDC;
    }
}

void Player_Retire(void) {
    gPlayer.unkAC &= 0x400000;
    gPlayer.unkAC |= 0x200000;
    Player_FinishRun();
}

s32 Player_TryFinishStage(void) {
    if (gPlayer.unkAC & 0x86) {
        return 0;
    }
    gPlayer.unk152 = D_800A9502;
    gPlayer.unkAC &= 0x600000;
    return 1;
}



void Player_StopRoll(void) {
    gPlayer.unkAC &= ~0x108;
    gPlayer.unkC6 = 0;
    gPlayer.unk8C = 0.0f;
    gPlayer.unk90 = 0.0f;
}

void Player_StartInvincibility(u8 blink) {
    if (!(gPlayer.unkAC & 2)) {
        gPlayer.unkAC &= ~0x7A;
        gPlayer.unkAC |= 1;
        gPlayer.unkC0 = 0x78;
        if (blink) {
            gPlayer.unkC2 = 0x78;
        }
        Player_StopRoll();
    }
}

void Player_LoseLife(void) {
    gPlayer.unkAC &= ~0xF8;
    gPlayer.unkAC |= 2;
    gPlayer.unk98 = 0.0f;
    Player_StopRoll();
    Player_ResetAnimation();
    Player_StartRoll(1.0f);
    Sound_Play(0x1AF);
    gStage.unk5A = 0;
    gStage.unk58 = 0xB4;
    if (gPlayer.unkD8 > 0) {
        gPlayer.unkD8--;
    }
    if (gPlayer.unkC9 == 0) {
        gPlayer.unkC9 = 1;
    }
}

void Player_StartGameOver(void) {
    gPlayer.unkAC &= ~0xFF;
    gPlayer.unkAC |= 4;
    gPlayer.unkC0 = 0x78;
    gPlayer.unkC2 = 0x78;
    gPlayer.unk98 = 0.0f;
    Player_StopRoll();
    Player_ResetAnimation();
    Sound_Play(0x1AA);
}

void Player_Hit(u8 byShot) {
    if (gStage.unk4C & 0x800) {
        if (byShot) {
            gPlayer.unkAC |= 0x80000;
        } else {
            gPlayer.unkAC |= 0x40000;
        }
    }
    if (!(gStage.unk4C & 0x836)) {
        if (!(gPlayer.unkAC & 0x200087)) {
            if (gStage.unk67 == 0) {
                Effect_SpawnExplosion(&gPlayer.unk44, &gPlayer.unk68, 10.0f, 0.0f, -1);
                Effect_SpawnFlashRing(&gPlayer.unk44, 0xC, 0xE6, 0x91, 0x28);
                gPlayer.unkC8--;
                if (gPlayer.unkC8 < 0) {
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

    v = gPlayer.unk5C;
    if (gPlayer.unkAC & 8) {
        v.y += gPlayer.unk90;
    }
    v.x -= gCourse.unk7C;
    if (!(gPlayer.unkAC & 0x1000)) {
        v.y += gCourse.unk10C;
    }
    if ((gPlayer.unkAC & 0x80) && gPlayer.unkCD == 0) {
        gPlayer.unk9C += 27.0f;
        rot.x = __sinf(gPlayer.unk9C * 1.5f * 0.017453292519943295) * 2.0f;
        rot.y = __sinf(gPlayer.unk9C * 0.017453292519943295) * 2.0f;
    } else {
        rot.x = 0.0f;
        rot.y = 0.0f;
    }
    rot.z = 0.0f;
    Math_MtxFIdentity(gPlayer.unk4);
    Math_MtxFTranslate(gPlayer.unk4, gPlayer.unk44.x, gPlayer.unk44.y, gPlayer.unk44.z);
    Math_MtxFTranslate(gPlayer.unk4, rot.x, rot.y, rot.z);
    Math_MtxFRotateX(gPlayer.unk4, v.x);
    Math_MtxFRotateY(gPlayer.unk4, v.y);
    Math_MtxFRotateZ(gPlayer.unk4, v.z);
}

void Player_StartRoll(f32 dir) {
    gPlayer.unkAC |= 8;
    gPlayer.unkC6 = -(dir < 0.0f ? -1 : 1) * (gPlayer.unk0->unk4 * 2);
    gPlayer.unk90 = -(dir < 0.0f ? -1 : 1) * 45.0f;
    Sound_Play(0x1AD);
    Effect_SpawnPlayerAura();
}

void Player_UpdateRoll(f32 stickX, u16 buttons) {
    if ((gPlayer.unkAC & 0x100000) && !(D_800A94FC & 0x800)) {
        if (!(gPlayer.unkAC & 8)) {
            if (0.0f == gPlayer.unk8C) {
                if (((stickX < 0) ? -stickX : stickX) > 42.7f) {
                    gPlayer.unk8C = stickX;
                    gPlayer.unkC6 = 0x10;
                }
            } else {
                gPlayer.unkC6 -= 2;
                if (gPlayer.unkC6 < 0.0f) {
                    gPlayer.unk8C = 0.0f;
                } else if (((stickX < 0) ? -stickX : stickX) > 42.7f) {
                    if (((stickX < 0) ? -1 : 1) != ((gPlayer.unk8C < 0) ? -1 : 1)) {
                        Player_StartRoll(gPlayer.unk8C);
                    }
                }
            }
        } else {
            if (((gPlayer.unk90 += gPlayer.unkC6) < 0 ? -(gPlayer.unk90 += gPlayer.unkC6) : (gPlayer.unk90 += gPlayer.unkC6)) >= 360.0f) {
                Player_StopRoll();
            }
        }
    } else if (gPlayer.unkAC & 0x100) {
        gPlayer.unkC6 -= 2;
        if (gPlayer.unkC6 <= 0) {
            Player_StopRoll();
        }
    } else if (!(gPlayer.unkAC & 8)) {
        if (buttons & 0x10) {
            Player_StartRoll(-stickX);
        }
    } else if (((gPlayer.unk90 += gPlayer.unkC6) < 0 ? -(gPlayer.unk90 += gPlayer.unkC6) : (gPlayer.unk90 += gPlayer.unkC6)) >= 360.0f) {
        Player_StopRoll();
        gPlayer.unkAC |= 0x100;
        gPlayer.unkC6 = 0x28;
    }
}

void Player_Move(struct S_41890_9A14 *input) {
    Vec3 v;
    f32 mag;
    f32 ang;
    f32 speed;
    s32 flag;

    speed = D_8007C4BC[gPlayer.unkCA].unk0 * gPlayer.unk0->unk0;
    v.x = input->unk1;
    v.y = input->unk2;
    v.z = 0.0f;
    mag = Math_Vec3Length(&v);
    ang = Math_Atan2Deg(input->unk2, input->unk1);
    if (mag > 61.0f) {
        mag = 61.0f;
    }
    mag /= 61.0f;
    gPlayer.unk68.x = __cosf(ang * 0.017453292519943295) * (speed * mag);
    gPlayer.unk68.y = __sinf(ang * 0.017453292519943295) * (speed * mag);
    gPlayer.unk68.z = 0.0f;
    if (gPlayer.unkAC & 0x10) {
        v.x = gPlayer.unk44.x - gPlayer.unk74;
        v.y = gPlayer.unk44.y - gPlayer.unk78;
        v.z = 0.0f;
        if (v.x == 0.0f && v.y == 0.0f) {
            v.y = -1.0f;
        }
        Math_Vec3Normalize(&v);
        gPlayer.unkAC &= ~0x10;
        gPlayer.unk68.x += gPlayer.unk7C * v.x;
        gPlayer.unk68.y += gPlayer.unk7C * v.y;
    }
    flag = gStage.unk4C & 0x100;
    if (flag) {
        if (((gPlayer.unk44.x < 0) ? -gPlayer.unk44.x : gPlayer.unk44.x) > gStage.unk2C) {
            gPlayer.unk68.x = 0.0f;
        }
    }
    gPlayer.unk44.x += gPlayer.unk68.x;
    gPlayer.unk44.y += gPlayer.unk68.y;
    gPlayer.unk5C.y += gPlayer.unk68.x;
    if (((gPlayer.unk5C.y < 0) ? -gPlayer.unk5C.y : gPlayer.unk5C.y) > 45.0f) {
        gPlayer.unk5C.y = ((gPlayer.unk5C.y < 0) ? -1 : 1) * 45.0f;
    }
    if (flag) {
        if (((gPlayer.unk44.x < 0) ? -gPlayer.unk44.x : gPlayer.unk44.x) > gStage.unk2C) {
            v.x = ((gPlayer.unk44.x < 0) ? -1 : 1) * gStage.unk2C - gPlayer.unk44.x;
            flag = ((v.x < 0) ? -v.x : v.x) > speed;
            gPlayer.unk44.x += flag ? ((v.x < 0) ? -1 : 1) * speed : v.x;
        }
    }
    Player_UpdateRoll(input->unk1, input->unk1C);
}

void Player_Push(f32 *from, f32 strength) {
    if (!(D_800A94FC & 8)) {
        if (!(gPlayer.unkAC & 0xE)) {
            gPlayer.unkAC |= 0x10;
            gPlayer.unk74 = from[0];
            gPlayer.unk78 = from[1];
            gPlayer.unk7C = strength;
        }
    }
}

void Player_SetExArms(s16 phase) {
    if (gPlayer.unkFC.unk12 == -1) {
        switch (phase) {
            case 0:
                gPlayer.unkAC |= 0x80;
                gPlayer.unkC9--;
                gPlayer.unkFC.unk12 = 0;
                gPlayer.unkA0 = 120.0f;
                gPlayer.unkFC.unk8 = 60.0f;
                gPlayer.unk9C = 0.0f;
                gPlayer.unkFC.unk4 = 0.0f;
                gPlayer.unkFC.unkC = 2.0f;
                switch (gPlayer.unkCC * 2 + gPlayer.unkCD) {
                    case 0:
                        break;
                    case 1:
                        Stage_PlaySound(0x1CA);
                        Effect_SpawnFlashRing(&gPlayer.unk44, 0x10, 0xFF, 0, 0);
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
                gPlayer.unkAC &= ~0x80;
                gPlayer.unkFC.unk12 = 0;
                gPlayer.unkFC.unk8 = 0.0f;
                gPlayer.unkFC.unk4 = 60.0f;
                gPlayer.unkFC.unkC = -2.0f;
                break;
        }
    }
}

void Player_UpdateControl(struct S_41890_9A14 *input) {
    u16 mask;
    s16 stickX;
    u32 n;
    f32 d;

    if (gPlayer.unkAC & 1) {
        gPlayer.unkC0 -= 2;
        if (gPlayer.unkC0 < 0) {
            gPlayer.unkAC &= ~1;
        }
    }
    if (gPlayer.unkC2 != 0) {
        gPlayer.unkC2 -= 2;
    }
    if (gPlayer.unkAC & 0x20000) {
        gPlayer.unk98 += 2.0f;
        if (Spline_EvalVec3Keys(sPlayerEntryPath, &gPlayer.unk44, gPlayer.unk98) == 1) {
            gPlayer.unkAC &= ~0x20000;
        }
        return;
    }
    if (gPlayer.unkAC & 2) {
        Game_Rumble(3);
        gPlayer.unk98 += 2.0f;
        if (Spline_EvalVec3Keys(sPlayerRespawnPath, &gPlayer.unk44, gPlayer.unk98) == 1) {
            gPlayer.unkAC &= ~2;
            Player_StartInvincibility(1);
        }
        return;
    }
    if (gPlayer.unkAC & 4) {
        Game_Rumble(1);
        if (D_8009F674->unkE358 % 3 == 0) {
            Effect_SpawnExplosion(&gPlayer.unk44, &gPlayer.unk68, 10.0f, 10.0f, -1);
        }
        gPlayer.unk98 += 2.0f;
        if (gPlayer.unk98 < 60.0f) {
            gPlayer.unk44.y += 4.0f;
            gPlayer.unk44.z -= 4.0f;
        } else {
            Player_Retire();
        }
        return;
    }
    if (gPlayer.unkAC & 0x200004) {
        return;
    }
    if (gPlayer.unkCB != 0) {
        gPlayer.unkCB -= 2;
        if (gPlayer.unkCB <= 0) {
            gPlayer.unkCB = 0;
        }
    }
    if (gPlayer.unkAC & 0x80) {
        if (0.0f <= gPlayer.unkA0) {
            if (gPlayer.unkCD) {
                Entity_ClearEnemyShots();
                Obj_DamageAll();
            }
            Game_Rumble(2);
            Player_FireSubShots();
            gPlayer.unkA0 -= 2.0f;
            if (gPlayer.unkA0 < 0.0f) {
                Entity_FadeOwned((struct S_18EC0_0 *)&gPlayer, -1);
            }
        } else if (gPlayer.unkDB == 0) {
            Player_SetExArms(1);
        }
    }
    gPlayer.unkAC &= ~0x40;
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
        Camera_ClipPoint(&gPlayer.unk44, 0.8f, 1);
        if (!(gPlayer.unkAC & 0x80)) {
            mask = D_8007D88A ? 0x20 : 0x2000;
            if (gPlayer.unkC9 > 0 && ((mask | 0x4000) & input->unk1C)) {
                if (input->unk1C & 0x4000) {
                    gPlayer.unkCD = 1;
                } else {
                    gPlayer.unkCD = 0;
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
                gPlayer.unkAC |= 0x40;
                Player_FireShots();
            }
        }
    } else {
        stickX = 0;
        Player_UpdateRoll(0.0f, 0);
    }
    if (D_800A9517 == 0) {
        if (gPlayer.unkCB == 0 && (input->unk1A & 4)) {
            gPlayer.unkCA = (gPlayer.unkCA + 1) & 3;
            gPlayer.unkCB = 20;
            if (!(D_800A94FC & 0x1018)) {
                Player_IgniteThruster(8, D_8007C4BC[gPlayer.unkCA].unk4);
            }
        }
        if (D_80089A48 & 8) {
            gStage.unk68 = D_800A9518 ^ 1;
            Sound_Play(0xE3);
        }
    }
    if (stickX == 0) {
        d = 0.0f - gPlayer.unk5C.y;
        if (((d < 0) ? -d : d) > 4.0f) {
            d = ((d < 0) ? -1 : 1) * 4.0f;
        }
        gPlayer.unk5C.y += d;
    }
    AnimPlayer_Update(&D_800A367C);
    if (input->unk1C & 0x8000) {
        gStage.unk8D++;
    }
}

void Player_AddScore(s32 points) {
    if (D_800A9517 != 3) {
        gPlayer.unkA4 += points;
        if (gPlayer.unkA4 >= 1000000000) {
            gPlayer.unkA4 = 999999999;
        }
    }
}



void Player_UpdateMaxHits(void) {
    if (D_800A94FE & 0x40) {
        if ((u32) gPlayer.unkBC < (u32) gPlayer.unkC4) {
            gPlayer.unkBC = (u32) gPlayer.unkC4;
        }
    } else if ((u32) gPlayer.unkB8 < (u32) gPlayer.unkC4) {
        gPlayer.unkB8 = (u32) gPlayer.unkC4;
    }
}

void Player_UpdateCombo(void) {
    f32 f;
    s32 bonus;

    if (gPlayer.unkC4 > 0) {
        gPlayer.unkC7 -= 2;
        if (gPlayer.unkC7 < 0) {
            Player_UpdateMaxHits();
            if (gPlayer.unk150 < gPlayer.unkC4) {
                gPlayer.unk150 = gPlayer.unkC4;
            }
            if (gPlayer.unkC4 >= 100) {
                f = gPlayer.unkC4;
                bonus = Math_Sqrtf(f * 0.8f) * f * 20.0f;
                sprintf(gTextBuffer, "%dHITS\n COMBO", gPlayer.unkC4);
                Player_ShowMessage(0, gTextBuffer);
                sprintf(gTextBuffer, "+ %9d\n HIT BONUS", bonus);
                Player_ShowMessage(1, gTextBuffer);
                Player_AddScore(bonus);
                if (!(D_800A94FC & 0x800)) {
                    Sound_Play(0xE0);
                }
            }
            gPlayer.unkC4 = 0;
        }
    }
}

void Player_AddHits(s32 hits) {
    if (hits == 0) {
        hits = 1;
    }
    gPlayer.unkC4 += hits;
    gPlayer.unkC7 = 0x30;
    Player_UpdateMaxHits();
    if (gPlayer.unkC4 > 20000) {
        gPlayer.unkC7 = 0;
        Player_UpdateCombo();
    }
}

void Player_AddRollingBonus(void) {
    gPlayer.unkB0++;
    if (gPlayer.unkB0 >= 1000) {
        gPlayer.unkB0 = 999;
    }
}



void Player_AddAttackBonus(void) {
    gPlayer.unkB4 += 1;
}

Vec3 *Player_GetTargetPos(void) {
    gPlayer.unk80 = gPlayer.unk44;
    gPlayer.unk80.z = 200.0f;
    return &gPlayer.unk80;
}

void Player_IgniteThruster(u8 flags, s16 sound) {
    s16 i;
    Vec3 pos;
    Vec3 vel;

    if (!(D_800A94FC & 0x1000)) {
        gPlayer.unkAC |= 0x20;
        Sound_Play(sound);
        gPlayer.unkF8 = flags | 4;
        gPlayer.unkE4 = -20.0f;
        gPlayer.unkE0 = 0.0f;
        gPlayer.unkE8 = 0.0f;
        gPlayer.unkF0 = 0.0f;
        gPlayer.unkEC = 2.0f;
        gPlayer.unkF4 = 6.0f;
        pos = gPlayer.unk44;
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
    gPlayer.unkF8 |= 8;
}

void Player_UpdateMessages(void) {
    struct S_41890_160 *line = gPlayer.unk160;
    s16 i;

    for (i = 0; i < 4; i++, line++) {
        if (line->unk0 >= 0) {
            line->unk0 -= 2;
        }
    }
}

void Player_ShowMessage(u8 line, char *text) {
    gPlayer.unk160[line].unk0 = 0x78;
    sprintf(gPlayer.unk160[line].unk2, "%s", text);
}

void Player_CollectItem(s8 kind) {
    u8 flag;

    switch (kind) {
        case 0:
            flag = 1;
            Player_StartInvincibility(0);
            if (gPlayer.unkD8 * 3 + gPlayer.unkD9 < 11) {
                gPlayer.unkD9++;
                if (gPlayer.unkD9 >= 3) {
                    gPlayer.unkD8++;
                    gPlayer.unkD9 -= 3;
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
            if (gPlayer.unkC9 < 3) {
                gPlayer.unkC9++;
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
        gPlayer.unkAC |= 0x400000;
        return;
    }
    gPlayer.unkAC &= 0xFFBFFFFF;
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
        if (entry->unk0 < gPlayer.unkA4) {
            rank = i;
            break;
        }
    }
    gPlayer.unk15D = rank;
    if (rank == -1) {
        rank = 5;
    }
    rank--;
    gPlayer.unk15C = rank;
    if (rank != -1) {
        gPlayer.unk158 = gScoreTable[row * 5 + rank].unk0;
    } else {
        gPlayer.unk158 = 0;
    }
}

void Player_EmitSmoke(void) {
    struct S_41890_C4E8 *point;
    Vec3 pos;
    Vec3 dir;
    f32 scale;

    if (D_8009F674->unkE358 & 3) {
        return;
    }
    for (point = sPlayerSmokePoints; point->unk22 != -1; point++) {
        if (Rand_Int(0, 5) != 0) {
            pos = point->unk0;
            scale = Rand_Int(0, 1000) / 1000.0f;
            pos.x = scale * pos.x;
            pos.y = scale * pos.y;
            pos.z = scale * pos.z;
            pos.x += gPlayer.unk44.x;
            pos.y += gPlayer.unk44.y;
            pos.z += gPlayer.unk44.z;
            Math_MtxFIdentity(gMatrixStack);
            Math_MtxFRotateX(gMatrixStack, point->unkC);
            Math_MtxFRotateY(gMatrixStack, point->unk10);
            Math_MtxFRotateZ(gMatrixStack, point->unk14);
            dir.x = 0.0f;
            dir.y = -point->unk18;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(gMatrixStack, &dir, &dir);
            Effect_SpawnBlast(&pos, &dir, point->unk1C, 2.0f, -1, 6);
        }
    }
}



void Player_StartEntry(void) {
    gPlayer.unkAC |= 0x20000;
    gPlayer.unk98 = 0.0f;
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

    if (!(gStage.unk4C & 0x1000) && !(gPlayer.unkAC & 0x200000)) {
        color = -0x100;
        if (gStage.unk67 < 4 && (gPlayer.unkAC & 0x81) && (D_8009F674->unkE358 & 3) >= 2) {
            color = 0;
        }
        Math_MtxFMul(gPlayer.unk4, D_8009F674->unkE060, gMatrixStack);
        gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, color);
        AnimPlayer_Draw(&gPlayer.unkFC);
    }
}

void Player_Update(void) {
    s16 n;
    struct S_41890_9A14 buf;

    memcpy(&buf, &D_80089A14, 0x2A);
    Player_CheckController();
    if (gPlayer.unkDA >= 0) {
        gPlayer.unkDA -= 2;
    }
    Player_UpdateCombo();
    gPlayer.unk50 = gPlayer.unk44;
    Player_UpdateControl(&buf);
    gPlayer.unk68.x = gPlayer.unk44.x - gPlayer.unk50.x;
    gPlayer.unk68.y = gPlayer.unk44.y - gPlayer.unk50.y;
    gPlayer.unk68.z = 0.0f;
    Player_UpdateMatrix();
    Player_UpdateMessages();
    if ((gPlayer.unkAC & 0x20) && !(gPlayer.unkAC & 0x200000) && !(D_800A94FC & 0x1000)) {
        Effect_AddThruster(&gPlayer.unkE0, gPlayer.unk4);
        if (180.0f == gPlayer.unkF0) {
            gPlayer.unkAC &= ~0x20;
        }
    }
    if (!(gPlayer.unkAC & 0x200004)) {
        if (gPlayer.unkA8 < 0) {
            gPlayer.unkA8 = sExtendScores[D_800A9519];
        }
        n = 0;
        while (gPlayer.unkA4 >= gPlayer.unkA8) {
            gPlayer.unkA8 += sExtendScores[D_800A9519];
            if (gPlayer.unkC8 + n < 9) {
                n++;
            }
        }
        if (n != 0) {
            gPlayer.unkC8 += n;
            Sound_Play(0xDE);
            sprintf(gTextBuffer, "%dUP\n NEXT %d", n, gPlayer.unkA8);
            Player_ShowMessage(3, gTextBuffer);
        }
    }
    if (gPlayer.unkAC & 0x800) {
        Player_EmitSmoke();
    }
    if (gPlayer.unkDD) {
        Game_Rumble(gPlayer.unkDD);
    }
}

void Player_Autopilot(struct S_41890_9A14 *input) {
    s16 i;
    s32 found;
    f32 lim;
    Vec3 v;
    struct S_41890_obj *obj;
    s32 best;

    input->unk1C = 0;
    input->unk1A = 0;
    input->unk1 = 0;
    input->unk2 = 0;
    if (D_800A94FC & 0x3E) {
        return;
    }
    input->unk1C |= 0x8000;
    obj = gObjPool.unk18;
    for (i = 0; i < 0x40; i++, obj++) {
        if (!(obj->unk158 & 0x80000000)) {
            continue;
        }
        if (obj->unk158 & 0x83000) {
            continue;
        }
        if ((obj->unk158 & 4) && (obj->unk158 & 1)) {
            continue;
        }
        if (!(obj->unk158 & 0x2000000) && !(obj->unk158 & 0x40000000)) {
            continue;
        }
        if (!(obj->unk158 & 8)) {
            continue;
        }
        v = obj->unk70;
        v.x -= gPlayer.unk44.x; v.y -= gPlayer.unk44.y;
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
    obj = gObjPool.unk18;
    for (i = 0; i < 0x40; i++, obj++) {
        if (!(obj->unk158 & 0x80000000) || (obj->unk158 & 0x83000) || ((obj->unk158 & 4) && (obj->unk158 & 1)) ||
            (!(obj->unk158 & 0x2000000) && !(obj->unk158 & 0x40000000)) || (obj->unk158 & 8) || (obj->unk158 & 0x1000) ||
            (obj->unk158 & 4)) {
            continue;
        }
        if (obj->unk160 < 0) {
            continue;
        }
        if (found && obj->unk160 >= best) {
            continue;
        }
        found = 1;
        best = obj->unk160;
        v.x += obj->unk70.x;
        v.y += obj->unk70.y;
        v.z += obj->unk70.z;
    }
    if (input->unk1 == 0 && input->unk2 == 0 && found) {
        v.y -= 100.0f;
        v.x -= gPlayer.unk44.x; v.y -= gPlayer.unk44.y;
        v.z = 0.0f;
        lim = D_8007C4BC[gPlayer.unkCA].unk0 * gPlayer.unk0->unk0 * 1.5f;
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
    if ((gPlayer.unkAC & 0x40000) || gPlayer.unkCA != 1) {
        if (gPlayer.unkCA == 1 && gPlayer.unkC9 != 0) {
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
    if (gPlayer.unkAC & 0xC0000) {
        gPlayer.unkAC &= ~0xC0000;
        input->unk1C |= 0x10;
    }
    input->unk1A |= PadMgr_StickToDirection(input->unk1, input->unk2);
}
