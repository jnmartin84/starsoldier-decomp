#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A0528 {
    /* 0x000 */ f32 unk0;                           /* inferred */
    /* 0x004 */ f32 unk4;                           /* inferred */
    /* 0x008 */ f32 unk8;                           /* inferred */
};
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
/* The graphics globals (src/1FCA0.c's D_8009F670): the camera position at 0x8 (declared
 * `f32[3]` here, as in src/10B20.c: func_800244D8's final adds need it), a 4x4 matrix at 0xC8. */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ f32 unk8[3];
    /* 0x014 */ char pad14[0xB4];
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
/* (12 bytes; gScoreTable holds rows of five) */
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
    /* 0x00 */ char pad0[0x4C];
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ char pad4E[0x2];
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
/* A score entry (12 bytes, the rows of gScoreTable have the same start): the score, the hits,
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
extern struct S_D_800A0540 D_800A0540;
extern struct S_D_800899D0 D_800899D0;
extern u16 D_80089A30;
extern struct S_D_800A0554 D_800A0554;
extern s8 D_800A055E;
extern s8 D_800A055F;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 D_800A3580;
extern u32 gRankScores[];
extern s8 gLastName[3];
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern u16 gMenuState;
f32 func_800236E4(f32 a, f32 b, f32 t);
void *File_LoadCompressed(void *, void *);
void *memcpy(void *, void *, u32);
void func_80022B50(struct S_23060_0 *model, s32 header);
void func_80022DEC(struct S_23060_0 *model, s16 part);
void func_800234C8(struct S_23060_2 *player, void (*cb)(struct S_23060_0 *, s16));
extern struct S_D_8009F670 D_8009F670;
extern Vec3 D_8009F678; /* D_8009F670.unk8 */
extern struct S_23060_7 gScoreTable[];
extern struct S_23060_7 gPasswordTable[];
extern u8 D_800756A0[];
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
extern char *gModeNames[];
extern char *gRankSuffixes[];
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
extern char D_80082F90[]; /* "%s MODE RESULT" */
extern char D_80082FA0[]; /* "SCORE %9d" */
extern char D_80082FAC[]; /* "HIT   %9d" */
extern char D_80082FB8[]; /* "ENTRY YOUR NAME %c%c%c" */
extern char D_80082FD0[]; /* "RANK        %d%s" */
extern char D_80082FE4[]; /* "SCORE %9d" */
extern char D_80082FF0[]; /* "HIT   %9d" */
extern char D_80082FFC[]; /* "PASSWORD %s" */
extern char D_80083008[]; /* a Shift-JIS line */
extern char D_80083034[]; /* "%.1f%%" */
int sprintf(char *, const char *, ...);
void func_80023BB0(struct S_23060_0 *model, s16 pose, u8 second);
void func_80023DBC(struct S_23060_0 *model, f32 t);
void func_800230F0(struct S_23060_0 *model, struct S_23060_6 *joint, u8 *pushed);
void func_800239A4(struct S_23060_0 *model, s16 pose, f32 weight);
void func_80023F98(struct S_23060_0 *model, struct S_23060_8 *track, f32 frame);
f32 __sinf(f32);
f32 __cosf(f32);
void func_800226D4(f32 mtx[4][4], f32 angle);
void func_800227D0(f32 mtx[4][4], f32 angle);
void func_800228C4(f32 mtx[4][4], f32 angle);
extern struct S_D_8009F674 *D_8009F674;
extern s32 D_8009F800;
void func_80022460(f32 x, f32 y, f32 z);
void func_80022480(struct S_23060_0 *triple, u8 first, u8 second, u8 third);
void func_80022D40(struct S_23060_0 *model);
void func_80023748(struct S_23060_1 *out, struct S_23060_1 *a, struct S_23060_1 *b, f32 t);
f32 func_80023818(f32 a, f32 b, f32 t);
void func_80023948(struct S_23060_1 *v, struct S_23060_1 *a, struct S_23060_1 *b, f32 t);

/* Degrees to radians, per axis (func_800226D4, func_800227D0, func_800228C4). */
f32 D_80075690 = 0.017453292f;
f32 D_80075694 = 0.017453292f;
f32 D_80075698 = 0.017453292f;
/* The matrix stack: its depth and fifty matrices; a scratch matrix; a translation. */
s16 D_8009F860;
f32 D_8009F868[50][4][4];
f32 D_800A04E8[4][4];
struct S_D_800A0528 D_800A0528;

