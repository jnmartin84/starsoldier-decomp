#include "common.h"

struct S_1C530_0 {
    /* 0x000 */ char pad0[0x6];
    /* 0x006 */ s16 unk6;
    /* 0x008 */ char pad8[0x344];
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ char pad34D[0x4B3];
};
/* A spawn description (0x28 bytes in the course data): a distance, flags, a count, a kind,
 * an interval and a path node. */
struct S_1C530_5 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char pad8[0x8];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char pad14[0xC];
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ char pad24[0x4];
};
/* A pending spawn (0x2C bytes): a copy of the description, a timer and the count left. */
struct S_1C530_1 {
    /* 0x00 */ char pad0[0x20];
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char pad22[0x6];
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
};
/* The spawn script: the course file, the start and current positions of its three lists,
 * flags, and sixteen pending spawns. */
struct S_D_8009E130 {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ struct S_1C530_5 *unk4;
    /* 0x08 */ struct S_1C530_5 *unk8;
    /* 0x0C */ struct S_1C530_5 *unkC;
    /* 0x10 */ struct S_1C530_5 *unk10;
    /* 0x14 */ struct S_1C530_5 *unk14;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ char pad1A[2];
    /* 0x1C */ struct S_1C530_1 unk1C[16];
};
struct S_1C530_2 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
};
struct S_1C530_3 {
    /* 0x00 */ char pad0[0x1C];
    /* 0x1C */ struct S_1C530_2 unk1C;
};
struct S_1C530_4 {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char pad28[0x8];
};
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x70];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ char pad78[0xA];
    /* 0x082 */ s16 unk82;
    /* 0x084 */ s16 unk84;
    /* 0x086 */ s16 unk86;
    /* 0x088 */ char pad88[0x68];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
};
extern struct S_D_8009E130 D_8009E130;
extern struct S_D_800A0C30 D_800A0C30;
extern struct S_1C530_3 *D_800A94D8;
extern struct S_1C530_4 D_80077A30[];
extern s16 D_800A3570;
extern s16 D_800A9500;
extern u16 D_800A94FC;
extern s16 D_80090BFE;
void *memcpy(void *, const void *, size_t);
s32 func_8001BA70(struct S_1C530_0 *arg0, s16 arg1);
void func_8001BC58(s32 arg0, s32 arg1, s32 arg2);
void func_8001BABC(void);
void func_8001BAF0(struct S_1C530_5 *arg0);
void func_8001BB80(void);
s32 func_8001B930(u8 arg0);
void func_8001BDB0(void);

s32 func_8001B930(u8 arg0) {
    switch (arg0) {
    case 0:
        if (D_8009E130.unk18 & 1) {
            D_8009E130.unkC = D_8009E130.unk4;
            D_8009E130.unk18 &= ~1;
            return 0;
        }
        if (D_8009E130.unk18 & 8) {
            func_80018B18();
            if (D_80090BFE != 0) {
                return 0;
            }
            D_8009E130.unk18 &= ~8;
        }
        break;
    case 1:
        if (D_8009E130.unk18 & 2) {
            return 0;
        }
        break;
    case 2:
        if (D_8009E130.unk18 & 4) {
            return 0;
        }
        if (D_8009E130.unk18 & 0x10) {
            if (D_800A0C30.unk86 != D_800A0C30.unk82 + 1) {
                return 0;
            }
            D_800A0C30.unkF0 = 0.0f;
            D_800A0C30.unkF4 = 0.0f;
            D_800A0C30.unk70 = 0;
            D_8009E130.unk14 = D_8009E130.unk8;
            D_8009E130.unk18 &= ~0x10;
            return 0;
        }
        break;
    }
    return 1;
}



s32 func_8001BA70(struct S_1C530_0 *arg0, s16 arg1) {
    struct S_1C530_0 *temp_v0;

    temp_v0 = func_8001879C(arg0);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk34C = arg0->unk6 - arg1;
    return 1;
}

