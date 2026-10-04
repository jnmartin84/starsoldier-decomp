#include "common.h"

struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x44];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ char pad50[0x7C];
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ u8 unkCD;
    /* 0x0CE */ s8 unkCE[0xA];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ char padD9[1];
    /* 0x0DA */ s8 unkDA;
    /* 0x0DB */ s8 unkDB;
};
/* A spawn entry (0x3C bytes; a negative unk0 ends the list): a count, an area, a priority,
 * then the 0x38-byte spawn description copied to D_800A9470. */
struct S_44310_1 {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ char pad3[1];
    /* 0x04 */ u8 unk4[0x38];
};
struct S_D_800A9470 {
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ s16 unk28;
    /* 0x2A */ char pad2A[1];
    /* 0x2B */ u8 unk2B;
};
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x50];
    /* 0x50 */ s16 unk50;
};
/* (an object func_80044D88 returns) */
struct S_44310_2 {
    /* 0x00 */ char pad0[0x84];
    /* 0x84 */ s32 unk84;
};
extern struct S_D_800A3580 D_800A3580;
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_44310_1 *D_8007D590[];
extern struct S_44310_1 *D_8007D59C[];
extern s16 D_8007C5A0[];
void *memcpy(void *, const void *, size_t);
struct S_44310_2 *func_80044D88(void *, Vec3 *, s8 *, s32);


void func_80043710(void) {
    struct S_44310_1 *e;
    s8 *cnt;
    u8 n;
    struct S_44310_2 *o;

    if (D_800A3580.unkDA >= 0) {
        return;
    }
    e = D_8007D590[D_800A3580.unkCC];
    n = 0;
    cnt = D_800A3580.unkCE;
    for (; e->unk0 >= 0; e++) {
        if (D_800A3580.unkD8 == e->unk1) {
            if (*cnt < e->unk0) {
                if (D_800A3580.unkDA < e->unk2) {
                    D_800A3580.unkDA = e->unk2;
                }
                memcpy(&D_800A9470, e->unk4, 0x38);
                D_800A9470.unk2B = 0;
                o = func_80044D88(&D_800A3580, &D_800A3580.unk44, cnt, 0);
                if (o != NULL) {
                    (*cnt)++;
                    o->unk84 |= 0x80;
                }
                n++;
            }
            cnt++;
        }
    }
    if (n != 0) {
        func_80000D70(D_8007C5A0[D_800A3580.unkCC] + D_800A3580.unkD8);
    }
}

void func_80043868(void) {
    struct S_44310_1 *e;
    u8 n;

    if (D_800A3580.unkDA >= 0) {
        return;
    }
    e = D_8007D59C[D_800A3580.unkCC];
    n = 0;
    for (; e->unk0 >= 0; e++) {
        if (D_800A3580.unkCD == e->unk1) {
            if (D_800A3580.unkDB < e->unk0) {
                if (D_800A3580.unkDA < e->unk2) {
                    D_800A3580.unkDA = e->unk2;
                }
                memcpy(&D_800A9470, e->unk4, 0x38);
                D_800A9470.unk2B = 0;
                if (D_800A94B0.unk50 == 0) {
                    D_800A9470.unk28 = -1;
                }
                if (func_80044D88(&D_800A3580, &D_800A3580.unk44, &D_800A3580.unkDB, 0) != NULL) {
                    D_800A3580.unkDB++;
                }
                n++;
            }
        }
    }
}
