#include "common.h"

struct S_D_800A9A20 {
    /* 0x000 */ char pad0[0x267];
    /* 0x267 */ u8 unk267;
};
struct S_A640_2 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
};
extern struct S_D_800A9A20 gScheduler;
extern OSMesgQueue D_80088ECC;
/* The audio manager's command lists and frame infos. */
struct S_D_80088EE8 {
    /* 0x0 */ Acmd *unk0[2];
    /* 0x8 */ struct S_A640_3 *unk8[3];
};
/* A scheduler task (src/530E0.c's S_D_800A9C60). */
struct S_A640_4 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ OSMesg unk8;
    /* 0x0C */ OSMesgQueue *unkC;
    /* 0x10 */ OSTask unk10;
    /* 0x50 */ s32 unk50;
};
/* An audio frame: the buffer, its length and its task. */
struct S_A640_3 {
    /* 0x00 */ s16 *unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char pad6[0x2];
    /* 0x08 */ struct S_A640_4 unk8;
};
extern u8 D_8006B700[];
extern u8 D_8006B7D0[];
extern u8 D_8006B7D0_end[];
extern u8 D_80087150[];
s32 AudioMgr_HandleFrame(struct S_A640_3 *frame, struct S_A640_3 *lastFrame);

/* The audio manager configuration AudioMgr_StartThread takes. */
struct S_A640_1 {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
};
extern u8 gPadThreadStack[];
void AudioMgr_ThreadEntry(void *arg);

/* The audio statistics (flag bits at 0, maxima at 4, 8 and 0xC). Fields, not an array: a
 * chained zero assignment re-reads each field (AudioMgr_Init). */
struct S_D_80088DB0 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ u32 unk8;
    /* 0xC */ u32 unkC;
};
/* An audio DMA buffer (0x14 bytes): list links, the ROM address it holds, the frame it was
 * last used in, and the buffer. */
struct S_A640_5 {
    /* 0x00 */ ALLink unk0;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u8 *unk10;
};
/* The audio DMA state: the used and free buffer lists. */
struct S_D_80089140 {
    /* 0x0 */ struct S_A640_5 *unk0;
    /* 0x4 */ struct S_A640_5 *unk4;
};
s32 AudioMgr_DmaCallback(s32 addr, s32 len, void *state);
void AudioMgr_Stop(void);
s32 *AudioMgr_GetStats(void);
void *AudioMgr_Alloc(s32 size);
s32 *AudioMgr_DmaNew(s32 **state);
/* The audio manager configuration AudioMgr_Init takes. */
struct S_A640_6 {
    /* 0x00 */ u16 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u32 unk10;
};

/* The scheduler client of src/530E0.c (its message queue at 0x104 is D_80088ECC). */
struct S_530E0_0 {
    /* 0x000 */ struct S_530E0_0 *unk0;
    /* 0x004 */ OSMesg unk4;
    /* 0x008 */ OSMesg unk8[0x3F];
    /* 0x104 */ OSMesgQueue unk104;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 unk11D;
    /* 0x11E */ u8 unk11E;
};
struct S_D_80088DB0 sAudioStats;
s32 sAudioSchedCmdQueue;
struct S_530E0_0 sAudioSchedClient;
struct S_D_80088EE8 sAudioBuffers;
OSThread sAudioThread;
OSMesgQueue sAudioReplyQueue;
OSMesg sAudioReplyMsgs[8];
ALGlobals sAudioGlobals;
s32 D_80089134; /* no code names it */
ALHeap *sAudioHeap;
struct S_D_80089140 sAudioDmaState;
u32 sAudioFrameCount;
u32 sAudioDmaCount;
u16 sAudioDmaBufferCount;
s32 sAudioDmaBufferSize;
s32 sAudioCmdListIndex;
u32 sAudioMinFrameSamples;
u32 sAudioMaxFrameSamples;
u32 sAudioFrameSamples;
u32 sAudioMaxCmdListLen;
u32 sAudioFramesDone;
OSIoMesg sAudioDmaIoMesgs[50];
OSMesgQueue sAudioDmaQueue;
OSMesg sAudioDmaMsgs[50];

