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
    /* 0x00F */ char padF[0x7F1];
};                                                  /* size = 0x800 */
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
/* A flag description (12 bytes; a list ends with unk0 == 0): mask, value, name. */
struct S_547E0_5630 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ char *unk8;
};                                                  /* size = 0xC */
extern char gTextBuffer[];
int sprintf(char *, const char *, ...);
u32 strlen(const char *);
extern OSMesgQueue D_800ABBE4;
extern u8 D_80089A4B;
/* (gScheduler: two flags that hold the main loop) */
struct S_D_800A9A20 {
    /* 0x000 */ char pad0[0x267];
    /* 0x267 */ u8 unk267;
    /* 0x268 */ u8 unk268;
};
extern struct S_D_800A9A20 gScheduler;
void Game_UpdateMode(void);
struct S_547E0_5630 sCrashCauseFlags[28] = {
    { 0x80000000, 0x80000000, "BD" },
    { 0x00008000, 0x00008000, "IP8" },
    { 0x00004000, 0x00004000, "IP7" },
    { 0x00002000, 0x00002000, "IP6" },
    { 0x00001000, 0x00001000, "IP5" },
    { 0x00000800, 0x00000800, "IP4" },
    { 0x00000400, 0x00000400, "IP3" },
    { 0x00000200, 0x00000200, "IP2" },
    { 0x00000100, 0x00000100, "IP1" },
    { 0x0000007C, 0x00000000, "Interrupt" },
    { 0x0000007C, 0x00000004, "TLB modification exception" },
    { 0x0000007C, 0x00000008, "TLB exception on load or instruction fetch" },
    { 0x0000007C, 0x0000000C, "TLB exception on store" },
    { 0x0000007C, 0x00000010, "Address error on load or instruction fetch" },
    { 0x0000007C, 0x00000014, "Address error on store" },
    { 0x0000007C, 0x00000018, "Bus error exception on instruction fetch" },
    { 0x0000007C, 0x0000001C, "Bus error exception on data reference" },
    { 0x0000007C, 0x00000020, "System call exception" },
    { 0x0000007C, 0x00000024, "Breakpoint exception" },
    { 0x0000007C, 0x00000028, "Reserved instruction exception" },
    { 0x0000007C, 0x0000002C, "Coprocessor unusable exception" },
    { 0x0000007C, 0x00000030, "Arithmetic overflow exception" },
    { 0x0000007C, 0x00000034, "Trap exception" },
    { 0x0000007C, 0x00000038, "Virtual coherency exception on intruction fetch" },
    { 0x0000007C, 0x0000003C, "Floating point exception (see fpcsr)" },
    { 0x0000007C, 0x0000005C, "Watchpoint exception" },
    { 0x0000007C, 0x0000007C, "Virtual coherency exception on data reference" },
    { 0x00000000, 0x00000000, "" },
};
struct S_547E0_5630 sCrashSrFlags[31] = {
    { 0x80000000, 0x80000000, "U3" },
    { 0x40000000, 0x40000000, "U2" },
    { 0x20000000, 0x20000000, "U1" },
    { 0x10000000, 0x10000000, "U0" },
    { 0x08000000, 0x08000000, "RP" },
    { 0x04000000, 0x04000000, "FR" },
    { 0x02000000, 0x02000000, "RE" },
    { 0x00400000, 0x00400000, "BEV" },
    { 0x00200000, 0x00200000, "TS" },
    { 0x00100000, 0x00100000, "SR" },
    { 0x00040000, 0x00040000, "CH" },
    { 0x00020000, 0x00020000, "CE" },
    { 0x00010000, 0x00010000, "DE" },
    { 0x00008000, 0x00008000, "M8" },
    { 0x00004000, 0x00004000, "M7" },
    { 0x00002000, 0x00002000, "M6" },
    { 0x00001000, 0x00001000, "M5" },
    { 0x00000800, 0x00000800, "M4" },
    { 0x00000400, 0x00000400, "M3" },
    { 0x00000200, 0x00000200, "M2" },
    { 0x00000100, 0x00000100, "M1" },
    { 0x00000080, 0x00000080, "KX" },
    { 0x00000040, 0x00000040, "SX" },
    { 0x00000020, 0x00000020, "UX" },
    { 0x00000018, 0x00000010, "USR" },
    { 0x00000018, 0x00000008, "SUP" },
    { 0x00000018, 0x00000000, "KER" },
    { 0x00000004, 0x00000004, "ERL" },
    { 0x00000002, 0x00000002, "EXL" },
    { 0x00000001, 0x00000001, "IE" },
    { 0x00000000, 0x00000000, "" },
};
struct S_547E0_5630 sCrashFpcsrFlags[23] = {
    { 0x01000000, 0x01000000, "FS" },
    { 0x00800000, 0x00800000, "C" },
    { 0x00020000, 0x00020000, "Unimplemented operation" },
    { 0x00010000, 0x00010000, "Invalid operation" },
    { 0x00008000, 0x00008000, "Division by zero" },
    { 0x00004000, 0x00004000, "Overflow" },
    { 0x00002000, 0x00002000, "Underflow" },
    { 0x00001000, 0x00001000, "Inexact operation" },
    { 0x00000800, 0x00000800, "EV" },
    { 0x00000400, 0x00000400, "EZ" },
    { 0x00000200, 0x00000200, "EO" },
    { 0x00000100, 0x00000100, "EU" },
    { 0x00000080, 0x00000080, "EI" },
    { 0x00000040, 0x00000040, "FV" },
    { 0x00000020, 0x00000020, "FZ" },
    { 0x00000010, 0x00000010, "FO" },
    { 0x00000008, 0x00000008, "FU" },
    { 0x00000004, 0x00000004, "FI" },
    { 0x00000003, 0x00000000, "RN" },
    { 0x00000003, 0x00000001, "RZ" },
    { 0x00000003, 0x00000002, "RP" },
    { 0x00000003, 0x00000003, "RM" },
    { 0x00000000, 0x00000000, "" },
};
extern s8 D_800A365C;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800AB920 gMenuState;
extern u16 D_80089A44;
void Game_ThreadMain(void *arg);
extern s32 gSchedThreadStack;
void Game_InitDefaults(void);
void Game_Rumble(s8 duration);
void Game_ClearFrame(void);
void Game_StartThread(void);

