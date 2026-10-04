#include "common.h"

/* A graphics task (the scheduler's queue entries). */
struct S_D_800A9C60 {
    /* 0x000 */ struct S_D_800A9C60 *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ OSMesg unk8;
    /* 0x00C */ OSMesgQueue *unkC;
    /* 0x010 */ OSTask unk10;
    /* 0x050 */ s32 unk50;
};
/* A task queue: head and tail. */
struct S_530E0_1 {
    /* 0x000 */ struct S_D_800A9C60 *unk0;
    /* 0x004 */ struct S_D_800A9C60 *unk4;
};
/* A scheduler client (also the type Sched_ClearQueue takes, which clears a task queue: its
 * real parameter is struct S_530E0_1 *). */
struct S_530E0_0 {
    /* 0x000 */ struct S_530E0_0 *unk0;
    /* 0x004 */ OSMesg unk4;
    /* 0x008 */ OSMesg unk8[0x3F];
    /* 0x104 */ OSMesgQueue unk104;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 unk11D;
    /* 0x11E */ u8 unk11E;
};
/* The scheduler (D_800A9C88 and sFramebufferInUse follow it). */
struct S_D_800A9A20 {
    /* 0x000 */ OSMesg unk0[0x40];
    /* 0x100 */ OSMesgQueue unk100;
    /* 0x118 */ OSMesg unk118[0x40];
    /* 0x218 */ OSMesgQueue unk218;
    /* 0x230 */ struct S_530E0_1 unk230;
    /* 0x238 */ struct S_530E0_1 unk238;
    /* 0x240 */ struct S_D_800A9C60 *unk240;
    /* 0x244 */ struct S_D_800A9C60 *unk244;
    /* 0x248 */ s32 unk248;
    /* 0x24C */ struct S_530E0_0 *unk24C;
    /* 0x250 */ u64 unk250;
    /* 0x258 */ f32 unk258;
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ s32 unk260;
    /* 0x264 */ u16 unk264;
    /* 0x266 */ s8 unk266;
    /* 0x267 */ u8 unk267;
    /* 0x268 */ u8 unk268;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
};
extern struct S_D_800A9C60 *D_800A9C60;
extern struct S_D_8009F670 D_8009F670;
extern s32 D_8007FFD0;
extern OSViMode D_80080980[];
extern u8 D_800A9C88;
void *memcpy(void *, const void *, size_t);
void Sched_ThreadMain(void *arg);
extern OSThread *__osGetCurrFaultedThread(void);
extern u8 gAudioThreadStack[];
void Sched_SetYScale(f32 yScale);
void Sched_ClearQueue(struct S_530E0_0 *queue);
void Sched_YieldGfxTask(void);
void Sched_StartTask(void);
void Sched_UpdateBlankScreen(void);
void Sched_SetClientEnabled(struct S_530E0_0 *client, s8 enable);
s32 Sched_GetTaskQueue(s32 sched);



/* The frame buffers; the fifth (D_8007FFD0) is allocated by Sched_EnterHiRes. */
void *gFramebuffers[5] = { (void *) 0x8032EB00, (void *) 0x80354300, (void *) 0x80379B00, (void *) 0x80309300, NULL };
OSThread *sFaultedThread = NULL;
OSThread sSchedThread;
struct S_D_800A9A20 gScheduler;
u8 sFramebufferInUse[5];

void Sched_SetYScale(f32 yScale) {
    if (yScale != gScheduler.unk258) {
        gScheduler.unk258 = yScale;
        osViSetYScale(gScheduler.unk258);
    }
}

void Sched_BlankScreen(s8 frames) {
    gScheduler.unk264 |= 1;
    gScheduler.unk266 = frames;
    Sched_SetYScale(1.0f);
    osViBlack(1);
}

void Sched_SetViMode(u8 mode) {
    if (osTvType == 2) {
        switch (mode) {
        case 8:
            mode = 0x24;
            break;
        case 9:
            mode = 0x25;
            break;
        case 0:
        default:
            mode = 0x1C;
            break;
        }
    }
    osViSetMode(&D_80080980[mode]);
    Sched_BlankScreen(3);
    osViSetSpecialFeatures(2);
    osViSetSpecialFeatures(8);
    osViSetSpecialFeatures(0x20);
    osViSetSpecialFeatures(0x80);
    osViSetSpecialFeatures(4);
    osViSetSpecialFeatures(0x10);
    osViSetSpecialFeatures(0x40);
}

