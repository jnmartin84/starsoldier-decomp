#include "common.h"

extern u8 D_8006B700[];
extern u8 D_8006B7D0[];
extern u8 D_8006B7D0_end[];
extern u8 D_80087150[];
s32 AudioMgr_HandleFrame(AudioFrame *frame, AudioFrame *lastFrame);

void AudioMgr_ThreadEntry(void *arg);

s32 AudioMgr_DmaCallback(s32 addr, s32 len, void *state);
void AudioMgr_Stop(void);
s32 *AudioMgr_GetStats(void);
void *AudioMgr_Alloc(s32 size);
s32 *AudioMgr_DmaNew(s32 **state);

AudioStats sAudioStats;
s32 sAudioSchedCmdQueue;
SchedClient sAudioSchedClient;
AudioBuffers sAudioBuffers;
OSThread sAudioThread;
OSMesgQueue sAudioReplyQueue;
OSMesg sAudioReplyMsgs[8];
ALGlobals sAudioGlobals;
s32 D_80089134; /* no code names it */
ALHeap *sAudioHeap;
AudioDmaState sAudioDmaState;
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

s32 AudioMgr_Init(ALSynConfig *synConfig, AudioMgrConfig *amConfig) {
    s32 i;
    f32 fsize;
    AudioDmaBuffer *dmaBuffs;
    s16 err;

    sAudioStats.errorFlags = sAudioStats.maxDma = sAudioStats.maxBuffersUsed = sAudioStats.maxCmdLen = 0;
    sAudioDmaCount = sAudioCmdListIndex = 0;
    err = 0;
    sAudioFrameCount = sAudioDmaCount;
    sAudioDmaBufferCount = amConfig->dmaBufferCount;
    sAudioDmaBufferSize = amConfig->dmaBufferSize;
    sAudioHeap = synConfig->heap;
    synConfig->dmaproc = (ALDMANew) AudioMgr_DmaNew;
    synConfig->outputRate = osAiSetFrequency(amConfig->outputRate);
    fsize = (f32) amConfig->numFields * synConfig->outputRate / 60.0f;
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
    dmaBuffs = AudioMgr_Alloc(sAudioDmaBufferCount * sizeof(AudioDmaBuffer));
    if (dmaBuffs == NULL) {
        err = 1;
        goto done;
    }
    dmaBuffs[0].link.prev = dmaBuffs[0].link.next = dmaBuffs[sAudioDmaBufferCount - 1].link.next = NULL;
    for (i = 0; i < sAudioDmaBufferCount - 1; i++) {
        alLink(&dmaBuffs[i + 1].link, &dmaBuffs[i].link);
        if ((dmaBuffs[i].buffer = AudioMgr_Alloc(sAudioDmaBufferSize)) == NULL) {
            err = 1;
            goto done;
        }
    }
    if ((dmaBuffs[i].buffer = AudioMgr_Alloc(sAudioDmaBufferSize)) == NULL) {
        err = 1;
        goto done;
    }
    sAudioDmaState.used = NULL;
    sAudioDmaState.free = dmaBuffs;
    sAudioMaxCmdListLen = amConfig->maxCmdListLen;
    for (i = 0; i < 2; i++) {
        if ((sAudioBuffers.cmdList[i] = AudioMgr_Alloc(sAudioMaxCmdListLen * sizeof(Acmd))) == NULL) {
            err = 1;
            goto done;
        }
    }
    for (i = 0; i < 3; i++) {
        if ((sAudioBuffers.frames[i] = AudioMgr_Alloc(0x60)) == NULL) {
            err = 1;
            goto done;
        }
        sAudioBuffers.frames[i]->buffer = AudioMgr_Alloc(sAudioMaxFrameSamples * 4);
        if (sAudioBuffers.frames[i]->buffer == NULL) {
            err = 1;
            goto done;
        }
    }
done:
    osCreateMesgQueue(&sAudioReplyQueue, sAudioReplyMsgs, 8);
    osCreateMesgQueue(&sAudioDmaQueue, sAudioDmaMsgs, 0x32);
    return err;
}

