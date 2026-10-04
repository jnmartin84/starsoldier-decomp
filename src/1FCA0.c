/* The timing meters (PerfMeter_Init ... PerfMeter_Draw). src/1FCA0.c was two translation units:
 * this one ends at 0x8001F9C0 (INFERRED: the only 16-aligned function start between
 * PerfMeter_Draw and Gfx_DrawMotionBlur) and its .rodata is PerfMeter_Draw's 1.1 padded to 16
 * (0x80082F00-0x80082F10, MEASURED: the zero double at 0x80082F08 is no code's); the graphics
 * unit continues in src/205C0.c. */

#include "common.h"

/* A byte triple (src/23060.c's Math_SetAxisOrder sets one). */
struct S_23060_3 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};

/* A timing meter's frame record (0xC8 bytes): the mark count, the state, a colour per mark
 * and the time of each mark. */
struct S_1FCA0_1 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8[16];
    /* 0x48 */ u64 unk48[16];
};
/* The timing meters: per meter the current and the previous frame record index (the records
 * are sPerfMeterRecords, four frames of three meters). */
struct S_D_8009ECE0 {
    /* 0x000 */ s32 unk0[3];
    /* 0x00C */ s32 unkC[3];
    /* 0x018 */ u32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ u32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ u32 unk28;
    /* 0x02C */ s32 unk2C;
};
extern u64 D_800A9C70;
extern DisplayState D_8010E800[];
extern void *gFramebuffers[];
void *memcpy(void *, const void *, s32);
void *File_LoadCompressed(void *, void *);
extern u8 D_78DD70[];
extern u8 D_7910F0[];
extern ScreenScratch gScreenScratch;
/* The hilite camera: eye, look-at point and up vector. */
struct S_D_800754FC {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ Vec3 unk24;
    /* 0x30 */ Vec3 unk30;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
};
extern u16 D_800A9C84;
extern u8 D_DA800[];
void PerfMeter_Mark(s32 meter, s32 color);
f32 __sinf(f32);
extern s16 D_8009F7E6;
extern s32 D_8009F7D8;
extern s32 D_8009F800;
extern Vec3 D_8009F678;
extern Vec3 D_8009F684;
extern Vec3 D_8009F690;
extern Vec3 D_8009F6AC;
extern f32 D_8009F6B8[4][4];
extern f32 D_8009F778[4][4];
extern u8 D_8009F7F9[];
/* A microcode table entry (text, data). */
struct S_1FCA0_3 {
    /* 0x0 */ u64 *unk0;
    /* 0x4 */ u64 *unk4;
};
extern s16 D_8009F7E0;
extern u8 D_800A9C88;
extern u16 D_800ABC10;
extern u16 D_80089A44;
extern char gNowSavingText[];
extern OSMesgQueue D_800A9C38;
extern OSMesgQueue D_800ABBE4;
extern u8 D_8006B700[];
extern u8 D_8006B7D0[];
extern u64 D_80101C00[];
extern u64 D_8010DC00[];

struct S_D_8009ECE0 sPerfMeter;
struct S_1FCA0_1 sPerfMeterRecords[4][3];
extern GfxGlobals gGfx;

void PerfMeter_Init(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        sPerfMeter.unkC[i] = -1;
        sPerfMeter.unk0[i] = 0;
        sPerfMeterRecords[0][i].unk4 = 2;
        sPerfMeterRecords[1][i].unk4 = 2;
        sPerfMeterRecords[2][i].unk4 = 2;
        sPerfMeterRecords[3][i].unk4 = 2;
    }
    sPerfMeter.unk18 = 0;
    sPerfMeter.unk1C = 2;
}

void PerfMeter_Mark(s32 meter, s32 color) {
    struct S_1FCA0_1 *rec = &sPerfMeterRecords[sPerfMeter.unk0[meter]][meter];

    if (rec->unk4 == 1) {
        rec->unk8[rec->unk0] = color;
        if (rec->unk0 != 0) {
            rec->unk48[rec->unk0] = osGetTime();
        } else {
            rec->unk48[rec->unk0] = D_800A9C70;
        }
        if (rec->unk0 < 15) {
            rec->unk0++;
        }
    }
}

void PerfMeter_Begin(s32 meter, s32 color) {
    struct S_1FCA0_1 *rec = &sPerfMeterRecords[sPerfMeter.unk0[meter]][meter];

    if (rec->unk4 == 2) {
        rec->unk0 = 0;
        rec->unk4 = 1;
        PerfMeter_Mark(meter, color);
    }
}