/* The scheduler client of src/530E0.c (its message queue at 0x104 is D_800ABBE4). */
struct S_530E0_0 {
    /* 0x000 */ struct S_530E0_0 *unk0;
    /* 0x004 */ OSMesg unk4;
    /* 0x008 */ OSMesg unk8[0x3F];
    /* 0x104 */ OSMesgQueue unk104;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 unk11D;
    /* 0x11E */ u8 unk11E;
};
OSThread sGameThread;
struct S_530E0_0 gGameSchedClient;
struct S_D_800ABC00 gGame;
u8 *sNmiBuffer;
/* The per-screen scratch gScreenScratch (other units name its first 0x14 bytes; the block runs to
 * src/56810.c's first object). */
u8 gScreenScratch[0x28];

void Game_InitDefaults(void) {
    gGame.unk18 = 0;
    gGame.unk19 = 0;
    gGame.unk4 = 0;
    gGame.unk8 = 0;
    gGame.unkC = 0;
    gGame.unk1C = 0;
    gMenuState.unk0 = 5;
    gMenuState.unk4 = -1;
    gMenuState.unk9 = 2;
    gMenuState.unkA = 0;
    gMenuState.unkB = 1;
    gStage.unk6A = 0;
    gStage.unk6D = 0;
    D_800A365C = 0;
}

