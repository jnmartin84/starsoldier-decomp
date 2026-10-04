#include "common.h"

/* This screen's view of gScreenScratch. */
struct S_D_800ABC28 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 unk10;
};
extern struct S_D_800ABC28 gScreenScratch;
extern s16 gMenuState;
extern struct S_1D060_0 D_800769C8;
extern u8 D_7159B0[];
extern u8 D_71A790[];
extern u8 D_714610[];
extern u8 D_7159B0_end[];
extern u8 D_800769D6;
/* A line of centred or placed text: x (-1 centres it), the gap to the next line, the colour
 * and the text. */
struct S_F440_1 {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 dy;
    /* 0x4 */ u8 r;
    /* 0x5 */ u8 g;
    /* 0x6 */ u8 b;
    /* 0x8 */ char *text;
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ s16 unk4;
};
struct S_D_8009F674 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ Gfx *unk8;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern struct S_D_8009F670 gGfx;
void StaffRoll_Free(void);

/* The two staff-roll pages: x (-1 centres), gap, colour, text; a NULL text ends a page. */
struct S_F440_1 sStaffPage1[19] = {
    { -1, 8, 255, 255, 255, "STAR SOLDIER" },
    { -1, 8, 255, 255, 255, "VANISHING EARTH" },
    { -1, 16, 255, 255, 255, "PROJECT STAFF" },
    { 20, 8, 255, 255, 255, "EXECUTIVE PRODUCER" },
    { 160, 12, 255, 255, 255, "YUJI KUDO" },
    { 20, 8, 255, 255, 255, "PRODUCER" },
    { 160, 12, 255, 255, 255, "TOSHIYUKI TAKAHASHI" },
    { 20, 8, 255, 255, 255, "SUPERVISER" },
    { 160, 12, 255, 255, 255, "SHINICHI NAKAMOTO" },
    { 20, 8, 255, 255, 255, "PRODUCT MANAGER" },
    { 160, 12, 255, 255, 255, "ATSUSHI IKEDA" },
    { 20, 8, 255, 255, 255, "DIRECTOR" },
    { 160, 8, 255, 255, 255, "KAZUO TSUBOTA" },
    { 160, 12, 255, 255, 255, "MITSURU NAKAMURA" },
    { 20, 8, 255, 255, 255, "DESIGN DIRECTOR" },
    { 160, 12, 255, 255, 255, "YUTAKA SATO" },
    { 20, 8, 255, 255, 255, "SOUND DIRECTOR" },
    { 160, 12, 255, 255, 255, "OSAMU NARITA" },
    { 0, 0, 0, 0, 0, NULL },
};
struct S_F440_1 sStaffPage2[18] = {
    { -1, 8, 255, 255, 255, "STAR SOLDIER" },
    { -1, 8, 255, 255, 255, "VANISHING EARTH" },
    { -1, 16, 255, 255, 255, "PROJECT STAFF" },
    { 20, 8, 255, 255, 255, "PLANNER" },
    { 160, 12, 255, 255, 255, "MITSURU NAKAMURA" },
    { 20, 8, 255, 255, 255, "DESIGNER" },
    { 160, 8, 255, 255, 255, "HIDEKI SOMA" },
    { 160, 8, 255, 255, 255, "HIROYUKI KIMOTO" },
    { 160, 12, 255, 255, 255, "KEISUKE KASAHARA" },
    { 20, 8, 255, 255, 255, "MUSIC" },
    { 160, 12, 255, 255, 255, "ICHIRO SHIMAKURA" },
    { 20, 8, 255, 255, 255, "SOUND EFFECT" },
    { 160, 12, 255, 255, 255, "OSAMU NARITA" },
    { 20, 8, 255, 255, 255, "PROGRAMMER" },
    { 160, 8, 255, 255, 255, "KAZUO TSUBOTA" },
    { 160, 16, 255, 255, 255, "MAYUMI MURATA" },
    { 160, 16, 255, 255, 255, "AND HUDSON ALL STAFF" },
    { 0, 0, 0, 0, 0, NULL },
};

void StaffRoll_DrawPage(struct S_F440_1 *line, s16 y) {
    s16 x;

    Text_SetupSmallFont();
    while (line->text != NULL) {
        x = line->x;
        if (x == -1) {
            x = (gGfx.unk178 >> 1) - ((Text_GetWidth(line->text) * gTextMetrics.unk4) >> 1);
        }
        Gfx_SetPrimColor(line->r, line->g, line->b, gScreenScratch.unkC);
        Text_DrawSmall(x, y, line->text);
        y += line->dy;
        line++;
    }
}

