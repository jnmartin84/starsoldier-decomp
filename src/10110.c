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
extern struct S_D_800ABC00 gGame;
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
/* This unit's .bss, 0x80089A50-0x80089CC0 (MEASURED 2026-10-04 with tools/unitchk.py): an
   object only assembly reads so far, then the rumble state with the EEPROM image at +8. The
   code also names the image D_80089AC0 and its second byte D_80089AC1: linker aliases in
   undefined_syms.txt. */
u8 D_80089A50[0x68];
struct S_D_80089AB8 D_80089AB8;
extern u8 D_80089AC0[0x200];
extern u8 D_80089AC1;
extern struct S_10110_1 gScoreTable[25];
extern struct S_10110_1 gPasswordTable[15];
extern u8 D_8007D752;
extern struct S_10110_2 gOptionsSound;
extern struct S_10110_2 gOptionsButtons;
extern s8 D_800A365C;
extern u8 gLastName[3];
void func_8000FAF4(void);
void func_8000F850(void);
u8 func_8000F810(void);
void func_8000F510(OSPfs *pfs);
void func_8000F568(OSPfs *pfs);


void func_8000F510(OSPfs *pfs) {
    if (D_800899D0.unk7D & 1) {
        if (__osMotorAccess(pfs, 1) != 0) {
            D_800899D0.unk7D &= ~1;
            func_8000E298(4);
        }
    }
}

void func_8000F568(OSPfs *pfs) {
    s32 ret;

    if (D_800899D0.unk7D & 1) {
        if ((ret = osMotorInit(&D_800899D0.unk0, pfs, 0)) != 0) {
            if (ret != 4) {
                D_800899D0.unk7D &= ~1;
            }
        } else if ((ret = __osMotorAccess(pfs, 0)) != 0) {
            if (ret != 4) {
                D_800899D0.unk7D &= ~1;
            }
        }
    }
}

void func_8000F600(s8 duration) {
    struct S_D_80089AB8 *rumble = &D_80089AB8;

    if (gGame.unk1C == 0 && rumble->unk4 == 0) {
        rumble->unk4 = 1;
        rumble->unk5 = 0;
        rumble->unk6 = duration;
    }
}

void func_8000F644(void) {
    struct S_D_80089AB8 *rumble = &D_80089AB8;
    s32 on;
    s32 old;

    if (!(D_800899D0.unk7D & 1)) {
        return;
    }
    if (rumble->unk4 == 0) {
        if (rumble->unk6 != 0) {
            rumble->unk6--;
            func_8000F568(&D_800899D0.unk80);
        } else {
            rumble->unk6 = 0;
            rumble->unk5 = 0;
            if (D_800899D0.unk70 % 10 < 2) {
                func_8000F568(&D_800899D0.unk80);
            }
        }
        return;
    }
    on = 0;
    if (--rumble->unk6 <= 0) {
        on = 1;
        rumble->unk4 = 0;
        rumble->unk6 = 3;
    }
    old = rumble->unk5;
    if (old != on) {
        rumble->unk5 = on;
        if (rumble->unk5) {
            func_8000F510(&D_800899D0.unk80);
        } else {
            func_8000F568(&D_800899D0.unk80);
        }
    }
}

void func_8000F75C(void) {
    struct S_D_80089AB8 *rumble = &D_80089AB8;

    osPfsIsPlug(&D_800899D0.unk0, &D_800899D0.unk7C);
    D_800899D0.unk7D = 0;
    if (!(D_800899D0.unk7C & 1)) {
        rumble->unk0 = 1;
        return;
    }
    if ((rumble->unk0 = osPfsInitPak(&D_800899D0.unk0, &D_800899D0.unk80, 0)) != 0) {
        if (osMotorInit(&D_800899D0.unk0, &D_800899D0.unk80, 0) == 0) {
            D_800899D0.unk7D |= 1;
            rumble->unk0 = 99;
            rumble->unk4 = 0;
            rumble->unk6 = 0;
        }
    }
}

u8 func_8000F810(void) {
    u8 *ptr;
    u8 sum;
    s16 i;

    ptr = D_80089AB8.unk9;
    sum = 0x18;
    i = 0;
    do {
        sum ^= *ptr++;
    } while (++i < 0x1FF);
    return sum;
}

