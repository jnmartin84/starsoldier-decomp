#include "common.h"

s32 memcpy(s32 *, s32 *, s32);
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


/* The mode names and rank suffixes (read by src/23060.c, 445B0 and 4FFE0). */
char *gModeNames[SCORE_MODE_COUNT] = { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" };
char *gRankSuffixes[SCORE_TABLE_ROW] = { "ST", "ND", "RD", "TH", "TH" };
/* The default score tables Scores_SetDefaults copies into gScoreTable and gPasswordTable, and the
 * default name. */
ScoreEntry sDefaultScoreTable[SCORE_MODE_COUNT * SCORE_TABLE_ROW] = {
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
ScoreEntry sDefaultPasswordTable[SCORE_MODE_COUNT * PASSWORD_TABLE_ROW] = {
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
ScoreEntry gScoreTable[SCORE_MODE_COUNT * SCORE_TABLE_ROW];
ScoreEntry gPasswordTable[SCORE_MODE_COUNT * PASSWORD_TABLE_ROW];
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
LoadedFile sLoadedFiles[LOADED_FILE_SLOTS];
DeferredFree sDeferredFrees[DEFERRED_FREE_SLOTS];

void Scores_SetDefaults(void) {
    memcpy(&gScoreTable, &sDefaultScoreTable, 0x12C);
    memcpy(&gPasswordTable, &sDefaultPasswordTable, 0xB4);
    memcpy(&gLastName, &sDefaultLastName, 3);
}



void Save_ResetProgress(void) {
    gGame.clearRank = GAME_CLEAR_NONE;
    gGame.progress = 0;
    gGame.normalPlays = 0;
    gGame.caravanPlays = 0;
    gGame.caravanRestarts = 0;
    Scores_SetDefaults();
    PadMgr_Request(PAD_REQUEST_SAVE_WRITE);
}


void File_Init(void) {
    osCreatePiManager(0x96, &sPiCmdQueue, &sPiMsgs, 0x80);
    osCreateMesgQueue(&gDmaQueue, &sDmaMsg, 1);
    osCreateMesgQueue(&sDma2Queue, &sDma2Msg, 1);
}


void File_DmaRead(void *romAddr, void *dest, u32 size, s32 pri, OSIoMesg *ioMesg, OSMesgQueue *queue, u8 wait) {
    osWritebackDCache(dest, size);
    osPiStartDma(ioMesg, pri, OS_READ, (u32) romAddr, dest, size, queue);
    if (wait != 0) {
        osRecvMesg(queue, &sDmaRecvMsg, OS_MESG_BLOCK);
    }
    osInvalDCache(dest, size);
    osInvalICache(dest, size);
}

void File_ClearCache(void) {
    s16 i;

    for (i = 0; i < LOADED_FILE_SLOTS; i++) {
        sLoadedFiles[i].refCount = 0;
    }
}

void *File_FindLoaded(u32 romStart, u32 romEnd) {
    LoadedFile *file;
    s16 i;

    file = sLoadedFiles;
    for (i = 0; i < LOADED_FILE_SLOTS; i++, file++) {
        if (file->refCount != 0 && file->romStart == romStart && file->romEnd == romEnd) {
            file->refCount++;
            return file->buf;
        }
    }
    return NULL;
}

void *File_Load(u32 romStart, u32 romEnd) {
    void *buf;
    u32 size;
    LoadedFile *file;
    s16 i;

    if ((buf = File_FindLoaded(romStart, romEnd)) != NULL) {
        return buf;
    }
    file = sLoadedFiles;
    for (i = 0; i < LOADED_FILE_SLOTS; i++, file++) {
        if (file->refCount == 0) {
            file->romEnd = romEnd;
            file->refCount++;
            file->romStart = romStart;
            size = romEnd - romStart;
            gLoadSize = size;
            file->buf = Heap_Alloc(gLoadSize);
            File_DmaRead((void *) romStart, file->buf, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
            return file->buf;
        }
    }
    return NULL;
}

void File_Release(void *buf) {
    LoadedFile *file;
    s16 i;

    file = sLoadedFiles;
    for (i = 0; i < LOADED_FILE_SLOTS; i++, file++) {
        if (file->refCount != 0 && file->buf == buf) {
            if (--file->refCount == 0) {
                Mem_FreeDeferred(file->buf);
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
    LoadedFile *file;
    s16 i;
    u8 *hdr;
    s32 size;
    u8 *packed;

    if ((cached = File_FindLoaded(romStart, romEnd)) != NULL) {
        return cached;
    }
    file = sLoadedFiles;
    for (i = 0; i < LOADED_FILE_SLOTS; i++, file++) {
        if (file->refCount == 0) {
            file->romStart = romStart;
            file->romEnd = romEnd;
            file->refCount++;
            gLoadSize = 4;
            hdr = Heap_Alloc(gLoadSize);
            File_DmaRead((void *) romStart, hdr, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
            size = (hdr[0] & 0xFF) << 24;
            size |= (hdr[1] & 0xFF) << 16;
            size |= (hdr[2] & 0xFF) << 8;
            size |= hdr[3] & 0xFF;
            Heap_Free(hdr);
            file->buf = Heap_Alloc(size);
            gLoadSize = romEnd - romStart;
            packed = Heap_Alloc(gLoadSize);
            File_DmaRead((void *) romStart, packed, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
            File_Decompress(packed, file->buf, size);
            Heap_Free(packed);
            return file->buf;
        }
    }
    return NULL;
}

void Mem_ClearDeferredFrees(void) {
    DeferredFree *entry;
    s16 i;

    entry = sDeferredFrees;
    for (i = 0; i < DEFERRED_FREE_SLOTS; i++, entry++) {
        entry->buf = NULL;
        entry->frames = -1;
    }
}

void Mem_UpdateDeferredFrees(void) {
    DeferredFree *entry;
    s16 i;

    entry = sDeferredFrees;
    for (i = 0; i < DEFERRED_FREE_SLOTS; i++, entry++) {
        if (entry->frames != -1) {
            entry->frames--;
            if (entry->frames < 0) {
                Heap_Free(entry->buf);
                entry->frames = -1;
                entry->buf = NULL;
            }
        }
    }
}

void Mem_FreeDeferred(void *ptr) {
    DeferredFree *entry;
    s16 i;

    entry = sDeferredFrees;
    for (i = 0; i < DEFERRED_FREE_SLOTS; i++, entry++) {
        if (entry->frames == -1) {
            entry->buf = ptr;
            entry->frames = DEFERRED_FREE_DELAY;
            return;
        }
    }
    Game_FatalError(FATAL_ERROR_DEFERRED_FREE_FULL);
}


void Sys_DisableFpuExceptions(void) {
    __osSetFpcCsr(__osGetFpcCsr() & ~(FPCSR_EV | FPCSR_EZ | FPCSR_EO | FPCSR_EU | FPCSR_EI));
}
