#include "common.h"

struct S_D_800ABC00 {
    /* 0x000 */ char pad0[4];
    /* 0x004 */ s32 unk4;                           /* inferred */
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ char pad10[8];                      /* maybe part of unkC[3]s32 */
    /* 0x018 */ s8 unk18;                           /* inferred */
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[0x7E6];                  /* maybe part of unk19[0x7E7]s32 */
};                                                  /* size = 0x800 */
/* A loaded ROM file (0x10 bytes, 0x80 of them at sLoadedFiles): its ROM range, the buffer and
 * a reference count. */
struct S_53FD0_1 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ void *unk8;
    /* 0xC */ u8 unkC;
};
/* A deferred free (8 bytes, 0x200 of them at sDeferredFrees): the buffer and a frame count, -1
 * when the slot is free. */
struct S_53FD0_2 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ s8 unk4;
};
s32 memcpy(s32 *, s32 *, s32);
extern struct S_D_800ABC00 gGame;
void File_Decompress(u8 *src, u8 *dst, s32 size);
void *File_FindLoaded(u32 romStart, u32 romEnd);
void Mem_FreeDeferred(void *ptr);
u32 __osSetFpcCsr(u32);
u32 __osGetFpcCsr(void);
void Scores_SetDefaults(void);
void Save_ResetProgress(void);
void File_Init(void);
void File_DmaRead(void *romAddr, void *dest, u32 size, s32 pri, OSIoMesg *ioMesg, OSMesgQueue *queue, u8 wait);
void Sys_DisableFpuExceptions(void);


