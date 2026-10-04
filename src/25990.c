#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A0528 {
    /* 0x000 */ f32 unk0;                           /* inferred */
    /* 0x004 */ f32 unk4;                           /* inferred */
    /* 0x008 */ f32 unk8;                           /* inferred */
    /* 0x00C */ char padC[0x7F4];                   /* maybe part of unk8[0x1FE]s32 */
};                                                  /* size = 0x800 */
/* A byte triple (func_80022480 sets one; the callers pass the addresses of triples inside
 * global structs). */
struct S_23060_3 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};
/* The header at the start of a loaded model file: offsets are from the file base. */
struct S_23060_4 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char pad6[0x2];
    /* 0x08 */ u32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ char padE[0x2];
    /* 0x10 */ u32 unk10;
    /* 0x14 */ char pad14[0x4];
    /* 0x18 */ u32 unk18;
    /* 0x1C */ char pad1C[0x2];
    /* 0x1E */ u8 unk1E[3];
    /* 0x21 */ u8 unk21[3];
};
/* An animation table entry (0xC bytes). */
struct S_23060_5 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ u32 unk8;
};
/* A joint (0x2C bytes): two indices, the sibling and child links, then translation,
 * rotation and scale. */
struct S_23060_6 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ Vec3 unk8;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ Vec3 unk20;
};
/* The graphics globals (src/1FCA0.c's D_8009F670): a 4x4 matrix at 0xC8. */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0xC0];
    /* 0x0C8 */ f32 unkC8[4][4];
    /* 0x108 */ char pad108[0x70];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};
/* (12 bytes; D_800A9CA0 holds rows of five) */
struct S_23060_7 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7[5];
};
/* An animation track (src/23060.c func_80023EA4): start frame, length, key count and the
 * offset of its keys in the model file. */
struct S_23060_8 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ char pad1[0x3];
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u32 unk10;
};
/* A key: a pose index and its duration. */
struct S_23060_9 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ f32 unk4;
};
/* The stage state (src/4FFE0.c); only the fields used here. */
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x50];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ char pad52[0x17];
    /* 0x69 */ s8 unk69;
};
/* A pose table entry (8 bytes): the offset of its keys and their count. */
struct S_23060_11 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
};
/* A joint pose (0x28 bytes): the offset of the joint path, then three vectors. */
struct S_23060_12 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ Vec3 unk1C;
};
/* An animation (0xC bytes): its length, the offset of its tracks and their count. */
struct S_23060_13 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ s16 unk8;
};
/* The controller state (src/10110.c, src/41380.c): button words at 0x56, 0x5A and 0x60. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x56];
    /* 0x56 */ u16 unk56;
    /* 0x58 */ char pad58[0x2];
    /* 0x5A */ u16 unk5A;
    /* 0x5C */ char pad5C[0x4];
    /* 0x60 */ u16 unk60;
};
/* A score entry (12 bytes, the rows of D_800A9CA0 have the same start): the score, the hits,
 * the ship, three name letters at 0x7; in the results state also the rank at 0xA and the
 * name cursor at 0xB. */
struct S_D_800A0554 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s8 unk6;
    /* 0x7 */ s8 unk7[3];
    /* 0xA */ s8 unkA;
    /* 0xB */ s8 unkB;
};
/* The results state, the unit's only .bss object (0x20 bytes at 0x800A0540): the completion
 * percentage, the camera angles (func_80025D04 advances the angle at 0x8), the mode, a step
 * counter at 0x11, the stage rating, then the new score entry at 0x14 (D_800A0554, a linker
 * alias). */
