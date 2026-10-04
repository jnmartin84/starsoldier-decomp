#include "common.h"

void *File_LoadCompressed(void *, void *);
extern s32 D_7CE180;
extern s32 D_7D4480;
extern u16 gMenuState;
extern u16 D_800ABC10;
/* (gScreenScratch: the screen's data, a blink phase and a state) */
struct S_D_800ABC28 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
};
extern struct S_D_800ABC28 gScreenScratch;
extern s8 D_800ABC2E;
/* A model (src/23060.c S_23060_0): its joint table at 4 (12-byte entries, flags first). */
struct S_26A20_5 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0x6];
    /* 0x8 */ u32 unk8;
};                                                  /* size = 0xC */
struct S_23060_0 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ struct S_26A20_5 *unk4;
    /* 0x08 */ char pad8[0x18];
    /* 0x20 */ u8 *unk20;
};
/* A joint's bounding box in the model file: centre, positive and negative extents. */
struct S_26A20_box {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ Vec3 unk18;
};
struct S_23060_2;
void func_800234C8(struct S_23060_2 *, void (*)(struct S_23060_0 *, s16));
void func_800269CC(struct S_23060_0 *model, s16 part);
/* A pooled object (src/18EC0.c S_18EC0_0, 0x350 bytes): its parent at 0x1C, its matrix at 0x24,
 * flags at 0x158, its animation player at 0x170 (a model pointer first). */
struct S_26A20_0 {
    /* 0x000 */ char pad0[0x1C];
    /* 0x01C */ struct S_26A20_0 *unk1C;
    /* 0x020 */ char pad20[0x4];
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ char pad64[0xC];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ char pad74[0x4];
    /* 0x078 */ f32 unk78;
    /* 0x07C */ char pad7C[0x3C];
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ char padC4[0x90];
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x14];
    /* 0x170 */ struct S_23060_0 *unk170;
    /* 0x174 */ char pad174[0xC];
    /* 0x180 */ s16 unk180;
    /* 0x182 */ char pad182[0x1C8];
    /* 0x34A */ s8 unk34A;
    /* 0x34B */ char pad34B[0x5];
};                                                  /* size = 0x350 */
struct S_D_80090BF0 {
    /* 0x0000 */ char pad0[0x18];
    /* 0x0018 */ struct S_26A20_0 unk18[64];
};
extern struct S_D_80090BF0 D_80090BF0;
void func_800275E0(struct S_26A20_0 *obj);
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ char pad17A[0xA];
    /* 0x184 */ s8 unk184;
};
extern struct S_D_8009F670 D_8009F670;
extern u16 D_80089A48;
/* A trail of points (func_80027010): a ring of Vec3 at 0xC, a width at 0x70, a head index, a
 * point count, a stride and the ring size at 0x90-0x9A. */