/* A score entry (0xC bytes, src/23060.c's S_D_800A0554): score, hits, ship, name, rank, cursor. */
struct S_53FD0_3 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ char unk7[3];
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};
/* The mode names and rank suffixes (read by src/23060.c, 445B0 and 4FFE0). */
char *gModeNames[5] = { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" };
char *gRankSuffixes[5] = { "ST", "ND", "RD", "TH", "TH" };
/* The default score tables Scores_SetDefaults copies into gScoreTable and gPasswordTable, and the
 * default name. */
struct S_53FD0_3 sDefaultScoreTable[25] = {
    { 1000000, 100, 0, "STA", 0, 0 },
    { 900000, 90, 1, "RSO", 0, 0 },
    { 800000, 80, 2, "LDI", 0, 0 },
    { 700000, 70, 0, "ERV", 0, 0 },
    { 600000, 60, 1, "ANI", 0, 0 },
    { 1000000, 100, 2, "SHI", 0, 0 },
    { 900000, 90, 0, "NGE", 0, 0 },
    { 800000, 80, 1, "ART", 0, 0 },
    { 700000, 70, 2, "H.I", 0, 0 },
    { 600000, 60, 0, "TWA", 0, 0 },
    { 10000000, 300, 1, "SWE", 0, 0 },
    { 9000000, 200, 2, "LLC", 0, 0 },
    { 8000000, 100, 0, "ONS", 0, 0 },
    { 7000000, 90, 1, "IDE", 0, 0 },
    { 6000000, 80, 2, "RAT", 0, 0 },
    { 15000000, 400, 0, "EIN", 0, 0 },
    { 14000000, 300, 1, "SUC", 0, 0 },
    { 13000000, 200, 2, "HAP", 0, 0 },
    { 12000000, 100, 0, "LAC", 0, 0 },
    { 11000000, 90, 1, "E.Y", 0, 0 },
    { 20000000, 500, 2, "OUA", 0, 0 },
    { 19000000, 400, 0, "RET", 0, 0 },
    { 18000000, 300, 1, "ERR", 0, 0 },
    { 17000000, 200, 2, "IFI", 0, 0 },
    { 16000000, 100, 0, "C..", 0, 0 },
};
struct S_53FD0_3 sDefaultPasswordTable[15] = {
    { 1000000, 100, 0, "STA", 0, 0 },
    { 1000000, 100, 5, "RSO", 0, 0 },
    { 1000000, 100, 10, "LDI", 0, 0 },
    { 2000000, 100, 12, "ERV", 0, 0 },
    { 2000000, 100, 1, "ANI", 0, 0 },
    { 2000000, 100, 6, "SHI", 0, 0 },
    { 3000000, 100, 8, "NGE", 0, 0 },
    { 3000000, 100, 13, "ART", 0, 0 },
    { 3000000, 100, 2, "H..", 0, 0 },
    { 4000000, 100, 4, "..Y", 0, 0 },
    { 4000000, 100, 9, "OUA", 0, 0 },
    { 4000000, 100, 14, "RET", 0, 0 },
    { 5000000, 100, 0, "ERR", 0, 0 },
    { 5000000, 100, 5, "IFI", 0, 0 },
    { 5000000, 100, 10, "C..", 0, 0 },
};
u8 sDefaultLastName[3] = { 0, 0, 0 };
struct S_53FD0_3 gScoreTable[25];
struct S_53FD0_3 gPasswordTable[15];
u8 gLastName[3];
u8 D_800A9E88[8]; /* no code names it */
OSMesg sPiMsgs[0x80];
OSMesgQueue sPiCmdQueue;
void *sDmaMsg;
OSMesgQueue gDmaQueue;
OSIoMesg gDmaIoMesg;
void *sDmaRecvMsg;
void *sDma2Msg;
OSMesgQueue sDma2Queue;
OSIoMesg sDma2IoMesg; /* no code names it */
u32 gLoadSize;
struct S_53FD0_1 sLoadedFiles[0x80];
struct S_53FD0_2 sDeferredFrees[0x200];

void Scores_SetDefaults(void) {
    memcpy(&gScoreTable, &sDefaultScoreTable, 0x12C);
    memcpy(&gPasswordTable, &sDefaultPasswordTable, 0xB4);
    memcpy(&gLastName, &sDefaultLastName, 3);
}



void Save_ResetProgress(void) {
    gGame.unk18 = 0;
    gGame.unk19 = 0;
    gGame.unk4 = 0;
    gGame.unk8 = 0;
    gGame.unkC = 0;
    Scores_SetDefaults();
    PadMgr_Request(1);
}


void File_Init(void) {
    osCreatePiManager(0x96, &sPiCmdQueue, &sPiMsgs, 0x80);
    osCreateMesgQueue(&gDmaQueue, &sDmaMsg, 1);
    osCreateMesgQueue(&sDma2Queue, &sDma2Msg, 1);
}


void File_DmaRead(void *romAddr, void *dest, u32 size, s32 pri, OSIoMesg *ioMesg, OSMesgQueue *queue, u8 wait) {
    osWritebackDCache(dest, size);
    osPiStartDma(ioMesg, pri, 0, (u32) romAddr, dest, size, queue);
    if (wait != 0) {
        osRecvMesg(queue, &sDmaRecvMsg, 1);
    }
    osInvalDCache(dest, size);
    osInvalICache(dest, size);
}

void File_ClearCache(void) {
    s16 i;

    for (i = 0; i < 0x80; i++) {
        sLoadedFiles[i].unkC = 0;
    }
}

void *File_FindLoaded(u32 romStart, u32 romEnd) {
    struct S_53FD0_1 *file;
    s16 i;

    file = sLoadedFiles;
    for (i = 0; i < 0x80; i++, file++) {
        if (file->unkC != 0 && file->unk0 == romStart && file->unk4 == romEnd) {
            file->unkC++;
            return file->unk8;
        }
    }
    return NULL;
}

void *File_Load(u32 romStart, u32 romEnd) {
    void *buf;
    u32 size;
    struct S_53FD0_1 *file;
    s16 i;

    if ((buf = File_FindLoaded(romStart, romEnd)) != NULL) {
        return buf;
    }
    file = sLoadedFiles;
    for (i = 0; i < 0x80; i++, file++) {
        if (file->unkC == 0) {
            file->unk4 = romEnd;
            file->unkC++;
            file->unk0 = romStart;
            size = romEnd - romStart;
            gLoadSize = size;
            file->unk8 = func_8003ECB4(gLoadSize);
            File_DmaRead((void *) romStart, file->unk8, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
            return file->unk8;
        }
    }
    return NULL;
}

void File_Release(void *buf) {
    struct S_53FD0_1 *file;
    s16 i;

    file = sLoadedFiles;
    for (i = 0; i < 0x80; i++, file++) {
        if (file->unkC != 0 && file->unk8 == buf) {
            if (--file->unkC == 0) {
                Mem_FreeDeferred(file->unk8);
            }
            return;
        }
    }
}

void File_Decompress(u8 *src, u8 *dst, s32 size) {
    u32 total;
    u32 written;
    s16 codes[0x100];
    s16 left[0x100];
    s16 right[0x100];
    s16 stack[0x100];
    s16 i;
    s16 n;
    s16 ch;
    u8 code;

    total = (src[0] & 0xFF) << 24;
    total |= (src[1] & 0xFF) << 16;
    total |= (src[2] & 0xFF) << 8;
    total |= src[3] & 0xFF;
    src += 4;
    written = 0;
    while (total != written) {
        for (i = 0; i < 0x100; i++) {
            codes[i] = -1;
        }
        n = *src++;
        for (i = 0; i < n; i++) {
            code = src[0];
            codes[code] = code;
            left[code] = src[1];
            right[code] = src[2];
            src += 3;
        }
        n = (src[0] & 0xFF) << 8;
        n |= src[1] & 0xFF;
        src += 2;
        i = 0;
        for (;;) {
            if (i != 0) {
                ch = stack[--i];
            } else {
                if (n-- == 0) {
                    break;
                }
                ch = *src++;
            }
            if (codes[ch] != ch) {
                *dst++ = ch;
                written++;
            } else {
                stack[i++] = right[ch];
                stack[i++] = left[ch];
            }
        }
    }
}

void *File_LoadCompressed(romStart, romEnd) u32 romStart; u32 romEnd; {
    void *cached;
    struct S_53FD0_1 *file;
    s16 i;
    u8 *hdr;
    s32 size;
    u8 *packed;

    if ((cached = File_FindLoaded(romStart, romEnd)) != NULL) {
        return cached;
    }
    file = sLoadedFiles;
    for (i = 0; i < 0x80; i++, file++) {
        if (file->unkC == 0) {
            file->unk0 = romStart;
            file->unk4 = romEnd;
            file->unkC++;
            gLoadSize = 4;
            hdr = func_8003ECB4(gLoadSize);
            File_DmaRead((void *) romStart, hdr, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
            size = (hdr[0] & 0xFF) << 24;
            size |= (hdr[1] & 0xFF) << 16;
            size |= (hdr[2] & 0xFF) << 8;
            size |= hdr[3] & 0xFF;
            func_8003EE20(hdr);
            file->unk8 = func_8003ECB4(size);
            gLoadSize = romEnd - romStart;
            packed = func_8003ECB4(gLoadSize);
            File_DmaRead((void *) romStart, packed, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
            File_Decompress(packed, file->unk8, size);
            func_8003EE20(packed);
            return file->unk8;
        }
    }
    return NULL;
}

void Mem_ClearDeferredFrees(void) {
    struct S_53FD0_2 *entry;
    s16 i;

    entry = sDeferredFrees;
    for (i = 0; i < 0x200; i++, entry++) {
        entry->unk0 = NULL;
        entry->unk4 = -1;
    }
}

void Mem_UpdateDeferredFrees(void) {
    struct S_53FD0_2 *entry;
    s16 i;

    entry = sDeferredFrees;
    for (i = 0; i < 0x200; i++, entry++) {
        if (entry->unk4 != -1) {
            entry->unk4--;
            if (entry->unk4 < 0) {
                func_8003EE20(entry->unk0);
                entry->unk4 = -1;
                entry->unk0 = NULL;
            }
        }
    }
}

void Mem_FreeDeferred(void *ptr) {
    struct S_53FD0_2 *entry;
    s16 i;

    entry = sDeferredFrees;
    for (i = 0; i < 0x200; i++, entry++) {
        if (entry->unk4 == -1) {
            entry->unk0 = ptr;
            entry->unk4 = 3;
            return;
        }
    }
    Game_FatalError(8);
}


void Sys_DisableFpuExceptions(void) {
    __osSetFpcCsr(__osGetFpcCsr() & ~0xF80);
}
