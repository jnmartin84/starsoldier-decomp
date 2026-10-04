#include "common.h"

int sprintf(char *, const char *, ...);
void Options_Apply(s8 which);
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
   the functions' own (MEASURED 2026-10-04 with tools/unitchk.py). Both "CONTROL PAD" literals of the unit occupy 16 bytes
   in the ROM (5 NULs): written with two explicit NULs, the size of "CONTROL STICK", which
   Options_UpdateRollingLabel prints over gOptionsButtons[1].values[1]. */
OptionItem sOptionsItems[8] = {
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 0, "DIFFICULTY", { NULL } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 1, "SOUND", { NULL } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 2, "BUTTON CONFIG", { NULL } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 3, "SCORE", { NULL } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 4, "PASSWORD", { NULL } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 5, "WAR CAREER", { NULL } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 0, 0, 6, "BACKUP CLEAR", { NULL } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 7, "EXIT", { NULL } },
};
OptionItem gOptionsDifficulty[2] = {
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, DIFFICULTY_REGULAR, DIFFICULTY_COUNT, 9, "DIFFICULTY", { "BEGINNER", "REGULAR", "MASTER" } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem gOptionsSound[4] = {
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, SOUND_MODE_STEREO, 2, 12, "SOUND", { "STEREO", "MONAURAL" } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 9, VOLUME_STEP_COUNT, 13, "MUSIC VOL", { " 1", " 2", " 3", " 4", " 5", " 6", " 7", " 8", " 9", "10" } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, 9, VOLUME_STEP_COUNT, 14, "SOUND VOL", { " 1", " 2", " 3", " 4", " 5", " 6", " 7", " 8", " 9", "10" } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem gOptionsButtons[4] = {
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, MOVE_CONTROL_STICK, 2, 15, "MOVE", { "CONTROL STICK", "CONTROL PAD\0\0" } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, ROLLING_R_BUTTON, 2, 16, "ROLLING", { "R BUTTON", "CONTROL STICK" } },
    { OPTION_ACTION_OPEN, OPTION_DRAW_VALUE, RAPID_FIRE_ON, 2, 17, "RAPID FIRE", { "OFF", "ON" } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsScore[2] = {
    { OPTION_ACTION_OPEN, OPTION_DRAW_SCORES, SCORE_MODE_2_MINUTES, SCORE_MODE_COUNT, -1, "SCORE", { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsPassword[2] = {
    { OPTION_ACTION_OPEN, OPTION_DRAW_PASSWORDS, SCORE_MODE_2_MINUTES, SCORE_MODE_COUNT, -1, "PASSWORD", { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsWarCareer[1] = {
    { OPTION_ACTION_BACK, OPTION_DRAW_WAR_CAREER, 0, 0, 8, "EXIT", { NULL } },
};
OptionItem sOptionsBackupClear[2] = {
    { OPTION_ACTION_CONFIRM, OPTION_DRAW_BACKUP_CLEAR, 0, 0, 18, "YES", { NULL } },
    { OPTION_ACTION_BACK, OPTION_DRAW_VALUE, 0, 0, 8, "NO", { NULL } },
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
    if (which == OPTIONS_APPLY_SOUND_MODE || which < 0) {
        Audio_SetMono(gOptionsSound[0].value);
    }
    if (which == OPTIONS_APPLY_MUSIC_VOLUME || which < 0) {
        Music_SetMasterVolume(sMusicVolumeSteps[gOptionsSound[1].value]);
    }
    if (which == OPTIONS_APPLY_SOUND_VOLUME || which < 0) {
        gGame.sfxVolume = sSoundVolumeSteps[gOptionsSound[2].value];
        Sfx_SetMasterVolume(gGame.sfxVolume);
        Sfx_SetDefaultVolume(gGame.sfxVolume);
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
    entry = &gScoreTable[item->value * SCORE_TABLE_ROW];
    for (i = 0; i < SCORE_TABLE_ROW; i++, entry++) {
        sprintf(gTextBuffer, "%d%s\t%s\t%9d\t%5d", i + 1, gRankSuffixes[i], entry->name, entry->score, entry->hits);
        Text_DrawLarge(20, i * 16 + 100, gTextBuffer, 1);
    }
    entry = &gScoreTable[item->value * SCORE_TABLE_ROW];
    for (i = 0; i < SCORE_TABLE_ROW; i++, entry++) {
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
    entry = &gPasswordTable[item->value * PASSWORD_TABLE_ROW];
    for (i = 0; i < PASSWORD_TABLE_ROW; i++, entry++) {
        sprintf(gTextBuffer, "  %9d %5d %s", entry->score, entry->hits, entry->name);
        Text_DrawLarge(20, (i << 5) + 100, gTextBuffer, 1);
    }
    Kanji_SetupDraw();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    for (i = 0; i < PASSWORD_TABLE_ROW; i++) {
        sprintf(gTextBuffer, "%s", &sPasswords[(item->value * PASSWORD_TABLE_ROW + i) * 15]);
        Text_ToShiftJis(gTextBuffer);
        Kanji_DrawString(0x68, (i << 5) + 0x74, gTextBuffer);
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
    sprintf(gTextBuffer, "NORMAL  MODE    %7d", gGame.normalPlays);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), i * 16 + 100, gTextBuffer, 0);
    i++;
    sprintf(gTextBuffer, "CARAVAN MODE    %7d", gGame.caravanPlays);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), i * 16 + 100, gTextBuffer, 0);
    i++;
    sprintf(gTextBuffer, "CARAVAN RESTART %7d", gGame.caravanRestarts);
    Text_DrawLarge((gGfx.screenWidth >> 1) - ((Text_GetWidth(gTextBuffer) * gTextMetrics.largeW) >> 1), i * 16 + 100, gTextBuffer, 0);
}


void Options_DrawBackupClear(s32 item, s32 x, s32 y) {
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    if (gScreenScratch.options.phase == 1) {
        sprintf(&gTextBuffer, "ALL DATA CLEAR");
    } else {
        sprintf(&gTextBuffer, "PLEASE WAIT");
    }
    Text_DrawLarge(0x14, 0xB4, &gTextBuffer, 0);
}



void Options_UpdateRollingLabel(void) {
    if (gOptionsButtons[0].value != MOVE_CONTROL_STICK) {
        sprintf(gOptionsButtons[1].values[1], "%s", "CONTROL PAD\0\0");
        return;
    }
    sprintf(gOptionsButtons[1].values[1], "%s", "CONTROL STICK");
}

void Options_Init(void) {
    s16 i;
    ScoreEntry *entry;

    Fade_Start(FADE_IN, 0x10, 0, 0, 0);
    gScreenScratch.options.phase = 0;
    gScreenScratch.options.mainCursor = OPTIONS_ITEM_DIFFICULTY;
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
    gGfx.bg.b.imageLoad = G_BGLT_LOADTILE;
    gGfx.bg.b.imageFmt = G_IM_FMT_CI;
    gGfx.bg.b.imageSiz = G_IM_SIZ_8b;
    gGfx.bg.b.imagePal = 0;
    gGfx.bg.b.imageFlip = 0;
    guS2DInitBg(&gGfx.bg);
    gGfx.bgTlut.tlut.type = G_OBJLT_TLUT;
    gGfx.bgTlut.tlut.image = (u64 *) 0x1012C10;
    gGfx.bgTlut.tlut.phead = 0x100;
    gGfx.bgTlut.tlut.pnum = 0xFF;
    gGfx.bgTlut.tlut.zero = 0;
    gGfx.bgTlut.tlut.sid = 0;
    gGfx.bgTlut.tlut.flag = 0x1012C10;
    gGfx.bgTlut.tlut.mask = -1;
    Password_InitKeys();
    entry = gPasswordTable;
    for (i = 0; i < SCORE_MODE_COUNT * PASSWORD_TABLE_ROW; i++, entry++) {
        Password_Encode(entry->score, entry->hits, entry->flags & 3, i / PASSWORD_TABLE_ROW, (entry->flags >> 2) & 3);
        memcpy(&sPasswords[i * 15], gPassword, 15);
    }
    Kanji_LoadFont();
}


void Options_Free(void) {
    Options_Apply(OPTIONS_APPLY_ALL);
    File_Release(gScreenScratch.options.iconBlock);
    Kanji_FreeFont();
    File_Release(gGfx.bgImage);
}

/* The help texts. */

void Options_Draw(void) {
    OptionItem *item;
    OptionMenu *sub;
    s16 i;
    s16 y;
    char *help;

    Gfx_BeginTask(GFX_UCODE_S2DEX);
    Gfx_ClearDepth();
    Gfx_SetColorImage(0);
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_COPY);
    gSPSegment(gGfx.disp->gfxHead++, 1, (u32) gGfx.bgImage + 0x80000000);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_DECALRGB);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_NONE);
    gSPObjLoadTxtr(gGfx.disp->gfxHead++, &gGfx.bgTlut);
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
            if (item->drawer != OPTION_DRAW_VALUE || item->valueCount != 0) {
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
            if (i == 18 && (gController.requests & PAD_REQUEST_SAVE_WRITE)) {
                i++;
            }
            help = gOptionHelpTexts[i];
            Text_DrawSmall(gGfx.screenWidth - Text_GetWidth(help) * gTextMetrics.smallW - 20, 208, help);
        }
    }
}


s32 Options_HandleInput(void) {
    OptionItem *item;
    OptionMenu *sub;

    if (gScreenScratch.options.subCursor == -1) {
        if (gController.pressedAll & CONT_DOWN) {
            gScreenScratch.options.mainCursor++;
        }
        if (gController.pressedAll & CONT_UP) {
            gScreenScratch.options.mainCursor--;
        }
        if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
            Sound_Play(SFX_MENU_CURSOR);
        }
        if (gScreenScratch.options.mainCursor < 0) {
            gScreenScratch.options.mainCursor = OPTIONS_ITEM_EXIT;
        }
        if (gScreenScratch.options.mainCursor >= 8) {
            gScreenScratch.options.mainCursor = 0;
        }
        if (gController.pressedAll & (CONT_A | CONT_START | CONT_LEFT | CONT_RIGHT)) {
            if (sOptionsItems[gScreenScratch.options.mainCursor].action == OPTION_ACTION_BACK) {
                return 1;
            }
            if (gScreenScratch.options.mainCursor == OPTIONS_ITEM_BACKUP_CLEAR) {
                gScreenScratch.options.subCursor = 1;
            } else {
                gScreenScratch.options.subCursor = 0;
            }
            if (gScreenScratch.options.mainCursor == OPTIONS_ITEM_SOUND) {
                Music_Play(SEQ_SHIP_SELECT);
            }
        }
        if (gController.pressedAll & CONT_B) {
            Sound_Play(SFX_MENU_CANCEL);
            return 1;
        }
    } else {
    sub = &sOptionsSubmenus[gScreenScratch.options.mainCursor];
    if (gController.pressedAll & CONT_DOWN) {
        gScreenScratch.options.subCursor++;
    }
    if (gController.pressedAll & CONT_UP) {
        gScreenScratch.options.subCursor--;
    }
    if (gController.pressedAll & (CONT_UP | CONT_DOWN)) {
        Sound_Play(SFX_MENU_CURSOR);
    }
    if (gScreenScratch.options.subCursor < 0) {
        gScreenScratch.options.subCursor = sub->count - 1;
    }
    if (gScreenScratch.options.subCursor >= sub->count) {
        gScreenScratch.options.subCursor = 0;
    }
    item = &sub->items[gScreenScratch.options.subCursor];
    switch (item->action) {
    case OPTION_ACTION_OPEN:
        if (gController.pressedAll & (CONT_A | CONT_START | CONT_LEFT | CONT_RIGHT)) {
            Sound_Play(SFX_MENU_CURSOR);
            if (gController.pressedAll & CONT_LEFT) {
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
            if (gScreenScratch.options.mainCursor == OPTIONS_ITEM_SOUND) {
                Options_Apply(gScreenScratch.options.subCursor);
                if (gScreenScratch.options.subCursor == OPTIONS_APPLY_SOUND_VOLUME) {
                    Sfx_Play(SFX_OPTIONS_VOLUME_TEST);
                }
            }
        }
        break;
    case OPTION_ACTION_BACK:
        if (gController.pressedAll & (CONT_A | CONT_START)) {
            gScreenScratch.options.subCursor = -1;
            Sound_Play(SFX_MENU_CANCEL);
        }
        break;
    case OPTION_ACTION_CONFIRM:
        if (gController.pressedAll & (CONT_A | CONT_START)) {
            Save_ResetProgress();
            gScreenScratch.options.phase = 3;
        }
        break;
    }
    if (gController.pressedAll & CONT_B) {
        gScreenScratch.options.subCursor = -1;
        Sound_Play(SFX_MENU_CANCEL);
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
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            gScreenScratch.options.phase++;
        }
        break;
    case 1:
        if (Options_HandleInput() != 0) {
            gScreenScratch.options.phase++;
            Fade_Start(FADE_OUT | FADE_HOLD, 0x10, 0, 0, 0);
            PadMgr_Request(PAD_REQUEST_SAVE_WRITE);
        }
        Options_UpdateRollingLabel();
        break;
    case 2:
        if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
            gGfx.fadeMode = 0;
            Options_Free();
            Game_ClearFrame();
            return GAME_MODE_TITLE_INIT;
        }
        break;
    case 3:
        if (!(gController.requests & PAD_REQUEST_SAVE_WRITE)) {
            gScreenScratch.options.phase = 1;
        }
        break;
    }
    Options_Draw();
    return GAME_MODE_OPTIONS;
}
