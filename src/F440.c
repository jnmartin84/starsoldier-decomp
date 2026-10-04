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
extern struct S_D_8009E4B0 D_8009E4B0;
extern struct S_D_8009F670 D_8009F670;
void func_8000F158(void);

/* The two staff-roll pages: x (-1 centres), gap, colour, text; a NULL text ends a page. */
struct S_F440_1 D_8006F590[19] = {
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
struct S_F440_1 D_8006F674[18] = {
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

void func_8000E840(struct S_F440_1 *line, s16 y) {
    s16 x;

    func_8001C564();
    while (line->text != NULL) {
        x = line->x;
        if (x == -1) {
            x = (D_8009F670.unk178 >> 1) - ((func_8001EF3C(line->text) * D_8009E4B0.unk4) >> 1);
        }
        func_800207A8(line->r, line->g, line->b, gScreenScratch.unkC);
        func_8001C72C(x, y, line->text);
        y += line->dy;
        line++;
    }
}

void func_8000E9D8(void) {
    u32 img;
    s16 y;

    func_800207A8(0, 0, 0, 0xFF);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) gScreenScratch.unk0 + 0x80000000);
    func_80020808(2, 3);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(D_8009F670.unk4->unk8++, 0x1012C10);
    img = 0x1000008;
    for (y = 0; y < 236; y += 4, img += 0x500) {
        gDPLoadTextureTile(D_8009F670.unk4->unk8++, img, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, 0, 320, 4, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, y << 2, 319 << 2, (y + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    func_800207A8(0, 0, 0, 0x80);
    func_80020808(3, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, 0, 0, D_8009F670.unk178 - 1, D_8009F670.unk17A - 1);
    gDPPipeSync(D_8009F670.unk4->unk8++);
}

void func_8000ED90(void) {
    u32 img;
    s16 y;

    func_800207A8(0, 0, 0, 0xFF);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) gScreenScratch.unk4 + 0x80000000);
    func_80020808(2, 3);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, 0x1009610);
    img = 0x1000008;
    for (y = 0; y < 232; y += 8, img += 0x500) {
        gDPLoadTextureTile_4b(D_8009F670.unk4->unk8++, img, G_IM_FMT_CI, 320, 0, 0, 0, 320, 8, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, y << 2, 319 << 2, (y + 8) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

void func_8000F0C4(void) {
    gMenuState = 0x12;
    gScreenScratch.unk10 = 0;
    gScreenScratch.unk8 = 180.0f;
    gScreenScratch.unkC = 255.0f;
    gScreenScratch.unk0 = File_LoadCompressed((u32) D_7159B0, (u32) D_71A790);
    gScreenScratch.unk4 = File_LoadCompressed((u32) D_714610, (u32) D_7159B0_end);
    Sound_Play(0x2E5);
    func_8001D174(&D_800769C8);
}


void func_8000F158(void) {
    File_Release(gScreenScratch.unk0);
    File_Release(gScreenScratch.unk4);
}

void func_8000F188(void) {
    func_80020AB4(0x10001);
    func_80021D04(1);
    func_800211BC();
    func_80021338(1);
    switch (gScreenScratch.unk10) {
    case 0:
    case 1:
        func_8001D180(&D_800769C8);
        break;
    case 2:
    case 3:
        func_8000E9D8();
        func_8000E840(D_8006F590, 20);
        break;
    case 4:
    case 5:
        func_8000E9D8();
        func_8000E840(D_8006F674, 20);
        break;
    case 6:
    case 7:
        func_8000ED90();
        break;
    }
}

s32 func_8000F248(void) {
    switch (gScreenScratch.unk10) {
    case 0:
        if (D_800769D6 != 0) {
            gScreenScratch.unk8 -= 2.0f;
            if (gScreenScratch.unk8 < 0.0f) {
                gScreenScratch.unk10++;
                func_8001F9C0(6, 8, 0, 0, 0);
            }
        }
        break;
    case 1:
        if (!(D_8009F670.unk184 & 0xB)) {
            gScreenScratch.unk10++;
            gScreenScratch.unk8 = 300.0f;
            func_8001F9C0(1, 8, 0, 0, 0);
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
            func_8001F9C0(6, 8, 0, 0, 0);
        }
        break;
    case 5:
        if (!(D_8009F670.unk184 & 0xB)) {
            gScreenScratch.unk10++;
            gScreenScratch.unk8 = 180.0f;
            func_8001F9C0(1, 8, 0, 0, 0);
        }
        break;
    case 6:
        gScreenScratch.unk8 -= 2.0f;
        if (gScreenScratch.unk8 < 0.0f) {
            gScreenScratch.unk10++;
            func_8001F9C0(2, 8, 0, 0, 0);
        }
        break;
    case 7:
        if (!(D_8009F670.unk184 & 0xB)) {
            Game_ClearFrame();
            func_8000F158();
            return 0x1F;
        }
        break;
    }
    func_8000F188();
    return 0xE;
}