struct S_26A20_9 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char pad4[0x8];
    /* 0x0C */ Vec3 *unkC;
    /* 0x10 */ char pad10[0x4];
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ Vec3 unk20;
    /* 0x2C */ char pad2C[0xC];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char pad3C[0x10];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ char pad50[0x20];
    /* 0x70 */ f32 unk70;
    /* 0x74 */ char pad74[0xC];
    /* 0x80 */ f32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ char pad88[0x2];
    /* 0x8A */ s16 unk8A;
    /* 0x8C */ char pad8C[0x2];
    /* 0x8E */ u8 unk8E;
    /* 0x8F */ s8 unk8F;
    /* 0x90 */ s8 unk90;
    /* 0x91 */ char pad91[0x6];
    /* 0x97 */ s8 unk97;
    /* 0x98 */ s8 unk98;
    /* 0x99 */ char pad99[0x1];
    /* 0x9A */ s8 unk9A;
};
/* A collision body (func_80027010): a radius, two vectors, and its bounding box at 0x1C. */
struct S_26A20_8 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ Vec3 unk1C;
    /* 0x28 */ Vec3 unk28;
};
u8 func_8002608C(Vec3 *p0, Vec3 *p1, f32 r0, Vec3 *q0, Vec3 *q1, f32 r1);
u8 func_80027010(struct S_26A20_9 *entity, struct S_26A20_8 *body, f32 depth, u8 checkBounds);
u8 func_800271E0(struct S_26A20_9 *entity, struct S_26A20_8 *body, f32 depth, u8 checkBounds);
/* An entity (src/483C0.c S_483C0_0, 0xBC bytes) as func_80027C00 sees it: its kind is signed there. */
struct S_26A20_10 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char pad4[0x18];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char pad20[0x2C];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ char pad50[0x34];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s16 unk88;
    /* 0x8A */ char pad8A[0x4];
    /* 0x8E */ s8 unk8E;
    /* 0x8F */ s8 unk8F;
    /* 0x90 */ char pad90[0x2C];
};                                                  /* size = 0xBC */
extern struct S_26A20_10 D_800A38F0[];
extern u16 D_800A94FC;
/* The player (src/41890.c D_800A3580): its position at 0x44, its flags at 0xAC and an offset
 * added to the position at 0xE0. */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x44];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ char pad50[0x5C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ char padB0[0x30];
    /* 0x0E0 */ Vec3 unkE0;
};
extern struct S_D_800A3580 D_800A3580;
u8 func_80027388(struct S_26A20_9 *entity, struct S_26A20_8 *body, f32 depth, u8 checkBounds);
extern u8 D_800ABC19;
extern char *D_80077874[];
extern struct S_26A20_7 D_800756D0[];
extern char D_80083170[];
/* The font (D_8009E4B0): character width at 8. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern s16 D_8009F860;
extern f32 D_8009F868[][4][4];
void *memcpy(void *, void *, s32);
/* A screen box (drawn by func_80027E20): position and size at 0xC. */
struct S_26A20_7 {
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ char pad14[0x4];
};                                                  /* size = 0x18 */

/* (read by func_8002608C) */
f64 D_800756C0 = 0.05;
/* The collision bodies: the count (D_800A056C, through D_800A0560), the table D_800A0570 and the
 * next free one (D_800A0564). */
s16 *D_800A0560;
struct S_26A20_8 *D_800A0564;
Vec3 *D_800A0568;
s16 D_800A056C;
struct S_26A20_8 D_800A0570[30];
f32 D_800A0B88[4][4];

u8 func_80025E20(Vec3 *segStart, Vec3 *segEnd, f32 radius, Vec3 *point) {
    f32 dot2;
    f32 dot1;
    f32 d1;
    f32 d2;
    f32 cr[3];
    f32 ap[3];
    f32 ab[3];
    f32 ba[3];
    f32 bp[3];

    if (segStart->x == segEnd->x && segStart->y == segEnd->y && segStart->z == segEnd->z) {
        return 0;
    }
    ap[0] = point->x - segStart->x;
    ap[1] = point->y - segStart->y;
    ap[2] = point->z - segStart->z;
    ab[0] = segEnd->x - segStart->x;
    ab[1] = segEnd->y - segStart->y;
    ab[2] = segEnd->z - segStart->z;
    bp[0] = point->x - segEnd->x;
    bp[1] = point->y - segEnd->y;
    bp[2] = point->z - segEnd->z;
    ba[0] = segStart->x - segEnd->x;
    ba[1] = segStart->y - segEnd->y;
    ba[2] = segStart->z - segEnd->z;
    cr[0] = ap[1] * ab[2] - ab[1] * ap[2];
    cr[1] = ap[2] * ab[0] - ab[2] * ap[0];
    cr[2] = ap[0] * ab[1] - ab[0] * ap[1];
    d1 = Math_Sqrtf(cr[2] * cr[2] + (cr[1] * cr[1] + cr[0] * cr[0]));
    d2 = Math_Sqrtf(ab[2] * ab[2] + (ab[1] * ab[1] + ab[0] * ab[0]));
    if (d1 / d2 <= radius && ba[2] * ap[2] + (ba[1] * ap[1] + ap[0] * ba[0]) <= 0.0f && ab[2] * bp[2] + (ab[1] * bp[1] + bp[0] * ab[0]) <= 0.0f) {
        return 1;
    }
    return 0;
}

