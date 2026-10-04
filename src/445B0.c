#include "common.h"

extern GameState gGame;
extern s8 D_800ABC1A;
extern u8 D_8007D7BA;
extern u8 D_8007D7EE;
extern u8 D_8007D822;
extern ScoreEntry gScoreTable[];
extern char *gRankSuffixes[];
int sprintf(char *, const char *, ...);
extern s8 gTextBuffer;
extern u8 D_800ABC2C;
void Options_Apply(s8 which);
extern s32 D_8009F800;
extern ScreenScratch gScreenScratch;
extern GfxGlobals gGfx;
extern ScoreEntry gPasswordTable[];
extern u16 D_80089A44;
extern TextMetrics gTextMetrics;
extern char gPassword[];
extern u8 D_7CBA50[];
extern u8 D_7CE180[];
extern u8 D_7736D0[];
extern u8 D_77BC80[];
void *memcpy(void *, const void *, size_t);
void Password_Encode(s32, u16, u8, u8, u8);
s32 Options_HandleInput(void);
void Options_Draw(void);
void Options_DrawBackupClear(s32 item, s32 x, s32 y);
void Options_UpdateRollingLabel(void);
void Options_Free(void);


/* This unit's .data, 0x8007D5B0-0x8007DB70: the options menu, its submenus, the volume steps,
   three sprites and the value drawers. The strings open the unit's .rodata at 0x80084BF0, before
   the functions' own (MEASURED 2026-10-04 with tools/unitchk.py). D_8007D7BA, D_8007D7EE and
   D_8007D822 (Options_Apply) and D_8007D752, D_8007D88A, D_8007D8BE and D_8007D8F2 (other files)
   are linker aliases inside these arrays. Both "CONTROL PAD" literals of the unit occupy 16 bytes
   in the ROM (5 NULs): written with two explicit NULs, the size of "CONTROL STICK", which
   Options_UpdateRollingLabel prints over gOptionsButtons[1].unkC[1]. */
