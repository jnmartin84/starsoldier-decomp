#include "common.h"

extern u8 D_80139300[];
void Heap_Init(void);



HeapBlock sHeapFirstBlock;
HeapBlock *sHeapHintBlock;

void Heap_Init(void) {
    sHeapFirstBlock.data = D_80139300;
    sHeapFirstBlock.size = 0;
    sHeapFirstBlock.free = 0x1D0000;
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

    need = size + 0x20;
    if (need & 0xF) {
        need = need - (need & 0xF) + 0x10;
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
            Game_FatalError(4);
        }
    }
    used = found->size;
    if (used != 0) {
        used -= 0x20;
    }
    newBlock = (HeapBlock *) (found->data + used);
    next = found->next;
    if ((u32) newBlock < (u32) D_80139300 || (u32) newBlock >= (u32) D_80139300 + 0x1D0000) {
        Game_FatalError(5);
    }
    newBlock->data = (u8 *) newBlock + 0x20;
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

    block = (HeapBlock *) ((u32) ptr - 0x20);
    prev = block->prev;
    next = block->next;
    if ((u32) block < (u32) D_80139300 || (u32) block >= (u32) D_80139300 + 0x1D0000) {
        Game_FatalError(6);
    }
    if (prev->next != block || block->data != ptr || (next != NULL && next->prev != block)) {
        Game_FatalError(7);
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

void *Lib_MemSet(u8 *dst, s32 value, s32 count) {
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