struct S_D_800A0540 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x14 */ struct S_D_800A0554 unk14;
};
/* A float key: a time and a value. */
struct S_23060_10 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ f32 unk4;
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xA014];
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ char padE020[0x40];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2BC];
    /* 0xE35C */ u8 unkE35C;
};
/* A model (0x30 bytes, func_80022CA0 and func_80022CF0 allocate one). */
struct S_23060_0 {
    /* 0x00 */ struct S_23060_4 *unk0;
    /* 0x04 */ struct S_23060_5 *unk4;
    /* 0x08 */ struct S_23060_6 *unk8;
    /* 0x0C */ struct S_23060_6 *unkC;
    /* 0x10 */ struct S_23060_6 *unk10;
    /* 0x14 */ struct S_23060_6 *unk14;
    /* 0x18 */ f32 (*unk18)[4][4];
    /* 0x1C */ u8 *unk1C;
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ char pad24[0x4];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
};
/* An animation player: the model, the current and end frames, the speed, and two animation
 * indices. Entities embed one (0x9C in the src/483C0.c objects, 0xFC in D_800A3580). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
/* The player (src/41890.c); only the fields used here: three ship models' animation
 * players at 0x110 and the score fields. */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x110];
    /* 0x110 */ struct S_23060_2 unk110[3];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ char pad152[0x2];
    /* 0x154 */ s8 unk154;
};
struct S_23060_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
extern struct S_D_800A0528 D_800A0528;
struct S_D_800A0540 D_800A0540;
extern struct S_D_800899D0 D_800899D0;
extern u16 D_80089A30;
extern struct S_D_800A0554 D_800A0554;
extern s8 D_800A055E;
extern s8 D_800A055F;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800A3580 D_800A3580;
extern u32 D_8007FFA4[];
extern s8 D_800A9E84[3];
extern u8 D_7888B0[];
extern u8 D_78DD70[];
void func_8005BA80(uObjBg *);
extern f32 D_80082F60; /* 1.01f */
extern u16 D_800AB920;
s32 func_80024E00(void);
void func_80024FD8(void);
void func_80025530(void);
f32 func_800236E4(f32, f32, f32);
void *func_80053904(void *, void *);
void *memcpy(void *, void *, u32);
void func_800234C8(struct S_23060_2 *, void (*)(struct S_23060_0 *, s16));
extern s16 D_8009F860;
extern struct S_D_8009F670 D_8009F670;
extern struct S_23060_7 D_800A9CA0[];
extern struct S_23060_7 D_800A9DD0[];
extern u8 D_800A0550;
/* The font metrics (src/1D060.c): character width at 0x8, line height at 0xA, the large
 * font's width at 0xE. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x2];
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern char D_8009E430[];
extern char *D_8007FFE0[];
extern char *D_8007FFF4[];
extern char D_800A1800[];
extern uObjTxtr D_8009F830;
extern uObjBg D_8009F808;
extern f32 D_800A0544;
extern f32 D_800A0548;
extern f32 D_800A054C;
extern u8 D_800A0551;
extern s16 D_800A0558;
extern s8 D_800A055A;
extern s8 D_800A055B;
extern s8 D_800A055C;
extern s8 D_800A055D;
int sprintf(char *, const char *, ...);
void func_80020808(u8, u8);
void func_8001CBEC(s16, s16, char *, s32);
void func_8001F000(char *);
f32 __sinf(f32);
f32 __cosf(f32);
extern f32 D_80075690;
extern f32 D_80075694;
extern f32 D_80075698;
extern struct S_D_8009F674 *D_8009F674;
extern f32 D_800A04E8[4][4];
extern f32 D_8009F868[][4][4];
extern s32 D_8009F800;
void func_800254F4(void);

/* The name entry alphabet. */
u8 D_800756A0[28] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ.";

s8 func_80024D90(u32 arg0) {
    struct S_23060_7 *p;
    s16 i;

    p = &D_800A9CA0[D_800A0550 * 5];
    for (i = 0; i < 5; i++, p++) {
        if (p->unk0 < arg0) {
            return i;
        }
    }
    return -1;
}

s32 func_80024E00(void) {
    struct S_D_800A0554 *e = &D_800A0554;
    s8 *rank = &D_800A055E;
    u16 buttons;

    if (*rank == -1 && (D_800899D0.unk60 & 0x9000)) {
        return 1;
    }
    if (e->unkB != -1) {
        buttons = D_800899D0.unk56 | D_800899D0.unk60 | D_800899D0.unk5A;
        if (buttons & 0x100) {
            e->unk7[e->unkB]++;
            if (e->unk7[e->unkB] >= 27) {
                e->unk7[e->unkB] = 0;
            }
        }
        if (buttons & 0x200) {
            e->unk7[e->unkB]--;
            if (e->unk7[e->unkB] < 0) {
                e->unk7[e->unkB] = 26;
            }
        }
        if (buttons & 0x300) {
            func_80000D70(0xDC);
        }
        if (e->unkB > 0 && (D_800899D0.unk60 & 0x4000)) {
            e->unkB--;
            func_80000D70(0xDD);
        }
        if (D_800899D0.unk60 & 0x8000) {
            func_80000D70(0xD9);
            if (++e->unkB >= 3) {
                e->unkB = -1;
            }
        }
    } else if (D_800899D0.unk60 & 0x9000) {
        func_80000D70(0xDA);
        return 1;
    } else if (*rank != -1 && (D_800899D0.unk60 & 0x4000)) {
        e->unkB = 2;
        func_80000D70(0xDD);
    }
    return 0;
}