void func_80022460(f32 x, f32 y, f32 z) {
    D_800A0528.unk0 = x;
    D_800A0528.unk4 = y;
    D_800A0528.unk8 = z;
}


void func_80022480(struct S_23060_0 *triple, u8 first, u8 second, u8 third) {
    ((struct S_23060_3 *)triple)->unk0 = first;
    ((struct S_23060_3 *)triple)->unk1 = second;
    ((struct S_23060_3 *)triple)->unk2 = third;
}

void func_8002249C(f32 mtx[4][4], Vec3 *angles, u8 *order) {
    s16 i;

    for (i = 0; i < 3; i++, order++) {
        switch (*order) {
        case 0:
            func_800226D4(mtx, angles->x);
            break;
        case 1:
            func_800227D0(mtx, angles->y);
            break;
        case 2:
            func_800228C4(mtx, angles->z);
            break;
        }
    }
}

void func_80022560(f32 mtx[4][4], f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 0; i < 4; i++) {
        mtx[3][i] += mtx[0][i] * x + mtx[1][i] * y + mtx[2][i] * z;
    }
}

void func_80022630(f32 mtx[4][4], f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 0; i < 3; i++) {
        mtx[0][i] *= x;
        mtx[1][i] *= y;
        mtx[2][i] *= z;
    }
    func_80022460(x, y, z);
}

void func_800226D4(f32 mtx[4][4], f32 angle) {
    f32 c;
    f32 s;
    s32 i;
    s32 j;
    f32 tmp[3];

    tmp[0] = angle * D_80075690;
    s = __sinf(tmp[0]);
    c = __cosf(tmp[0]);
    for (j = 0; j < 3; j++) {
        tmp[j] = mtx[1][j];
    }
    for (j = 0; j < 3; j++) {
        mtx[1][j] = tmp[j] * c + mtx[2][j] * s;
        mtx[2][j] = -tmp[j] * s + mtx[2][j] * c;
    }
}

void func_800227D0(f32 mtx[4][4], f32 angle) {
    f32 c;
    f32 s;
    s32 i;
    s32 j;
    f32 tmp[3];

    tmp[0] = angle * D_80075694;
    s = __sinf(tmp[0]);
    c = __cosf(tmp[0]);
    for (j = 0; j < 3; j++) {
        tmp[j] = mtx[0][j];
    }
    for (j = 0; j < 3; j++) {
        mtx[0][j] = tmp[j] * c - mtx[2][j] * s;
        mtx[2][j] = tmp[j] * s + mtx[2][j] * c;
    }
}

void func_800228C4(f32 mtx[4][4], f32 angle) {
    f32 c;
    f32 s;
    s32 i;
    s32 j;
    f32 tmp[3];

    tmp[0] = angle * D_80075698;
    s = __sinf(tmp[0]);
    c = __cosf(tmp[0]);
    for (j = 0; j < 3; j++) {
        tmp[j] = mtx[0][j];
    }
    for (j = 0; j < 3; j++) {
        mtx[0][j] = tmp[j] * c + mtx[1][j] * s;
        mtx[1][j] = -tmp[j] * s + mtx[1][j] * c;
    }
}

void func_800229C0(f32 dst[4][4], f32 src[4][4]) {
    f32 det;
    f32 a02, a12, a22;
    f32 a00, a10, a20;
    f32 a01, a11, a21;
    f32 p[6];

    det = 0.0f;
    a02 = src[0][2];
    a12 = src[1][2];
    a22 = src[2][2];
    a00 = src[0][0];
    a10 = src[1][0];
    a20 = src[2][0];
    a01 = src[0][1];
    a11 = src[1][1];
    a21 = src[2][1];
    p[5] = a00 * a11;
    p[4] = a10 * a21;
    p[3] = a20 * a01;
    p[2] = a00 * a21;
    p[1] = a10 * a01;
    p[0] = a20 * a11;
    det = (p[5] * a22 + p[4] * a02 + p[3] * a12) - (p[0] * a02 + (p[1] * a22 + p[2] * a12));
    dst[0][0] = (a11 * a22 - a21 * a12) / det;
    dst[1][0] = (a20 * a12 - a10 * a22) / det;
    dst[2][0] = (p[4] - p[0]) / det;
    dst[0][1] = (a21 * a02 - a01 * a22) / det;
    dst[1][1] = (a00 * a22 - a20 * a02) / det;
    dst[2][1] = (p[3] - p[2]) / det;
    dst[0][2] = (a01 * a12 - a11 * a02) / det;
    dst[1][2] = (a10 * a02 - a00 * a12) / det;
    dst[2][2] = (p[5] - p[1]) / det;
}

