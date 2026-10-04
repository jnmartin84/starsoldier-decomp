#include "common.h"

extern OSThread D_80088F00;
struct S_D_800A9A20 {
    /* 0x000 */ char pad0[0x267];
    /* 0x267 */ u8 unk267;
};
struct S_A640_2 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
};
extern struct S_D_800A9A20 D_800A9A20;
extern OSMesgQueue D_80088ECC;
extern OSMesgQueue D_800890B0;
/* The audio manager's command lists and frame infos. */
struct S_D_80088EE8 {
    /* 0x0 */ Acmd *unk0[2];
    /* 0x8 */ void *unk8[3];
};
extern struct S_D_80088EE8 D_80088EE8;
extern u32 D_80089148;
extern u32 D_8008916C;
extern ALGlobals D_800890E8;
void func_80002D98(void);
void func_800061B8(void);
s32 func_8000A0BC(void *, void *);

/* The audio manager configuration func_80009DE4 takes. */
struct S_A640_1 {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
};
extern OSThread D_80088F00;
extern s32 D_80088DC0;
extern struct S_530E0_0 D_80088DC8;
extern u8 D_800BE7B0[];
extern u32 D_8008916C;
void func_80009F4C(void *arg0);

extern ALGlobals D_800890E8;
extern u32 D_80088DB0[4];
extern ALHeap *D_80089138;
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
extern struct S_D_80089140 D_80089140;
extern u32 D_8008914C;
extern u16 D_80089150;
extern s32 D_80089154;
extern OSIoMesg D_80089170[];
extern OSMesgQueue D_80089620;
s32 func_8000A2CC(s32 addr, s32 len, void *state);
void func_80009E70(void);
s32 *func_80009ECC(void);
void *func_80009ED8(s32 arg0);
s32 *func_8000A468(s32 **arg0);

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_80009A40.s")

void func_80009DE4(struct S_A640_1 *arg0) {
    if (arg0->unk14 != 0) {
        D_80088DC0 = func_800532BC(arg0->unk14);
        func_800531A4(&D_80088DC8, 0, 0);
    }
    osCreateThread(&D_80088F00, arg0->unk1C, func_80009F4C, NULL, D_800BE7B0, arg0->unk18);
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

void func_80009EA0(u32 arg0) {
    D_8008916C = 0;
    while (D_8008916C < arg0) {
    }
}


s32 *func_80009ECC(void) {
    return (s32 *) D_80088DB0;
}


void *func_80009ED8(s32 arg0) {
    if ((D_80089138->len - (D_80089138->cur - D_80089138->base)) < arg0) {
        D_80088DB0[0] |= 1;
        return NULL;
    }
    return alHeapDBAlloc(NULL, 0, D_80089138, 1, arg0);
}

void func_80009F4C(void *arg0) {
    s32 done;
    s32 count;
    struct S_A640_2 msg;
    void *lastInfo;

    done = 0;
    lastInfo = NULL;
    func_80053BA8();
    while (!done) {
        osRecvMesg(&D_80088ECC, (OSMesg *) &msg, OS_MESG_BLOCK);
        if (D_800A9A20.unk267 != 0) {
            func_80002FE0();
            done = 1;
            func_80008004();
        } else {
            switch (msg.unk2) {
            case 0:
                if (func_8000A0BC(D_80088EE8.unk8[D_80089148 % 3], lastInfo) != 0) {
                    osRecvMesg(&D_800890B0, (OSMesg *) &lastInfo, OS_MESG_BLOCK);
                    func_80002D98();
                    func_800061B8();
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

#pragma GLOBAL_ASM("asm/nonmatchings/A640/func_8000A0BC.s")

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
    func_800534D4(addr, foundBuffer, D_80089154, 0, &D_80089170[D_8008914C++], &D_80089620, 0);
    return osVirtualToPhysical(foundBuffer) + delta;
}


s32 *func_8000A468(s32 **arg0) {
    *arg0 = (s32 *) &D_80089140;
    return (s32 *) func_8000A2CC;
}

void func_8000A480(void) {
    u32 i;
    OSIoMesg *iomsg;
    struct S_A640_5 *dmaPtr;
    struct S_A640_5 *nextPtr;

    if (D_80088DB0[1] < D_8008914C) {
        D_80088DB0[1] = D_8008914C;
    }
    i = 0;
    for (dmaPtr = D_80089140.unk0; dmaPtr != NULL; dmaPtr = (struct S_A640_5 *) dmaPtr->unk0.next) {
        i++;
    }
    if (D_80088DB0[2] < i) {
        D_80088DB0[2] = i;
    }
    if (!(i < D_80089150)) {
        D_80088DB0[0] |= 0x10;
    }
    for (i = 0; i < D_8008914C; i++) {
        if (osRecvMesg(&D_80089620, (OSMesg *) &iomsg, OS_MESG_NOBLOCK) == -1) {
            D_80088DB0[0] |= 2;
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