s32 AudioMgr_Init(ALSynConfig *synConfig, struct S_A640_6 *amConfig) {
    s32 i;
    f32 fsize;
    struct S_A640_5 *dmaBuffs;
    s16 err;

    sAudioStats.unk0 = sAudioStats.unk4 = sAudioStats.unk8 = sAudioStats.unkC = 0;
    sAudioDmaCount = sAudioCmdListIndex = 0;
    err = 0;
    sAudioFrameCount = sAudioDmaCount;
    sAudioDmaBufferCount = amConfig->unk0;
    sAudioDmaBufferSize = amConfig->unk4;
    sAudioHeap = synConfig->heap;
    synConfig->dmaproc = (ALDMANew) AudioMgr_DmaNew;
    synConfig->outputRate = osAiSetFrequency(amConfig->unk10);
    fsize = (f32) amConfig->unk8 * synConfig->outputRate / 60.0f;
    sAudioFrameSamples = (s32) fsize;
    if (sAudioFrameSamples < fsize) {
        sAudioFrameSamples++;
    }
    if (sAudioFrameSamples & 0xF) {
        sAudioFrameSamples = (sAudioFrameSamples & ~0xF) + 0x10;
    }
    sAudioMinFrameSamples = sAudioFrameSamples - 0x10;
    sAudioMaxFrameSamples = sAudioFrameSamples + 0x100;
    alInit(&sAudioGlobals, synConfig);
    dmaBuffs = AudioMgr_Alloc(sAudioDmaBufferCount * sizeof(struct S_A640_5));
    if (dmaBuffs == NULL) {
        err = 1;
        goto done;
    }
    dmaBuffs[0].unk0.prev = dmaBuffs[0].unk0.next = dmaBuffs[sAudioDmaBufferCount - 1].unk0.next = NULL;
    for (i = 0; i < sAudioDmaBufferCount - 1; i++) {
        alLink(&dmaBuffs[i + 1].unk0, &dmaBuffs[i].unk0);
        if ((dmaBuffs[i].unk10 = AudioMgr_Alloc(sAudioDmaBufferSize)) == NULL) {
            err = 1;
            goto done;
        }
    }
    if ((dmaBuffs[i].unk10 = AudioMgr_Alloc(sAudioDmaBufferSize)) == NULL) {
        err = 1;
        goto done;
    }
    sAudioDmaState.unk0 = NULL;
    sAudioDmaState.unk4 = dmaBuffs;
    sAudioMaxCmdListLen = amConfig->unkC;
    for (i = 0; i < 2; i++) {
        if ((sAudioBuffers.unk0[i] = AudioMgr_Alloc(sAudioMaxCmdListLen * sizeof(Acmd))) == NULL) {
            err = 1;
            goto done;
        }
    }
    for (i = 0; i < 3; i++) {
        if ((sAudioBuffers.unk8[i] = AudioMgr_Alloc(0x60)) == NULL) {
            err = 1;
            goto done;
        }
        sAudioBuffers.unk8[i]->unk0 = AudioMgr_Alloc(sAudioMaxFrameSamples * 4);
        if (sAudioBuffers.unk8[i]->unk0 == NULL) {
            err = 1;
            goto done;
        }
    }
done:
    osCreateMesgQueue(&sAudioReplyQueue, sAudioReplyMsgs, 8);
    osCreateMesgQueue(&sAudioDmaQueue, sAudioDmaMsgs, 0x32);
    return err;
}

void AudioMgr_StartThread(struct S_A640_1 *config) {
    if (config->unk14 != 0) {
        sAudioSchedCmdQueue = Sched_GetTaskQueue(config->unk14);
        Sched_AddClient(&sAudioSchedClient, 0, 0);
    }
    osCreateThread(&sAudioThread, config->unk1C, AudioMgr_ThreadEntry, NULL, gPadThreadStack, config->unk18);
    osStartThread(&sAudioThread);
}