void PerfMeter_End(s32 meter) {
    struct S_1FCA0_1 *rec = &sPerfMeterRecords[sPerfMeter.unk0[meter]][meter];

    PerfMeter_Mark(meter, 0x10001);
    rec->unk4 = 2;
    if (rec->unk0 >= 2) {
        sPerfMeter.unkC[meter] = sPerfMeter.unk0[meter];
        sPerfMeter.unk0[meter] = (sPerfMeter.unk0[meter] + 1) & 3;
    }
}

void PerfMeter_Draw(void) {
    u32 i;
    s32 k;
    struct S_1FCA0_1 *rec;
    u32 scale;
    s32 h;
    s32 idx[3];
    u64 max;
    u64 elapsed;
    s32 x;
    s32 x1;
    s32 y;
    s32 y2;
    u16 c;

    for (i = 0; i < 3; i++) {
        if ((idx[i] = sPerfMeter.unkC[i]) == -1) {
            return;
        }
    }
    max = 0;
    for (i = 0; i < 3; i++) {
        rec = &sPerfMeterRecords[idx[i]][i];
        if (rec->unk4 == 2 && rec->unk0 >= 2) {
            elapsed = rec->unk48[rec->unk0 - 1] - rec->unk48[0];
            if (elapsed > max) {
                max = elapsed;
            }
        }
    }
    if ((u32) sPerfMeter.unk1C >= 6 && max < 0x3A07F5) {
        sPerfMeter.unk1C = 5;
    }
    if ((f64) max * 1.1 < (u64) (u32) (sPerfMeter.unk1C - 1) * 0xB9B31) {
        if (sPerfMeter.unk18 > 60.0f) {
            sPerfMeter.unk18 = 0;
            sPerfMeter.unk1C--;
        } else {
            sPerfMeter.unk18 += 2;
        }
    }
    if (max > (u64) (u32) sPerfMeter.unk1C * 0xB9B31) {
        sPerfMeter.unk1C = (u32) (max / 0xB9B31) + 1;
        sPerfMeter.unk18 = 0;
    }
    if ((u32) sPerfMeter.unk1C < 2) {
        sPerfMeter.unk1C = 2;
    }
    if ((u32) sPerfMeter.unk1C < 6) {
        if (D_800A9C84 & 2) {
            sPerfMeter.unk20 = 60;
            sPerfMeter.unk28 = gGfx.screenWidth - 60;
            sPerfMeter.unk24 = gGfx.screenHeight - 34;
            sPerfMeter.unk2C = gGfx.screenHeight - 24;
        } else {
            sPerfMeter.unk20 = 30;
            sPerfMeter.unk28 = gGfx.screenWidth - 30;
            sPerfMeter.unk24 = gGfx.screenHeight - 17;
            sPerfMeter.unk2C = gGfx.screenHeight - 12;
        }
        scale = (u64) (u32) sPerfMeter.unk1C * 0xB9B31 / (sPerfMeter.unk28 - sPerfMeter.unk20 + 1);
        h = (sPerfMeter.unk2C - sPerfMeter.unk24 + 1) / 3;
        gDPPipeSync(gGfx.disp->gfxHead++);
        Gfx_SetRenderMode(2, 2);
        y = sPerfMeter.unk24;
        x = sPerfMeter.unk20;
        for (i = 0; i < 3; i++) {
            rec = &sPerfMeterRecords[idx[i]][i];
            if (rec->unk4 != 2 || rec->unk0 < 2) {
                continue;
            }
            y2 = y + h;
            for (k = 1; k < rec->unk0; k++) {
                elapsed = rec->unk48[k] - rec->unk48[k - 1U];
                x1 = (u32) (elapsed / scale) + x;
                c = rec->unk8[k - 1U];
                Gfx_SetPrimColor((c & 0xF800) >> 8, (c & 0x7C0) >> 3, (c & 0x3E) << 2, 0xFF);
                gDPFillRectangle(gGfx.disp->gfxHead++, x, y, x1 + 1, y2 * 1);
                x = x1;
            }
            x = sPerfMeter.unk20;
            y += h;
        }
        scale = (sPerfMeter.unk28 - sPerfMeter.unk20 + 1) / (u32) sPerfMeter.unk1C;
        y = sPerfMeter.unk24;
        y2 = sPerfMeter.unk2C;
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        for (i = 0; i <= sPerfMeter.unk1C; i++) {
            gDPFillRectangle(gGfx.disp->gfxHead++, x, y, x + 2, y2);
            x += scale;
        }
        gDPPipeSync(gGfx.disp->gfxHead++);
    }
}