s32 Game_RecordClear(u8 level) {
    if (gGame.unk18 < level) {
        gGame.unk18 = level;
        PadMgr_Request(1);
        return 1;
    }
    return 0;
}



void Game_Rumble(s8 duration) {
    if ((gStage.unk50 != 0) && !(gStage.unk4C & 0x800)) {
        Rumble_Request(duration);
    }
}


void Game_ClearFrame(void) {
    Gfx_SetClearColor(0x10001);
    Gfx_BeginTask(0);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
}

void Game_UpdateMode(void) {
    gGame.unk12 = gGame.unk10;
    switch (gGame.unk10) {
        case 0:
            Game_ClearFrame();
            if (!(D_80089A44 & 3)) {
                gGame.unk10 = 1;
            }
            break;
        case 1:
            Game_ClearFrame();
            Logos_Init();
            gGame.unk10 = 2;
            break;
        case 2:
            gGame.unk10 = Logos_Update();
            break;
        case 3:
            Game_ClearFrame();
            Opening_Init();
            gGame.unk10 = 4;
            break;
        case 4:
            gGame.unk10 = Opening_Update();
            break;
        case 5:
            Title_Init();
            gGame.unk10 = 6;
            break;
        case 6:
            gGame.unk10 = Title_Update();
            break;
        case 7:
            Game_ClearFrame();
            NoController_Init();
            gGame.unk10 = 8;
            break;
        case 8:
            gGame.unk10 = NoController_Update();
            break;
        case 9:
            Game_ClearFrame();
            Options_Init();
            gGame.unk10 = 10;
            break;
        case 10:
            gGame.unk10 = Options_Update();
            break;
        case 11:
            Credits_Init();
            gGame.unk10 = 12;
            break;
        case 12:
            gGame.unk10 = Credits_Update();
            break;
        case 13:
            Game_ClearFrame();
            StaffRoll_Init();
            gGame.unk10 = 14;
            break;
        case 14:
            gGame.unk10 = StaffRoll_Update();
            break;
        case 15:
            Game_ClearFrame();
            HardEndImage_Init();
            gGame.unk10 = 16;
            break;
        case 16:
            gGame.unk10 = HardEndImage_Update();
            break;
        case 17:
        case 18:
        case 19:
            Game_ClearFrame();
            HintScreen_Init();
            gGame.unk10 = 20;
            break;
        case 20:
            gGame.unk10 = HintScreen_Update();
            break;
        case 21:
            Game_ClearFrame();
            MissionSelect_Init();
            gGame.unk10 = 22;
            break;
        case 22:
            gGame.unk10 = MissionSelect_Update();
            break;
        case 23:
            Game_ClearFrame();
            ModelViewer_Init();
            gGame.unk10 = 24;
            break;
        case 24:
            gGame.unk10 = ModelViewer_Update();
            break;
        case 25:
            Game_ClearFrame();
            ShipSelect_Init();
            gGame.unk10 = 26;
            break;
        case 26:
            gGame.unk10 = ShipSelect_Update();
            break;
        case 27:
            Game_ClearFrame();
            Stage_Init();
            gGame.unk10 = 28;
            break;
        case 28:
            gGame.unk10 = Stage_Update();
            break;
        case 29:
            Game_ClearFrame();
            Continue_Init();
            gGame.unk10 = 30;
            break;
        case 30:
            gGame.unk10 = Continue_Update();
            break;
        case 31:
            Game_ClearFrame();
            Results_Init();
            gGame.unk10 = 32;
            break;
        case 32:
            gGame.unk10 = Results_Update();
            break;
        case 33:
            Game_ClearFrame();
            DebugStageSelect_Init();
            gGame.unk10 = 34;
            break;
        case 34:
            gGame.unk10 = DebugStageSelect_Update();
            break;
        case 35:
            Game_ClearFrame();
            DebugObjectSelect_Init();
            gGame.unk10 = 36;
            break;
        case 36:
            gGame.unk10 = DebugObjectSelect_Update();
            break;
        case 37:
            Game_ClearFrame();
            gGame.unk16--;
            if (gGame.unk16 < 0 && !(D_80089A44 & 1)) {
                osSetTime(0);
                gGame.unk12 = gGame.unk10 = gGame.unk14;
            }
            break;
    }
    if (gGame.unk12 != gGame.unk10) {
        switch (gGame.unk10) {
            case 1:
            case 3:
            case 5:
            case 9:
            case 11:
            case 13:
            case 15:
            case 17:
            case 18:
            case 19:
            case 21:
            case 23:
            case 25:
            case 27:
            case 29:
            case 31:
                gGame.unk14 = gGame.unk10;
                gGame.unk16 = 4;
                gGame.unk10 = 37;
                Sound_StopAll();
                break;
        }
    }
}