void AudioMgr_Stop(void) {
    alClose(&sAudioGlobals);
    osDestroyThread(&sAudioThread);
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */

void AudioMgr_WaitFrames(u32 frames) {
    sAudioFramesDone = 0;
    while (sAudioFramesDone < frames) {
    }
}


s32 *AudioMgr_GetStats(void) {
    return (s32 *) &sAudioStats;
}


void *AudioMgr_Alloc(s32 size) {
    if ((sAudioHeap->len - (sAudioHeap->cur - sAudioHeap->base)) < size) {
        sAudioStats.unk0 |= 1;
        return NULL;
    }
    return alHeapDBAlloc(NULL, 0, sAudioHeap, 1, size);
}

void AudioMgr_ThreadEntry(void *arg) {
    s32 done;
    s32 count;
    struct S_A640_2 msg;
    void *lastInfo;

    done = 0;
    lastInfo = NULL;
    Sys_DisableFpuExceptions();
    while (!done) {
        osRecvMesg(&D_80088ECC, (OSMesg *) &msg, OS_MESG_BLOCK);
        if (gScheduler.unk267 != 0) {
            Music_Shutdown();
            done = 1;
            Sfx_Shutdown();
        } else {
            switch (msg.unk2) {
            case 0:
                if (AudioMgr_HandleFrame(sAudioBuffers.unk8[sAudioFrameCount % 3], lastInfo) != 0) {
                    osRecvMesg(&sAudioReplyQueue, (OSMesg *) &lastInfo, OS_MESG_BLOCK);
                    Music_Update();
                    Sfx_Update();
                }
                sAudioFramesDone++;
                break;
            case 10:
                done = 1;
                break;
            }
        }
    }
    alClose(&sAudioGlobals);
}

s32 AudioMgr_HandleFrame(struct S_A640_3 *frame, struct S_A640_3 *lastFrame) {
    s16 *outBuf;
    Acmd *cmdp;
    s32 cmdLen;
    s32 left;
    struct S_A640_4 *task;

    AudioMgr_ClearDma();
    outBuf = (s16 *) osVirtualToPhysical(frame->unk0);
    if (lastFrame != NULL) {
        osAiSetNextBuffer(lastFrame->unk0, lastFrame->unk4 << 2);
    }
    left = osAiGetLength() >> 2;
    frame->unk4 = ((sAudioFrameSamples - left + 0xF0) & ~0xF) + 16;
    if (frame->unk4 < sAudioMinFrameSamples) {
        frame->unk4 = sAudioMinFrameSamples;
    }
    cmdp = alAudioFrame(sAudioBuffers.unk0[sAudioCmdListIndex], &cmdLen, outBuf, frame->unk4);
    if (sAudioStats.unkC < cmdLen) {
        sAudioStats.unkC = cmdLen;
    }
    if (sAudioMaxCmdListLen < cmdLen) {
        sAudioStats.unk0 |= 8;
        return 0;
    }
    if (cmdLen == 0) {
        return 0;
    }
    if (cmdLen == 0) {
        return 0;
    }
    task = &frame->unk8;
    task->unk50 = 8;
    task->unkC = &sAudioReplyQueue;
    task->unk8 = frame;
    task->unk10.t.data_ptr = (u64 *) sAudioBuffers.unk0[sAudioCmdListIndex];
    task->unk10.t.data_size = (cmdp - sAudioBuffers.unk0[sAudioCmdListIndex]) * sizeof(Acmd);
    task->unk10.t.type = M_AUDTASK;
    task->unk10.t.ucode_boot = (u64 *) D_8006B700;
    task->unk10.t.ucode_boot_size = D_8006B7D0_end - D_8006B700;
    task->unk10.t.flags = 0;
    task->unk10.t.ucode = (u64 *) D_8006B7D0;
    task->unk10.t.ucode_data = (u64 *) D_80087150;
    task->unk10.t.ucode_data_size = 0x800;
    task->unk10.t.dram_stack = NULL;
    task->unk10.t.dram_stack_size = 0;
    task->unk10.t.output_buff = NULL;
    task->unk10.t.output_buff_size = 0;
    task->unk10.t.yield_data_ptr = NULL;
    task->unk10.t.yield_data_size = 0;
    osSendMesg((OSMesgQueue *) sAudioSchedCmdQueue, task, OS_MESG_BLOCK);
    sAudioCmdListIndex ^= 1;
    return 1;
}

s32 AudioMgr_DmaCallback(s32 addr, s32 len, void *state) {
    u8 *foundBuffer;
    s32 delta;
    s32 addrEnd;
    s32 buffEnd;
    struct S_A640_5 *dmaPtr;
    struct S_A640_5 *lastDmaPtr;

    lastDmaPtr = NULL;
    dmaPtr = sAudioDmaState.unk0;
    while (dmaPtr != NULL) {
        addrEnd = addr + len;
        buffEnd = dmaPtr->unk8 + sAudioDmaBufferSize;
        if (addr < dmaPtr->unk8) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->unkC = sAudioFrameCount;
            foundBuffer = dmaPtr->unk10 + addr - dmaPtr->unk8;
            return osVirtualToPhysical(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (struct S_A640_5 *) dmaPtr->unk0.next;
    }
    dmaPtr = sAudioDmaState.unk4;
    if (dmaPtr == NULL) {
        return osVirtualToPhysical(sAudioDmaState.unk0);
    }
    sAudioDmaState.unk4 = (struct S_A640_5 *) dmaPtr->unk0.next;
    alUnlink(&dmaPtr->unk0);
    if (lastDmaPtr != NULL) {
        alLink(&dmaPtr->unk0, &lastDmaPtr->unk0);
    } else if (sAudioDmaState.unk0 != NULL) {
        lastDmaPtr = sAudioDmaState.unk0;
        sAudioDmaState.unk0 = dmaPtr;
        dmaPtr->unk0.next = &lastDmaPtr->unk0;
        dmaPtr->unk0.prev = NULL;
        lastDmaPtr->unk0.prev = &dmaPtr->unk0;
    } else {
        sAudioDmaState.unk0 = dmaPtr;
        dmaPtr->unk0.next = NULL;
        dmaPtr->unk0.prev = NULL;
    }
    foundBuffer = dmaPtr->unk10;
    delta = addr & 1;
    addr -= delta;
    dmaPtr->unk8 = addr;
    dmaPtr->unkC = sAudioFrameCount;
    File_DmaRead((void *) addr, foundBuffer, sAudioDmaBufferSize, 0, &sAudioDmaIoMesgs[sAudioDmaCount++], &sAudioDmaQueue, 0);
    return osVirtualToPhysical(foundBuffer) + delta;
}


s32 *AudioMgr_DmaNew(s32 **state) {
    *state = (s32 *) &sAudioDmaState;
    return (s32 *) AudioMgr_DmaCallback;
}

void AudioMgr_ClearDma(void) {
    u32 i;
    OSIoMesg *iomsg;
    struct S_A640_5 *dmaPtr;
    struct S_A640_5 *nextPtr;

    if (sAudioStats.unk4 < sAudioDmaCount) {
        sAudioStats.unk4 = sAudioDmaCount;
    }
    i = 0;
    for (dmaPtr = sAudioDmaState.unk0; dmaPtr != NULL; dmaPtr = (struct S_A640_5 *) dmaPtr->unk0.next) {
        i++;
    }
    if (sAudioStats.unk8 < i) {
        sAudioStats.unk8 = i;
    }
    if (!(i < sAudioDmaBufferCount)) {
        sAudioStats.unk0 |= 0x10;
    }
    for (i = 0; i < sAudioDmaCount; i++) {
        if (osRecvMesg(&sAudioDmaQueue, (OSMesg *) &iomsg, OS_MESG_NOBLOCK) == -1) {
            sAudioStats.unk0 |= 2;
        }
    }
    dmaPtr = sAudioDmaState.unk0;
    while (dmaPtr != NULL) {
        nextPtr = (struct S_A640_5 *) dmaPtr->unk0.next;
        if (dmaPtr->unkC + 1 < sAudioFrameCount) {
            if (sAudioDmaState.unk0 == dmaPtr) {
                sAudioDmaState.unk0 = (struct S_A640_5 *) dmaPtr->unk0.next;
            }
            alUnlink(&dmaPtr->unk0);
            if (sAudioDmaState.unk4 != NULL) {
                alLink(&dmaPtr->unk0, &sAudioDmaState.unk4->unk0);
            } else {
                sAudioDmaState.unk4 = dmaPtr;
                dmaPtr->unk0.next = NULL;
                dmaPtr->unk0.prev = NULL;
            }
        }
        dmaPtr = nextPtr;
    }
    sAudioDmaCount = 0;
    sAudioFrameCount++;
}
