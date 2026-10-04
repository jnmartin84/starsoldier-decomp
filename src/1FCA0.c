/* The timing meters (PerfMeter_Init ... PerfMeter_Draw). src/1FCA0.c was two translation units:
 * this one ends at 0x8001F9C0 (INFERRED: the only 16-aligned function start between
 * PerfMeter_Draw and Gfx_DrawMotionBlur) and its .rodata is PerfMeter_Draw's 1.1 padded to 16
 * (0x80082F00-0x80082F10, MEASURED: the zero double at 0x80082F08 is no code's); the graphics
 * unit continues in src/205C0.c. */

#include "common.h"
#include <PR/gs2dex.h>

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
/* (src/483C0.c has another view of this object) */
struct S_D_800ABC28 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ u8 unk2;
};
/* A graphics task record (0x68 bytes, three in the display state): the display list start
 * and end. */
struct S_1FCA0_2 {
    /* 0x00 */ Gfx *unk0;
    /* 0x04 */ Gfx *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ OSMesgQueue *unk14;
    /* 0x18 */ OSTask unk18;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ char pad5C[0x4];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s8 unk64;
    /* 0x65 */ char pad65[0x3];
};
/* The display state gGfx.unk4 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ struct S_1FCA0_2 *unk4;
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0x4];
    /* 0x0010 */ Gfx unk10[0x1400];
    /* 0xA010 */ Vp unkA010;
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ Mtx unkE020;
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ LookAt unkE0A0[8];
    /* 0xE1A0 */ Hilite unkE1A0[8];
    /* 0xE220 */ struct S_1FCA0_2 unkE220[3];
    /* 0xE358 */ u32 unkE358;
    /* 0xE35C */ u8 unkE35C;
    /* 0xE35D */ u8 unkE35D;
    /* 0xE35E */ u8 unkE35E;
    /* 0xE35F */ u8 unkE35F;
};
/* The graphics globals. */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ Vec3 unk8;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ f32 unk30;
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ f32 unk44;
    /* 0x048 */ char pad48[0x40];
    /* 0x088 */ f32 unk88[4][4];
    /* 0x0C8 */ f32 unkC8[4][4];
    /* 0x108 */ char pad108[0x40];
    /* 0x148 */ f32 unk148;
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ f32 unk158;
    /* 0x15C */ f32 unk15C;
    /* 0x160 */ f32 unk160;
    /* 0x164 */ f32 unk164;
    /* 0x168 */ u32 unk168;
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ s16 unk170;
    /* 0x172 */ s16 unk172;
    /* 0x174 */ s16 unk174;
    /* 0x176 */ s16 unk176;
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ u8 unk17C;
    /* 0x17D */ u8 unk17D;
    /* 0x17E */ u8 unk17E;
    /* 0x17F */ u8 unk17F;
    /* 0x180 */ u8 unk180;
    /* 0x181 */ u8 unk181;
    /* 0x182 */ u8 unk182;
    /* 0x183 */ u8 unk183;
    /* 0x184 */ s8 unk184;
    /* 0x185 */ s8 unk185;
    /* 0x186 */ u8 unk186;
    /* 0x187 */ u8 unk187;
    /* 0x188 */ u8 unk188;
    /* 0x189 */ struct S_23060_3 unk189;
    /* 0x18C */ char pad18C[0x4];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};                                                  /* size = 0x1D8 */
extern u64 D_800A9C70;
extern struct S_D_8009F674 D_8010E800[];
extern void *gFramebuffers[];
void *memcpy(void *, const void *, s32);
void *File_LoadCompressed(void *, void *);
extern u8 D_78DD70[];
extern u8 D_7910F0[];
extern struct S_D_800ABC28 gScreenScratch;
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
extern struct S_D_8009F670 gGfx;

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
            sPerfMeter.unk28 = gGfx.unk178 - 60;
            sPerfMeter.unk24 = gGfx.unk17A - 34;
            sPerfMeter.unk2C = gGfx.unk17A - 24;
        } else {
            sPerfMeter.unk20 = 30;
            sPerfMeter.unk28 = gGfx.unk178 - 30;
            sPerfMeter.unk24 = gGfx.unk17A - 17;
            sPerfMeter.unk2C = gGfx.unk17A - 12;
        }
        scale = (u64) (u32) sPerfMeter.unk1C * 0xB9B31 / (sPerfMeter.unk28 - sPerfMeter.unk20 + 1);
        h = (sPerfMeter.unk2C - sPerfMeter.unk24 + 1) / 3;
        gDPPipeSync(gGfx.unk4->unk8++);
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
                gDPFillRectangle(gGfx.unk4->unk8++, x, y, x1 + 1, y2 * 1);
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
            gDPFillRectangle(gGfx.unk4->unk8++, x, y, x + 2, y2);
            x += scale;
        }
        gDPPipeSync(gGfx.unk4->unk8++);
    }
}