s16 Sched_GetFramebufferIndex(void *fb) {
    s16 i;

    for (i = 0; i < 5; i++) {
        if (fb == gFramebuffers[i]) {
            return i;
        }
    }
    return 5;
}

s16 Sched_AllocFramebuffer(void) {
    s16 i;
    s16 busy;
    u8 used[5];

    memcpy(used, sFramebufferInUse, 5);
    if (gScheduler.unk264 & 2) {
        for (i = 3; i < 5; i++) {
            if (sFramebufferInUse[i] == 0) {
                sFramebufferInUse[i] = 1;
                return i;
            }
        }
        return -1;
    }
    if (osViGetCurrentFramebuffer() != osViGetNextFramebuffer()) {
        used[Sched_GetFramebufferIndex(osViGetNextFramebuffer())] = 1;
    }
    busy = 0;
    for (i = 0; i < 3; i++) {
        if (used[i] != 0) {
            busy++;
        }
    }
    if (busy < 2) {
        used[Sched_GetFramebufferIndex(osViGetCurrentFramebuffer())] = 1;
    }
    for (i = 0; i < 3; i++) {
        if (used[i] == 0) {
            sFramebufferInUse[i] = 1;
            return i;
        }
    }
    return -1;
}

void Sched_ReleaseFramebuffer(struct S_D_800A9C60 *task) {
    sFramebufferInUse[Sched_GetFramebufferIndex(task->unk4)] = 0;
    if (D_800A9C88 == 0) {
        osSendMesg(task->unkC, task->unk8, 1);
    }
}


void Sched_ClearQueue(struct S_530E0_0 *queue) {
    queue->unk0 = NULL;
    queue->unk4 = NULL;
}

void Sched_EnqueueTask(struct S_530E0_1 *queue, struct S_D_800A9C60 *task) {
    task->unk0 = NULL;
    if (queue->unk4 != NULL) {
        queue->unk4->unk0 = task;
    } else {
        queue->unk0 = task;
    }
    queue->unk4 = task;
}

void Sched_PushTask(struct S_530E0_1 *queue, struct S_D_800A9C60 *task) {
    task->unk0 = queue->unk0;
    queue->unk0 = task;
    if (queue->unk4 == NULL) {
        queue->unk4 = task;
    }
}

struct S_D_800A9C60 *Sched_DequeueTask(struct S_530E0_1 *queue) {
    struct S_D_800A9C60 *task;

    if (queue->unk0 == NULL) {
        return NULL;
    }
    task = queue->unk0;
    queue->unk0 = task->unk0;
    if (queue->unk0 == NULL) {
        queue->unk4 = NULL;
    }
    return task;
}



void Sched_YieldGfxTask(void) {
    s32 flags;

    if (D_800A9C60 != NULL) {
        flags = D_800A9C60->unk50;
        if (!(flags & 8)) {
            D_800A9C60->unk50 = flags | 0x10;
            osSpTaskYield();
        }
    }
}



void Sched_StartTask(void) {
    if (D_800A9C60->unk50 & 8) {
        func_8001F0F8(1, 0x07FF07FF);
    } else {
        func_8001F0F8(1, 0x3F003F);
        func_8001F0F8(2, 0x07C107C1);
    }
    osWritebackDCacheAll();
    osSpTaskLoad(&D_800A9C60->unk10);
    osSpTaskStartGo(&D_800A9C60->unk10);
}

void Sched_RunNextTask(void) {
    s32 run;

    if (gScheduler.unk240 == NULL) {
        if (gScheduler.unk238.unk0 != NULL) {
            gScheduler.unk240 = Sched_DequeueTask(&gScheduler.unk238);
            Sched_StartTask();
        } else if (gScheduler.unk230.unk0 != NULL) {
            gScheduler.unk240 = gScheduler.unk244 = Sched_DequeueTask(&gScheduler.unk230);
            Sched_StartTask();
        }
        if (gScheduler.unk240 == NULL && gScheduler.unk244 == NULL) {
            run = 1;
        } else if ((u32) (gScheduler.unk25C - gScheduler.unk260) >= 5) {
            run = 1;
        } else {
            run = 0;
        }
        if (run) {
            gScheduler.unk260 = gScheduler.unk25C;
            func_8001F268(0);
            func_8001F268(1);
            func_8001F268(2);
        }
    }
}