void AudioMgr_StartThread(AudioMgrConfig *config) {
    if (config->sched != 0) {
        sAudioSchedCmdQueue = Sched_GetTaskQueue(config->sched);
        Sched_AddClient(&sAudioSchedClient, 0, 0);
    }
    osCreateThread(&sAudioThread, config->threadId, AudioMgr_ThreadEntry, NULL, gPadThreadStack, config->threadPriority);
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
        sAudioStats.errorFlags |= AUDIO_ERROR_HEAP;
        return NULL;
    }
    return alHeapDBAlloc(NULL, 0, sAudioHeap, 1, size);
}

void AudioMgr_ThreadEntry(void *arg) {
    s32 done;
    s32 count;
    SchedMsg msg;
    void *lastInfo;

    done = 0;
    lastInfo = NULL;
    Sys_DisableFpuExceptions();
    while (!done) {
        osRecvMesg(&sAudioSchedClient.queue, (OSMesg *) &msg, OS_MESG_BLOCK);
        if (gScheduler.preNmi != 0) {
            Music_Shutdown();
            done = 1;
            Sfx_Shutdown();
        } else {
            switch (msg.type) {
            case AUDIO_MSG_FRAME:
                if (AudioMgr_HandleFrame(sAudioBuffers.frames[sAudioFrameCount % 3], lastInfo) != 0) {
                    osRecvMesg(&sAudioReplyQueue, &lastInfo, OS_MESG_BLOCK);
                    Music_Update();
                    Sfx_Update();
                }
                sAudioFramesDone++;
                break;
            case AUDIO_MSG_QUIT:
                done = 1;
                break;
            }
        }
    }
    alClose(&sAudioGlobals);
}

s32 AudioMgr_HandleFrame(AudioFrame *frame, AudioFrame *lastFrame) {
    s16 *outBuf;
    Acmd *cmdp;
    s32 cmdLen;
    s32 left;
    SchedTask *task;

    AudioMgr_ClearDma();
    outBuf = (s16 *) osVirtualToPhysical(frame->buffer);
    if (lastFrame != NULL) {
        osAiSetNextBuffer(lastFrame->buffer, lastFrame->samples << 2);
    }
    left = osAiGetLength() >> 2;
    frame->samples = ((sAudioFrameSamples - left + 0xF0) & ~0xF) + 16;
    if (frame->samples < sAudioMinFrameSamples) {
        frame->samples = sAudioMinFrameSamples;
    }
    cmdp = alAudioFrame(sAudioBuffers.cmdList[sAudioCmdListIndex], &cmdLen, outBuf, frame->samples);
    if (sAudioStats.maxCmdLen < cmdLen) {
        sAudioStats.maxCmdLen = cmdLen;
    }
    if (sAudioMaxCmdListLen < cmdLen) {
        sAudioStats.errorFlags |= AUDIO_ERROR_CMD_LIST_LONG;
        return 0;
    }
    if (cmdLen == 0) {
        return 0;
    }
    if (cmdLen == 0) {
        return 0;
    }
    task = &frame->task;
    task->flags = SCHED_TASK_AUDIO;
    task->doneQueue = &sAudioReplyQueue;
    task->doneMsg = frame;
    task->task.t.data_ptr = (u64 *) sAudioBuffers.cmdList[sAudioCmdListIndex];
    task->task.t.data_size = (cmdp - sAudioBuffers.cmdList[sAudioCmdListIndex]) * sizeof(Acmd);
    task->task.t.type = M_AUDTASK;
    task->task.t.ucode_boot = (u64 *) D_8006B700;
    task->task.t.ucode_boot_size = D_8006B7D0_end - D_8006B700;
    task->task.t.flags = 0;
    task->task.t.ucode = (u64 *) D_8006B7D0;
    task->task.t.ucode_data = (u64 *) D_80087150;
    task->task.t.ucode_data_size = SP_UCODE_DATA_SIZE;
    task->task.t.dram_stack = NULL;
    task->task.t.dram_stack_size = 0;
    task->task.t.output_buff = NULL;
    task->task.t.output_buff_size = 0;
    task->task.t.yield_data_ptr = NULL;
    task->task.t.yield_data_size = 0;
    osSendMesg((OSMesgQueue *) sAudioSchedCmdQueue, task, OS_MESG_BLOCK);
    sAudioCmdListIndex ^= 1;
    return 1;
}

