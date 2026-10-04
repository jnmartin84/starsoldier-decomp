#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ char pad4E[0x2];
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x18];
    /* 0x06A */ u8 unk6A;
    /* 0x06B */ u8 unk6B;
    /* 0x06C */ char pad6C[0x1];
    /* 0x06D */ s8 unk6D;
    /* 0x06E */ char pad6E[0x792];
};                                                  /* size = 0x800 */
struct S_D_800AB920 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s16 unk4;
    /* 0x006 */ s16 unk6;
    /* 0x008 */ s8 unk8;
    /* 0x009 */ s8 unk9;
    /* 0x00A */ s8 unkA;
    /* 0x00B */ u8 unkB;
    /* 0x00C */ u8 unkC;
    /* 0x00D */ u8 unkD;
    /* 0x00E */ u8 unkE;
    /* 0x00F */ char padF[0x1];
};
struct S_D_800ABC00 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ u16 unk10;                          /* the game state (Game_UpdateMode) */
    /* 0x012 */ u16 unk12;                          /* the state at the start of the frame */
    /* 0x014 */ u16 unk14;                          /* the state to enter after the fade */
    /* 0x016 */ s8 unk16;                           /* the fade countdown */
    /* 0x017 */ s8 unk17;
    /* 0x018 */ u8 unk18;
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[2];                      /* maybe part of unk19[3]s32 */
    /* 0x01C */ s8 unk1C;
    /* 0x01D */ s8 unk1D;
    /* 0x01E */ char pad1E[0x2];
};                                                  /* size = 0x800 */
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c): an S2DEX background and its palette at 0x198. */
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
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};
extern struct S_D_8009F670 D_8009F670;
void *File_LoadCompressed(void *, void *);
extern struct S_530E0_0 gGameSchedClient;
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern u8 D_71A790[];
extern u8 D_722FF0[];
extern char D_8009E430[];
extern u16 D_80089A48;
int sprintf(char *, const char *, ...);
void MissionSelect_Draw(void);
/* A background entry (sTitleBackgrounds, 16 bytes): the ROM range of its data, its image and palette. */
struct S_547E0_0230 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ u64 *unk8;
    /* 0xC */ u64 *unkC;
};                                                  /* size = 0x10 */
/* A menu line (sTitleMenuItems, 8 bytes): its text first. */
struct S_547E0_01F0 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ s16 unk6;
};                                                  /* size = 0x8 */
struct S_547E0_01F0 sTitleMenuItems[8] = {
    { "ENEMY SELECT", 0x23, -1 },
    { "STAGE SELECT", 0x21, -1 },
    { "NORMAL MODE", 0x19, 3 },
    { "2 MINUTES MODE", 0x19, 1 },
    { "5 MINUTES MODE", 0x19, 2 },
    { "OPTION", 9, -1 },
    { "ENEMY LIST", 0x17, -1 },
    { "MISSION SELECT", 0x15, -1 },
};
struct S_547E0_0230 sTitleBackgrounds[2] = {
    { (void *)0x722FF0, (void *)0x750210, (u64 *)0x01000008, (u64 *)0x0104B010 },
    { (void *)0x750210, (void *)0x7736D0, (u64 *)0x01000008, (u64 *)0x0104B010 },
};
/* The font (D_8009E4B0): character width and line height at 8. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x2];
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern char D_8007676C[];
/* The controller state (D_800899D0): buttons pressed at 0x78, a ready flag at 0x7A. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x78];
    /* 0x78 */ u16 unk78;
    /* 0x7A */ u8 unk7A;
};
extern struct S_D_800899D0 D_800899D0;
extern u8 D_800A364C;
extern void *D_8009F800;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800ABC00 gGame;
void Title_Free(void);
void Title_Exit(void);
void NoController_Free(void);
void MissionSelect_Free(void);

struct S_D_800AB920 gMenuState;