void Game_ThreadMain(void *arg) {
    s16 i;
    OSMesg msg;

    Sys_DisableFpuExceptions();
    Scores_SetDefaults();
    Game_InitDefaults();
    PadMgr_Request(2);
    gGame.unk0 = 0;
    gGame.unk17 = 0;
    gGame.unk1D = 1;
    Heap_Init();
    File_ClearCache();
    Mem_ClearDeferredFrees();
    Rand_Seed(0, 0x1105);
    if (osResetType != 0) {
        sNmiBuffer = (u8 *)osAppNMIBuffer;
        (*sNmiBuffer)++;
        for (i = 0; i < *sNmiBuffer; i++) {
            Rand_Int(0, 1);
        }
    }
    gGame.unk10 = 0;
    Sched_AddClient(&gGameSchedClient, 1, 0);
    while (1) {
        osRecvMesg(&D_800ABBE4, &msg, OS_MESG_BLOCK);
        if (gScheduler.unk267) {
            Sched_SetYScale(1.0f);
            continue;
        }
        if (gScheduler.unk268) {
            continue;
        }
        Rand_Int(0, 1);
        switch ((s32)msg) {
            case 0:
                Sound_UpdateCooldowns();
                Sound_UpdateTracked();
                Sound_UpdateFading();
                Sound_UpdatePanning();
                Sound_UpdateDucking();
                if (Gfx_BeginFrame(gGame.unk0) != 0) {
                    if (D_80089A4B) {
                        PadMgr_UpdateInput();
                    }
                    PerfMeter_Mark(0, 0xF801F801);
                    Game_UpdateMode();
                    PerfMeter_Mark(0, 0x10001);
                    gGame.unk0++;
                    Mem_UpdateDeferredFrees();
                    Gfx_EndFrame();
                }
                break;
            case 3:
                break;
        }
    }
}


void Game_StartThread(void) {
    osCreateThread(&sGameThread, 2, Game_ThreadMain, NULL, &gSchedThreadStack, 0xA);
    osStartThread(&sGameThread);
}

void Game_FatalError(s32 code) {
    while (1) {
        osViBlack(0);
    }
}

void Crash_PrintFlags(u32 value, char *label, struct S_547E0_5630 *descs, s16 y) {
    s32 first = 1;
    s16 x;

    sprintf(gTextBuffer, "%s x%08x", label, value);
    Text_DrawSmall(0x10, y, gTextBuffer);
    x = 0x10;
    y += 8;
    while (descs->unk0 != 0) {
        if ((descs->unk0 & value) == descs->unk4) {
            sprintf(gTextBuffer, "%c%s", first ? ' ' : ',', descs->unk8);
            Text_DrawSmall(x, y, gTextBuffer);
            x += strlen(gTextBuffer) * 7;
            if (first) {
                first = 0;
            }
        }
        descs++;
    }
}