s32 AudioMgr_DmaCallback(s32 addr, s32 len, void *state) {
    u8 *foundBuffer;
    s32 delta;
    s32 addrEnd;
    s32 buffEnd;
    AudioDmaBuffer *dmaPtr;
    AudioDmaBuffer *lastDmaPtr;

    lastDmaPtr = NULL;
    dmaPtr = sAudioDmaState.used;
    while (dmaPtr != NULL) {
        addrEnd = addr + len;
        buffEnd = dmaPtr->romAddr + sAudioDmaBufferSize;
        if (addr < dmaPtr->romAddr) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->lastFrame = sAudioFrameCount;
            foundBuffer = dmaPtr->buffer + addr - dmaPtr->romAddr;
            return osVirtualToPhysical(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (AudioDmaBuffer *) dmaPtr->link.next;
    }
    dmaPtr = sAudioDmaState.free;
    if (dmaPtr == NULL) {
        return osVirtualToPhysical(sAudioDmaState.used);
    }
    sAudioDmaState.free = (AudioDmaBuffer *) dmaPtr->link.next;
    alUnlink(&dmaPtr->link);
    if (lastDmaPtr != NULL) {
        alLink(&dmaPtr->link, &lastDmaPtr->link);
    } else if (sAudioDmaState.used != NULL) {
        lastDmaPtr = sAudioDmaState.used;
        sAudioDmaState.used = dmaPtr;
        dmaPtr->link.next = &lastDmaPtr->link;
        dmaPtr->link.prev = NULL;
        lastDmaPtr->link.prev = &dmaPtr->link;
    } else {
        sAudioDmaState.used = dmaPtr;
        dmaPtr->link.next = NULL;
        dmaPtr->link.prev = NULL;
    }
    foundBuffer = dmaPtr->buffer;
    delta = addr & 1;
    addr -= delta;
    dmaPtr->romAddr = addr;
    dmaPtr->lastFrame = sAudioFrameCount;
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
    AudioDmaBuffer *dmaPtr;
    AudioDmaBuffer *nextPtr;

    if (sAudioStats.maxDma < sAudioDmaCount) {
        sAudioStats.maxDma = sAudioDmaCount;
    }
    i = 0;
    for (dmaPtr = sAudioDmaState.used; dmaPtr != NULL; dmaPtr = (AudioDmaBuffer *) dmaPtr->link.next) {
        i++;
    }
    if (sAudioStats.maxBuffersUsed < i) {
        sAudioStats.maxBuffersUsed = i;
    }
    if (!(i < sAudioDmaBufferCount)) {
        sAudioStats.errorFlags |= AUDIO_ERROR_NO_DMA_BUFFER;
    }
    for (i = 0; i < sAudioDmaCount; i++) {
        if (osRecvMesg(&sAudioDmaQueue, (OSMesg *) &iomsg, OS_MESG_NOBLOCK) == -1) {
            sAudioStats.errorFlags |= AUDIO_ERROR_DMA_MESSAGE;
        }
    }
    dmaPtr = sAudioDmaState.used;
    while (dmaPtr != NULL) {
        nextPtr = (AudioDmaBuffer *) dmaPtr->link.next;
        if (dmaPtr->lastFrame + 1 < sAudioFrameCount) {
            if (sAudioDmaState.used == dmaPtr) {
                sAudioDmaState.used = (AudioDmaBuffer *) dmaPtr->link.next;
            }
            alUnlink(&dmaPtr->link);
            if (sAudioDmaState.free != NULL) {
                alLink(&dmaPtr->link, &sAudioDmaState.free->link);
            } else {
                sAudioDmaState.free = dmaPtr;
                dmaPtr->link.next = NULL;
                dmaPtr->link.prev = NULL;
            }
        }
        dmaPtr = nextPtr;
    }
    sAudioDmaCount = 0;
    sAudioFrameCount++;
}
