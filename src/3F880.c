#include "common.h"

/* A heap block header (0x20 bytes, in front of each allocation): the data, the size taken,
 * the free space after it, and the list links. D_800A1770 is the first; D_800A1790 points at
 * the one with the most free space. */
struct S_D_800A1770 {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ struct S_D_800A1770 *unkC;
    /* 0x10 */ struct S_D_800A1770 *unk10;
    /* 0x14 */ char pad14[0xC];
};
extern struct S_D_800A1770 *D_800A1790;
extern u8 D_80139300[];
extern struct S_D_800A1770 D_800A1770;
void func_8003EC80(void);



void func_8003EC80(void) {
    D_800A1770.unk0 = D_80139300;
    D_800A1770.unk4 = 0;
    D_800A1770.unk8 = 0x1D0000;
    D_800A1770.unkC = 0;
    D_800A1770.unk10 = 0;
    D_800A1790 = &D_800A1770;
}

void *func_8003ECB4(u32 size) {
    u32 sz;
    struct S_D_800A1770 *b;
    struct S_D_800A1770 *nb;
    struct S_D_800A1770 *found;
    struct S_D_800A1770 *next;
    u32 used;

    sz = size + 0x20;
    if (sz & 0xF) {
        sz = sz - (sz & 0xF) + 0x10;
    }
    found = NULL;
    if (D_800A1790->unk8 >= sz) {
        found = D_800A1790;
    }
    if (found == NULL) {
        for (b = &D_800A1770; b != NULL; b = b->unk10) {
            if (b->unk8 >= sz) {
                found = b;
                break;
            }
        }
        if (found == NULL) {
            func_800555E8(4);
        }
    }
    used = found->unk4;
    if (used != 0) {
        used -= 0x20;
    }
    nb = (struct S_D_800A1770 *) (found->unk0 + used);
    next = found->unk10;
    if ((u32) nb < (u32) D_80139300 || (u32) nb >= (u32) D_80139300 + 0x1D0000) {
        func_800555E8(5);
    }
    nb->unk0 = (u8 *) nb + 0x20;
    nb->unk4 = sz;
    nb->unk8 = found->unk8 - sz;
    nb->unkC = found;
    nb->unk10 = next;
    D_800A1790 = nb;
    found->unk8 = 0;
    found->unk10 = nb;
    if (next != NULL) {
        next->unkC = nb;
        if (D_800A1790->unk8 < next->unk8) {
            D_800A1790 = next;
        }
    }
    return nb->unk0;
}

void func_8003EE20(void *arg0) {
    struct S_D_800A1770 *b;
    struct S_D_800A1770 *prev;
    struct S_D_800A1770 *next;

    b = (struct S_D_800A1770 *) ((u32) arg0 - 0x20);
    prev = b->unkC;
    next = b->unk10;
    if ((u32) b < (u32) D_80139300 || (u32) b >= (u32) D_80139300 + 0x1D0000) {
        func_800555E8(6);
    }
    if (prev->unk10 != b || b->unk0 != arg0 || (next != NULL && next->unkC != b)) {
        func_800555E8(7);
    }
    prev->unk8 = prev->unk8 + b->unk4 + b->unk8;
    prev->unk10 = next;
    if (D_800A1790 == b || D_800A1790->unk8 < prev->unk8) {
        D_800A1790 = prev;
    }
    if (next != NULL) {
        next->unkC = prev;
        if (D_800A1790->unk8 < next->unk8) {
            D_800A1790 = next;
        }
    }
}

void *func_8003EF48(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p;

    p = arg0;
    while (arg2--) {
        *p++ = arg1;
    }
    return arg0;
}

s32 func_8003EF74(void) {
    struct S_D_800A1770 *b;
    s32 total;

    total = 0;
    b = &D_800A1770;
    do {
        total += b->unk8;
        b = b->unk10;
    } while (b != NULL);
    return total;
}