void Crash_Draw(OSThread *thread) {
    __OSThreadContext *ctx = &thread->context;

    if (Gfx_BeginFrame(gGame.unk0)) {
        Gfx_SetClearColor(0x10001);
        Gfx_BeginTask(0);
        Gfx_ClearDepth();
        Gfx_SetColorImage(1);
        Text_SetupSmallFont();
        sprintf(gTextBuffer, "thread   %d", thread->id);
        Text_DrawSmall(0x10, 0x10, gTextBuffer);
        sprintf(gTextBuffer, "epc      x%08x", ctx->pc);
        Text_DrawSmall(0x10, 0x18, gTextBuffer);
        sprintf(gTextBuffer, "badvaddr x%08x", ctx->badvaddr);
        Text_DrawSmall(0xA0, 0x18, gTextBuffer);
        Crash_PrintFlags(ctx->cause, "cause   ", sCrashCauseFlags, 0x20);
        Crash_PrintFlags(ctx->sr, "sr      ", sCrashSrFlags, 0x30);
        Crash_PrintFlags(ctx->fpcsr, "fpcsr   ", sCrashFpcsrFlags, 0x40);
        sprintf(gTextBuffer, "v0 x%016llx v1 x%016llx", ctx->v0, ctx->v1);
        Text_DrawSmall(0x10, 0x58, gTextBuffer);
        sprintf(gTextBuffer, "at x%016llx a0 x%016llx", ctx->at, ctx->a0);
        Text_DrawSmall(0x10, 0x60, gTextBuffer);
        sprintf(gTextBuffer, "a1 x%016llx a2 x%016llx", ctx->a1, ctx->a2);
        Text_DrawSmall(0x10, 0x68, gTextBuffer);
        sprintf(gTextBuffer, "a3 x%016llx t0 x%016llx", ctx->a3, ctx->t0);
        Text_DrawSmall(0x10, 0x70, gTextBuffer);
        sprintf(gTextBuffer, "t1 x%016llx t2 x%016llx", ctx->t1, ctx->t2);
        Text_DrawSmall(0x10, 0x78, gTextBuffer);
        sprintf(gTextBuffer, "t3 x%016llx t4 x%016llx", ctx->t3, ctx->t4);
        Text_DrawSmall(0x10, 0x80, gTextBuffer);
        sprintf(gTextBuffer, "t5 x%016llx t6 x%016llx", ctx->t5, ctx->t6);
        Text_DrawSmall(0x10, 0x88, gTextBuffer);
        sprintf(gTextBuffer, "t7 x%016llx t8 x%016llx", ctx->t7, ctx->t8);
        Text_DrawSmall(0x10, 0x90, gTextBuffer);
        sprintf(gTextBuffer, "t9 x%016llx s0 x%016llx", ctx->t9, ctx->s0);
        Text_DrawSmall(0x10, 0x98, gTextBuffer);
        sprintf(gTextBuffer, "s1 x%016llx s2 x%016llx", ctx->s1, ctx->s2);
        Text_DrawSmall(0x10, 0xA0, gTextBuffer);
        sprintf(gTextBuffer, "s3 x%016llx s4 x%016llx", ctx->s3, ctx->s4);
        Text_DrawSmall(0x10, 0xA8, gTextBuffer);
        sprintf(gTextBuffer, "s5 x%016llx s6 x%016llx", ctx->s5, ctx->s6);
        Text_DrawSmall(0x10, 0xB0, gTextBuffer);
        sprintf(gTextBuffer, "s7 x%016llx s8 x%016llx", ctx->s7, ctx->s8);
        Text_DrawSmall(0x10, 0xB8, gTextBuffer);
        sprintf(gTextBuffer, "gp x%016llx sp x%016llx", ctx->gp, ctx->sp);
        Text_DrawSmall(0x10, 0xC0, gTextBuffer);
        sprintf(gTextBuffer, "ra x%016llx", ctx->ra);
        Text_DrawSmall(0x10, 0xC8, gTextBuffer);
        gGame.unk0++;
        Gfx_EndFrame();
    }
}
