#include "common.h"

/* A flag description (12 bytes; a list ends with unk0 == 0): mask, value, name. */
struct S_547E0_5630 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ char *unk8;
};                                                  /* size = 0xC */
extern char gTextBuffer[];
int sprintf(char *, const char *, ...);
u32 strlen(const char *);
extern Scheduler gScheduler;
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
extern Player gPlayer;
extern StageState gStage;
extern MenuState gMenuState;
extern Controller gController;
void Game_ThreadMain(void *arg);
extern s32 gSchedThreadStack;
void Game_InitDefaults(void);
void Game_Rumble(s8 duration);
void Game_ClearFrame(void);
void Game_StartThread(void);

OSThread sGameThread;
SchedClient gGameSchedClient;
GameState gGame;
u8 *sNmiBuffer;
/* The per-screen scratch (one layout per screen; the block runs to src/56810.c's first object). */
ScreenScratch gScreenScratch;

void Game_InitDefaults(void) {
    gGame.clearRank = 0;
    gGame.progress = 0;
    gGame.normalPlays = 0;
    gGame.caravanPlays = 0;
    gGame.caravanRestarts = 0;
    gGame.paused = 0;
    gMenuState.returnMode = 5;
    gMenuState.lastDemoStage = -1;
    gMenuState.cursor = 2;
    gMenuState.missionCursor = 0;
    gMenuState.demoToggle = 1;
    gStage.demoShip = 0;
    gStage.continueLevel = 0;
    gPlayer.shipCursor = 0;
}

s32 Game_RecordClear(u8 level) {
    if (gGame.clearRank < level) {
        gGame.clearRank = level;
        PadMgr_Request(1);
        return 1;
    }
    return 0;
}



void Game_Rumble(s8 duration) {
    if ((gStage.stage != 0) && !(gStage.flags & 0x800)) {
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
    gGame.prevMode = gGame.mode;
    switch (gGame.mode) {
        case 0:
            Game_ClearFrame();
            if (!(gController.requests & 3)) {
                gGame.mode = 1;
            }
            break;
        case 1:
            Game_ClearFrame();
            Logos_Init();
            gGame.mode = 2;
            break;
        case 2:
            gGame.mode = Logos_Update();
            break;
        case 3:
            Game_ClearFrame();
            Opening_Init();
            gGame.mode = 4;
            break;
        case 4:
            gGame.mode = Opening_Update();
            break;
        case 5:
            Title_Init();
            gGame.mode = 6;
            break;
        case 6:
            gGame.mode = Title_Update();
            break;
        case 7:
            Game_ClearFrame();
            NoController_Init();
            gGame.mode = 8;
            break;
        case 8:
            gGame.mode = NoController_Update();
            break;
        case 9:
            Game_ClearFrame();
            Options_Init();
            gGame.mode = 10;
            break;
        case 10:
            gGame.mode = Options_Update();
            break;
        case 11:
            Credits_Init();
            gGame.mode = 12;
            break;
        case 12:
            gGame.mode = Credits_Update();
            break;
        case 13:
            Game_ClearFrame();
            StaffRoll_Init();
            gGame.mode = 14;
            break;
        case 14:
            gGame.mode = StaffRoll_Update();
            break;
        case 15:
            Game_ClearFrame();
            HardEndImage_Init();
            gGame.mode = 16;
            break;
        case 16:
            gGame.mode = HardEndImage_Update();
            break;
        case 17:
        case 18:
        case 19:
            Game_ClearFrame();
            HintScreen_Init();
            gGame.mode = 20;
            break;
        case 20:
            gGame.mode = HintScreen_Update();
            break;
        case 21:
            Game_ClearFrame();
            MissionSelect_Init();
            gGame.mode = 22;
            break;
        case 22:
            gGame.mode = MissionSelect_Update();
            break;
        case 23:
            Game_ClearFrame();
            ModelViewer_Init();
            gGame.mode = 24;
            break;
        case 24:
            gGame.mode = ModelViewer_Update();
            break;
        case 25:
            Game_ClearFrame();
            ShipSelect_Init();
            gGame.mode = 26;
            break;
        case 26:
            gGame.mode = ShipSelect_Update();
            break;
        case 27:
            Game_ClearFrame();
            Stage_Init();
            gGame.mode = 28;
            break;
        case 28:
            gGame.mode = Stage_Update();
            break;
        case 29:
            Game_ClearFrame();
            Continue_Init();
            gGame.mode = 30;
            break;
        case 30:
            gGame.mode = Continue_Update();
            break;
        case 31:
            Game_ClearFrame();
            Results_Init();
            gGame.mode = 32;
            break;
        case 32:
            gGame.mode = Results_Update();
            break;
        case 33:
            Game_ClearFrame();
            DebugStageSelect_Init();
            gGame.mode = 34;
            break;
        case 34:
            gGame.mode = DebugStageSelect_Update();
            break;
        case 35:
            Game_ClearFrame();
            DebugObjectSelect_Init();
            gGame.mode = 36;
            break;
        case 36:
            gGame.mode = DebugObjectSelect_Update();
            break;
        case 37:
            Game_ClearFrame();
            gGame.transitionTimer--;
            if (gGame.transitionTimer < 0 && !(gController.requests & 1)) {
                osSetTime(0);
                gGame.prevMode = gGame.mode = gGame.pendingMode;
            }
            break;
    }
    if (gGame.prevMode != gGame.mode) {
        switch (gGame.mode) {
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
                gGame.pendingMode = gGame.mode;
                gGame.transitionTimer = 4;
                gGame.mode = 37;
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
    gGame.frameCount = 0;
    gGame.unk17 = 0;
    gGame.firstBoot = 1;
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
    gGame.mode = 0;
    Sched_AddClient(&gGameSchedClient, 1, 0);
    while (1) {
        osRecvMesg(&gGameSchedClient.queue, &msg, OS_MESG_BLOCK);
        if (gScheduler.preNmi) {
            Sched_SetYScale(1.0f);
            continue;
        }
        if (gScheduler.faulted) {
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
                if (Gfx_BeginFrame(gGame.frameCount) != 0) {
                    if (gController.presentBits) {
                        PadMgr_UpdateInput();
                    }
                    PerfMeter_Mark(0, 0xF801F801);
                    Game_UpdateMode();
                    PerfMeter_Mark(0, 0x10001);
                    gGame.frameCount++;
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

    if (Gfx_BeginFrame(gGame.frameCount)) {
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
        gGame.frameCount++;
        Gfx_EndFrame();
    }
}