u8 func_8002608C(Vec3 *p0, Vec3 *p1, f32 r0, Vec3 *q0, Vec3 *q1, f32 r1) {
    f64 ux;
    f64 uy;
    f64 uz;
    f64 vx;
    f64 vy;
    f64 vz;
    f64 wx;
    f64 wy;
    f64 wz;
    f64 sc;
    f64 tc;
    f64 dx;
    f64 dy;
    f64 dz;
    f64 r;
    f64 a;
    f64 c;
    f64 b;
    f64 d;
    f64 e;
    f64 k;
    f64 D;
    f64 ac;
    f64 s1;
    f64 px;
    f64 py;
    f64 pz;

    ux = (f64) p1->x - (f64) p0->x;
    uy = (f64) p1->y - (f64) p0->y;
    uz = (f64) p1->z - (f64) p0->z;
    vx = (f64) q1->x - (f64) q0->x;
    vy = (f64) q1->y - (f64) q0->y;
    vz = (f64) q1->z - (f64) q0->z;
    wx = (f64) q0->x - (f64) p0->x;
    wy = (f64) q0->y - (f64) p0->y;
    wz = (f64) q0->z - (f64) p0->z;
    a = ux * ux + uy * uy + uz * uz;
    b = ux * vx + uy * vy + uz * vz;
    c = vx * vx + vy * vy + vz * vz;
    ac = a * c;
    D = ac - b * b;
    if (0.0 != ac) {
        k = D / ac;
    } else {
        k = 0.0;
    }
    r = (f64) r0 + (f64) r1;
    if (-D_800756C0 <= k && k <= D_800756C0) {
        if (a == 0.0) {
            sc = 0.0;
        } else {
            sc = (ux * wx + uy * wy + uz * wz) / a;
            if (sc < 0.0) {
                sc = 0.0;
            }
            if (sc > 1.0) {
                sc = 1.0;
            }
        }
        px = wx - sc * ux;
        py = wy - sc * uy;
        pz = wz - sc * uz;
        if (c == 0.0) {
            tc = 0.0;
        } else {
            tc = -(vx * px + vy * py + vz * pz) / c;
            if (tc < 0.0) {
                tc = 0.0;
            }
            if (tc > 1.0) {
                tc = 1.0;
            }
        }
        dx = tc * vx + px;
        dy = tc * vy + py;
        dz = tc * vz + pz;
        if (dx * dx + dy * dy + dz * dz < r * r) {
            return 1;
        }
    } else {
        s1 = c;
        d = ux * wx + uy * wy + uz * wz;
        e = vx * wx + vy * wy + vz * wz;
        sc = (c * d - b * e) / D;
        tc = (b * d - a * e) / D;
        if (sc < 0.0) {
            sc = 0.0;
        }
        if (sc > 1.0) {
            sc = 1.0;
        }
        if (tc < 0.0) {
            tc = 0.0;
        }
        if (tc > 1.0) {
            tc = 1.0;
        }
        dx = tc * vx + wx - sc * ux;
        dy = tc * vy + wy - sc * uy;
        dz = tc * vz + wz - sc * uz;
        if (dx * dx + dy * dy + dz * dz < r * r) {
            return 1;
        }
    }
    return 0;
}

s32 func_800264F4(Vec3 *a, Vec3 *b, f32 radiusA, f32 radiusB) {
    Vec3 d;
    f32 r;

    d.x = a->x - b->x;
    d.y = a->y - b->y;
    d.z = a->z - b->z;
    r = radiusA + radiusB;
    if (Math_Vec3LengthSq(&d) <= r * r) {
        return 1;
    }
    return 0;
}

s32 func_80026578(Vec3 *boundsMax, Vec3 *boundsMin, Vec3 *segStart, Vec3 *segEnd, f32 margin) {
    if ((boundsMax->x + margin < segStart->x && boundsMax->x + margin < segEnd->x) || (segStart->x < boundsMin->x - margin && segEnd->x < boundsMin->x - margin)) {
        return 0;
    }
    if ((boundsMax->y + margin < segStart->y && boundsMax->y + margin < segEnd->y) || (segStart->y < boundsMin->y - margin && segEnd->y < boundsMin->y - margin)) {
        return 0;
    }
    if ((boundsMax->z + margin < segStart->z && boundsMax->z + margin < segEnd->z) || (segStart->z < boundsMin->z - margin && segEnd->z < boundsMin->z - margin)) {
        return 0;
    }
    return 1;
}

