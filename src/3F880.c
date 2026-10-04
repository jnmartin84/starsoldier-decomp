#include "common.h"

extern u8 gHeapMemory[];
void Heap_Init(void);



HeapBlock sHeapFirstBlock;
HeapBlock *sHeapHintBlock;

void Heap_Init(void) {
    sHeapFirstBlock.data = gHeapMemory;
    sHeapFirstBlock.size = 0;
    sHeapFirstBlock.free = HEAP_SIZE;
    sHeapFirstBlock.prev = 0;
    sHeapFirstBlock.next = 0;
    sHeapHintBlock = &sHeapFirstBlock;
}

void *Heap_Alloc(u32 size) {
    u32 need;
    HeapBlock *block;
    HeapBlock *newBlock;
    HeapBlock *found;
    HeapBlock *next;
    u32 used;

    need = size + HEAP_HEADER_SIZE;
    if (need & (HEAP_ALIGN - 1)) {
        need = need - (need & (HEAP_ALIGN - 1)) + HEAP_ALIGN;
    }
    found = NULL;
    if (sHeapHintBlock->free >= need) {
        found = sHeapHintBlock;
    }
    if (found == NULL) {
        for (block = &sHeapFirstBlock; block != NULL; block = block->next) {
            if (block->free >= need) {
                found = block;
                break;
            }
        }
        if (found == NULL) {
            Game_FatalError(FATAL_ERROR_OUT_OF_MEMORY);
        }
    }
    used = found->size;
    if (used != 0) {
        used -= HEAP_HEADER_SIZE;
    }
    newBlock = (HeapBlock *) (found->data + used);
    next = found->next;
    if ((u32) newBlock < (u32) gHeapMemory || (u32) newBlock >= (u32) gHeapMemory + HEAP_SIZE) {
        Game_FatalError(FATAL_ERROR_ALLOC_OUTSIDE_HEAP);
    }
    newBlock->data = (u8 *) newBlock + HEAP_HEADER_SIZE;
    newBlock->size = need;
    newBlock->free = found->free - need;
    newBlock->prev = found;
    newBlock->next = next;
    sHeapHintBlock = newBlock;
    found->free = 0;
    found->next = newBlock;
    if (next != NULL) {
        next->prev = newBlock;
        if (sHeapHintBlock->free < next->free) {
            sHeapHintBlock = next;
        }
    }
    return newBlock->data;
}

void Heap_Free(void *ptr) {
    HeapBlock *block;
    HeapBlock *prev;
    HeapBlock *next;

    block = (HeapBlock *) ((u32) ptr - HEAP_HEADER_SIZE);
    prev = block->prev;
    next = block->next;
    if ((u32) block < (u32) gHeapMemory || (u32) block >= (u32) gHeapMemory + HEAP_SIZE) {
        Game_FatalError(FATAL_ERROR_FREE_OUTSIDE_HEAP);
    }
    if (prev->next != block || block->data != ptr || (next != NULL && next->prev != block)) {
        Game_FatalError(FATAL_ERROR_HEAP_CORRUPT);
    }
    prev->free = prev->free + block->size + block->free;
    prev->next = next;
    if (sHeapHintBlock == block || sHeapHintBlock->free < prev->free) {
        sHeapHintBlock = prev;
    }
    if (next != NULL) {
        next->prev = prev;
        if (sHeapHintBlock->free < next->free) {
            sHeapHintBlock = next;
        }
    }
}

void *Lib_MemSet(void *dst, s32 value, s32 count) {
    u8 *p;

    p = dst;
    while (count--) {
        *p++ = value;
    }
    return dst;
}

s32 Heap_GetFreeTotal(void) {
    HeapBlock *block;
    s32 total;

    total = 0;
    block = &sHeapFirstBlock;
    do {
        total += block->free;
        block = block->next;
    } while (block != NULL);
    return total;
}