void Title_Init(void) {
    struct S_547E0_0230 *bg;
    u8 bgIndex;

    Sched_SetClientEnabled(&gGameSchedClient, 0);
    Game_ClearFrame();
    Sched_EnterHiRes(0);
    func_8001FFBC(0, 0, 0, 0);
    func_8002053C(0);
    gMenuState.unk0 = 5;
    gMenuState.unk6 = 0xFF;
    gMenuState.unk8 = 0;
    gMenuState.unk2 = 900;
    if (gGame.unk18 > 0) {
        gMenuState.unkC = 8;
    } else {
        gMenuState.unkC = 6;
    }
    gMenuState.unkD = 2;
    gMenuState.unkE = 15;
    bgIndex = gGame.unk18;
    if (bgIndex > 0) {
        bgIndex = 1;
    }
    bg = &sTitleBackgrounds[bgIndex];
    D_8009F670.unk190 = File_LoadCompressed(bg->unk0, bg->unk4);
    D_8009F670.unk198.b.imageW = 640 << 2;
    D_8009F670.unk198.b.imageH = 480 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = bg->unk8;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    guS2DInitBg(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = bg->unkC;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = (u32)bg->unkC;
    D_8009F670.unk1C0.tlut.mask = -1;
    func_8001DE2C();
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}


void Title_Free(void) {
    func_8001DE5C();
    File_Release(D_8009F800);
}

void Title_Draw(void) {
    s16 i;
    s16 y;
    struct S_547E0_01F0 *item;

    func_80021D04(1);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001DE80();
    func_800207A8(0xFF, 0xFF, 0xFF, gMenuState.unk6);
    func_8001CA24();
    func_8001C4C4(1.3f);
    y = gMenuState.unkE;
    for (i = gMenuState.unkD; i < gMenuState.unkC; i++) {
        if (i == gMenuState.unk9) {
            func_800207A8(0, 0xFF, 0, gMenuState.unk6);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, gMenuState.unk6);
        }
        item = &sTitleMenuItems[i];
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(item->unk0) * D_8009E4B0.unk8) >> 1), y++ * D_8009E4B0.unkA, item->unk0, 0);
    }
}


void Title_Exit(void) {
    Title_Free();
    Game_ClearFrame();
    Sched_ExitHiRes();
}

s32 Title_Update(void) {
    s16 i;

    if (D_800899D0.unk7A && gMenuState.unk8 == 0 && !(D_800899D0.unk78 & 0x9C00)) {
        gMenuState.unk2 -= 2;
        if (gMenuState.unk2 < 0) {
            gMenuState.unk8 = 2;
        }
    }
    if (gMenuState.unk8 == 0) {
        if (D_800899D0.unk78 & 0x800) {
            gMenuState.unk9--;
        }
        if (D_800899D0.unk78 & 0x400) {
            gMenuState.unk9++;
        }
        if (D_800899D0.unk78 & 0xC00) {
            Sound_Play(0xD4);
        }
        if (gMenuState.unk9 < gMenuState.unkD) {
            gMenuState.unk9 = gMenuState.unkC - 1;
        }
        if (gMenuState.unk9 >= gMenuState.unkC) {
            gMenuState.unk9 = gMenuState.unkD;
        }
    }
    switch (gMenuState.unk8) {
        case 0:
            if (D_800899D0.unk7A && (D_800899D0.unk78 & 0x9000)) {
                gMenuState.unk8++;
                Sound_Play(0xD5);
            }
            break;
        case 1:
            gMenuState.unk6 -= 6;
            if (gMenuState.unk6 < 0) {
                gMenuState.unk6 = 0;
                Title_Exit();
                gStage.unk50 = sTitleMenuItems[gMenuState.unk9].unk6;
                return sTitleMenuItems[gMenuState.unk9].unk4;
            }
            break;
        case 2:
            gMenuState.unk6 -= 8;
            if (gMenuState.unk6 < 0) {
                gMenuState.unk6 = 0;
                Title_Exit();
                if (gMenuState.unkB ^= 1) {
                    return 1;
                }
                Stage_ResetRun();
                D_800A364C = gStage.unk6A;
                gStage.unk6A = (gStage.unk6A + 1) % 3;
                gStage.unk6B = 1;
                for (i = 0; i < 27; i++) {
                    gStage.unk50 = func_800406E8(0, 6) + 3;
                    if (i != 0 && gMenuState.unk4 != gStage.unk50) {
                        gMenuState.unk4 = gStage.unk50;
                        break;
                    }
                }
                func_80040F98();
                return 0x1B;
            }
            break;
    }
    Title_Draw();
    return 6;
}