void func_800266B4(u8 first, Vec3 *boundsMax, Vec3 *boundsMin, f32 x, f32 y, f32 z) {
    f32 v[3];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[0] += D_800A0568->x;
    v[1] += D_800A0568->y;
    v[2] += D_800A0568->z;
    Math_MtxFTransformPoint(D_800A0B88, v, v);
    if (first) {
        boundsMin->x = v[0];
        boundsMax->x = boundsMin->x;
        boundsMin->y = v[1];
        boundsMax->y = boundsMin->y;
        boundsMin->z = v[2];
        boundsMax->z = boundsMin->z;
    } else {
        boundsMax->x = (v[0] < boundsMax->x) ? boundsMax->x : v[0];
        boundsMax->y = (v[1] < boundsMax->y) ? boundsMax->y : v[1];
        boundsMax->z = (v[2] < boundsMax->z) ? boundsMax->z : v[2];
        boundsMin->x = (boundsMin->x < v[0]) ? boundsMin->x : v[0];
        boundsMin->y = (boundsMin->y < v[1]) ? boundsMin->y : v[1];
        boundsMin->z = (boundsMin->z < v[2]) ? boundsMin->z : v[2];
    }
}

u8 func_80026878(f32 hx, f32 hy, f32 hz) {
    f32 avg;
    s16 i;
    u8 hi[4];
    u8 lo[4];

    avg = (hx + hy + hz) / 3.0f;
    hi[0] = hi[1] = hi[2] = 0;
    lo[0] = lo[1] = lo[2] = 0;
    if (hx < avg) {
        lo[0] = 1;
    } else {
        hi[0] = 1;
    }
    if (hy < avg) {
        lo[1] = 1;
    } else {
        hi[1] = 1;
    }
    if (hz < avg) {
        lo[2] = 1;
    } else {
        hi[2] = 1;
    }
    hi[3] = hi[0] + hi[1] + hi[2];
    lo[3] = lo[0] + lo[1] + lo[2];
    if (hi[3] < lo[3]) {
        for (i = 0; i < 3; i++) {
            if (hi[i]) {
                return i;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 3; i++) {
            if (lo[i]) {
                return i;
            }
        }
        return 0;
    }
}

void func_800269CC(struct S_23060_0 *model, s16 part) {
    struct S_26A20_box *box;
    struct S_26A20_8 *body;
    f32 hx;
    f32 hy;
    f32 hz;
    f32 px;
    f32 nx;

    body = &D_800A0564[(*D_800A0560)++];
    box = (struct S_26A20_box *)((model->unk4[part].unk8 & 0xFFFFFF) + model->unk20);
    memcpy(D_800A0B88, D_8009F868[D_8009F860], 0x40);
    func_800266B4(1, &body->unk1C, &body->unk28, box->unk0.x + box->unkC.x, box->unk0.y + box->unkC.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x + box->unkC.x, box->unk0.y - box->unk18.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x - box->unk18.x, box->unk0.y + box->unkC.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x - box->unk18.x, box->unk0.y - box->unk18.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x + box->unkC.x, box->unk0.y + box->unkC.y, box->unk0.z - box->unk18.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x + box->unkC.x, box->unk0.y - box->unk18.y, box->unk0.z - box->unk18.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x - box->unk18.x, box->unk0.y + box->unkC.y, box->unk0.z - box->unk18.z);
    func_800266B4(0, &body->unk1C, &body->unk28, box->unk0.x - box->unk18.x, box->unk0.y - box->unk18.y, box->unk0.z - box->unk18.z);
    hx = (box->unkC.x + box->unk18.x) * 0.5f;
    hy = (box->unkC.y + box->unk18.y) * 0.5f;
    hz = (box->unkC.z + box->unk18.z) * 0.5f;
    switch (func_80026878(hx, hy, hz)) {
        case 0:
            px = box->unkC.x;
            if (px == 0.0f) {
                px = 1.0f;
            }
            nx = box->unk18.x;
            if (nx == 0.0f) {
                nx = 1.0f;
            }
            body->unk4.x = box->unk0.x + px;
            body->unk4.y = box->unk0.y;
            body->unk4.z = box->unk0.z;
            body->unk10.x = box->unk0.x - nx;
            body->unk10.y = box->unk0.y;
            body->unk10.z = box->unk0.z;
            body->unk0 = (hy + hz) * 0.5f;
            break;
        case 1:
            px = box->unkC.y;
            if (px == 0.0f) {
                px = 1.0f;
            }
            nx = box->unk18.y;
            if (nx == 0.0f) {
                nx = 1.0f;
            }
            body->unk4.x = box->unk0.x;
            body->unk4.y = box->unk0.y + px;
            body->unk4.z = box->unk0.z;
            body->unk10.x = box->unk0.x;
            body->unk10.y = box->unk0.y - nx;
            body->unk10.z = box->unk0.z;
            body->unk0 = (hx + hz) * 0.5f;
            break;
        case 2:
            px = box->unkC.z;
            if (px == 0.0f) {
                px = 1.0f;
            }
            nx = box->unk18.z;
            if (nx == 0.0f) {
                nx = 1.0f;
            }
            body->unk4.x = box->unk0.x;
            body->unk4.y = box->unk0.y;
            body->unk4.z = box->unk0.z + px;
            body->unk10.x = box->unk0.x;
            body->unk10.y = box->unk0.y;
            body->unk10.z = box->unk0.z - nx;
            body->unk0 = (hx + hy) * 0.5f;
            break;
    }
    body->unk4.x += D_800A0568->x;
    body->unk4.y += D_800A0568->y;
    body->unk4.z += D_800A0568->z;
    body->unk10.x += D_800A0568->x;
    body->unk10.y += D_800A0568->y;
    body->unk10.z += D_800A0568->z;
    Math_MtxFTransformPoint(D_8009F868[D_8009F860], &body->unk4, &body->unk4);
    Math_MtxFTransformPoint(D_8009F868[D_8009F860], &body->unk10, &body->unk10);
}

void func_80026F88(struct S_23060_0 *model, s16 part) {
    if (!(model->unk4[part].unk0 & 0x4000)) {
        func_800269CC(model, part);
    }
}

void func_80026FD8(struct S_23060_2 *player, Vec3 *offset) {
    *D_800A0560 = 0;
    D_800A0568 = offset;
    func_800234C8(player, func_80026F88);
}

u8 func_80027010(struct S_26A20_9 *entity, struct S_26A20_8 *body, f32 depth, u8 checkBounds) {
    s16 i;
    s16 j;
    s16 k;
    Vec3 a;
    Vec3 b;

    for (i = 0; i < entity->unk97; i++) {
        j = entity->unk90 - i * entity->unk98;
        k = entity->unk90 - (i * entity->unk98 + entity->unk98);
        if (j < 0) {
            j += entity->unk9A;
        }
        if (k < 0) {
            k += entity->unk9A;
        }
        a = entity->unkC[j];
        b = entity->unkC[k];
        if (depth != 0.0f) {
            a.z = depth;
            b.z = depth;
        }
        if (checkBounds && !func_80026578(&body->unk1C, &body->unk28, &a, &b, entity->unk70)) {
            continue;
        }
        if (func_8002608C(&a, &b, entity->unk70, &body->unk4, &body->unk10, body->unk0) == 1) {
            return 1;
        }
    }
    return 0;
}

u8 func_800271E0(struct S_26A20_9 *entity, struct S_26A20_8 *body, f32 depth, u8 checkBounds) {
    s16 i;
    s16 j;
    Vec3 a;
    Vec3 b;

    for (i = 0; i < entity->unk97; i++) {
        j = entity->unk90 - i * entity->unk98 * 2;
        if (j < 0) {
            j += entity->unk9A;
        }
        a = entity->unkC[j];
        b = entity->unkC[j + 1];
        if (depth != 0.0f) {
            a.z = depth;
            b.z = depth;
        }
        if (checkBounds && !func_80026578(&body->unk1C, &body->unk28, &a, &b, entity->unk70)) {
            continue;
        }
        if (1 == func_8002608C(&a, &b, entity->unk70, &body->unk4, &body->unk10, body->unk0)) {
            return 1;
        }
    }
    return 0;
}

u8 func_80027388(struct S_26A20_9 *entity, struct S_26A20_8 *body, f32 depth, u8 checkBounds) {
    Vec3 a;
    Vec3 b;
    f32 r;

    switch (entity->unk8E) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 37:
        case 38:
        case 39:
            a.x = entity->unk14.x;
            a.y = entity->unk14.y;
            if (depth == 0.0f) {
                a.z = entity->unk14.z;
            } else {
                a.z = depth;
            }
            b.x = entity->unk20.x;
            b.y = entity->unk20.y;
            if (depth == 0.0f) {
                b.z = entity->unk20.z;
            } else {
                b.z = depth;
            }
            if (checkBounds && !func_80026578(&body->unk1C, &body->unk28, &a, &b, entity->unk70)) {
                return 0;
            }
            return func_8002608C(&a, &b, entity->unk70, &body->unk4, &body->unk10, body->unk0);
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 36:
        case 40:
        case 41:
            return func_80027010(entity, body, depth, checkBounds);
        case 42:
            if (entity->unk8A != 0xFF) {
                return 0;
            }
            return func_80027010(entity, body, depth, checkBounds);
        case 12:
        case 13:
            return func_800271E0(entity, body, depth, checkBounds);
        case 34:
        case 35:
            if (entity->unk80 < 40.0f) {
                return 0;
            }
            a.x = entity->unk14.x;
            a.y = entity->unk14.y;
            if (depth == 0.0f) {
                a.z = entity->unk14.z;
            } else {
                a.z = depth;
            }
            b.x = entity->unk20.x;
            b.y = entity->unk20.y;
            if (depth == 0.0f) {
                b.z = entity->unk20.z;
            } else {
                b.z = depth;
            }
            r = entity->unk38;
            if (checkBounds && !func_80026578(&body->unk1C, &body->unk28, &a, &b, r)) {
                return 0;
            }
            return func_8002608C(&a, &b, r, &body->unk4, &body->unk10, body->unk0);
    }
    return 0;
}