void Sched_UpdateBlankScreen(void) {
    if (gScheduler.unk264 & 1) {
        gScheduler.unk266 -= 1;
        if (gScheduler.unk266 <= 0) {
            osViBlack(0U);
            gScheduler.unk266 = 0;
            gScheduler.unk264 &= 0xFFFE;
        }
    }
}

void Sched_FinishGfxTask(struct S_D_800A9C60 *task) {
    if (task->unk50 & 0x80) {
        Sched_UpdateBlankScreen();
        osViSwapBuffer(task->unk4);
    }
    if (task->unk50 & 0x40) {
        Sched_ReleaseFramebuffer(task);
    }
}

void Sched_CheckTaskDone(struct S_D_800A9C60 *task) {
    s32 flags;

    flags = task->unk50;
    switch (flags & 0xC) {
    case 4:
        if ((flags & 0x300) == 0x300) {
            Sched_FinishGfxTask(task);
            gScheduler.unk240 = gScheduler.unk244 = NULL;
            Sched_RunNextTask();
        }
        break;
    case 8:
        if ((flags & 0x100) == 0x100) {
            osSendMesg(task->unkC, task->unk8, 1);
            gScheduler.unk240 = NULL;
            Sched_RunNextTask();
        }
        break;
    }
}

void Sched_HandleRetrace(void) {
    struct S_530E0_0 *client;
    s16 i;
    s16 freeCount;
    struct S_D_800A9C60 *task;

    if (gScheduler.unk25C & 1) {
        for (client = gScheduler.unk24C; client != NULL; client = client->unk0) {
            if (client->unk11D && client->unk11E) {
                osSendMesg(&client->unk104, NULL, OS_MESG_NOBLOCK);
            }
        }
    } else {
        func_8001F1E0(0, 0x10001);
        func_8001F1E0(1, 0x10001);
        func_8001F1E0(2, 0x10001);
        while (osRecvMesg(&gScheduler.unk218, (OSMesg *) &task, OS_MESG_NOBLOCK) != -1) {
            if (task->unk50 & 8) {
                Sched_EnqueueTask(&gScheduler.unk238, task);
            } else {
                Sched_EnqueueTask(&gScheduler.unk230, task);
            }
        }
        Sched_YieldGfxTask();
        Sched_RunNextTask();
        for (client = gScheduler.unk24C; client != NULL; client = client->unk0) {
            if ((!(gScheduler.unk264 & 4) || client->unk11C == 0) && client->unk11E) {
                osSendMesg(&client->unk104, NULL, OS_MESG_NOBLOCK);
            }
        }
        i = 0;
        freeCount = 0;
        if (gScheduler.unk264 & 4) {
            for (; i < 5; i++) {
                if (sFramebufferInUse[i] == 0) {
                    freeCount++;
                }
            }
            if (freeCount == 5) {
                gScheduler.unk264 &= ~4;
            }
        }
    }
}

void Sched_HandleRspDone(void) {
    func_8001F0F8(1, 0x10001);
    if ((gScheduler.unk240->unk50 & 0x10) && osSpTaskYielded(&gScheduler.unk240->unk10) == 1) {
        gScheduler.unk240->unk50 |= 0x20;
        Sched_PushTask(&gScheduler.unk230, gScheduler.unk240);
        gScheduler.unk240 = NULL;
        Sched_RunNextTask();
        return;
    }
    gScheduler.unk240->unk50 |= 0x100;
    Sched_CheckTaskDone(gScheduler.unk240);
}

void Sched_HandleRdpDone(void) {
    func_8001F0F8(2, 0x10001);
    gScheduler.unk244->unk50 |= 0x200;
    Sched_CheckTaskDone(gScheduler.unk244);
}

void Sched_ThreadMain(void *arg) {
    OSMesg msg;

    Sys_DisableFpuExceptions();
    func_8001C460();
    func_8001F0A0();
    func_80021AAC();
    Sound_Init();
    func_8000DD68();
    Game_StartThread();
    while (TRUE) {
        osRecvMesg(&gScheduler.unk100, &msg, OS_MESG_BLOCK);
        switch ((s32) msg) {
        case 0:
            gScheduler.unk250 = osGetTime();
            gScheduler.unk25C++;
            Sched_HandleRetrace();
            if (gScheduler.unk267 == 0 && gScheduler.unk268 != 0 && sFaultedThread != NULL && !(gScheduler.unk25C & 3)) {
                Crash_Draw(sFaultedThread);
            }
            break;
        case 1:
            Sched_HandleRspDone();
            break;
        case 2:
            Sched_HandleRdpDone();
            break;
        case 4:
            gScheduler.unk267 = 1;
            break;
        case 5:
            gScheduler.unk268 = 1;
            sFaultedThread = __osGetCurrFaultedThread();
            break;
        }
    }
}

