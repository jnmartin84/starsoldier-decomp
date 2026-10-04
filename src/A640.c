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
s32 func_8000A0BC(struct S_A640_3 *frame, struct S_A640_3 *lastFrame);

/* The audio manager configuration func_80009DE4 takes. */
struct S_A640_1 {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
};
extern u8 gPadThreadStack[];
void func_80009F4C(void *arg);

/* The audio statistics (flag bits at 0, maxima at 4, 8 and 0xC). Fields, not an array: a
 * chained zero assignment re-reads each field (func_80009A40). */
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
s32 func_8000A2CC(s32 addr, s32 len, void *state);
void func_80009E70(void);
s32 *func_80009ECC(void);
void *func_80009ED8(s32 size);
s32 *func_8000A468(s32 **state);
/* The audio manager configuration func_80009A40 takes. */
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
struct S_D_80088DB0 D_80088DB0;
s32 D_80088DC0;
struct S_530E0_0 D_80088DC8;
struct S_D_80088EE8 D_80088EE8;
OSThread D_80088F00;
OSMesgQueue D_800890B0;
OSMesg D_800890C8[8];
ALGlobals D_800890E8;
s32 D_80089134; /* no code names it */
ALHeap *D_80089138;
struct S_D_80089140 D_80089140;
u32 D_80089148;
u32 D_8008914C;
u16 D_80089150;
s32 D_80089154;
s32 D_80089158;
u32 D_8008915C;
u32 D_80089160;
u32 D_80089164;
u32 D_80089168;
u32 D_8008916C;
OSIoMesg D_80089170[50];
OSMesgQueue D_80089620;
OSMesg D_80089638[50];

s32 func_80009A40(ALSynConfig *synConfig, struct S_A640_6 *amConfig) {
    s32 i;
    f32 fsize;
    struct S_A640_5 *dmaBuffs;
    s16 err;

    D_80088DB0.unk0 = D_80088DB0.unk4 = D_80088DB0.unk8 = D_80088DB0.unkC = 0;
    D_8008914C = D_80089158 = 0;
    err = 0;
    D_80089148 = D_8008914C;
    D_80089150 = amConfig->unk0;
    D_80089154 = amConfig->unk4;
    D_80089138 = synConfig->heap;
    synConfig->dmaproc = (ALDMANew) func_8000A468;
    synConfig->outputRate = osAiSetFrequency(amConfig->unk10);
    fsize = (f32) amConfig->unk8 * synConfig->outputRate / 60.0f;
    D_80089164 = (s32) fsize;
    if (D_80089164 < fsize) {
        D_80089164++;
    }
    if (D_80089164 & 0xF) {
        D_80089164 = (D_80089164 & ~0xF) + 0x10;
    }
    D_8008915C = D_80089164 - 0x10;
    D_80089160 = D_80089164 + 0x100;
    alInit(&D_800890E8, synConfig);
    dmaBuffs = func_80009ED8(D_80089150 * sizeof(struct S_A640_5));
    if (dmaBuffs == NULL) {
        err = 1;
        goto done;
    }
    dmaBuffs[0].unk0.prev = dmaBuffs[0].unk0.next = dmaBuffs[D_80089150 - 1].unk0.next = NULL;
    for (i = 0; i < D_80089150 - 1; i++) {
        alLink(&dmaBuffs[i + 1].unk0, &dmaBuffs[i].unk0);
        if ((dmaBuffs[i].unk10 = func_80009ED8(D_80089154)) == NULL) {
            err = 1;
            goto done;
        }
    }
    if ((dmaBuffs[i].unk10 = func_80009ED8(D_80089154)) == NULL) {
        err = 1;
        goto done;
    }
    D_80089140.unk0 = NULL;
    D_80089140.unk4 = dmaBuffs;
    D_80089168 = amConfig->unkC;
    for (i = 0; i < 2; i++) {
        if ((D_80088EE8.unk0[i] = func_80009ED8(D_80089168 * sizeof(Acmd))) == NULL) {
            err = 1;
            goto done;
        }
    }
    for (i = 0; i < 3; i++) {
        if ((D_80088EE8.unk8[i] = func_80009ED8(0x60)) == NULL) {
            err = 1;
            goto done;
        }
        D_80088EE8.unk8[i]->unk0 = func_80009ED8(D_80089160 * 4);
        if (D_80088EE8.unk8[i]->unk0 == NULL) {
            err = 1;
            goto done;
        }
    }
done:
    osCreateMesgQueue(&D_800890B0, D_800890C8, 8);
    osCreateMesgQueue(&D_80089620, D_80089638, 0x32);
    return err;
}

