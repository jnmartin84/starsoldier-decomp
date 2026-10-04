#include "common.h"

extern OSViMode D_80080980[];
void *memcpy(void *, const void *, size_t);
void Sched_ThreadMain(void *arg);
extern OSThread *__osGetCurrFaultedThread(void);
void Sched_SetYScale(f32 yScale);
void Sched_ClearQueue(SchedTaskQueue *queue);
void Sched_YieldGfxTask(void);
void Sched_StartTask(void);
void Sched_UpdateBlankScreen(void);
void Sched_SetClientEnabled(SchedClient *client, s8 enable);
s32 Sched_GetTaskQueue(s32 sched);



/* The frame buffers; the fifth is allocated by Sched_EnterHiRes. */
void *gFramebuffers[FRAMEBUFFER_COUNT] = { (void *) 0x8032EB00, (void *) 0x80354300, (void *) 0x80379B00, (void *) 0x80309300, NULL };
OSThread *sFaultedThread = NULL;
OSThread sSchedThread;
Scheduler gScheduler;
u8 sFramebufferInUse[FRAMEBUFFER_COUNT];

void Sched_SetYScale(f32 yScale) {
    if (yScale != gScheduler.yScale) {
        gScheduler.yScale = yScale;
        osViSetYScale(gScheduler.yScale);
    }
}

void Sched_BlankScreen(s8 frames) {
    gScheduler.flags |= SCHED_FLAG_BLANKING;
    gScheduler.blankFrames = frames;
    Sched_SetYScale(1.0f);
    osViBlack(1);
}

void Sched_SetViMode(u8 mode) {
    if (osTvType == OS_TV_MPAL) {
        switch (mode) {
        case OS_VI_NTSC_HPN1:
            mode = OS_VI_MPAL_HPN1;
            break;
        case OS_VI_NTSC_HPF1:
            mode = OS_VI_MPAL_HPF1;
            break;
        case OS_VI_NTSC_LPN1:
        default:
            mode = OS_VI_MPAL_LPN1;
            break;
        }
    }
    osViSetMode(&D_80080980[mode]);
    Sched_BlankScreen(3);
    osViSetSpecialFeatures(OS_VI_GAMMA_OFF);
    osViSetSpecialFeatures(OS_VI_GAMMA_DITHER_OFF);
    osViSetSpecialFeatures(OS_VI_DIVOT_OFF);
    osViSetSpecialFeatures(OS_VI_DITHER_FILTER_OFF);
    osViSetSpecialFeatures(OS_VI_GAMMA_DITHER_ON);
    osViSetSpecialFeatures(OS_VI_DIVOT_ON);
    osViSetSpecialFeatures(OS_VI_DITHER_FILTER_ON);
}

s16 Sched_GetFramebufferIndex(void *fb) {
    s16 i;

    for (i = 0; i < FRAMEBUFFER_COUNT; i++) {
        if (fb == gFramebuffers[i]) {
            return i;
        }
    }
    return FRAMEBUFFER_COUNT;
}