void func_80024FD8(void) {
    struct S_D_800A0554 *e = &D_800A0554;
    struct S_23060_7 *p;
    u8 *dst;
    s16 i;
    s16 j;

    p = &D_800A9DD0[D_800A0540.unk10 * 3 + D_800A0540.unk14.unk6];
    if (p->unk0 < D_800A0540.unk14.unk0) {
        p->unk0 = e->unk0;
        p->unk4 = e->unk4;
        p->unk6 = (e->unk6 & 3) | ((D_800A0540.unk12 & 3) << 2);
        dst = p->unk7;
        for (j = 0; j < 3; j++) {
            *dst++ = D_800756A0[e->unk7[j]];
        }
        *dst = 0;
    }
    if ((s32) e->unk0 != -1 && e->unkA != -1) {
        p = &D_800A9CA0[D_800A0540.unk10 * 5];
        for (i = 4; i > e->unkA; i--) {
            memcpy(&p[i], &p[i - 1], sizeof(struct S_23060_7));
        }
        p = &D_800A9CA0[D_800A0540.unk10 * 5 + e->unkA];
        p->unk0 = e->unk0;
        p->unk4 = e->unk4;
        p->unk6 = (e->unk6 & 3) | ((D_800A0540.unk12 & 3) << 2);
        dst = p->unk7;
        for (j = 0; j < 3; j++) {
            *dst++ = D_800756A0[e->unk7[j]];
            D_800A9E84[j] = e->unk7[j];
        }
        *dst = 0;
    }
}

void func_80025248(void) {
    s16 i;
    s8 c;
    s32 score;
    struct S_D_800A0554 *e = &D_800A0540.unk14;
    s8 *rank = &e->unkA;
    s8 *cursor = &e->unkB;

    D_800A0540.unk11 = 0;
    if (D_800A94B0.unk50 < 3) {
        D_800A0540.unk10 = D_800A94B0.unk50;
    } else {
        D_800A0540.unk10 = D_800A94B0.unk69 + 3;
    }
    D_800A0540.unk10--;
    D_800A0540.unk0 = (f32) (score = D_800A3580.unk14C) / D_8007FFA4[D_800A0540.unk10] * 100.0f;
    D_800A0540.unk14.unk0 = score;
    D_800A0540.unk14.unk4 = D_800A3580.unk150;
    D_800A0540.unk14.unk6 = D_800A3580.unk154;
    *rank = func_80024D90(score);
    *cursor = 0;
    for (i = 0; i < 3; i++) {
        c = D_800A9E84[i];
        e->unk7[i] = c;
        if (c >= 27) {
            e->unk7[i] = 0;
            D_800A9E84[i] = 0;
        }
    }
    if (*rank == -1) {
        *cursor = -1;
    } else {
        func_80000D70(0x2B9);
    }
    D_800A0540.unk12 = func_8003F304(D_800A3580.unk14C, D_800A3580.unk150, D_800A3580.unk154, D_800A0540.unk10);
    D_8009F670.unk190 = func_80053904(D_7888B0, D_78DD70);
    D_8009F670.unk198.b.imageW = 160 << 3;
    D_8009F670.unk198.b.imageH = 120 << 3;
    D_8009F670.unk198.b.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.b.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.b.imageX = 0;
    D_8009F670.unk198.b.imageY = 0;
    D_8009F670.unk198.b.frameX = 0;
    D_8009F670.unk198.b.frameY = 0;
    D_8009F670.unk198.b.imagePtr = (u64 *) 0x01000008;
    D_8009F670.unk198.b.imageLoad = G_BGLT_LOADTILE;
    D_8009F670.unk198.b.imageFmt = G_IM_FMT_CI;
    D_8009F670.unk198.b.imageSiz = G_IM_SIZ_8b;
    D_8009F670.unk198.b.imagePal = 0;
    D_8009F670.unk198.b.imageFlip = 0;
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.tlut.type = G_OBJLT_TLUT;
    D_8009F670.unk1C0.tlut.image = (u64 *) 0x01012C10;
    D_8009F670.unk1C0.tlut.phead = 0x100;
    D_8009F670.unk1C0.tlut.pnum = 0xFF;
    D_8009F670.unk1C0.tlut.zero = 0;
    D_8009F670.unk1C0.tlut.sid = 0;
    D_8009F670.unk1C0.tlut.flag = 0x01012C10;
    D_8009F670.unk1C0.tlut.mask = -1;
    func_80040C90();
    D_800A0540.unk4 = 45.0f;
    D_800A0540.unk8 = 0.0f;
    D_800A0540.unkC = 80.0f;
    func_8001DE2C();
    func_80021848(0.0f, 0.0f, 50.0f);
    func_80021868(0.0f, 0.0f, 0.0f);
    func_80021888(2, 1, 0);
    func_80003040(0x11);
}