void func_80022B50(struct S_23060_0 *model, s32 header) {
    u8 *src;

    model->unk2E = 0;
    model->unk8 = NULL;
    model->unkC = NULL;
    model->unk10 = NULL;
    model->unk14 = NULL;
    model->unk18 = NULL;
    model->unk1C = NULL;
    model->unk28 = 1.01f;
    if (header != 0) {
        model->unk0 = (struct S_23060_4 *) (model->unk20 + ((u32) header & 0xFFFFFF));
        model->unk4 = (struct S_23060_5 *) (model->unk20 + (model->unk0->unk0 & 0xFFFFFF));
        model->unk18 = func_8003ECB4(model->unk0->unk4 * sizeof(f32[4][4]));
        if (model->unk0->unkC != 0) {
            model->unk1C = func_8003ECB4(model->unk0->unkC);
            model->unk8 = func_8003ECB4(model->unk0->unkC * sizeof(struct S_23060_6));
            model->unkC = func_8003ECB4(model->unk0->unkC * sizeof(struct S_23060_6));
            model->unk10 = func_8003ECB4(model->unk0->unkC * sizeof(struct S_23060_6));
            src = model->unk20 + (model->unk0->unk8 & 0xFFFFFF);
            memcpy(model->unk8, src, model->unk0->unkC * sizeof(struct S_23060_6));
        }
    }
}

struct S_23060_0 *func_80022CA0(s32 header, void *romStart, void *romEnd) {
    struct S_23060_0 *model;

    model = func_8003ECB4(0x30);
    model->unk20 = File_Load(romStart, romEnd);
    func_80022B50(model, header);
    return model;
}

struct S_23060_0 *func_80022CF0(s32 header, void *romStart, void *romEnd) {
    struct S_23060_0 *model;

    model = func_8003ECB4(0x30);
    model->unk20 = File_LoadCompressed(romStart, romEnd);
    func_80022B50(model, header);
    return model;
}


void func_80022D40(struct S_23060_0 *model) {
    void *matrices;
    void *flags;
    void *joints;
    void *pose0;
    void *pose1;
    void *saved;

    File_Release(model->unk20);
    matrices = model->unk18;
    if (matrices != NULL) {
        Mem_FreeDeferred(matrices);
    }
    flags = model->unk1C;
    if (flags != NULL) {
        Mem_FreeDeferred(flags);
    }
    joints = model->unk8;
    if (joints != NULL) {
        Mem_FreeDeferred(joints);
    }
    pose0 = model->unkC;
    if (pose0 != NULL) {
        Mem_FreeDeferred(pose0);
    }
    pose1 = model->unk10;
    if (pose1 != NULL) {
        Mem_FreeDeferred(pose1);
    }
    saved = model->unk14;
    if (saved != NULL) {
        Mem_FreeDeferred(saved);
    }
    Mem_FreeDeferred(model);
}