void Sched_Init(s32 dontStart, u8 viMode) {
    s16 i;

    sFaultedThread = NULL;
    gScheduler.unk240 = NULL;
    gScheduler.unk244 = NULL;
    gScheduler.unk24C = NULL;
    gScheduler.unk248 = 0;
    gScheduler.unk25C = 0;
    gScheduler.unk260 = 0;
    gScheduler.unk264 = 0;
    gScheduler.unk267 = 0;
    gScheduler.unk268 = 0;
    gScheduler.unk258 = 1.0f;
    Sched_BlankScreen(3);
    Sched_ClearQueue(&gScheduler.unk230);
    Sched_ClearQueue(&gScheduler.unk238);
    for (i = 0; i < 5; i++) {
        sFramebufferInUse[i] = 0;
    }
    osCreateMesgQueue(&gScheduler.unk100, gScheduler.unk0, 0x40);
    osCreateMesgQueue(&gScheduler.unk218, gScheduler.unk118, 0x40);
    osCreateViManager(0xFE);
    Sched_SetViMode(viMode);
    osSetEventMesg(OS_EVENT_SP, &gScheduler.unk100, (OSMesg) 1);
    osSetEventMesg(OS_EVENT_DP, &gScheduler.unk100, (OSMesg) 2);
    osSetEventMesg(OS_EVENT_PRENMI, &gScheduler.unk100, (OSMesg) 4);
    osViSetEvent(&gScheduler.unk100, NULL, 1);
    osCreateThread(&sSchedThread, 5, Sched_ThreadMain, NULL, gAudioThreadStack, 0xD);
    if (dontStart == 0) {
        osStartThread(&sSchedThread);
    }
}

void Sched_AddClient(struct S_530E0_0 *client, u8 pauseOnModeChange, u8 fullRate) {
    OSIntMask mask;

    mask = osSetIntMask(1);
    client->unk11E = 1;
    client->unk11C = pauseOnModeChange;
    client->unk11D = fullRate;
    client->unk0 = gScheduler.unk24C;
    gScheduler.unk24C = client;
    osCreateMesgQueue(&client->unk104, &client->unk4, 0x40);
    osSetIntMask(mask);
}

void Sched_RemoveClient(struct S_530E0_0 *client) {
    struct S_530E0_0 *cur;
    struct S_530E0_0 *prev;
    OSIntMask mask;

    cur = gScheduler.unk24C;
    prev = NULL;
    mask = osSetIntMask(1);
    while (cur != NULL) {
        if (client == cur) {
            if (prev != NULL) {
                prev->unk0 = client->unk0;
            } else {
                gScheduler.unk24C = client->unk0;
            }
            break;
        }
        prev = cur;
        cur = cur->unk0;
    }
    osSetIntMask(mask);
}


void Sched_SetClientEnabled(struct S_530E0_0 *client, s8 enable) {
    client->unk11E = enable;
}

s32 Sched_GetTaskQueue(s32 sched) {
    return sched + 0x218;
}

void Sched_EnterHiRes(u8 noDeflicker) {
    D_8009F670.unk178 = 640;
    D_8009F670.unk17A = 480;
    gScheduler.unk264 |= 6;
    if (noDeflicker) {
        Sched_SetViMode(8);
    } else {
        Sched_SetViMode(9);
    }
    gScheduler.unk248 = (s32) func_8003ECB4(0x96100);
    D_8007FFD0 = gScheduler.unk248 - (gScheduler.unk248 & 0xFF) + 0x100;
}

void Sched_ExitHiRes(void) {
    D_8009F670.unk178 = 320;
    D_8009F670.unk17A = 240;
    gScheduler.unk264 &= ~2;
    gScheduler.unk264 |= 4;
    Sched_SetViMode(0);
    Mem_FreeDeferred(gScheduler.unk248);
    gScheduler.unk248 = 0;
}