void func_80009DE4(struct S_A640_1 *config) {
    if (config->unk14 != 0) {
        D_80088DC0 = Sched_GetTaskQueue(config->unk14);
        Sched_AddClient(&D_80088DC8, 0, 0);
    }
    osCreateThread(&D_80088F00, config->unk1C, func_80009F4C, NULL, gPadThreadStack, config->unk18);
    osStartThread(&D_80088F00);
}


void func_80009E70(void) {
    alClose(&D_800890E8);
    osDestroyThread(&D_80088F00);
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */

void func_80009EA0(u32 frames) {
    D_8008916C = 0;
    while (D_8008916C < frames) {
    }
}


s32 *func_80009ECC(void) {
    return (s32 *) &D_80088DB0;
}


void *func_80009ED8(s32 size) {
    if ((D_80089138->len - (D_80089138->cur - D_80089138->base)) < size) {
        D_80088DB0.unk0 |= 1;
        return NULL;
    }
    return alHeapDBAlloc(NULL, 0, D_80089138, 1, size);
}

void func_80009F4C(void *arg) {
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
                if (func_8000A0BC(D_80088EE8.unk8[D_80089148 % 3], lastInfo) != 0) {
                    osRecvMesg(&D_800890B0, (OSMesg *) &lastInfo, OS_MESG_BLOCK);
                    Music_Update();
                    Sfx_Update();
                }
                D_8008916C++;
                break;
            case 10:
                done = 1;
                break;
            }
        }
    }
    alClose(&D_800890E8);
}

