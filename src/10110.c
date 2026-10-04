#include "common.h"

/* The controller state: the serial message queue, the pads, the Controller Pak plug pattern,
 * the rumble flags, the Rumble Pak file system, its status and the rumble request. */
struct S_D_800899D0 {
    /* 0x000 */ OSMesgQueue unk0;
    /* 0x018 */ char pad18[0x58];
    /* 0x070 */ u32 unk70;
    /* 0x074 */ char pad74[0x8];
    /* 0x07C */ u8 unk7C;
    /* 0x07D */ u8 unk7D;
    /* 0x07E */ u8 unk7E;
    /* 0x07F */ char pad7F[0x1];
    /* 0x080 */ OSPfs unk80;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ u32 unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ char pad10[0x8];
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
    /* 0x1A */ char pad1A[0x2];
    /* 0x1C */ u8 unk1C;
};
/* A high score (0xC bytes): score, stage, ship flags, name. */
struct S_10110_1 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7[5];
};
/* Three consecutive option items (0x34 bytes each); only their selections are saved. */
struct S_10110_2 {
    /* 0x00 */ char pad0[0x2];
    /* 0x02 */ u8 unk2;
    /* 0x03 */ char pad3[0x33];
    /* 0x36 */ u8 unk36;
    /* 0x37 */ char pad37[0x33];
    /* 0x6A */ u8 unk6A;
};
extern struct S_D_800899D0 D_800899D0;
extern struct S_D_800ABC00 D_800ABC00;
/* The rumble state: the Rumble Pak status, a pulse request (active, on, countdown) and a
 * checksummed block. */
struct S_D_80089AB8 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ s8 unk6;
    /* 0x007 */ char pad7[0x1];
    /* 0x008 */ u8 unk8;
    /* 0x009 */ u8 unk9[0x1FF];
};
extern struct S_D_80089AB8 D_80089AB8;
extern u8 D_80089AC0[0x200];
extern u8 D_80089AC1;
extern struct S_10110_1 D_800A9CA0[25];
extern struct S_10110_1 D_800A9DD0[15];
extern u8 D_8007D752;
extern struct S_10110_2 D_8007D7B8;
extern struct S_10110_2 D_8007D888;
extern s8 D_800A365C;
extern u8 D_800A9E84[3];
void func_8005CCA0(void);
void func_8005CCD0(void *, s32);
void func_8000FAF4(void);
void func_8000F850(void);
u8 func_8000F810(void);
s32 func_8005C3A0(OSPfs *, s32);
s32 func_8005C614(OSMesgQueue *, OSPfs *, s32);
s32 func_8005CAB0(OSMesgQueue *, OSPfs *, s32);
void func_8000F510(OSPfs *arg0);
void func_8000F568(OSPfs *arg0);


void func_8000F510(OSPfs *arg0) {
    if (D_800899D0.unk7D & 1) {
        if (func_8005C3A0(arg0, 1) != 0) {
            D_800899D0.unk7D &= ~1;
            func_8000E298(4);
        }
    }
}