void NoController_Init(void) {
    Sched_SetClientEnabled(&gGameSchedClient, 0);
    func_8001FFBC(0, 0, 0, 0);
    func_8002053C(0);
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_8009F670.unk190 = File_LoadCompressed(D_71A790, D_722FF0);
    D_8009F670.unk198.b.imageW = 320 << 2;
    D_8009F670.unk198.b.imageH = 240 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = (u64 *)0x01000008;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    guS2DInitBg(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = (u64 *)0x01012C10;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = 0x01012C10;
    D_8009F670.unk1C0.tlut.mask = -1;
    func_8001DE2C();
    Sound_Play(3);
    Sched_SetClientEnabled(&gGameSchedClient, 1);
}


void NoController_Free(void) {
    func_8001DE5C();
    File_Release(D_8009F800);
}

s32 NoController_Update(void) {
    s16 red;

    func_80021D04(1);
    func_800211BC();
    func_80020AB4(0x10001);
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    red = (D_8009F670.unk4->unkE358 & 0x1F) << 3;
    if (red >= 0x80) {
        red = 0xFF - red;
    }
    red += 0x7F;
    func_800207A8(red, 0, 0, 0x80);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 56, 180, 264, 204);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001DE80();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    func_8001DF74((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8007676C) * D_8009E4B0.unkE) >> 1), 0xBA, D_8007676C);
    return 8;
}

void MissionSelect_Init(void) {
    Stage_ResetRun();
    gMenuState.unk8 = 0;
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_8009F670.unk190 = File_LoadCompressed(D_7888B0, D_78DD70);
    D_8009F670.unk198.b.imageW = 320 << 2;
    D_8009F670.unk198.b.imageH = 240 << 2;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = (u64 *)0x01000008;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    guS2DInitBg(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = (u64 *)0x01012C10;
    D_8009F670.unk1C0.tlut.phead = 256;
    D_8009F670.unk1C0.tlut.pnum = 255;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = 0x01012C10;
    D_8009F670.unk1C0.tlut.mask = -1;
}


void MissionSelect_Free(void) {
    File_Release(D_8009F800);
}

void MissionSelect_Draw(void) {
    s16 i;

    func_80021D04(1);
    func_800211BC();
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F670.unk1C0);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001CA24();
    sprintf(D_8009E430, "MISSION SELECT");
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 0x14, D_8009E430, 0);
    for (i = 0; i < 6; i++) {
        if (i == gMenuState.unkA) {
            func_800207A8(0, 0xFF, 0xFF, 0xFF);
        } else {
            func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(D_8009E430, "MISSION %d", i + 1);
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), i * 20 + 0x3C, D_8009E430, 0);
    }
}

s32 MissionSelect_Update(void) {
    switch (gMenuState.unk8) {
        case 0:
            if (!(D_8009F670.unk184 & 0xB)) {
                gMenuState.unk8++;
            }
            break;
        case 1:
            if (D_80089A48 & 0x800) {
                gMenuState.unkA--;
            }
            if (D_80089A48 & 0x400) {
                gMenuState.unkA++;
            }
            if (D_80089A48 & 0xC00) {
                Sound_Play(0xDC);
            }
            if (gMenuState.unkA < 0) {
                gMenuState.unkA = 5;
            }
            if (gMenuState.unkA >= 6) {
                gMenuState.unkA = 0;
            }
            if (D_80089A48 & 0x9000) {
                gMenuState.unk8++;
                Sound_Play(0xD9);
                func_8001F9C0(2, 8, 0, 0, 0);
                gStage.unk50 = gMenuState.unkA + 3;
                gStage.unk6D = 2;
            }
            break;
        case 2:
            if (!(D_8009F670.unk184 & 0xB)) {
                MissionSelect_Free();
                Game_ClearFrame();
                return 0x19;
            }
            break;
    }
    MissionSelect_Draw();
    return 0x16;
}