void func_800275E0(struct S_26A20_0 *obj) {
    struct S_26A20_8 *body;
    struct S_26A20_10 *entity;
    s16 i;
    s16 j;
    u8 hit;
    f32 scale;
    f32 r;
    Vec3 pos;

    D_800A0560 = &D_800A056C;
    hit = 0;
    D_800A0564 = D_800A0570;
    memcpy(D_8009F868, obj->unk24, 0x40);
    if (obj->unk158 & 0x40000000) {
        func_80026FD8((struct S_23060_2 *) &obj->unk170, &obj->unkB8);
        scale = obj->unk154;
    } else {
        D_8009F860 = 0;
        *D_800A0560 = 0;
        D_800A0568 = &obj->unkB8;
        func_800269CC(obj->unk1C->unk170, obj->unk180);
        scale = obj->unk1C->unk154;
    }
    body = D_800A0570;
    for (i = 0; i < *D_800A0560; i++, body++) {
        body->unk0 *= scale;
    }
    if (!(obj->unk158 & 8)) {
        for (entity = D_800A38F0, j = 0; j < 0x60; j++, entity++) {
            if ((entity->unk84 & 1) && !(entity->unk84 & 0xC)) {
                body = D_800A0570;
                for (i = 0; i < *D_800A0560; i++, body++) {
                    if ((obj->unk158 & 4) && ((entity->unk1C < obj->unk78) ? -(entity->unk1C - obj->unk78) : (entity->unk1C - obj->unk78)) < body->unk0 * 2.0f) {
                        r = obj->unk78;
                    } else {
                        r = 0.0f;
                    }
                    if (func_80027388((struct S_26A20_9 *) entity, body, r, 1) == 1) {
                        hit = func_8001A014((struct S_18EC0_0 *) obj, (entity->unk84 & 0x20000) ? 2 : entity->unk88, (struct S_483C0_0 *) entity);
                        Entity_Destroy((struct S_483C0_0 *) entity, 1);
                        break;
                    }
                }
                if (hit) {
                    break;
                }
            }
        }
    }
    if (hit) {
        return;
    }
    if (D_800A94FC & 0x10) {
        return;
    }
    if (D_800A3580.unkAC & 6) {
        return;
    }
    body = D_800A0570;
    for (i = 0; i < D_800A056C; i++, body++) {
        if ((D_800A3580.unkAC & 0x20) && !(obj->unk158 & 8)) {
            pos.x = D_800A3580.unk44.x + D_800A3580.unkE0.x;
            pos.y = D_800A3580.unk44.y + D_800A3580.unkE0.y;
            pos.z = D_800A3580.unk44.z + D_800A3580.unkE0.z;
            if (func_80025E20(&body->unk4, &body->unk10, body->unk0 + 10.0f, &pos) == 1) {
                func_8001A014((struct S_18EC0_0 *) obj, 2, NULL);
                return;
            }
        }
        if (!(obj->unk158 & 8) && (D_800A3580.unkAC & 8)) {
            continue;
        }
        if (obj->unk158 & 0x100000) {
            continue;
        }
        if ((obj->unk158 & 4) && ((200.0f < obj->unk78) ? -(200.0f - obj->unk78) : (200.0f - obj->unk78)) < body->unk0 * 2.0f) {
            pos.x = D_800A3580.unk44.x;
            pos.y = D_800A3580.unk44.y;
            pos.z = obj->unk78;
            r = 10;
        } else {
            r = 5.0f;
            pos = D_800A3580.unk44;
        }
        if (obj->unk158 & 8) {
            r = 25.0f;
        }
        if (func_80025E20(&body->unk4, &body->unk10, body->unk0 + r, &pos) == 1) {
            if (obj->unk158 & 8) {
                func_800429FC(obj->unk34A);
                func_8001A454((struct S_18EC0_0 *) obj);
                return;
            }
            func_8001A014((struct S_18EC0_0 *) obj, 1, NULL);
            func_800412E4(0);
            if (obj->unk158 & 4) {
                func_80041CCC(&obj->unk70, 10.0f);
            }
            return;
        }
    }
    if (hit) {
    }
}