void StaffRoll_DrawBackground(void) {
    u32 img;
    s16 y;

    Gfx_SetPrimColor(0, 0, 0, 0xFF);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) gScreenScratch.unk0 + 0x80000000);
    Gfx_SetRenderMode(2, 3);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gGfx.unk4->unk8++, 0x1012C10);
    img = 0x1000008;
    for (y = 0; y < 236; y += 4, img += 0x500) {
        gDPLoadTextureTile(gGfx.unk4->unk8++, img, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, 0, 320, 4, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(gGfx.unk4->unk8++, 0, y << 2, 319 << 2, (y + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    Gfx_SetPrimColor(0, 0, 0, 0x80);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, 0, 0, gGfx.unk178 - 1, gGfx.unk17A - 1);
    gDPPipeSync(gGfx.unk4->unk8++);
}

void StaffRoll_DrawEndImage(void) {
    u32 img;
    s16 y;

    Gfx_SetPrimColor(0, 0, 0, 0xFF);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) gScreenScratch.unk4 + 0x80000000);
    Gfx_SetRenderMode(2, 3);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, 0x1009610);
    img = 0x1000008;
    for (y = 0; y < 232; y += 8, img += 0x500) {
        gDPLoadTextureTile_4b(gGfx.unk4->unk8++, img, G_IM_FMT_CI, 320, 0, 0, 0, 320, 8, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(gGfx.unk4->unk8++, 0, y << 2, 319 << 2, (y + 8) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

void StaffRoll_Init(void) {
    gMenuState = 0x12;
    gScreenScratch.unk10 = 0;
    gScreenScratch.unk8 = 180.0f;
    gScreenScratch.unkC = 255.0f;
    gScreenScratch.unk0 = File_LoadCompressed((u32) D_7159B0, (u32) D_71A790);
    gScreenScratch.unk4 = File_LoadCompressed((u32) D_714610, (u32) D_7159B0_end);
    Sound_Play(0x2E5);
    TextBox_Start(&D_800769C8);
}


void StaffRoll_Free(void) {
    File_Release(gScreenScratch.unk0);
    File_Release(gScreenScratch.unk4);
}

void StaffRoll_Draw(void) {
    Gfx_SetClearColor(0x10001);
    Gfx_BeginTask(1);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
    switch (gScreenScratch.unk10) {
    case 0:
    case 1:
        TextBox_DrawSmall(&D_800769C8);
        break;
    case 2:
    case 3:
        StaffRoll_DrawBackground();
        StaffRoll_DrawPage(sStaffPage1, 20);
        break;
    case 4:
    case 5:
        StaffRoll_DrawBackground();
        StaffRoll_DrawPage(sStaffPage2, 20);
        break;
    case 6:
    case 7:
        StaffRoll_DrawEndImage();
        break;
    }
}

s32 StaffRoll_Update(void) {
    switch (gScreenScratch.unk10) {
    case 0:
        if (D_800769D6 != 0) {
            gScreenScratch.unk8 -= 2.0f;
            if (gScreenScratch.unk8 < 0.0f) {
                gScreenScratch.unk10++;
                Fade_Start(6, 8, 0, 0, 0);
            }
        }
        break;
    case 1:
        if (!(gGfx.unk184 & 0xB)) {
            gScreenScratch.unk10++;
            gScreenScratch.unk8 = 300.0f;
            Fade_Start(1, 8, 0, 0, 0);
        }
        break;
    case 2:
        gScreenScratch.unk8 -= 2.0f;
        if (gScreenScratch.unk8 < 0.0f) {
            gScreenScratch.unk10++;
        }
        break;
    case 3:
        gScreenScratch.unkC -= 16.0f;
        if (gScreenScratch.unkC < 0.0f) {
            gScreenScratch.unk10++;
            gScreenScratch.unkC = 0.0f;
            gScreenScratch.unk8 = 300.0f;
        }
        break;
    case 4:
        gScreenScratch.unkC += 16.0f;
        if (gScreenScratch.unkC > 255.0f) {
            gScreenScratch.unkC = 255.0f;
        }
        gScreenScratch.unk8 -= 2.0f;
        if (gScreenScratch.unk8 < 0.0f) {
            gScreenScratch.unk10++;
            Fade_Start(6, 8, 0, 0, 0);
        }
        break;
    case 5:
        if (!(gGfx.unk184 & 0xB)) {
            gScreenScratch.unk10++;
            gScreenScratch.unk8 = 180.0f;
            Fade_Start(1, 8, 0, 0, 0);
        }
        break;
    case 6:
        gScreenScratch.unk8 -= 2.0f;
        if (gScreenScratch.unk8 < 0.0f) {
            gScreenScratch.unk10++;
            Fade_Start(2, 8, 0, 0, 0);
        }
        break;
    case 7:
        if (!(gGfx.unk184 & 0xB)) {
            Game_ClearFrame();
            StaffRoll_Free();
            return 0x1F;
        }
        break;
    }
    StaffRoll_Draw();
    return 0xE;
}