void func_8000F568(OSPfs *arg0) {
    s32 r;

    if (D_800899D0.unk7D & 1) {
        if ((r = func_8005C614(&D_800899D0.unk0, arg0, 0)) != 0) {
            if (r != 4) {
                D_800899D0.unk7D &= ~1;
            }
        } else if ((r = func_8005C3A0(arg0, 0)) != 0) {
            if (r != 4) {
                D_800899D0.unk7D &= ~1;
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F600.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F644.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F75C.s")

u8 func_8000F810(void) {
    u8 *p;
    u8 sum;
    s16 i;

    p = D_80089AB8.unk9;
    sum = 0x18;
    i = 0;
    do {
        sum ^= *p++;
    } while (++i < 0x1FF);
    return sum;
}

void func_8000F850(void) {
    struct S_10110_1 *e;
    u8 *p;
    s16 i;
    s16 j;
    u32 v;
    u16 w;

    func_8003EF48(D_80089AC0, 0, 0x200);
    D_80089AC0[1] = 0x18;
    p = &D_80089AC0[2];
    e = D_800A9CA0;
    for (i = 0; i < 25; i++, e++) {
        v = e->unk0;
        w = e->unk4;
        for (j = 0; j < 4; j++, v <<= 8) { *p = (v >> 24) & 0xFF; p++; }
        for (j = 0; j < 2; j++, w <<= 8) { *p = (w >> 8) & 0xFF; p++; }
        *p++ = e->unk6;
        for (j = 0; j < 3; j++) {
            *p++ = e->unk7[j];
        }
    }
    p = &D_80089AC0[0xFC];
    e = D_800A9DD0;
    for (i = 0; i < 15; i++, e++) {
        v = e->unk0;
        w = e->unk4;
        for (j = 0; j < 4; j++, v <<= 8) { *p = (v >> 24) & 0xFF; p++; }
        for (j = 0; j < 2; j++, w <<= 8) { *p = (w >> 8) & 0xFF; p++; }
        *p++ = e->unk6;
        for (j = 0; j < 3; j++) {
            *p++ = e->unk7[j];
        }
    }
    D_80089AC0[0x192] = D_800ABC00.unk18;
    D_80089AC0[0x193] = D_800ABC00.unk19;
    D_80089AC0[0x194] = (D_800ABC00.unk4 >> 16) & 0xFF;
    D_80089AC0[0x195] = (D_800ABC00.unk4 >> 8) & 0xFF;
    D_80089AC0[0x196] = D_800ABC00.unk4 & 0xFF;
    D_80089AC0[0x197] = (D_800ABC00.unk8 >> 16) & 0xFF;
    D_80089AC0[0x198] = (D_800ABC00.unk8 >> 8) & 0xFF;
    D_80089AC0[0x199] = D_800ABC00.unk8 & 0xFF;
    D_80089AC0[0x19A] = (D_800ABC00.unkC >> 16) & 0xFF;
    D_80089AC0[0x19B] = (D_800ABC00.unkC >> 8) & 0xFF;
    D_80089AC0[0x19C] = D_800ABC00.unkC & 0xFF;
    D_80089AC0[0x19D] = D_8007D752 & 0xFF;
    D_80089AC0[0x19E] = D_8007D7B8.unk2 & 0xFF;
    D_80089AC0[0x19F] = D_8007D7B8.unk36 & 0xFF;
    D_80089AC0[0x1A0] = D_8007D7B8.unk6A & 0xFF;
    D_80089AC0[0x1A1] = D_8007D888.unk2 & 0xFF;
    D_80089AC0[0x1A2] = D_8007D888.unk36 & 0xFF;
    D_80089AC0[0x1A3] = D_8007D888.unk6A & 0xFF;
    D_80089AC0[0x1A4] = D_800A365C;
    D_80089AC0[0x1A5] = D_800A9E84[0];
    D_80089AC0[0x1A6] = D_800A9E84[1];
    D_80089AC0[0x1A7] = D_800A9E84[2];
    D_80089AC0[0] = func_8000F810();
}

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000FAF4.s")

void func_8000FDB0(void) {
    if ((D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0)) == 1) {
        func_8005CCA0();
        func_8005CCD0(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        if (osEepromLongRead(&D_800899D0.unk0, 0, D_80089AC0, 0x200) != 0) {
            func_8003EF48(D_80089AC0, 0, 0x200);
        }
        if (D_80089AB8.unk8 != func_8000F810() || D_80089AC1 != 0x18) {
            func_80053430();
        } else {
            func_8000FAF4();
        }
    }
}

void func_8000FE8C(void) {
    if ((D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0)) == 1) {
        func_8000F850();
        func_8005CCA0();
        func_8005CCD0(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        osEepromLongWrite(&D_800899D0.unk0, 0, D_80089AC0, 0x200);
    }
}