void func_80027AF8(void) {
    struct S_26A20_0 *obj;
    s16 i;

    obj = D_80090BF0.unk18;
    for (i = 0; i < 0x40; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && (obj->unk158 & 0x2000000) && !(obj->unk158 & 0x83000)) {
            if (!(obj->unk158 & 4) || !(obj->unk158 & 1)) {
                func_800275E0(obj);
            }
        }
    }
    obj = D_80090BF0.unk18;
    for (i = 0; i < 0x40; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && (obj->unk158 & 0x40000000) && !(obj->unk158 & 0x83000)) {
            if (!(obj->unk158 & 4) || !(obj->unk158 & 1)) {
                func_800275E0(obj);
            }
        }
    }
}

void func_80027C00(void) {
    s16 i;
    struct S_26A20_10 *entity;
    struct S_26A20_8 *body;

    body = &D_800A0570;
    if (D_800A3580.unkAC & 8) {
        body->unk0 = 20.0f;
    } else {
        body->unk0 = 5.0f;
    }
    if (D_800A94FC & 0x800) {
        body->unk0 = 20.0f;
    }
    body->unk4 = D_800A3580.unk44;
    body->unk10 = D_800A3580.unk44;
    body->unk10.y -= 1.0f;
    entity = D_800A38F0;
    for (i = 0; i < 0x60; i++, entity++) {
        if (!(entity->unk84 & 1) || (entity->unk84 & 0x20000) || (entity->unk84 & 0xA)) {
            continue;
        }
        if (entity->unk8E == 0x1A || entity->unk8E == 0x1C) {
            continue;
        }
        if (func_80027388((struct S_26A20_9 *)entity, body, 0.0f, 0) != 1) {
            continue;
        }
        if (D_800A3580.unkAC & 8) {
            switch (entity->unk8E) {
                case 12:
                case 13:
                case 34:
                case 35:
                case 40:
                case 41:
                case 42:
                    func_80042744();
                    break;
                case 26:
                case 28:
                    break;
                default:
                    entity->unk84 |= 0x20002;
                    entity->unk8F = 0;
                    entity->unk0 = 0;
                    entity->unk84 &= ~4;
                    entity->unk4C += func_800406E8(1, -20) + 180;
                    func_80042744();
                    break;
            }
        } else {
            func_800412E4(1);
            if (!(D_800A94FC & 0x800)) {
                Entity_Destroy((struct S_483C0_0 *)entity, 1);
            }
        }
    }
}
