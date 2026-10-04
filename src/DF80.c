#include "common.h"

/* The S2DEX background (uObjBg layout) and palette load (uObjTxtrTLUT layout) at 0x198 and
 * 0x1C0 of the graphics globals. */
struct S_DF80_1 {
    /* 0x00 */ u16 imageX;
    /* 0x02 */ u16 imageW;
    /* 0x04 */ s16 frameX;
    /* 0x06 */ u16 frameW;
    /* 0x08 */ u16 imageY;
    /* 0x0A */ u16 imageH;
    /* 0x0C */ s16 frameY;
    /* 0x0E */ u16 frameH;
    /* 0x10 */ u32 imagePtr;
    /* 0x14 */ u16 imageLoad;
    /* 0x16 */ u8 imageFmt;
    /* 0x17 */ u8 imageSiz;
    /* 0x18 */ u16 imagePal;
    /* 0x1A */ u16 imageFlip;
    /* 0x1C */ char pad1C[0xC];
};
struct S_DF80_2 {
    /* 0x00 */ u32 type;
    /* 0x04 */ u64 *image;
    /* 0x08 */ u16 phead;
    /* 0x0A */ u16 pnum;
    /* 0x0C */ u16 zero;
    /* 0x0E */ u16 sid;
    /* 0x10 */ u32 flag;
    /* 0x14 */ u32 mask;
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
    /* 0x17C */ char pad17C[0x14];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ struct S_DF80_1 unk198;
    /* 0x1C0 */ struct S_DF80_2 unk1C0;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x1D];
    /* 0x1D */ u8 unk1D;
};
/* The boot logos' state (this screen's view of gScreenScratch). */
struct S_D_800ABC28 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s8 unk4;
    /* 0x5 */ u8 unk5;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7;
};
extern struct S_D_8009F670 gGfx;
extern struct S_D_800ABC00 gGame;
extern struct S_D_800ABC28 gScreenScratch;
extern u8 D_800AB92B;
extern s8 D_8009F7F4;
extern u16 D_80089A44;
extern u16 D_80089A48;
extern u8 D_80089A4A;
void Logos_Draw(void);
extern u8 D_70D570[];
extern u8 D_714610[];


extern s32 D_8009F800;
void Logos_Free(void);

void Logos_Init(void) {
    Gfx_SetClearColor(0x10001);
    Fade_Start(1, 0x11, 0, 0, 0);
    if (gGame.unk1D) {
        gScreenScratch.unk7 = 0;
    } else {
        gScreenScratch.unk7 = 2;
    }
    gGame.unk1D = 0;
    D_800AB92B = 1;
    gScreenScratch.unk2 = 60;
    gScreenScratch.unk4 = 0;
    gScreenScratch.unk5 = 0;
    gScreenScratch.unk6 = 0;
    gGfx.unk190 = File_LoadCompressed((u32) D_70D570, (u32) D_714610);
    gGfx.unk198.imageW = 320 << 2;
    gGfx.unk198.imageH = 240 << 2;
    gGfx.unk198.frameW = gGfx.unk178 << 2;
    gGfx.unk198.frameH = gGfx.unk17A << 2;
    gGfx.unk198.imageX = 0;
    gGfx.unk198.imageY = 0;
    gGfx.unk198.frameX = 0;
    gGfx.unk198.frameY = 0;
    gGfx.unk198.imagePtr = 0x1000008;
    gGfx.unk198.imageLoad = 0xFFF4;
    gGfx.unk198.imageFmt = 2;
    gGfx.unk198.imageSiz = 1;
    gGfx.unk198.imagePal = 0;
    gGfx.unk198.imageFlip = 0;
    guS2DInitBg(&gGfx.unk198);
    gGfx.unk1C0.type = 0x30;
    gGfx.unk1C0.image = (u64 *) 0x1012C10;
    gGfx.unk1C0.phead = 0x100;
    gGfx.unk1C0.pnum = 0xFF;
    gGfx.unk1C0.zero = 0;
    gGfx.unk1C0.sid = 0;
    gGfx.unk1C0.flag = 0x1012C10;
    gGfx.unk1C0.mask = -1;
}


void Logos_Free(void) {
    File_Release(D_8009F800);
}

void Logos_Draw(void) {
    u32 pal;
    u32 img;
    s16 y;

    switch (gScreenScratch.unk7) {
    case 0:
        img = 0x1012E18;
        pal = 0x1025A20;
        break;
    case 1:
        img = 0x1025C28;
        pal = 0x1038830;
        break;
    default:
        img = 0x1000008;
        pal = 0x1012C10;
        break;
    }
    Gfx_BeginTask(0);
    Gfx_ClearDepth();
    Gfx_SetColorImage(1);
    Gfx_SetPrimColor(0, 0, 0, 0xFF);
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) gGfx.unk190 + 0x80000000);
    Gfx_SetRenderMode(2, 3);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gGfx.unk4->unk8++, pal);
    for (y = 0; y < 236; y += 4, img += 0x500) {
        gDPLoadTextureTile(gGfx.unk4->unk8++, img, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, 0, 320, 4, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(gGfx.unk4->unk8++, 0, y << 2, 319 << 2, (y + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
}

s32 Logos_Update(void) {
    switch (gScreenScratch.unk6) {
    case 0:
        if (!(D_8009F7F4 & 0xB) && !(D_80089A44 & 1)) {
            gScreenScratch.unk6++;
            gScreenScratch.unk0 = 120;
        }
        break;
    case 1:
        if (gScreenScratch.unk7 == 2) {
            gScreenScratch.unk2 -= 2;
            if (gScreenScratch.unk2 >= 0) {
                if (D_80089A48 & 0x1000) {
                    gScreenScratch.unk4 = 0;
                    gScreenScratch.unk5++;
                } else {
                    gScreenScratch.unk4 += 2;
                    if (gScreenScratch.unk4 >= 10) {
                        gScreenScratch.unk2 = 0;
                    }
                }
            }
        }
        gScreenScratch.unk0 -= 2;
        if (gScreenScratch.unk0 < 0) {
            gScreenScratch.unk6++;
            Fade_Start(6, 0x11, 0, 0, 0);
            if (gScreenScratch.unk7 == 2 && gScreenScratch.unk5 >= 10 && gScreenScratch.unk5 < 15 && Game_RecordClear(1) != 0) {
                Sound_Play(0xDB);
            }
        }
        break;
    case 2:
        if (!(D_8009F7F4 & 0xB)) {
            if (++gScreenScratch.unk7 == 3) {
                gScreenScratch.unk6++;
                gScreenScratch.unk0 = 30;
            } else {
                Fade_Start(1, 0x11, 0, 0, 0);
                gScreenScratch.unk6 = 0;
            }
        }
        break;
    case 3:
        gScreenScratch.unk0 -= 2;
        if (gScreenScratch.unk0 < 0) {
            D_8009F7F4 = 0;
            Logos_Free();
            Game_ClearFrame();
            if (D_80089A4A == 0) {
                return 7;
            }
            return 3;
        }
        break;
    }
    Logos_Draw();
    return 2;
}