s16 Sched_AllocFramebuffer(void) {
    s16 i;
    s16 busy;
    u8 used[FRAMEBUFFER_COUNT];

    memcpy(used, sFramebufferInUse, FRAMEBUFFER_COUNT);
    if (gScheduler.flags & SCHED_FLAG_HIRES) {
        for (i = 3; i < FRAMEBUFFER_COUNT; i++) {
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

void Sched_ReleaseFramebuffer(SchedTask *task) {
    sFramebufferInUse[Sched_GetFramebufferIndex(task->framebuffer)] = 0;
    if (gScheduler.faulted == 0) {
        osSendMesg(task->doneQueue, task->doneMsg, OS_MESG_BLOCK);
    }
}


void Sched_ClearQueue(SchedTaskQueue *queue) {
    queue->head = NULL;
    queue->tail = NULL;
}

void Sched_EnqueueTask(SchedTaskQueue *queue, SchedTask *task) {
    task->next = NULL;
    if (queue->tail != NULL) {
        queue->tail->next = task;
    } else {
        queue->head = task;
    }
    queue->tail = task;
}

void Sched_PushTask(SchedTaskQueue *queue, SchedTask *task) {
    task->next = queue->head;
    queue->head = task;
    if (queue->tail == NULL) {
        queue->tail = task;
    }
}

SchedTask *Sched_DequeueTask(SchedTaskQueue *queue) {
    SchedTask *task;

    if (queue->head == NULL) {
        return NULL;
    }
    task = queue->head;
    queue->head = task->next;
    if (queue->head == NULL) {
        queue->tail = NULL;
    }
    return task;
}



void Sched_YieldGfxTask(void) {
    s32 flags;

    if (gScheduler.curRspTask != NULL) {
        flags = gScheduler.curRspTask->flags;
        if (!(flags & SCHED_TASK_AUDIO)) {
            gScheduler.curRspTask->flags = flags | SCHED_TASK_YIELD;
            osSpTaskYield();
        }
    }
}



void Sched_StartTask(void) {
    if (gScheduler.curRspTask->flags & SCHED_TASK_AUDIO) {
        PerfMeter_Mark(1, 0x07FF07FF);
    } else {
        PerfMeter_Mark(1, 0x3F003F);
        PerfMeter_Mark(2, 0x07C107C1);
    }
    osWritebackDCacheAll();
    osSpTaskLoad(&gScheduler.curRspTask->task);
    osSpTaskStartGo(&gScheduler.curRspTask->task);
}

void Sched_RunNextTask(void) {
    s32 run;

    if (gScheduler.curRspTask == NULL) {
        if (gScheduler.audioTasks.head != NULL) {
            gScheduler.curRspTask = Sched_DequeueTask(&gScheduler.audioTasks);
            Sched_StartTask();
        } else if (gScheduler.gfxTasks.head != NULL) {
            gScheduler.curRspTask = gScheduler.curRdpTask = Sched_DequeueTask(&gScheduler.gfxTasks);
            Sched_StartTask();
        }
        if (gScheduler.curRspTask == NULL && gScheduler.curRdpTask == NULL) {
            run = 1;
        } else if ((u32) (gScheduler.retraceCount - gScheduler.meterRetrace) >= 5) {
            run = 1;
        } else {
            run = 0;
        }
        if (run) {
            gScheduler.meterRetrace = gScheduler.retraceCount;
            PerfMeter_End(0);
            PerfMeter_End(1);
            PerfMeter_End(2);
        }
    }
}



void Sched_UpdateBlankScreen(void) {
    if (gScheduler.flags & SCHED_FLAG_BLANKING) {
        gScheduler.blankFrames -= 1;
        if (gScheduler.blankFrames <= 0) {
            osViBlack(0U);
            gScheduler.blankFrames = 0;
            gScheduler.flags &= ~SCHED_FLAG_BLANKING;
        }
    }
}

void Sched_FinishGfxTask(SchedTask *task) {
    if (task->flags & SCHED_TASK_SWAP) {
        Sched_UpdateBlankScreen();
        osViSwapBuffer(task->framebuffer);
    }
    if (task->flags & SCHED_TASK_RELEASE_FRAMEBUFFER) {
        Sched_ReleaseFramebuffer(task);
    }
}

void Sched_CheckTaskDone(SchedTask *task) {
    s32 flags;

    flags = task->flags;
    switch (flags & (SCHED_TASK_GFX | SCHED_TASK_AUDIO)) {
    case SCHED_TASK_GFX:
        if ((flags & (SCHED_TASK_RSP_DONE | SCHED_TASK_RDP_DONE)) == (SCHED_TASK_RSP_DONE | SCHED_TASK_RDP_DONE)) {
            Sched_FinishGfxTask(task);
            gScheduler.curRspTask = gScheduler.curRdpTask = NULL;
            Sched_RunNextTask();
        }
        break;
    case SCHED_TASK_AUDIO:
        if ((flags & SCHED_TASK_RSP_DONE) == SCHED_TASK_RSP_DONE) {
            osSendMesg(task->doneQueue, task->doneMsg, OS_MESG_BLOCK);
            gScheduler.curRspTask = NULL;
            Sched_RunNextTask();
        }
        break;
    }
}

void Sched_HandleRetrace(void) {
    SchedClient *client;
    s16 i;
    s16 freeCount;
    SchedTask *task;

    if (gScheduler.retraceCount & 1) {
        for (client = gScheduler.clients; client != NULL; client = client->next) {
            if (client->fullRate && client->enabled) {
                osSendMesg(&client->queue, NULL, OS_MESG_NOBLOCK);
            }
        }
    } else {
        PerfMeter_Begin(0, 0x10001);
        PerfMeter_Begin(1, 0x10001);
        PerfMeter_Begin(2, 0x10001);
        while (osRecvMesg(&gScheduler.taskQueue, (OSMesg *) &task, OS_MESG_NOBLOCK) != -1) {
            if (task->flags & SCHED_TASK_AUDIO) {
                Sched_EnqueueTask(&gScheduler.audioTasks, task);
            } else {
                Sched_EnqueueTask(&gScheduler.gfxTasks, task);
            }
        }
        Sched_YieldGfxTask();
        Sched_RunNextTask();
        for (client = gScheduler.clients; client != NULL; client = client->next) {
            if ((!(gScheduler.flags & SCHED_FLAG_RESOLUTION_CHANGE) || client->pauseOnModeChange == 0) && client->enabled) {
                osSendMesg(&client->queue, NULL, OS_MESG_NOBLOCK);
            }
        }
        i = 0;
        freeCount = 0;
        if (gScheduler.flags & SCHED_FLAG_RESOLUTION_CHANGE) {
            for (; i < FRAMEBUFFER_COUNT; i++) {
                if (sFramebufferInUse[i] == 0) {
                    freeCount++;
                }
            }
            if (freeCount == FRAMEBUFFER_COUNT) {
                gScheduler.flags &= ~SCHED_FLAG_RESOLUTION_CHANGE;
            }
        }
    }
}

void Sched_HandleRspDone(void) {
    PerfMeter_Mark(1, 0x10001);
    if ((gScheduler.curRspTask->flags & SCHED_TASK_YIELD) && osSpTaskYielded(&gScheduler.curRspTask->task) == 1) {
        gScheduler.curRspTask->flags |= SCHED_TASK_YIELDED;
        Sched_PushTask(&gScheduler.gfxTasks, gScheduler.curRspTask);
        gScheduler.curRspTask = NULL;
        Sched_RunNextTask();
        return;
    }
    gScheduler.curRspTask->flags |= SCHED_TASK_RSP_DONE;
    Sched_CheckTaskDone(gScheduler.curRspTask);
}

void Sched_HandleRdpDone(void) {
    PerfMeter_Mark(2, 0x10001);
    gScheduler.curRdpTask->flags |= SCHED_TASK_RDP_DONE;
    Sched_CheckTaskDone(gScheduler.curRdpTask);
}

void Sched_ThreadMain(void *arg) {
    OSMesg msg;

    Sys_DisableFpuExceptions();
    Font_Load();
    PerfMeter_Init();
    Gfx_Init();
    Sound_Init();
    PadMgr_Init();
    Game_StartThread();
    while (TRUE) {
        osRecvMesg(&gScheduler.eventQueue, &msg, OS_MESG_BLOCK);
        switch ((s32) msg) {
        case SCHED_MSG_RETRACE:
            gScheduler.retraceTime = osGetTime();
            gScheduler.retraceCount++;
            Sched_HandleRetrace();
            if (gScheduler.preNmi == 0 && gScheduler.faulted != 0 && sFaultedThread != NULL && !(gScheduler.retraceCount & 3)) {
                Crash_Draw(sFaultedThread);
            }
            break;
        case SCHED_MSG_SP_DONE:
            Sched_HandleRspDone();
            break;
        case SCHED_MSG_DP_DONE:
            Sched_HandleRdpDone();
            break;
        case SCHED_MSG_PRENMI:
            gScheduler.preNmi = 1;
            break;
        case SCHED_MSG_FAULT:
            gScheduler.faulted = 1;
            sFaultedThread = __osGetCurrFaultedThread();
            break;
        }
    }
}

void Sched_Init(s32 dontStart, u8 viMode) {
    s16 i;

    sFaultedThread = NULL;
    gScheduler.curRspTask = NULL;
    gScheduler.curRdpTask = NULL;
    gScheduler.clients = NULL;
    gScheduler.hiResBuffer = 0;
    gScheduler.retraceCount = 0;
    gScheduler.meterRetrace = 0;
    gScheduler.flags = 0;
    gScheduler.preNmi = 0;
    gScheduler.faulted = 0;
    gScheduler.yScale = 1.0f;
    Sched_BlankScreen(3);
    Sched_ClearQueue(&gScheduler.gfxTasks);
    Sched_ClearQueue(&gScheduler.audioTasks);
    for (i = 0; i < FRAMEBUFFER_COUNT; i++) {
        sFramebufferInUse[i] = 0;
    }
    osCreateMesgQueue(&gScheduler.eventQueue, gScheduler.eventMsgs, 0x40);
    osCreateMesgQueue(&gScheduler.taskQueue, gScheduler.taskMsgs, 0x40);
    osCreateViManager(0xFE);
    Sched_SetViMode(viMode);
    osSetEventMesg(OS_EVENT_SP, &gScheduler.eventQueue, (OSMesg) SCHED_MSG_SP_DONE);
    osSetEventMesg(OS_EVENT_DP, &gScheduler.eventQueue, (OSMesg) SCHED_MSG_DP_DONE);
    osSetEventMesg(OS_EVENT_PRENMI, &gScheduler.eventQueue, (OSMesg) SCHED_MSG_PRENMI);
    osViSetEvent(&gScheduler.eventQueue, NULL, 1);
    osCreateThread(&sSchedThread, 5, Sched_ThreadMain, NULL, gAudioThreadStack, 0xD);
    if (dontStart == 0) {
        osStartThread(&sSchedThread);
    }
}

void Sched_AddClient(SchedClient *client, u8 pauseOnModeChange, u8 fullRate) {
    OSIntMask mask;

    mask = osSetIntMask(1);
    client->enabled = 1;
    client->pauseOnModeChange = pauseOnModeChange;
    client->fullRate = fullRate;
    client->next = gScheduler.clients;
    gScheduler.clients = client;
    osCreateMesgQueue(&client->queue, &client->msgs[0], 0x40);
    osSetIntMask(mask);
}

void Sched_RemoveClient(SchedClient *client) {
    SchedClient *cur;
    SchedClient *prev;
    OSIntMask mask;

    cur = gScheduler.clients;
    prev = NULL;
    mask = osSetIntMask(1);
    while (cur != NULL) {
        if (client == cur) {
            if (prev != NULL) {
                prev->next = client->next;
            } else {
                gScheduler.clients = client->next;
            }
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    osSetIntMask(mask);
}


void Sched_SetClientEnabled(SchedClient *client, s8 enable) {
    client->enabled = enable;
}

s32 Sched_GetTaskQueue(s32 sched) {
    return sched + 0x218;
}

void Sched_EnterHiRes(u8 noDeflicker) {
    gGfx.screenWidth = HIRES_WIDTH;
    gGfx.screenHeight = HIRES_HEIGHT;
    gScheduler.flags |= SCHED_FLAG_HIRES | SCHED_FLAG_RESOLUTION_CHANGE;
    if (noDeflicker) {
        Sched_SetViMode(OS_VI_NTSC_HPN1);
    } else {
        Sched_SetViMode(OS_VI_NTSC_HPF1);
    }
    gScheduler.hiResBuffer = (s32) Heap_Alloc(0x96100);
    gFramebuffers[4] = gScheduler.hiResBuffer - (gScheduler.hiResBuffer & 0xFF) + 0x100;
}

void Sched_ExitHiRes(void) {
    gGfx.screenWidth = SCREEN_WIDTH;
    gGfx.screenHeight = SCREEN_HEIGHT;
    gScheduler.flags &= ~SCHED_FLAG_HIRES;
    gScheduler.flags |= SCHED_FLAG_RESOLUTION_CHANGE;
    Sched_SetViMode(OS_VI_NTSC_LPN1);
    Mem_FreeDeferred(gScheduler.hiResBuffer);
    gScheduler.hiResBuffer = 0;
}
