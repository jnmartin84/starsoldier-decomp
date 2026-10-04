#include "common.h"

/* This screen's view of D_800ABC28. */
struct S_D_800ABC28 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 unk10;
};
extern struct S_D_800ABC28 D_800ABC28;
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
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern struct S_D_8009F670 D_8009F670;
void func_8001C72C(s16, s16, char *);
void func_80020808(u8, u8);
void func_8000F158(void);

void func_8000E840(struct S_F440_1 *line, s16 y) {
    s16 x;

    func_8001C564();
    while (line->text != NULL) {
        x = line->x;
        if (x == -1) {
            x = (D_8009F670.unk178 >> 1) - ((func_8001EF3C(line->text) * D_8009E4B0.unk4) >> 1);
        }
        func_800207A8(line->r, line->g, line->b, D_800ABC28.unkC);
        func_8001C72C(x, y, line->text);
        y += line->dy;
        line++;
    }
}

void func_8000E9D8(void) {
    u32 img;
    s16 y;

    func_800207A8(0, 0, 0, 0xFF);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) D_800ABC28.unk0 + 0x80000000);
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
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) D_800ABC28.unk4 + 0x80000000);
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

#pragma GLOBAL_ASM("asm/nonmatchings/F440/func_8000F0C4.s")


void func_8000F158(void) {
    func_800536D8(D_800ABC28.unk0);
    func_800536D8(D_800ABC28.unk4);
}

#pragma GLOBAL_ASM("asm/nonmatchings/F440/func_8000F188.s")

#pragma GLOBAL_ASM("asm/nonmatchings/F440/func_8000F248.s")
