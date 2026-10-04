#ifndef SCHED_H
#define SCHED_H

#include <ultra64.h>

/* The task scheduler (src/530E0.c). */

/* The scheduler thread's event messages (Scheduler.eventQueue; Sched_ThreadMain). */
#define SCHED_MSG_RETRACE 0
#define SCHED_MSG_SP_DONE 1
#define SCHED_MSG_DP_DONE 2
#define SCHED_MSG_PRENMI 4
#define SCHED_MSG_FAULT 5

/* SchedTask.flags. A graphics task is done at SCHED_TASK_RSP_DONE | SCHED_TASK_RDP_DONE. */
#define SCHED_TASK_GFX 0x004
#define SCHED_TASK_AUDIO 0x008
#define SCHED_TASK_YIELD 0x010
#define SCHED_TASK_YIELDED 0x020
#define SCHED_TASK_RELEASE_FRAMEBUFFER 0x040
#define SCHED_TASK_SWAP 0x080
#define SCHED_TASK_RSP_DONE 0x100
#define SCHED_TASK_RDP_DONE 0x200

/* Scheduler.flags. */
#define SCHED_FLAG_BLANKING 1
#define SCHED_FLAG_HIRES 2
#define SCHED_FLAG_RESOLUTION_CHANGE 4  /* clients that pause on a mode change wait */

#define FRAMEBUFFER_COUNT 5             /* gFramebuffers: 0-2 low resolution, 3-4 high */

/* A scheduler task (0x58 bytes; OSTask aligns it to 8): the graphics tasks (GfxTask.sched) and the audio frames send
 * one to the scheduler's task queue. */
typedef struct SchedTask {
    /* 0x00 */ struct SchedTask *next;
    /* 0x04 */ void *framebuffer;
    /* 0x08 */ OSMesg doneMsg;
    /* 0x0C */ OSMesgQueue *doneQueue;
    /* 0x10 */ OSTask task;
    /* 0x50 */ s32 flags;     /* SCHED_TASK_* */
    /* 0x54 */ char pad54[0x4];
} SchedTask; /* size = 0x58 */

/* A queue of scheduler tasks (8 bytes). */
typedef struct SchedTaskQueue {
    /* 0x0 */ SchedTask *head;
    /* 0x4 */ SchedTask *tail;
} SchedTaskQueue; /* size = 0x8 */

/* A client of the scheduler (0x120 bytes; Sched_AddClient): it receives the retrace and
 * pre-NMI messages. The audio manager, the controller thread and the game thread have one. */
typedef struct SchedClient {
    /* 0x000 */ struct SchedClient *next;
    /* 0x004 */ OSMesg msgs[0x40];
    /* 0x104 */ OSMesgQueue queue;
    /* 0x11C */ u8 pauseOnModeChange;
    /* 0x11D */ u8 fullRate;
    /* 0x11E */ u8 enabled;
    /* 0x11F */ char pad11F[0x1];
} SchedClient; /* size = 0x120 */

/* The scheduler (0x270 bytes, gScheduler). */
typedef struct Scheduler {
    /* 0x000 */ OSMesg eventMsgs[0x40];
    /* 0x100 */ OSMesgQueue eventQueue;   /* SCHED_MSG_* */
    /* 0x118 */ OSMesg taskMsgs[0x40];
    /* 0x218 */ OSMesgQueue taskQueue;    /* Sched_GetTaskQueue: tasks are sent here */
    /* 0x230 */ SchedTaskQueue gfxTasks;
    /* 0x238 */ SchedTaskQueue audioTasks;
    /* 0x240 */ SchedTask *curRspTask;
    /* 0x244 */ SchedTask *curRdpTask;
    /* 0x248 */ void *hiResBuffer;        /* Sched_EnterHiRes */
    /* 0x24C */ SchedClient *clients;
    /* 0x250 */ u64 retraceTime;          /* osGetTime at the last retrace */
    /* 0x258 */ f32 yScale;
    /* 0x25C */ s32 retraceCount;
    /* 0x260 */ s32 meterRetrace;
    /* 0x264 */ u16 flags;                /* SCHED_FLAG_* */
    /* 0x266 */ s8 blankFrames;
    /* 0x267 */ u8 preNmi;                /* the reset button: the audio and game threads quit */
    /* 0x268 */ u8 faulted;
    /* 0x269 */ char pad269[0x7];
} Scheduler; /* size = 0x270 */

/* A message the scheduler sends its clients (4 bytes). */
typedef struct SchedMsg {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 type;           /* AUDIO_MSG_* (0 retrace, 10 quit) */
} SchedMsg; /* size = 0x4 */

/* Globals. */
extern SchedClient gGameSchedClient; /* src/55920.c */
extern Scheduler gScheduler; /* src/530E0.c */

#endif
