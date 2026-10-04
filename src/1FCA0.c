/* The timing meters (PerfMeter_Init ... PerfMeter_Draw). src/1FCA0.c was two translation units:
 * this one ends at 0x8001F9C0 (INFERRED: the only 16-aligned function start between
 * PerfMeter_Draw and Gfx_DrawMotionBlur) and its .rodata is PerfMeter_Draw's 1.1 padded to 16
 * (0x80082F00-0x80082F10, MEASURED: the zero double at 0x80082F08 is no code's); the graphics
 * unit continues in src/205C0.c. */

#include "common.h"


extern u64 D_800A9C70;
extern DisplayState D_8010E800[];
extern void *gFramebuffers[];
void *memcpy(void *, const void *, s32);
void *File_LoadCompressed(void *, void *);
extern u8 D_78DD70[];
extern u8 D_7910F0[];
extern ScreenScratch gScreenScratch;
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

PerfMeter sPerfMeter;
PerfRecord sPerfMeterRecords[4][3];
extern GfxGlobals gGfx;

void PerfMeter_Init(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        sPerfMeter.done[i] = -1;
        sPerfMeter.cur[i] = 0;
        sPerfMeterRecords[0][i].state = 2;
        sPerfMeterRecords[1][i].state = 2;
        sPerfMeterRecords[2][i].state = 2;
        sPerfMeterRecords[3][i].state = 2;
    }
    sPerfMeter.scaleHold = 0;
    sPerfMeter.frames = 2;
}

void PerfMeter_Mark(s32 meter, s32 color) {
    PerfRecord *rec = &sPerfMeterRecords[sPerfMeter.cur[meter]][meter];

    if (rec->state == 1) {
        rec->color[rec->markCount] = color;
        if (rec->markCount != 0) {
            rec->time[rec->markCount] = osGetTime();
        } else {
            rec->time[rec->markCount] = D_800A9C70;
        }
        if (rec->markCount < 15) {
            rec->markCount++;
        }
    }
}

void PerfMeter_Begin(s32 meter, s32 color) {
    PerfRecord *rec = &sPerfMeterRecords[sPerfMeter.cur[meter]][meter];

    if (rec->state == 2) {
        rec->markCount = 0;
        rec->state = 1;
        PerfMeter_Mark(meter, color);
    }
}

void PerfMeter_End(s32 meter) {
    PerfRecord *rec = &sPerfMeterRecords[sPerfMeter.cur[meter]][meter];

    PerfMeter_Mark(meter, 0x10001);
    rec->state = 2;
    if (rec->markCount >= 2) {
        sPerfMeter.done[meter] = sPerfMeter.cur[meter];
        sPerfMeter.cur[meter] = (sPerfMeter.cur[meter] + 1) & 3;
    }
}

void PerfMeter_Draw(void) {
    u32 i;
    s32 k;
    PerfRecord *rec;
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
        if ((idx[i] = sPerfMeter.done[i]) == -1) {
            return;
        }
    }
    max = 0;
    for (i = 0; i < 3; i++) {
        rec = &sPerfMeterRecords[idx[i]][i];
        if (rec->state == 2 && rec->markCount >= 2) {
            elapsed = rec->time[rec->markCount - 1] - rec->time[0];
            if (elapsed > max) {
                max = elapsed;
            }
        }
    }
    if ((u32) sPerfMeter.frames >= 6 && max < 0x3A07F5) {
        sPerfMeter.frames = 5;
    }
    if ((f64) max * 1.1 < (u64) (u32) (sPerfMeter.frames - 1) * 0xB9B31) {
        if (sPerfMeter.scaleHold > 60.0f) {
            sPerfMeter.scaleHold = 0;
            sPerfMeter.frames--;
        } else {
            sPerfMeter.scaleHold += 2;
        }
    }
    if (max > (u64) (u32) sPerfMeter.frames * 0xB9B31) {
        sPerfMeter.frames = (u32) (max / 0xB9B31) + 1;
        sPerfMeter.scaleHold = 0;
    }
    if ((u32) sPerfMeter.frames < 2) {
        sPerfMeter.frames = 2;
    }
    if ((u32) sPerfMeter.frames < 6) {
        if (D_800A9C84 & 2) {
            sPerfMeter.x0 = 60;
            sPerfMeter.x1 = gGfx.screenWidth - 60;
            sPerfMeter.y0 = gGfx.screenHeight - 34;
            sPerfMeter.y1 = gGfx.screenHeight - 24;
        } else {
            sPerfMeter.x0 = 30;
            sPerfMeter.x1 = gGfx.screenWidth - 30;
            sPerfMeter.y0 = gGfx.screenHeight - 17;
            sPerfMeter.y1 = gGfx.screenHeight - 12;
        }
        scale = (u64) (u32) sPerfMeter.frames * 0xB9B31 / (sPerfMeter.x1 - sPerfMeter.x0 + 1);
        h = (sPerfMeter.y1 - sPerfMeter.y0 + 1) / 3;
        gDPPipeSync(gGfx.disp->gfxHead++);
        Gfx_SetRenderMode(2, 2);
        y = sPerfMeter.y0;
        x = sPerfMeter.x0;
        for (i = 0; i < 3; i++) {
            rec = &sPerfMeterRecords[idx[i]][i];
            if (rec->state != 2 || rec->markCount < 2) {
                continue;
            }
            y2 = y + h;
            for (k = 1; k < rec->markCount; k++) {
                elapsed = rec->time[k] - rec->time[k - 1U];
                x1 = (u32) (elapsed / scale) + x;
                c = rec->color[k - 1U];
                Gfx_SetPrimColor((c & 0xF800) >> 8, (c & 0x7C0) >> 3, (c & 0x3E) << 2, 0xFF);
                gDPFillRectangle(gGfx.disp->gfxHead++, x, y, x1 + 1, y2 * 1);
                x = x1;
            }
            x = sPerfMeter.x0;
            y += h;
        }
        scale = (sPerfMeter.x1 - sPerfMeter.x0 + 1) / (u32) sPerfMeter.frames;
        y = sPerfMeter.y0;
        y2 = sPerfMeter.y1;
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        for (i = 0; i <= sPerfMeter.frames; i++) {
            gDPFillRectangle(gGfx.disp->gfxHead++, x, y, x + 2, y2);
            x += scale;
        }
        gDPPipeSync(gGfx.disp->gfxHead++);
    }
}