OptionItem sOptionsItems[8] = {
    { 0, 0, 0, 0, 0, "DIFFICULTY", { NULL } },
    { 0, 0, 0, 0, 1, "SOUND", { NULL } },
    { 0, 0, 0, 0, 2, "BUTTON CONFIG", { NULL } },
    { 0, 0, 0, 0, 3, "SCORE", { NULL } },
    { 0, 0, 0, 0, 4, "PASSWORD", { NULL } },
    { 0, 0, 0, 0, 5, "WAR CAREER", { NULL } },
    { 0, 0, 0, 0, 6, "BACKUP CLEAR", { NULL } },
    { 1, 0, 0, 0, 7, "EXIT", { NULL } },
};
OptionItem gOptionsDifficulty[2] = {
    { 0, 0, 1, 3, 9, "DIFFICULTY", { "BEGINNER", "REGULAR", "MASTER" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem gOptionsSound[4] = {
    { 0, 0, 0, 2, 12, "SOUND", { "STEREO", "MONAURAL" } },
    { 0, 0, 9, 10, 13, "MUSIC VOL", { " 1", " 2", " 3", " 4", " 5", " 6", " 7", " 8", " 9", "10" } },
    { 0, 0, 9, 10, 14, "SOUND VOL", { " 1", " 2", " 3", " 4", " 5", " 6", " 7", " 8", " 9", "10" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem gOptionsButtons[4] = {
    { 0, 0, 0, 2, 15, "MOVE", { "CONTROL STICK", "CONTROL PAD\0\0" } },
    { 0, 0, 0, 2, 16, "ROLLING", { "R BUTTON", "CONTROL STICK" } },
    { 0, 0, 1, 2, 17, "RAPID FIRE", { "OFF", "ON" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsScore[2] = {
    { 0, 1, 0, 5, -1, "SCORE", { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsPassword[2] = {
    { 0, 2, 0, 5, -1, "PASSWORD", { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsWarCareer[1] = {
    { 1, 3, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsBackupClear[2] = {
    { 2, 4, 0, 0, 18, "YES", { NULL } },
    { 1, 0, 0, 0, 8, "NO", { NULL } },
};
OptionMenu sOptionsSubmenus[7] = {
    { gOptionsDifficulty, 2 },
    { gOptionsSound, 4 },
    { gOptionsButtons, 4 },
    { sOptionsScore, 2 },
    { sOptionsPassword, 2 },
    { sOptionsWarCareer, 1 },
    { sOptionsBackupClear, 2 },
};
s8 sMusicVolumeSteps[12] = { 0x60, 0x62, 0x65, 0x68, 0x6B, 0x6E, 0x71, 0x75, 0x78, 0x7F, 0, 0 };
u8 sSoundVolumeSteps[12] = { 0x60, 0x62, 0x65, 0x68, 0x6B, 0x6E, 0x71, 0x75, 0x78, 0x7F, 0, 0 };
StripImage sShipIcons[3] = {
    { 0x01000008, 0x01000090, 1.0f, 280, 0, 16, 16, 0x10 },
    { 0x01000298, 0x01000320, 1.0f, 280, 0, 16, 16, 0x10 },
    { 0x01000528, 0x010005B0, 1.0f, 280, 0, 16, 16, 0x10 },
};
/* The value drawers, by item type. */
void (*sOptionsValueDrawers[5])(OptionItem *, s16, s16) = {
    Options_DrawValue, Options_DrawScores, Options_DrawPasswords, Options_DrawWarCareer,
    (void (*)(OptionItem *, s16, s16)) Options_DrawBackupClear,
};

/* Sixteen 15-byte name records. */
char sPasswords[16 * 15];

void Options_Apply(s8 which) {
    if (which == 0 || which < 0) {
        Audio_SetMono(D_8007D7BA);
    }
    if (which == 1 || which < 0) {
        Music_SetMasterVolume(sMusicVolumeSteps[D_8007D7EE]);
    }
    if (which == 2 || which < 0) {
        gGame.sfxVolume = sSoundVolumeSteps[D_8007D822];
        Sfx_SetMasterVolume(gGame.sfxVolume);
        Sfx_SetDefaultVolume(D_800ABC1A);
    }
}

void Options_DrawValue(OptionItem *item, s16 x, s16 y) {
    Text_DrawLarge(x, y, item->values[item->value], 0);
}

void Options_DrawScores(OptionItem *item, s16 x, s16 y) {
    s16 i;
    ScoreEntry *entry;
    StripImage *spr;

    Options_DrawValue(item, x, y);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    entry = &gScoreTable[item->value * 5];
    for (i = 0; i < 5; i++, entry++) {
        sprintf((char *) &gTextBuffer, "%d%s\t%s\t%9d\t%5d", i + 1, gRankSuffixes[i], entry->name, entry->score, entry->hits);
        Text_DrawLarge(20, i * 16 + 100, (char *) &gTextBuffer, 1);
    }
    entry = &gScoreTable[item->value * 5];
    for (i = 0; i < 5; i++, entry++) {
        spr = &sShipIcons[entry->flags & 3];
        spr->x = 280;
        spr->y = i * 16 + 100;
        Gfx_DrawImageCI4(spr, gScreenScratch.options.iconBlock);
    }
    Text_SetupLargeFont();
}

void Options_DrawPasswords(OptionItem *item, s16 x, s16 y) {
    s16 i;
    ScoreEntry *entry;
    StripImage *spr;

    Options_DrawValue(item, x, y);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    entry = &gPasswordTable[item->value * 3];
    for (i = 0; i < 3; i++, entry++) {
        sprintf((char *) &gTextBuffer, "  %9d %5d %s", entry->score, entry->hits, entry->name);
        Text_DrawLarge(20, (i << 5) + 100, (char *) &gTextBuffer, 1);
    }
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    for (i = 0; i < 3; i++) {
        sprintf((char *) &gTextBuffer, "%s", &sPasswords[(item->value * 3 + i) * 15]);
        Text_ToShiftJis((char *) &gTextBuffer);
        Kanji_DrawString(0x68, (i << 5) + 0x74, (char *) &gTextBuffer);
    }
    for (i = 0; i < 3; i++) {
        spr = &sShipIcons[i];
        spr->x = 20;
        spr->y = (i << 5) + 100;
        Gfx_DrawImageCI4(spr, gScreenScratch.options.iconBlock);
    }
    Text_SetupLargeFont();
}

void Options_DrawWarCareer(OptionItem *item, s16 x, s16 y) {
    s16 i;

    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    i = 0;
    sprintf((char *) &gTextBuffer, "NORMAL  MODE    %7d", gGame.normalPlays);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.largeW) >> 1), i * 16 + 100, (char *) &gTextBuffer, 0);
    i++;
    sprintf((char *) &gTextBuffer, "CARAVAN MODE    %7d", gGame.caravanPlays);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.largeW) >> 1), i * 16 + 100, (char *) &gTextBuffer, 0);
    i++;
    sprintf((char *) &gTextBuffer, "CARAVAN RESTART %7d", gGame.caravanRestarts);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth((char *) &gTextBuffer) * gTextMetrics.largeW) >> 1), i * 16 + 100, (char *) &gTextBuffer, 0);
}


void Options_DrawBackupClear(s32 item, s32 x, s32 y) {
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    if (D_800ABC2C == 1) {
        sprintf(&gTextBuffer, "ALL DATA CLEAR");
    } else {
        sprintf(&gTextBuffer, "PLEASE WAIT");
    }
    Text_DrawLarge(0x14, 0xB4, &gTextBuffer, 0);
}



void Options_UpdateRollingLabel(void) {
    if (gOptionsButtons[0].value != 0) {
        sprintf(gOptionsButtons[1].values[1], "%s", "CONTROL PAD\0\0");
        return;
    }
    sprintf(gOptionsButtons[1].values[1], "%s", "CONTROL STICK");
}

void Options_Init(void) {
    s16 i;
    ScoreEntry *entry;

    Fade_Start(1, 0x10, 0, 0, 0);
    gScreenScratch.options.phase = 0;
    gScreenScratch.options.mainCursor = 0;
    gScreenScratch.options.subCursor = -1;
    gScreenScratch.options.iconBlock = File_LoadCompressed((u32) D_7CBA50, (u32) D_7CE180);
    gGfx.bgImage = File_LoadCompressed((u32) D_7736D0, (u32) D_77BC80);
    gGfx.bg.b.imageW = 320 << 2;
    gGfx.bg.b.imageH = 240 << 2;
    gGfx.bg.b.frameW = gGfx.screenWidth << 2;
    gGfx.bg.b.frameH = gGfx.screenHeight << 2;
    gGfx.bg.b.imageX = 0;
    gGfx.bg.b.imageY = 0;
    gGfx.bg.b.frameX = 0;
    gGfx.bg.b.frameY = 0;
    gGfx.bg.b.imagePtr = 0x1000008;
    gGfx.bg.b.imageLoad = 0xFFF4;
    gGfx.bg.b.imageFmt = 2;
    gGfx.bg.b.imageSiz = 1;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = 0x30;
    gGfx.bgTlut.tlut.image = (u64 *) 0x1012C10;
    gGfx.bgTlut.tlut.phead = 0x100;
    gGfx.bgTlut.tlut.pnum = 0xFF;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x1012C10;
    gGfx.bgTlut.tlut.mask = -1;
    Password_InitKeys();
    entry = gPasswordTable;
    for (i = 0; i < 15; i++, entry++) {
        Password_Encode(entry->score, entry->hits, entry->flags & 3, i / 3, (entry->flags >> 2) & 3);
        memcpy(&sPasswords[i * 15], gPassword, 15);
    }
    Kanji_LoadFont();
}


void Options_Free(void) {
    Options_Apply(-1);
    File_Release(gScreenScratch.options.iconBlock);
    Kanji_FreeFont();
    File_Release(D_8009F800);
}

/* The help texts. */
extern char *gOptionHelpTexts[];
extern u8 D_8009F830[];

void Options_Draw(void) {
    OptionItem *item;
    OptionMenu *sub;
    s16 i;
    s16 y;
    char *help;

    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32) gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(1, 3);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, D_8009F830);
    gSPBgRectCopy(gGfx.disp->gfxHead++, &gGfx.bg);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
    gDPPipeSync(gGfx.disp->gfxHead++);
    Text_SetupLargeFont();
    if (gScreenScratch.options.subCursor != -1) {
        sub = &sOptionsSubmenus[gScreenScratch.options.mainCursor];
        item = sub->items;
        for (i = 0; i < sub->count; i++, item++) {
            if (i == gScreenScratch.options.subCursor) {
                Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
            } else {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            }
            y = i * 16 + 52;
            Text_DrawLarge(20, y, item->label, 0);
            if (item->drawer != 0 || item->valueCount != 0) {
                sOptionsValueDrawers[item->drawer](item, 154, y);
            }
        }
    } else {
        item = sOptionsItems;
        for (i = 0; i < 8; i++, item++) {
            if (i == gScreenScratch.options.mainCursor) {
                Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
            } else {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
            }
            Text_DrawLarge(20, i * 16 + 52, item->label, 0);
        }
    }
    Text_SetupSmallFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    help = gOptionHelpTexts[sOptionsItems[gScreenScratch.options.mainCursor].help];
    Text_DrawSmall(gGfx.screenWidth - Text_GetWidth(help) * gTextMetrics.smallW - 20, 196, help);
    if (gScreenScratch.options.subCursor != -1) {
        item = &sOptionsSubmenus[gScreenScratch.options.mainCursor].items[gScreenScratch.options.subCursor];
        if (item->help != -1) {
            i = item->help;
            if (i == 9) {
                i += item->value;
            }
            if (i == 18 && (D_80089A44 & 1)) {
                i++;
            }
            help = gOptionHelpTexts[i];
            Text_DrawSmall(gGfx.screenWidth - Text_GetWidth(help) * gTextMetrics.smallW - 20, 208, help);
        }
    }
}

extern u16 D_80089A48;

s32 Options_HandleInput(void) {
    OptionItem *item;
    OptionMenu *sub;

    if (gScreenScratch.options.subCursor == -1) {
        if (D_80089A48 & 0x400) {
            gScreenScratch.options.mainCursor++;
        }
        if (D_80089A48 & 0x800) {
            gScreenScratch.options.mainCursor--;
        }
        if (D_80089A48 & 0xC00) {
            Sound_Play(0xDC);
        }
        if (gScreenScratch.options.mainCursor < 0) {
            gScreenScratch.options.mainCursor = 7;
        }
        if (gScreenScratch.options.mainCursor >= 8) {
            gScreenScratch.options.mainCursor = 0;
        }
        if (D_80089A48 & 0x9300) {
            if (sOptionsItems[gScreenScratch.options.mainCursor].action == 1) {
                return 1;
            }
            if (gScreenScratch.options.mainCursor == 6) {
                gScreenScratch.options.subCursor = 1;
            } else {
                gScreenScratch.options.subCursor = 0;
            }
            if (gScreenScratch.options.mainCursor == 1) {
                Music_Play(0xD);
            }
        }
        if (D_80089A48 & 0x4000) {
            Sound_Play(0xDD);
            return 1;
        }
    } else {
    sub = &sOptionsSubmenus[gScreenScratch.options.mainCursor];
    if (D_80089A48 & 0x400) {
        gScreenScratch.options.subCursor++;
    }
    if (D_80089A48 & 0x800) {
        gScreenScratch.options.subCursor--;
    }
    if (D_80089A48 & 0xC00) {
        Sound_Play(0xDC);
    }
    if (gScreenScratch.options.subCursor < 0) {
        gScreenScratch.options.subCursor = sub->count - 1;
    }
    if (gScreenScratch.options.subCursor >= sub->count) {
        gScreenScratch.options.subCursor = 0;
    }
    item = &sub->items[gScreenScratch.options.subCursor];
    switch (item->action) {
    case 0:
        if (D_80089A48 & 0x9300) {
            Sound_Play(0xDC);
            if (D_80089A48 & 0x200) {
                item->value--;
                if (item->value >= item->valueCount) {
                    item->value = item->valueCount - 1;
                }
            } else {
                item->value++;
                if (item->value >= item->valueCount) {
                    item->value = 0;
                }
            }
            if (gScreenScratch.options.mainCursor == 1) {
                Options_Apply(gScreenScratch.options.subCursor);
                if (gScreenScratch.options.subCursor == 2) {
                    Sfx_Play(0x58);
                }
            }
        }
        break;
    case 1:
        if (D_80089A48 & 0x9000) {
            gScreenScratch.options.subCursor = -1;
            Sound_Play(0xDD);
        }
        break;
    case 2:
        if (D_80089A48 & 0x9000) {
            Save_ResetProgress();
            gScreenScratch.options.phase = 3;
        }
        break;
    }
    if (D_80089A48 & 0x4000) {
        gScreenScratch.options.subCursor = -1;
        Sound_Play(0xDD);
    }
    if (gScreenScratch.options.subCursor == -1) {
        Music_Stop();
    }
    }
    return 0;
}

s32 Options_Update(void) {
    switch (gScreenScratch.options.phase) {
    case 0:
        if (!(gGfx.fadeMode & 0xB)) {
            gScreenScratch.options.phase++;
        }
        break;
    case 1:
        if (Options_HandleInput() != 0) {
            gScreenScratch.options.phase++;
            Fade_Start(6, 0x10, 0, 0, 0);
            PadMgr_Request(1);
        }
        Options_UpdateRollingLabel();
        break;
    case 2:
        if (!(gGfx.fadeMode & 0xB)) {
            gGfx.fadeMode = 0;
            Options_Free();
            Game_ClearFrame();
            return 5;
        }
        break;
    case 3:
        if (!(D_80089A44 & 1)) {
            gScreenScratch.options.phase = 1;
        }
        break;
    }
    Options_Draw();
    return 10;
}
