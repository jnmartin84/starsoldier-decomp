#include "common.h"

/* This unit's .bss, 0x80089A50-0x80089CC0 (MEASURED 2026-10-04 with tools/unitchk.py): an
   object only assembly reads so far, then the rumble state with the EEPROM image at +8. The
   code also names the image D_80089AC0 and its second byte D_80089AC1: linker aliases in
   undefined_syms.txt. */
OSPfs sRumblePfs;
RumbleSave sRumbleSave;
extern u8 D_80089AC0[0x200];
extern u8 D_80089AC1;
extern u8 gLastName[3];
/* libultra 2.0J's rumble access (osMotorStart and osMotorStop are macros over it there);
   <PR/os_motor.h> declares it only when BUILD_VERSION is VERSION_J or later. */
s32 __osMotorAccess(OSPfs *pfs, s32 flag);
void Save_Unpack(void);
void Save_Pack(void);
u8 Save_Checksum(void);
void Rumble_Start(OSPfs *pfs);
void Rumble_Stop(OSPfs *pfs);


void Rumble_Start(OSPfs *pfs) {
    if (gController.rumblePresent & 1) {
        if (__osMotorAccess(pfs, 1) != 0) {
            gController.rumblePresent &= ~1;
            PadMgr_Request(PAD_REQUEST_RUMBLE_PROBE);
        }
    }
}

void Rumble_Stop(OSPfs *pfs) {
    s32 ret;

    if (gController.rumblePresent & 1) {
        if ((ret = osMotorInit(&gController.siQueue, pfs, 0)) != 0) {
            if (ret != PFS_ERR_CONTRFAIL) {
                gController.rumblePresent &= ~1;
            }
        } else if ((ret = __osMotorAccess(pfs, 0)) != 0) {
            if (ret != PFS_ERR_CONTRFAIL) {
                gController.rumblePresent &= ~1;
            }
        }
    }
}

void Rumble_Request(s8 duration) {
    RumbleSave *rumble = &sRumbleSave;

    if (gGame.paused == 0 && rumble->pulseActive == 0) {
        rumble->pulseActive = 1;
        rumble->motorOn = 0;
        rumble->countdown = duration;
    }
}

void Rumble_Update(void) {
    RumbleSave *rumble = &sRumbleSave;
    s32 on;
    s32 old;

    if (!(gController.rumblePresent & 1)) {
        return;
    }
    if (rumble->pulseActive == 0) {
        if (rumble->countdown != 0) {
            rumble->countdown--;
            Rumble_Stop(&sRumblePfs);
        } else {
            rumble->countdown = 0;
            rumble->motorOn = 0;
            if (gController.tick % 10 < 2) {
                Rumble_Stop(&sRumblePfs);
            }
        }
        return;
    }
    on = 0;
    if (--rumble->countdown <= 0) {
        on = 1;
        rumble->pulseActive = 0;
        rumble->countdown = 3;
    }
    old = rumble->motorOn;
    if (old != on) {
        rumble->motorOn = on;
        if (rumble->motorOn) {
            Rumble_Start(&sRumblePfs);
        } else {
            Rumble_Stop(&sRumblePfs);
        }
    }
}

void Rumble_Probe(void) {
    RumbleSave *rumble = &sRumbleSave;

    osPfsIsPlug(&gController.siQueue, &gController.pakPlugged);
    gController.rumblePresent = 0;
    if (!(gController.pakPlugged & 1)) {
        rumble->pakStatus = 1;
        return;
    }
    if ((rumble->pakStatus = osPfsInitPak(&gController.siQueue, &sRumblePfs, 0)) != 0) {
        if (osMotorInit(&gController.siQueue, &sRumblePfs, 0) == 0) {
            gController.rumblePresent |= 1;
            rumble->pakStatus = 99;
            rumble->pulseActive = 0;
            rumble->countdown = 0;
        }
    }
}

u8 Save_Checksum(void) {
    u8 *ptr;
    u8 sum;
    s16 i;

    ptr = &sRumbleSave.eeprom[1];
    sum = SAVE_MAGIC;
    i = 0;
    do {
        sum ^= *ptr++;
    } while (++i < SAVE_SIZE - 1);
    return sum;
}

void Save_Pack(void) {
    ScoreEntry *entry;
    u8 *ptr;
    s16 i;
    s16 j;
    u32 v;
    u16 w;

    Lib_MemSet(D_80089AC0, 0, SAVE_SIZE);
    D_80089AC0[1] = SAVE_MAGIC;
    ptr = &D_80089AC0[2];
    entry = gScoreTable;
    for (i = 0; i < SCORE_MODE_COUNT * SCORE_TABLE_ROW; i++, entry++) {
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
    for (i = 0; i < SCORE_MODE_COUNT * PASSWORD_TABLE_ROW; i++, entry++) {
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
    D_80089AC0[0x19D] = gOptionsDifficulty[0].value & 0xFF;
    D_80089AC0[0x19E] = gOptionsSound[0].value & 0xFF;
    D_80089AC0[0x19F] = gOptionsSound[1].value & 0xFF;
    D_80089AC0[0x1A0] = gOptionsSound[2].value & 0xFF;
    D_80089AC0[0x1A1] = gOptionsButtons[0].value & 0xFF;
    D_80089AC0[0x1A2] = gOptionsButtons[1].value & 0xFF;
    D_80089AC0[0x1A3] = gOptionsButtons[2].value & 0xFF;
    D_80089AC0[0x1A4] = gPlayer.shipCursor;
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
    for (i = 0; i < SCORE_MODE_COUNT * SCORE_TABLE_ROW; i++, entry++) {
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
    for (i = 0; i < SCORE_MODE_COUNT * PASSWORD_TABLE_ROW; i++, entry++) {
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
    gPlayer.shipCursor = D_80089AC0[0x1A4];
    gLastName[0] = D_80089AC0[0x1A5];
    gLastName[1] = D_80089AC0[0x1A6];
    gLastName[2] = D_80089AC0[0x1A7];
    Options_Apply(OPTIONS_APPLY_ALL);
}

void Save_Read(void) {
    if ((gController.eepromType = osEepromProbe(&gController.siQueue)) == EEPROM_TYPE_4K) {
        osWritebackDCacheAll();
        osInvalDCache(sRumbleSave.eeprom, SAVE_SIZE);
        osInvalICache(sRumbleSave.eeprom, SAVE_SIZE);
        if (osEepromLongRead(&gController.siQueue, 0, sRumbleSave.eeprom, SAVE_SIZE) != 0) {
            Lib_MemSet(sRumbleSave.eeprom, 0, SAVE_SIZE);
        }
        if (sRumbleSave.eeprom[0] != Save_Checksum() || D_80089AC1 != SAVE_MAGIC) {
            Save_ResetProgress();
        } else {
            Save_Unpack();
        }
    }
}

void Save_Write(void) {
    if ((gController.eepromType = osEepromProbe(&gController.siQueue)) == EEPROM_TYPE_4K) {
        Save_Pack();
        osWritebackDCacheAll();
        osInvalDCache(sRumbleSave.eeprom, SAVE_SIZE);
        osInvalICache(sRumbleSave.eeprom, SAVE_SIZE);
        osEepromLongWrite(&gController.siQueue, 0, sRumbleSave.eeprom, SAVE_SIZE);
    }
}
