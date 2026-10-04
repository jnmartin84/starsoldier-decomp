#include "common.h"

extern Controller gController;
extern GameState gGame;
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
OSPfs sRumblePfs;
struct S_D_80089AB8 sRumbleSave;
extern u8 D_80089AC0[0x200];
extern u8 D_80089AC1;
extern ScoreEntry gScoreTable[25];
extern ScoreEntry gPasswordTable[15];
extern u8 D_8007D752;
extern OptionItem gOptionsSound[];
extern OptionItem gOptionsButtons[];
extern s8 D_800A365C;
extern u8 gLastName[3];
void Save_Unpack(void);
void Save_Pack(void);
u8 Save_Checksum(void);
void Rumble_Start(OSPfs *pfs);
void Rumble_Stop(OSPfs *pfs);


void Rumble_Start(OSPfs *pfs) {
    if (gController.rumblePresent & 1) {
        if (__osMotorAccess(pfs, 1) != 0) {
            gController.rumblePresent &= ~1;
            PadMgr_Request(4);
        }
    }
}

void Rumble_Stop(OSPfs *pfs) {
    s32 ret;

    if (gController.rumblePresent & 1) {
        if ((ret = osMotorInit(&gController.siQueue, pfs, 0)) != 0) {
            if (ret != 4) {
                gController.rumblePresent &= ~1;
            }
        } else if ((ret = __osMotorAccess(pfs, 0)) != 0) {
            if (ret != 4) {
                gController.rumblePresent &= ~1;
            }
        }
    }
}

void Rumble_Request(s8 duration) {
    struct S_D_80089AB8 *rumble = &sRumbleSave;

    if (gGame.paused == 0 && rumble->unk4 == 0) {
        rumble->unk4 = 1;
        rumble->unk5 = 0;
        rumble->unk6 = duration;
    }
}