void func_8000F850(void) {
    struct S_10110_1 *entry;
    u8 *ptr;
    s16 i;
    s16 j;
    u32 v;
    u16 w;

    func_8003EF48(D_80089AC0, 0, 0x200);
    D_80089AC0[1] = 0x18;
    ptr = &D_80089AC0[2];
    entry = gScoreTable;
    for (i = 0; i < 25; i++, entry++) {
        v = entry->unk0;
        w = entry->unk4;
        for (j = 0; j < 4; j++, v <<= 8) { *ptr = (v >> 24) & 0xFF; ptr++; }
        for (j = 0; j < 2; j++, w <<= 8) { *ptr = (w >> 8) & 0xFF; ptr++; }
        *ptr++ = entry->unk6;
        for (j = 0; j < 3; j++) {
            *ptr++ = entry->unk7[j];
        }
    }
    ptr = &D_80089AC0[0xFC];
    entry = gPasswordTable;
    for (i = 0; i < 15; i++, entry++) {
        v = entry->unk0;
        w = entry->unk4;
        for (j = 0; j < 4; j++, v <<= 8) { *ptr = (v >> 24) & 0xFF; ptr++; }
        for (j = 0; j < 2; j++, w <<= 8) { *ptr = (w >> 8) & 0xFF; ptr++; }
        *ptr++ = entry->unk6;
        for (j = 0; j < 3; j++) {
            *ptr++ = entry->unk7[j];
        }
    }
    D_80089AC0[0x192] = gGame.unk18;
    D_80089AC0[0x193] = gGame.unk19;
    D_80089AC0[0x194] = (gGame.unk4 >> 16) & 0xFF;
    D_80089AC0[0x195] = (gGame.unk4 >> 8) & 0xFF;
    D_80089AC0[0x196] = gGame.unk4 & 0xFF;
    D_80089AC0[0x197] = (gGame.unk8 >> 16) & 0xFF;
    D_80089AC0[0x198] = (gGame.unk8 >> 8) & 0xFF;
    D_80089AC0[0x199] = gGame.unk8 & 0xFF;
    D_80089AC0[0x19A] = (gGame.unkC >> 16) & 0xFF;
    D_80089AC0[0x19B] = (gGame.unkC >> 8) & 0xFF;
    D_80089AC0[0x19C] = gGame.unkC & 0xFF;
    D_80089AC0[0x19D] = D_8007D752 & 0xFF;
    D_80089AC0[0x19E] = gOptionsSound.unk2 & 0xFF;
    D_80089AC0[0x19F] = gOptionsSound.unk36 & 0xFF;
    D_80089AC0[0x1A0] = gOptionsSound.unk6A & 0xFF;
    D_80089AC0[0x1A1] = gOptionsButtons.unk2 & 0xFF;
    D_80089AC0[0x1A2] = gOptionsButtons.unk36 & 0xFF;
    D_80089AC0[0x1A3] = gOptionsButtons.unk6A & 0xFF;
    D_80089AC0[0x1A4] = D_800A365C;
    D_80089AC0[0x1A5] = gLastName[0];
    D_80089AC0[0x1A6] = gLastName[1];
    D_80089AC0[0x1A7] = gLastName[2];
    D_80089AC0[0] = func_8000F810();
}

void func_8000FAF4(void) {
    struct S_10110_1 *entry;
    u8 *ptr;
    s16 i;
    s16 j;
    u32 v;
    u16 w;

    ptr = &D_80089AC0[2];
    entry = gScoreTable;
    for (i = 0; i < 25; i++, entry++) {
        v = 0;
        w = 0;
        for (j = 0; j < 4; j++) {
            v = (*ptr & 0xFF) | (v << 8);
            ptr++;
        }
        for (j = 0; j < 2; j++) { w = (*ptr & 0xFF) | (w << 8); ptr++; }
        entry->unk6 = *ptr;
        ptr++;
        for (j = 0; j < 3; j++) {
            entry->unk7[j] = *ptr;
            ptr++;
        }
        entry->unk0 = v;
        entry->unk4 = w;
        entry->unk7[3] = 0;
    }
    ptr = &D_80089AC0[0xFC];
    entry = gPasswordTable;
    for (i = 0; i < 15; i++, entry++) {
        v = 0;
        w = 0;
        for (j = 0; j < 4; j++) {
            v = (*ptr & 0xFF) | (v << 8);
            ptr++;
        }
        for (j = 0; j < 2; j++) { w = (*ptr & 0xFF) | (w << 8); ptr++; }
        entry->unk6 = *ptr;
        ptr++;
        for (j = 0; j < 3; j++) {
            entry->unk7[j] = *ptr;
            ptr++;
        }
        entry->unk0 = v;
        entry->unk4 = w;
        entry->unk7[3] = 0;
    }
    gGame.unk18 = D_80089AC0[0x192];
    gGame.unk19 = D_80089AC0[0x193];
    gGame.unk4 = (D_80089AC0[0x194] & 0xFF) << 16;
    gGame.unk4 |= (D_80089AC0[0x195] & 0xFF) << 8;
    gGame.unk4 |= D_80089AC0[0x196] & 0xFF;
    gGame.unk8 = (D_80089AC0[0x197] & 0xFF) << 16;
    gGame.unk8 |= (D_80089AC0[0x198] & 0xFF) << 8;
    gGame.unk8 |= D_80089AC0[0x199] & 0xFF;
    gGame.unkC = (D_80089AC0[0x19A] & 0xFF) << 16;
    gGame.unkC |= (D_80089AC0[0x19B] & 0xFF) << 8;
    gGame.unkC |= D_80089AC0[0x19C] & 0xFF;
    gOptionsSound.unk2 = D_80089AC0[0x19E];
    gOptionsSound.unk36 = D_80089AC0[0x19F];
    gOptionsSound.unk6A = D_80089AC0[0x1A0];
    gOptionsButtons.unk2 = D_80089AC0[0x1A1];
    gOptionsButtons.unk36 = D_80089AC0[0x1A2];
    gOptionsButtons.unk6A = D_80089AC0[0x1A3];
    D_800A365C = D_80089AC0[0x1A4];
    gLastName[0] = D_80089AC0[0x1A5];
    gLastName[1] = D_80089AC0[0x1A6];
    gLastName[2] = D_80089AC0[0x1A7];
    Options_Apply(-1);
}

void func_8000FDB0(void) {
    if ((D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0)) == 1) {
        osWritebackDCacheAll();
        osInvalDCache(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        if (osEepromLongRead(&D_800899D0.unk0, 0, D_80089AC0, 0x200) != 0) {
            func_8003EF48(D_80089AC0, 0, 0x200);
        }
        if (D_80089AB8.unk8 != func_8000F810() || D_80089AC1 != 0x18) {
            Save_ResetProgress();
        } else {
            func_8000FAF4();
        }
    }
}

void func_8000FE8C(void) {
    if ((D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0)) == 1) {
        func_8000F850();
        osWritebackDCacheAll();
        osInvalDCache(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        osEepromLongWrite(&D_800899D0.unk0, 0, D_80089AC0, 0x200);
    }
}