void func_80022DEC(struct S_23060_0 *model, s16 part) {
    f32 m[4][4];

    if (model->unk4[part].unk0 & 0x8000) {
        func_80020FA8();
    } else {
        func_80021170();
    }
    switch (model->unk4[part].unk0 & 0xFFFF3FFF) {
        case 2:
            Math_MtxFIdentity(m);
            func_800229C0(m, D_8009F868[D_8009F860]);
            func_80022630(m, D_800A0528.unk0, D_800A0528.unk4, D_800A0528.unk8);
            D_8009F860++;
            Math_MtxFMul(m, D_8009F868[D_8009F860 - 1], D_8009F868[D_8009F860]);
            break;
        case 3:
            func_80020B70(D_8009F868[D_8009F860]);
            break;
        case 4:
            func_80020DFC(D_8009F868[D_8009F860]);
            break;
    }
    Math_MtxFToMtx(D_8009F868[D_8009F860], &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    gSPDisplayList(D_8009F670.unk4->unk8++, ((Gfx **) &model->unk4[part])[1]);
    switch (model->unk4[part].unk0 & 0xFFFF3FFF) {
        case 2:
            D_8009F860--;
            break;
        case 3:
            func_800210F8();
            break;
        case 4:
            func_80021120();
            break;
    }
}

void func_800230A0(struct S_23060_0 *model, s16 part) {
    if (!(model->unk4[part].unk0 & 0x4000)) {
        func_80022DEC(model, part);
    }
}

void func_800230F0(struct S_23060_0 *model, struct S_23060_6 *joint, u8 *pushed) {
    s16 i;
    f32 m[4][4];

    *pushed = 0;
    Math_MtxFIdentity(m);
    for (i = 0; i < 3; i++) {
        switch (model->unk0->unk1E[i]) {
            case 0:
                if (joint->unk8.x != 0.0f || joint->unk8.y != 0.0f || joint->unk8.z != 0.0f) {
                    *pushed = 1;
                    func_80022560(m, joint->unk8.x, joint->unk8.y, joint->unk8.z);
                }
                break;
            case 1:
                if (joint->unk14.x != 0.0f || joint->unk14.y != 0.0f || joint->unk14.z != 0.0f) {
                    *pushed = 1;
                    func_8002249C(m, &joint->unk14, model->unk0->unk21);
                }
                break;
            case 2:
                if (joint->unk20.x != 1.0f || joint->unk20.y != 1.0f || joint->unk20.z != 1.0f) {
                    *pushed = 1;
                    func_80022630(m, joint->unk20.x, joint->unk20.y, joint->unk20.z);
                }
                break;
        }
    }
    if (*pushed != 0) {
        D_8009F860++;
        Math_MtxFMul(m, D_8009F868[D_8009F860 - 1], D_8009F868[D_8009F860]);
    }
}

void func_8002331C(struct S_23060_0 *model, struct S_23060_6 *joint, void (*cb)(struct S_23060_0 *, s16)) {
    u8 pushed;

    func_800230F0(model, joint, &pushed);
    if (joint->unk0 >= 0) {
        switch (model->unk4[joint->unk0].unk0 & 0xFFFF3FFF) {
            case 0:
            case 2:
            case 3:
            case 4:
                cb(model, joint->unk0);
                break;
        }
    }
    if (joint->unk6 != 0) {
        func_8002331C(model, &model->unk8[joint->unk2 + joint->unk6], cb);
    }
    if (pushed) {
        D_8009F860--;
    }
    if (joint->unk4 != 0) {
        func_8002331C(model, &model->unk8[joint->unk2 + joint->unk4], cb);
    }
}

s16 func_80023454(struct S_23060_2 *player) {
    struct S_23060_0 *model;
    s16 i;

    model = player->unk0;
    for (i = 0; i < model->unk0->unk4; i++) {
        if ((model->unk4[i].unk0 & 0xFFFF3FFF) == 1) {
            return i;
        }
    }
    return 0;
}

void func_800234C8(struct S_23060_2 *player, void (*cb)(struct S_23060_0 *, s16)) {
    struct S_23060_0 *model;
    struct S_23060_5 *entry;
    s16 idx;

    if (player->unk10 == -1) {
        player->unk10 = func_80023454(player);
    }
    D_8009F860 = 0;
    idx = player->unk10;
    model = player->unk0;
    entry = &model->unk4[idx];
    switch (entry->unk0 & 0xFFFF3FFF) {
        case 0:
        case 2:
        case 3:
        case 4:
            cb(model, idx);
            break;
        case 1:
            func_8002331C(model, entry->unk4 + model->unk8, cb);
            break;
    }
}

void func_80023598(struct S_23060_2 *player) {
    gSPSegment(D_8009F674->unk8++, 1, (u32)player->unk0->unk20 + 0x80000000);
    func_800234C8(player, func_800230A0);
}

void func_800235F0(struct S_23060_0 *model) {
    struct S_23060_6 *src;
    struct S_23060_6 *dst;
    s16 i;

    if (model->unk0->unkC != 0) {
        src = (struct S_23060_6 *)(model->unk20 + (model->unk0->unk8 & 0xFFFFFF));
        dst = model->unk8;
        for (i = 0; i < model->unk0->unkC; i++) {
            memcpy(dst++, src++, 0x2C);
        }
    }
}

void func_80023694(Vec3 *out, Vec3 *a, Vec3 *b, f32 t) {
    out->x = a->x + (b->x - a->x) * t;
    out->y = a->y + (b->y - a->y) * t;
    out->z = a->z + (b->z - a->z) * t;
}

f32 func_800236E4(f32 a, f32 b, f32 t) {
    if (a > 180.0) {
        a -= 360.0;
    }
    if (b > 180.0) {
        b -= 360.0;
    }
    return (b - a) * t + a;
}


void func_80023748(struct S_23060_1 *out, struct S_23060_1 *a, struct S_23060_1 *b, f32 t) {
    out->unk0 = func_800236E4(a->unk0, b->unk0, t);
    out->unk4 = func_800236E4(a->unk4, b->unk4, t);
    out->unk8 = func_800236E4(a->unk8, b->unk8, t);
}

void func_800237C8(Vec3 *v, Vec3 *target, f32 t) {
    v->x = v->x + (target->x - v->x) * t;
    v->y = v->y + (target->y - v->y) * t;
    v->z = v->z + (target->z - v->z) * t;
}

f32 func_80023818(f32 a, f32 b, f32 t) {
    if (a > 180.0f) {
        a -= 360.0f;
    }
    if (b > 180.0f) {
        b -= 360.0f;
    }
    return (a - b) * t;
}

void func_80023874(Vec3 *v, Vec3 *target, f32 t) {
    v->x += func_80023818(target->x, v->x, t);
    v->y += func_80023818(target->y, v->y, t);
    v->z += func_80023818(target->z, v->z, t);
}

void func_800238F8(Vec3 *v, Vec3 *target, f32 t) {
    v->x = v->x + (target->x - v->x) * t;
    v->y = v->y + (target->y - v->y) * t;
    v->z = v->z + (target->z - v->z) * t;
}




void func_80023948(struct S_23060_1 *v, struct S_23060_1 *a, struct S_23060_1 *b, f32 t) {
    v->unk0 += (a->unk0 - b->unk0) * t;
    v->unk4 += (a->unk4 - b->unk4) * t;
    v->unk8 += (a->unk8 - b->unk8) * t;
}

void func_800239A4(struct S_23060_0 *model, s16 pose, f32 weight) {
    struct S_23060_11 *entry;
    struct S_23060_12 *key;
    struct S_23060_6 *base;
    struct S_23060_6 *cur;
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    s16 n;
    s16 cnt;
    s16 *path;

    entry = &((struct S_23060_11 *) (model->unk20 + (model->unk0->unk10 & 0xFFFFFF)))[pose];
    key = (struct S_23060_12 *) (model->unk20 + (entry->unk0 & 0xFFFFFF));
    for (i = 0; i < entry->unk4; i++) {
        path = (s16 *) (model->unk20 + (key->unk0 & 0xFFFFFF));
        j = model->unk2C;
        n = path[0];
        path += 2;
        for (k = 1; k < n; k++) {
            cnt = *path;
            j += model->unk8[j].unk6;
            for (m = 0; m != cnt; m++) {
                j += model->unk8[j].unk4;
            }
            path++;
        }
        base = &((struct S_23060_6 *) (model->unk20 + (model->unk0->unk8 & 0xFFFFFF)))[j];
        cur = &model->unk8[j];
        func_80023948(&cur->unk8, &key->unk4, &base->unk8, weight);
        func_80023948(&cur->unk14, &key->unk10, &base->unk14, weight);
        func_80023948(&cur->unk20, &key->unk1C, &base->unk20, weight);
        key++;
    }
}

void func_80023B68(struct S_23060_0 *model) {
    s16 i;
    u8 *p;

    p = model->unk1C;
    for (i = 0; i < model->unk0->unkC; i++) {
        *p++ = 0;
    }
}

void func_80023BB0(struct S_23060_0 *model, s16 pose, u8 second) {
    struct S_23060_6 *base;
    struct S_23060_6 *dst;
    struct S_23060_11 *entry;
    struct S_23060_12 *key;
    struct S_23060_6 *cur;
    s16 *path;
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    s16 n;
    s16 cnt;

    base = (struct S_23060_6 *) (model->unk20 + (model->unk0->unk8 & 0xFFFFFF));
    if (second) {
        dst = model->unk10;
    } else {
        dst = model->unkC;
    }
    memcpy(dst, base, model->unk0->unkC * sizeof(struct S_23060_6));
    entry = &((struct S_23060_11 *) (model->unk20 + (model->unk0->unk10 & 0xFFFFFF)))[pose];
    key = (struct S_23060_12 *) (model->unk20 + (entry->unk0 & 0xFFFFFF));
    for (i = 0; i < entry->unk4; i++) {
        path = (s16 *) (model->unk20 + (key->unk0 & 0xFFFFFF));
        n = path[0];
        j = model->unk2C;
        path += 2;
        for (k = 1; k < n; k++) {
            cnt = *path;
            j += base[j].unk6;
            for (m = 0; m != cnt; m++) {
                j += base[j].unk4;
            }
            path++;
        }
        model->unk1C[j] = 1;
        cur = &dst[j];
        memcpy(&cur->unk8, &key->unk4, sizeof(Vec3));
        memcpy(&cur->unk14, &key->unk10, sizeof(Vec3));
        memcpy(&cur->unk20, &key->unk1C, sizeof(Vec3));
        key++;
    }
}

void func_80023DBC(struct S_23060_0 *model, f32 t) {
    struct S_23060_6 *a;
    struct S_23060_6 *b;
    struct S_23060_6 *c;
    u8 *flag;
    s16 i;

    flag = model->unk1C;
    a = model->unk8;
    b = model->unkC;
    c = model->unk10;
    for (i = 0; i < model->unk0->unkC; i++, flag++, a++, b++, c++) {
        if (*flag != 0) {
            func_80023694(&a->unk8, &b->unk8, &c->unk8, t);
            func_80023748(&a->unk14, &b->unk14, &c->unk14, t);
            func_80023694(&a->unk20, &b->unk20, &c->unk20, t);
        }
    }
}

void func_80023EA4(struct S_23060_0 *model, struct S_23060_8 *track, f32 length, f32 frame) {
    s16 i;
    f32 ratio;
    struct S_23060_9 *key = (struct S_23060_9 *)(model->unk20 + (track->unk10 & 0xFFFFFF));

    if (frame < track->unk4) {
        return;
    }
    if (track->unk4 + track->unk8 < frame) {
        return;
    }
    frame -= track->unk4;
    for (i = 0; i < track->unkE; i++, key++) {
        if (frame <= key->unk4) {
            break;
        }
        frame -= key->unk4;
    }
    ratio = frame / key->unk4;
    func_80023B68(model);
    func_80023BB0(model, key[0].unk0, 0);
    func_80023BB0(model, key[1].unk0, 1);
    func_80023DBC(model, ratio);
}

void func_80023F98(struct S_23060_0 *model, struct S_23060_8 *track, f32 frame) {
    struct S_23060_10 *keys;
    struct S_23060_10 *key;
    s16 i;
    f32 t0;
    f32 v0;
    f32 t1;
    f32 value;

    keys = (struct S_23060_10 *) (model->unk20 + (track->unk10 & 0xFFFFFF));
    if (frame < track->unk4) {
        func_800239A4(model, track->unkC, 0.0f);
        return;
    }
    for (i = 0; i < track->unkE; i++) {
        if (frame <= keys[i].unk0) {
            break;
        }
    }
    if (i >= track->unkE) {
        func_800239A4(model, track->unkC, keys[track->unkE - 1].unk4);
        return;
    }
    key = (struct S_23060_10 *) ((u8 *) keys + i * sizeof(struct S_23060_10));
    t1 = key->unk0;
    if (frame == t1) {
        value = key->unk4;
    } else {
        t0 = key[-1].unk0;
        v0 = key[-1].unk4;
        value = (frame - t0) * ((key->unk4 - v0) / (t1 - t0)) + v0;
    }
    func_800239A4(model, track->unkC, value);
}

void func_800240B0(struct S_23060_2 *player) {
    struct S_23060_13 *anim;
    struct S_23060_8 *track;
    s16 i;

    if (player->unk10 == -1) {
        player->unk10 = func_80023454(player);
    }
    if (player->unk12 != -1) {
        if (player->unk0->unk4[player->unk10].unk0 == 1) {
            player->unk0->unk2C = player->unk0->unk4[player->unk10].unk4;
        }
        func_800235F0(player->unk0);
        anim = &((struct S_23060_13 *) (player->unk0->unk20 + (player->unk0->unk0->unk18 & 0xFFFFFF)))[player->unk12];
        track = (struct S_23060_8 *) (player->unk0->unk20 + (anim->unk4 & 0xFFFFFF));
        player->unk4 += player->unkC;
        if (anim->unk0 < player->unk4) {
            player->unk4 = 0.0f;
        }
        if (player->unk4 < 0.0f) {
            player->unk4 = anim->unk0;
        }
        for (i = 0; i < anim->unk8; i++) {
            switch (track->unk0) {
                case 0:
                    func_80023EA4(player->unk0, track, anim->unk0, player->unk4);
                    break;
                case 1:
                    func_80023F98(player->unk0, track, player->unk4);
                    break;
            }
            track++;
        }
        if (player->unk8 == player->unk4) {
            player->unk12 = -1;
        }
    }
}

void func_8002428C(struct S_23060_2 *player) {
    if (player->unk0->unk14 != NULL) {
        Mem_FreeDeferred(player->unk0->unk14);
    }
    player->unk0->unk14 = func_8003ECB4(player->unk0->unk0->unkC * 0x2C);
    memcpy(player->unk0->unk14, player->unk0->unk8, player->unk0->unk0->unkC * 0x2C);
}

void func_80024324(struct S_23060_2 *player, s16 anim, f32 weight) {
    struct S_23060_6 *dst;
    struct S_23060_6 *src;
    s16 i;

    player->unk12 = anim;
    func_800240B0(player);
    player->unk12 = -1;
    src = player->unk0->unk14;
    dst = player->unk0->unk8;
    for (i = 0; i < player->unk0->unk0->unkC; i++) {
        func_80023694(&dst->unk8, &src->unk8, &dst->unk8, weight);
        func_80023748(&dst->unk14, &src->unk14, &dst->unk14, weight);
        func_80023694(&dst->unk20, &src->unk20, &dst->unk20, weight);
        src++;
        dst++;
    }
}

void func_80024400(struct S_23060_0 *model, s16 part) {
    memcpy(model->unk18[part], D_8009F868[D_8009F860], 0x40);
}

void func_8002444C(struct S_23060_2 *player) {
    player->unk0->unk2E = 1;
    func_800234C8(player, func_80024400);
}

void func_8002447C(struct S_23060_2 *player, s16 part) {
    if (player->unk0->unk2E == 0) {
        func_8002444C(player);
    }
    memcpy(D_800A04E8, player->unk0->unk18[part], 0x40);
}

/* Clamps a world point against the view: projects pos through the matrix at D_8009F670.unkC8;
 * when |x/w| or |y/w| exceeds limit or |z/w| exceeds 1 the point is clipped (the result) and, with
 * push set, moved onto the limit; then, with push set, a point within 30 of the camera is pushed
 * out to radius 30 in the horizontal plane. Three spellings carry the match
 * (pending/func_800244D8.md): the empty `if (clipped)` (one more use of clipped and one more
 * optimiser block: clipped outranks push for $a2, the m23*z product outranks y for $f0), the y
 * test sharing a source line with the else before it (the assembler breaks a scheduling tie by
 * line number), and `d[i] + cam[i]` with the camera declared f32[3]. */
s16 func_800244D8(Vec3 *pos, f32 limit, u8 push) {
    s16 clipped;
    f32 d[3];
    f32 x;
    f32 y;
    f32 z;
    f32 inv;
    f32 sx;
    f32 sy;
    f32 sz;
    f32 w;
    f32 l;
    s32 s;

    if (gStage.unk4C & 6) {
        return 0;
    }
    z = pos->z;
    x = pos->x;
    y = pos->y;
    clipped = 0;
    w = D_8009F670.unkC8[0][3] * x + D_8009F670.unkC8[1][3] * y + D_8009F670.unkC8[2][3] * z + D_8009F670.unkC8[3][3];
    if (w == 0.0f) {
        return 0;
    }
    inv = 1.0f / w;
    sx = (D_8009F670.unkC8[0][0] * x + D_8009F670.unkC8[1][0] * y + D_8009F670.unkC8[2][0] * z + D_8009F670.unkC8[3][0]) * inv;
    sy = (D_8009F670.unkC8[0][1] * x + D_8009F670.unkC8[1][1] * y + D_8009F670.unkC8[2][1] * z + D_8009F670.unkC8[3][1]) * inv;
    sz = (D_8009F670.unkC8[0][2] * x + D_8009F670.unkC8[1][2] * y + D_8009F670.unkC8[2][2] * z + D_8009F670.unkC8[3][2]) * inv;
    if (sx < 0.0f) {
        l = -sx;
    } else {
        l = sx;
    }
    if (limit < l) {
        clipped = 1;
        if (push) {
            if (sx < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            l = s * limit;
            pos->x = (l * (D_8009F670.unkC8[1][3] * y + D_8009F670.unkC8[2][3] * z + D_8009F670.unkC8[3][3]) - (D_8009F670.unkC8[1][0] * y + D_8009F670.unkC8[2][0] * z + D_8009F670.unkC8[3][0])) / (D_8009F670.unkC8[0][0] - D_8009F670.unkC8[0][3] * l);
        }
    }
    if (sy < 0.0f) {
        l = -sy;
    } else {
        l = sy; } if (limit < l) { /* one line: see the comment above the function */
        clipped = 1;
        if (push) {
            if (sy < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            l = s * limit;
            pos->y = (l * (D_8009F670.unkC8[0][3] * x + D_8009F670.unkC8[2][3] * z + D_8009F670.unkC8[3][3]) - (D_8009F670.unkC8[0][1] * x + D_8009F670.unkC8[2][1] * z + D_8009F670.unkC8[3][1])) / (D_8009F670.unkC8[1][1] - D_8009F670.unkC8[1][3] * l);
        }
    }
    if (clipped) {
    }
    if (sz < 0.0f) {
        l = -sz;
    } else {
        l = sz;
    }
    if (l > 1.0f) {
        clipped = 1;
        if (push) {
            if (sz < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            l = s * limit;
            pos->z = (l * (D_8009F670.unkC8[0][3] * x + D_8009F670.unkC8[1][3] * y + D_8009F670.unkC8[3][3]) - (D_8009F670.unkC8[0][2] * x + D_8009F670.unkC8[1][2] * y + D_8009F670.unkC8[3][2])) / (D_8009F670.unkC8[2][2] - D_8009F670.unkC8[2][3] * l);
        }
    }
    if (push) {
        x = Math_Vec3DistSq((struct S_56E60_0 *) pos, (struct S_56E60_0 *) &D_8009F678);
        if (Math_Sqrtf(x) <= 30.0f) {
            d[0] = pos->x - D_8009F670.unk8[0];
            d[1] = pos->y - D_8009F670.unk8[1];
            d[2] = pos->z - D_8009F670.unk8[2];
            x = d[0] * d[0];
            y = d[1] * d[1];
            z = d[2] * d[2];
            inv = 1.0f / (d[1] * d[1] + d[0] * d[0]);
            if (d[0] < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            d[0] = Math_Sqrtf(x * inv * (900.0f - z)) * s;
            if (d[1] < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            d[1] = Math_Sqrtf(y * inv * (900.0f - z)) * s;
            pos->x = d[0] + D_8009F670.unk8[0];
            pos->y = d[1] + D_8009F670.unk8[1];
            pos->z = d[2] + D_8009F670.unk8[2];
        }
    }
    return clipped;
}

f32 func_80024A60(Vec3 *pos, f32 screenX) {
    return (screenX * (D_8009F670.unkC8[1][3] * pos->y + D_8009F670.unkC8[2][3] * pos->z + D_8009F670.unkC8[3][3]) -
            (D_8009F670.unkC8[1][0] * pos->y + D_8009F670.unkC8[2][0] * pos->z + D_8009F670.unkC8[3][0])) /
           (D_8009F670.unkC8[0][0] - D_8009F670.unkC8[0][3] * screenX);
}

f32 func_80024AD0(Vec3 *pos, f32 screenY) {
    return (screenY * (D_8009F670.unkC8[0][3] * pos->x + D_8009F670.unkC8[2][3] * pos->z + D_8009F670.unkC8[3][3]) -
            (D_8009F670.unkC8[0][1] * pos->x + D_8009F670.unkC8[2][1] * pos->z + D_8009F670.unkC8[3][1])) /
           (D_8009F670.unkC8[1][1] - D_8009F670.unkC8[1][3] * screenY);
}

void func_80024B40(struct S_23060_2 *player, f32 scale) {
    player->unk0->unk28 = scale;
}

void func_80024B50(struct S_23060_2 *player) {
    struct S_23060_6 *joint;
    s16 i;

    if (player->unk0->unk0->unkC != 0) {
        joint = player->unk0->unk8;
        for (i = 0; i < player->unk0->unk0->unkC; i++, joint++) {
            if (joint->unk8.x != 0.0f || joint->unk8.y != 0.0f || joint->unk8.z != 0.0f) {
                joint->unk8.x *= player->unk0->unk28;
                joint->unk8.y *= player->unk0->unk28;
            }
        }
    }
}

void func_80024BFC(struct S_23060_2 *player, f32 scaleX, f32 scaleY) {
    s32 pad;
    Vec3 v;
    struct S_23060_0 *model;
    struct S_23060_6 *dst;
    struct S_23060_6 *src;
    Vec3 *off;
    s16 i;
    s16 n;

    model = player->unk0;
    n = model->unk0->unkC;
    if (n != 0) {
        dst = model->unk8;
        src = (struct S_23060_6 *) (model->unk20 + (model->unk0->unk8 & 0xFFFFFF));
        for (i = 0; i < n; i++) {
            if (src->unk0 != -1) {
                off = (Vec3 *) ((model->unk4[src->unk0].unk8 & 0xFFFFFF) + model->unk20);
                v = src->unk8;
                v.x += off->x;
                v.y += off->y;
                v.z = 0.0f;
                Math_Vec3Normalize(&v);
                v.x *= scaleX;
                v.y *= scaleY;
                dst->unk8 = v;
                model = player->unk0;
                n = model->unk0->unkC;
            }
            src++;
            dst++;
        }
    }
}