void Rumble_Update(void) {
    struct S_D_80089AB8 *rumble = &sRumbleSave;
    s32 on;
    s32 old;

    if (!(gController.rumblePresent & 1)) {
        return;
    }
    if (rumble->unk4 == 0) {
        if (rumble->unk6 != 0) {
            rumble->unk6--;
            Rumble_Stop(&sRumblePfs);
        } else {
            rumble->unk6 = 0;
            rumble->unk5 = 0;
            if (gController.tick % 10 < 2) {
                Rumble_Stop(&sRumblePfs);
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
            Rumble_Start(&sRumblePfs);
        } else {
            Rumble_Stop(&sRumblePfs);
        }
    }
}

void Rumble_Probe(void) {
    struct S_D_80089AB8 *rumble = &sRumbleSave;

    osPfsIsPlug(&gController.siQueue, &gController.pakPlugged);
    gController.rumblePresent = 0;
    if (!(gController.pakPlugged & 1)) {
        rumble->unk0 = 1;
        return;
    }
    if ((rumble->unk0 = osPfsInitPak(&gController.siQueue, &sRumblePfs, 0)) != 0) {
        if (osMotorInit(&gController.siQueue, &sRumblePfs, 0) == 0) {
            gController.rumblePresent |= 1;
            rumble->unk0 = 99;
            rumble->unk4 = 0;
            rumble->unk6 = 0;
        }
    }
}

u8 Save_Checksum(void) {
    u8 *ptr;
    u8 sum;
    s16 i;

    ptr = sRumbleSave.unk9;
    sum = 0x18;
    i = 0;
    do {
        sum ^= *ptr++;
    } while (++i < 0x1FF);
    return sum;
}

void Save_Pack(void) {
    ScoreEntry *entry;
    u8 *ptr;
    s16 i;
    s16 j;
    u32 v;
    u16 w;

    Lib_MemSet(D_80089AC0, 0, 0x200);
    D_80089AC0[1] = 0x18;
    ptr = &D_80089AC0[2];
    entry = gScoreTable;
    for (i = 0; i < 25; i++, entry++) {
        v = entry->score;
        w = entry->hits;
        for (j = 0; j < 4; j++, v <<= 8) { *ptr = (v >> 24) & 0xFF; ptr++; }
        for (j = 0; j < 2; j++, w <<= 8) { *ptr = (w >> 8) & 0xFF; ptr++; }
        *ptr++ = entry->flags;
        for (j = 0; j < 3; j++) {
            *ptr++ = entry->name[j];
        }
    }
    ptr = &D_80089AC0[0xFC];
    entry = gPasswordTable;
    for (i = 0; i < 15; i++, entry++) {
        v = entry->score;
        w = entry->hits;
        for (j = 0; j < 4; j++, v <<= 8) { *ptr = (v >> 24) & 0xFF; ptr++; }
        for (j = 0; j < 2; j++, w <<= 8) { *ptr = (w >> 8) & 0xFF; ptr++; }
        *ptr++ = entry->flags;
        for (j = 0; j < 3; j++) {
            *ptr++ = entry->name[j];
        }
    }
    D_80089AC0[0x192] = gGame.clearRank;
    D_80089AC0[0x193] = gGame.progress;
    D_80089AC0[0x194] = (gGame.normalPlays >> 16) & 0xFF;
    D_80089AC0[0x195] = (gGame.normalPlays >> 8) & 0xFF;
    D_80089AC0[0x196] = gGame.normalPlays & 0xFF;
    D_80089AC0[0x197] = (gGame.caravanPlays >> 16) & 0xFF;
    D_80089AC0[0x198] = (gGame.caravanPlays >> 8) & 0xFF;
    D_80089AC0[0x199] = gGame.caravanPlays & 0xFF;
    D_80089AC0[0x19A] = (gGame.caravanRestarts >> 16) & 0xFF;
    D_80089AC0[0x19B] = (gGame.caravanRestarts >> 8) & 0xFF;
    D_80089AC0[0x19C] = gGame.caravanRestarts & 0xFF;
    D_80089AC0[0x19D] = D_8007D752 & 0xFF;
    D_80089AC0[0x19E] = gOptionsSound[0].value & 0xFF;
    D_80089AC0[0x19F] = gOptionsSound[1].value & 0xFF;
    D_80089AC0[0x1A0] = gOptionsSound[2].value & 0xFF;
    D_80089AC0[0x1A1] = gOptionsButtons[0].value & 0xFF;
    D_80089AC0[0x1A2] = gOptionsButtons[1].value & 0xFF;
    D_80089AC0[0x1A3] = gOptionsButtons[2].value & 0xFF;
    D_80089AC0[0x1A4] = D_800A365C;
    D_80089AC0[0x1A5] = gLastName[0];
    D_80089AC0[0x1A6] = gLastName[1];
    D_80089AC0[0x1A7] = gLastName[2];
    D_80089AC0[0] = Save_Checksum();
}

void Save_Unpack(void) {
    ScoreEntry *entry;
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
        entry->flags = *ptr;
        ptr++;
        for (j = 0; j < 3; j++) {
            entry->name[j] = *ptr;
            ptr++;
        }
        entry->score = v;
        entry->hits = w;
        entry->nameEnd = 0;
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
        entry->flags = *ptr;
        ptr++;
        for (j = 0; j < 3; j++) {
            entry->name[j] = *ptr;
            ptr++;
        }
        entry->score = v;
        entry->hits = w;
        entry->nameEnd = 0;
    }
    gGame.clearRank = D_80089AC0[0x192];
    gGame.progress = D_80089AC0[0x193];
    gGame.normalPlays = (D_80089AC0[0x194] & 0xFF) << 16;
    gGame.normalPlays |= (D_80089AC0[0x195] & 0xFF) << 8;
    gGame.normalPlays |= D_80089AC0[0x196] & 0xFF;
    gGame.caravanPlays = (D_80089AC0[0x197] & 0xFF) << 16;
    gGame.caravanPlays |= (D_80089AC0[0x198] & 0xFF) << 8;
    gGame.caravanPlays |= D_80089AC0[0x199] & 0xFF;
    gGame.caravanRestarts = (D_80089AC0[0x19A] & 0xFF) << 16;
    gGame.caravanRestarts |= (D_80089AC0[0x19B] & 0xFF) << 8;
    gGame.caravanRestarts |= D_80089AC0[0x19C] & 0xFF;
    gOptionsSound[0].value = D_80089AC0[0x19E];
    gOptionsSound[1].value = D_80089AC0[0x19F];
    gOptionsSound[2].value = D_80089AC0[0x1A0];
    gOptionsButtons[0].value = D_80089AC0[0x1A1];
    gOptionsButtons[1].value = D_80089AC0[0x1A2];
    gOptionsButtons[2].value = D_80089AC0[0x1A3];
    D_800A365C = D_80089AC0[0x1A4];
    gLastName[0] = D_80089AC0[0x1A5];
    gLastName[1] = D_80089AC0[0x1A6];
    gLastName[2] = D_80089AC0[0x1A7];
    Options_Apply(-1);
}

void Save_Read(void) {
    if ((gController.eepromType = osEepromProbe(&gController.siQueue)) == 1) {
        osWritebackDCacheAll();
        osInvalDCache(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        if (osEepromLongRead(&gController.siQueue, 0, D_80089AC0, 0x200) != 0) {
            Lib_MemSet(D_80089AC0, 0, 0x200);
        }
        if (sRumbleSave.unk8 != Save_Checksum() || D_80089AC1 != 0x18) {
            Save_ResetProgress();
        } else {
            Save_Unpack();
        }
    }
}

void Save_Write(void) {
    if ((gController.eepromType = osEepromProbe(&gController.siQueue)) == 1) {
        Save_Pack();
        osWritebackDCacheAll();
        osInvalDCache(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        osEepromLongWrite(&gController.siQueue, 0, D_80089AC0, 0x200);
    }
}