void func_8001BABC(void) {
    struct S_1C530_1 *p;
    s16 i;

    p = D_8009E130.unk1C;
    for (i = 0; i < 16; i++) {
        p->unk2A = -1;
        p++;
    }
}

void func_8001BAF0(struct S_1C530_5 *arg0) {
    struct S_1C530_1 *p;
    s16 i;

    if (arg0->unk6 == 1 && func_8001BA70((struct S_1C530_0 *) arg0, arg0->unk6) == 1) {
        return;
    }
    p = D_8009E130.unk1C;
    for (i = 0; i < 16; i++, p++) {
        if (p->unk2A == -1) {
            p->unk2A = arg0->unk6;
            p->unk28 = 0;
            memcpy(p, arg0, 0x28);
            return;
        }
    }
}

void func_8001BB80(void) {
    struct S_1C530_1 *p;
    s16 i;

    p = D_8009E130.unk1C;
    for (i = 0; i < 16; i++, p++) {
        if (p->unk2A != -1) {
            while ((p->unk28 -= 2) < 0) {
                if (func_8001BA70((struct S_1C530_0 *) p, p->unk2A) == 0) {
                    p->unk28 = p->unk20;
                    break;
                }
                if (--p->unk2A > 0) {
                    p->unk28 = p->unk20;
                } else {
                    p->unk2A = -1;
                    break;
                }
            }
        }
    }
}

void func_8001BC58(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        D_8009E130.unkC = D_8009E130.unk4 = (struct S_1C530_5 *) ((arg0 & 0xFFFFFF) + D_8009E130.unk0);
        D_8009E130.unk18 &= ~1;
    }
    if (arg1 != 0) {
        D_8009E130.unk10 = (struct S_1C530_5 *) ((arg1 & 0xFFFFFF) + D_8009E130.unk0);
        D_8009E130.unk18 &= ~2;
    }
    if (arg2 != 0) {
        D_8009E130.unk14 = D_8009E130.unk8 = (struct S_1C530_5 *) ((arg2 & 0xFFFFFF) + D_8009E130.unk0);
        D_8009E130.unk18 &= ~4;
    }
}

void func_8001BCEC(void) {
    struct S_1C530_2 *d;
    struct S_1C530_4 *e;

    d = &D_800A94D8->unk1C;
    D_8009E130.unk0 = func_800535FC(d->unk0, d->unk4);
    func_8001BC58(d->unk8, d->unkC, d->unk10);
    D_8009E130.unk18 = 0;
    func_8001BABC();
    if (D_800A9500 == 0xD) {
        e = &D_80077A30[D_800A3570];
        if (e->unk24 & 4) {
            memcpy(D_8009E130.unk8, e, 0x28);
        } else {
            memcpy(D_8009E130.unk4, e, 0x28);
        }
    }
}


void func_8001BDB0(void) {
    func_800536D8(D_8009E130.unk0);
}

void func_8001BDD4(void) {
    s16 n;

    if (D_800A94FC & 0x46) {
        return;
    }
    while (func_8001B930(0)) {
        if (D_8009E130.unkC->unk10 != 0) {
            func_8001BAF0(D_8009E130.unkC);
        }
        D_8009E130.unk18 |= D_8009E130.unkC->unk4;
        D_8009E130.unkC++;
    }
    while (func_8001B930(1)) {
        if (D_8009E130.unk10->unk10 != 0) {
            if (D_800A0C30.unk74 < D_8009E130.unk10->unk0) {
                break;
            }
            func_8001BAF0(D_8009E130.unk10);
        }
        D_8009E130.unk18 |= D_8009E130.unk10->unk4;
        D_8009E130.unk10++;
    }
    while (func_8001B930(2)) {
        if (D_8009E130.unk14->unk10 != 0) {
            n = D_8009E130.unk14->unk22;
            if (n < D_800A0C30.unk82 || n >= D_800A0C30.unk82 + D_800A0C30.unk84) {
                break;
            }
            func_8001BAF0(D_8009E130.unk14);
        }
        D_8009E130.unk18 |= D_8009E130.unk14->unk4;
        D_8009E130.unk14++;
    }
    func_8001BB80();
}