void func_800254F4(void) {
    func_800031FC();
    func_800536D8(D_8009F800);
    func_80040D84();
    func_8001DE5C();
}

void func_80025530(void) {
    s16 line[2];
    f32 mf[4][4];
    s8 *rank = &D_800A055E;

    func_80021D04(1);
    func_800211BC();
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, &D_8009F830);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F808);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    if (D_800A0551 < 2) {
        func_80021D04(0);
        func_80021740();
        func_80055FE0(mf);
        func_80022560(mf, 0.0f, 0.0f, 0.0f);
        func_800228C4(mf, D_800A054C);
        func_800226D4(mf, D_800A0544);
        func_800227D0(mf, D_800A0548);
        func_80022630(mf, 1.0f, 1.0f, 1.0f);
        func_80056030(mf, D_8009F670.unk4->unkE060, D_8009F868);
        gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, 0x7F7F7F00);
        func_80023598(&D_800A3580.unk110[D_800A055A]);
        func_8001CA24();
        func_800207A8(0x60, 0x80, 0xFF, 0xFF);
        sprintf(D_8009E430, "%s MODE RESULT", D_8007FFE0[D_800A0550]);
        func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1), 20,
                     D_8009E430, 0);
        if (*rank == -1) {
            sprintf(D_8009E430, "SCORE %9d", D_800A0554.unk0);
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                         D_8009E4B0.unkA * 4, D_8009E430, 0);
            line[1] = 5;
            sprintf(D_8009E430, "HIT   %9d", D_800A0558);
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                         line[1] * D_8009E4B0.unkA, D_8009E430, 0);
        } else {
            sprintf(D_8009E430, "ENTRY YOUR NAME %c%c%c", D_800756A0[D_800A055B], D_800756A0[D_800A055C],
                    D_800756A0[D_800A055D]);
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                         D_8009E4B0.unkA * 3, D_8009E430, 0);
            line[1] = 5;
            sprintf(D_8009E430, "RANK        %d%s", *rank + 1, D_8007FFF4[*rank]);
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                         line[1] * D_8009E4B0.unkA, D_8009E430, 0);
            line[1]++;
            sprintf(D_8009E430, "SCORE %9d", D_800A0554.unk0);
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                         line[1] * D_8009E4B0.unkA, D_8009E430, 0);
            line[1]++;
            sprintf(D_8009E430, "HIT   %9d", D_800A0558);
            func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unk8) >> 1),
                         line[1] * D_8009E4B0.unkA, D_8009E430, 0);
            if (D_800A055F != -1) {
                func_8000B5E0((D_800A055F + 0x10) * D_8009E4B0.unk8 + 0x2C, D_8009E4B0.unkA * 3 - 1,
                              D_8009E4B0.unk8, D_8009E4B0.unkA, 0x40, 0x40, 0xFF, 0x80);
                func_80020808(3, 7);
            }
        }
        func_8001DE80();
        func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
        sprintf(D_8009E430, "PASSWORD %s", D_800A1800);
        func_8001F000(D_8009E430);
        func_8001DF74((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unkE) >> 1), 200,
                     D_8009E430);
        sprintf(D_8009E430, "\202k\202d\202u\202d\202k\201@\202n\202e\201@\202`\202b\202g\202h\202d\202u\202d\202l\202d\202m\202s");
        func_8001DF74((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unkE) >> 1), 148,
                     D_8009E430);
        sprintf(D_8009E430, "%.1f%%", D_800A0540.unk0);
        func_8001F000(D_8009E430);
        func_8001DF74((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_8009E430) * D_8009E4B0.unkE) >> 1), 160,
                     D_8009E430);
    }
}

u16 func_80025D04(void) {
    D_800A0540.unk8 += 1.0f;
    if (D_800A0540.unk8 > 360.0f) {
        D_800A0540.unk8 -= 360.0f;
    }
    switch (D_800A0540.unk11) {
        case 0:
            if (func_80024E00() != 0) {
                func_80024FD8();
                func_8000E298(1);
                func_8001F9C0(6, 8, 0, 0, 0);
                func_80003238(0x3C);
                D_800A0540.unk11++;
            }
            break;
        case 1:
            if (!(D_8009F670.unk184 & 0xB)) {
                D_8009F670.unk184 = 0;
                func_800254F4();
                func_80054E20();
                return D_800AB920;
            }
            break;
    }
    func_80025530();
    return 0x20;
}