s32 func_8000A0BC(struct S_A640_3 *frame, struct S_A640_3 *lastFrame) {
    s16 *outBuf;
    Acmd *cmdp;
    s32 cmdLen;
    s32 left;
    struct S_A640_4 *task;

    func_8000A480();
    outBuf = (s16 *) osVirtualToPhysical(frame->unk0);
    if (lastFrame != NULL) {
        osAiSetNextBuffer(lastFrame->unk0, lastFrame->unk4 << 2);
    }
    left = osAiGetLength() >> 2;
    frame->unk4 = ((D_80089164 - left + 0xF0) & ~0xF) + 16;
    if (frame->unk4 < D_8008915C) {
        frame->unk4 = D_8008915C;
    }
    cmdp = alAudioFrame(D_80088EE8.unk0[D_80089158], &cmdLen, outBuf, frame->unk4);
    if (D_80088DB0.unkC < cmdLen) {
        D_80088DB0.unkC = cmdLen;
    }
    if (D_80089168 < cmdLen) {
        D_80088DB0.unk0 |= 8;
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
    task->unkC = &D_800890B0;
    task->unk8 = frame;
    task->unk10.t.data_ptr = (u64 *) D_80088EE8.unk0[D_80089158];
    task->unk10.t.data_size = (cmdp - D_80088EE8.unk0[D_80089158]) * sizeof(Acmd);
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
    osSendMesg((OSMesgQueue *) D_80088DC0, task, OS_MESG_BLOCK);
    D_80089158 ^= 1;
    return 1;
}

s32 func_8000A2CC(s32 addr, s32 len, void *state) {
    u8 *foundBuffer;
    s32 delta;
    s32 addrEnd;
    s32 buffEnd;
    struct S_A640_5 *dmaPtr;
    struct S_A640_5 *lastDmaPtr;

    lastDmaPtr = NULL;
    dmaPtr = D_80089140.unk0;
    while (dmaPtr != NULL) {
        addrEnd = addr + len;
        buffEnd = dmaPtr->unk8 + D_80089154;
        if (addr < dmaPtr->unk8) {
            break;
        } else if (addrEnd <= buffEnd) {
            dmaPtr->unkC = D_80089148;
            foundBuffer = dmaPtr->unk10 + addr - dmaPtr->unk8;
            return osVirtualToPhysical(foundBuffer);
        }
        lastDmaPtr = dmaPtr;
        dmaPtr = (struct S_A640_5 *) dmaPtr->unk0.next;
    }
    dmaPtr = D_80089140.unk4;
    if (dmaPtr == NULL) {
        return osVirtualToPhysical(D_80089140.unk0);
    }
    D_80089140.unk4 = (struct S_A640_5 *) dmaPtr->unk0.next;
    alUnlink(&dmaPtr->unk0);
    if (lastDmaPtr != NULL) {
        alLink(&dmaPtr->unk0, &lastDmaPtr->unk0);
    } else if (D_80089140.unk0 != NULL) {
        lastDmaPtr = D_80089140.unk0;
        D_80089140.unk0 = dmaPtr;
        dmaPtr->unk0.next = &lastDmaPtr->unk0;
        dmaPtr->unk0.prev = NULL;
        lastDmaPtr->unk0.prev = &dmaPtr->unk0;
    } else {
        D_80089140.unk0 = dmaPtr;
        dmaPtr->unk0.next = NULL;
        dmaPtr->unk0.prev = NULL;
    }
    foundBuffer = dmaPtr->unk10;
    delta = addr & 1;
    addr -= delta;
    dmaPtr->unk8 = addr;
    dmaPtr->unkC = D_80089148;
    File_DmaRead((void *) addr, foundBuffer, D_80089154, 0, &D_80089170[D_8008914C++], &D_80089620, 0);
    return osVirtualToPhysical(foundBuffer) + delta;
}


s32 *func_8000A468(s32 **state) {
    *state = (s32 *) &D_80089140;
    return (s32 *) func_8000A2CC;
}

void func_8000A480(void) {
    u32 i;
    OSIoMesg *iomsg;
    struct S_A640_5 *dmaPtr;
    struct S_A640_5 *nextPtr;

    if (D_80088DB0.unk4 < D_8008914C) {
        D_80088DB0.unk4 = D_8008914C;
    }
    i = 0;
    for (dmaPtr = D_80089140.unk0; dmaPtr != NULL; dmaPtr = (struct S_A640_5 *) dmaPtr->unk0.next) {
        i++;
    }
    if (D_80088DB0.unk8 < i) {
        D_80088DB0.unk8 = i;
    }
    if (!(i < D_80089150)) {
        D_80088DB0.unk0 |= 0x10;
    }
    for (i = 0; i < D_8008914C; i++) {
        if (osRecvMesg(&D_80089620, (OSMesg *) &iomsg, OS_MESG_NOBLOCK) == -1) {
            D_80088DB0.unk0 |= 2;
        }
    }
    dmaPtr = D_80089140.unk0;
    while (dmaPtr != NULL) {
        nextPtr = (struct S_A640_5 *) dmaPtr->unk0.next;
        if (dmaPtr->unkC + 1 < D_80089148) {
            if (D_80089140.unk0 == dmaPtr) {
                D_80089140.unk0 = (struct S_A640_5 *) dmaPtr->unk0.next;
            }
            alUnlink(&dmaPtr->unk0);
            if (D_80089140.unk4 != NULL) {
                alLink(&dmaPtr->unk0, &D_80089140.unk4->unk0);
            } else {
                D_80089140.unk4 = dmaPtr;
                dmaPtr->unk0.next = NULL;
                dmaPtr->unk0.prev = NULL;
            }
        }
        dmaPtr = nextPtr;
    }
    D_8008914C = 0;
    D_80089148++;
}
