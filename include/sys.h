#ifndef SYS_H
#define SYS_H

#include <ultra64.h>

/* The heap (src/3F880.c), the random generators (src/41080.c), the file cache (src/53FD0.c)
 * and the crash screen (src/55920.c). */

/* Game_FatalError's code (it blacks the screen forever). */
#define FATAL_ERROR_DISPLAY_LIST_FULL 0
#define FATAL_ERROR_MATRIX_FULL 1
#define FATAL_ERROR_LOOKAT_FULL 2
#define FATAL_ERROR_TOO_MANY_TASKS 3
#define FATAL_ERROR_OUT_OF_MEMORY 4
#define FATAL_ERROR_ALLOC_OUTSIDE_HEAP 5
#define FATAL_ERROR_FREE_OUTSIDE_HEAP 6
#define FATAL_ERROR_HEAP_CORRUPT 7
#define FATAL_ERROR_DEFERRED_FREE_FULL 8

/* The heap (Heap_Init, Heap_Alloc, Heap_Free). */
#define HEAP_BASE 0x80139300
#define HEAP_SIZE 0x1D0000
#define HEAP_HEADER_SIZE 0x20           /* sizeof (HeapBlock) */
#define HEAP_ALIGN 16

/* The file cache (src/53FD0.c). */
#define LOADED_FILE_SLOTS 0x80
#define DEFERRED_FREE_SLOTS 0x200
#define DEFERRED_FREE_DELAY 3           /* frames */

/* The random generators (Rand_Seed, Rand_Int's first argument). */
#define RAND_GEN_SYSTEM 0               /* advanced every frame; effects and menus */
#define RAND_GEN_STAGE 1                /* reseeded at every stage start: scripts, entity patterns */
#define RAND_GEN_SPARE 2                /* seeded by Stage_Init, never drawn */
#define RAND_SEED 0x1105

/* A heap block header (0x20 bytes; Heap_Alloc, Heap_Free). */
typedef struct HeapBlock {
    /* 0x00 */ u8 *data;              /* the header + 0x20, returned to the caller */
    /* 0x04 */ u32 size;              /* bytes taken, header included */
    /* 0x08 */ u32 free;              /* free bytes after the block */
    /* 0x0C */ struct HeapBlock *prev;
    /* 0x10 */ struct HeapBlock *next;
    /* 0x14 */ char pad14[0xC];
} HeapBlock; /* size = 0x20 */

/* A Mersenne Twister generator (0x9C8 bytes, sRandGenerators[3]; Rand_Seed, Rand_Next). */
typedef struct RandState {
    /* 0x000 */ u32 seed;
    /* 0x004 */ u32 mt[624];
    /* 0x9C4 */ s16 index;
} RandState; /* size = 0x9C8 */

/* The twister's constant pair {0, 0x9908B0DF}: Rand_Next copies it into a local of this type. */
typedef struct RandMag01 {
    /* 0x0 */ u32 v[2];
} RandMag01; /* size = 0x8 */

/* A loaded file of the cache (0x10 bytes; File_Load, File_Release). */
typedef struct LoadedFile {
    /* 0x0 */ void *romStart;
    /* 0x4 */ void *romEnd;
    /* 0x8 */ void *buf;
    /* 0xC */ u8 refCount;
} LoadedFile; /* size = 0x10 */

/* A deferred free (8 bytes; Mem_FreeDeferred): the buffer and the frames left (-1: free). */
typedef struct DeferredFree {
    /* 0x0 */ void *buf;
    /* 0x4 */ s8 frames;
} DeferredFree; /* size = 0x8 */

/* A flag name of the crash screen (0xC bytes; Crash_PrintFlags). */
typedef struct CrashFlagName {
    /* 0x0 */ u32 mask;
    /* 0x4 */ u32 value;
    /* 0x8 */ char *name;
} CrashFlagName; /* size = 0xC */

/* Globals. */
extern OSIoMesg gDmaIoMesg; /* src/53FD0.c */
extern OSMesgQueue gDmaQueue; /* src/53FD0.c */
extern u32 gLoadSize; /* src/53FD0.c */
extern u8 gAudioThreadStack[]; /* src/56810.c */
extern u8 gPadThreadStack[]; /* src/56810.c */
extern u8 gBootStack[]; /* src/56810.c */
extern u8 gSchedThreadStack[]; /* src/56810.c */

#endif
