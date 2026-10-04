#include "common.h"

/* A heap block header (0x20 bytes, in front of each allocation): the data, the size taken,
 * the free space after it, and the list links. sHeapFirstBlock is the first; sHeapHintBlock points at
 * the one with the most free space. */
struct S_D_800A1770 {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ struct S_D_800A1770 *unkC;
    /* 0x10 */ struct S_D_800A1770 *unk10;
    /* 0x14 */ char pad14[0xC];
};
extern u8 D_80139300[];
void Heap_Init(void);



struct S_D_800A1770 sHeapFirstBlock;
struct S_D_800A1770 *sHeapHintBlock;

void Heap_Init(void) {
    sHeapFirstBlock.unk0 = D_80139300;
    sHeapFirstBlock.unk4 = 0;
    sHeapFirstBlock.unk8 = 0x1D0000;
    sHeapFirstBlock.unkC = 0;
    sHeapFirstBlock.unk10 = 0;
    sHeapHintBlock = &sHeapFirstBlock;
}

void *Heap_Alloc(u32 size) {
    u32 need;
    struct S_D_800A1770 *block;
    struct S_D_800A1770 *newBlock;
    struct S_D_800A1770 *found;
    struct S_D_800A1770 *next;
    u32 used;

    need = size + 0x20;
    if (need & 0xF) {
        need = need - (need & 0xF) + 0x10;
    }
    found = NULL;
    if (sHeapHintBlock->unk8 >= need) {
        found = sHeapHintBlock;
    }
    if (found == NULL) {
        for (block = &sHeapFirstBlock; block != NULL; block = block->unk10) {
            if (block->unk8 >= need) {
                found = block;
                break;
            }
        }
        if (found == NULL) {
            Game_FatalError(4);
        }
    }
    used = found->unk4;
    if (used != 0) {
        used -= 0x20;
    }
    newBlock = (struct S_D_800A1770 *) (found->unk0 + used);
    next = found->unk10;
    if ((u32) newBlock < (u32) D_80139300 || (u32) newBlock >= (u32) D_80139300 + 0x1D0000) {
        Game_FatalError(5);
    }
    newBlock->unk0 = (u8 *) newBlock + 0x20;
    newBlock->unk4 = need;
    newBlock->unk8 = found->unk8 - need;
    newBlock->unkC = found;
    newBlock->unk10 = next;
    sHeapHintBlock = newBlock;
    found->unk8 = 0;
    found->unk10 = newBlock;
    if (next != NULL) {
        next->unkC = newBlock;
        if (sHeapHintBlock->unk8 < next->unk8) {
            sHeapHintBlock = next;
        }
    }
    return newBlock->unk0;
}

void Heap_Free(void *ptr) {
    struct S_D_800A1770 *block;
    struct S_D_800A1770 *prev;
    struct S_D_800A1770 *next;

    block = (struct S_D_800A1770 *) ((u32) ptr - 0x20);
    prev = block->unkC;
    next = block->unk10;
    if ((u32) block < (u32) D_80139300 || (u32) block >= (u32) D_80139300 + 0x1D0000) {
        Game_FatalError(6);
    }
    if (prev->unk10 != block || block->unk0 != ptr || (next != NULL && next->unkC != block)) {
        Game_FatalError(7);
    }
    prev->unk8 = prev->unk8 + block->unk4 + block->unk8;
    prev->unk10 = next;
    if (sHeapHintBlock == block || sHeapHintBlock->unk8 < prev->unk8) {
        sHeapHintBlock = prev;
    }
    if (next != NULL) {
        next->unkC = prev;
        if (sHeapHintBlock->unk8 < next->unk8) {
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
    struct S_D_800A1770 *block;
    s32 total;

    total = 0;
    block = &sHeapFirstBlock;
    do {
        total += block->unk8;
        block = block->unk10;
    } while (block != NULL);
    return total;
}
