#include "common.h"

void *func_80053904(void *, void *);
extern s32 D_7CE180;
extern s32 D_7D4480;
extern u16 D_800AB920;
extern u16 D_800ABC10;
/* (D_800ABC28: the screen's data, a blink phase and a state) */
struct S_D_800ABC28 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
};
extern struct S_D_800ABC28 D_800ABC28;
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
void func_800269CC(struct S_23060_0 *arg0, s16 arg1);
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
void func_800275E0(struct S_26A20_0 *arg0);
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
u8 func_80027010(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3);
u8 func_800271E0(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3);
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
u8 func_80027388(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3);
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

u8 func_80025E20(Vec3 *arg0, Vec3 *arg1, f32 arg2, Vec3 *arg3) {
    f32 dot2;
    f32 dot1;
    f32 d1;
    f32 d2;
    f32 cr[3];
    f32 ap[3];
    f32 ab[3];
    f32 ba[3];
    f32 bp[3];

    if (arg0->x == arg1->x && arg0->y == arg1->y && arg0->z == arg1->z) {
        return 0;
    }
    ap[0] = arg3->x - arg0->x;
    ap[1] = arg3->y - arg0->y;
    ap[2] = arg3->z - arg0->z;
    ab[0] = arg1->x - arg0->x;
    ab[1] = arg1->y - arg0->y;
    ab[2] = arg1->z - arg0->z;
    bp[0] = arg3->x - arg1->x;
    bp[1] = arg3->y - arg1->y;
    bp[2] = arg3->z - arg1->z;
    ba[0] = arg0->x - arg1->x;
    ba[1] = arg0->y - arg1->y;
    ba[2] = arg0->z - arg1->z;
    cr[0] = ap[1] * ab[2] - ab[1] * ap[2];
    cr[1] = ap[2] * ab[0] - ab[2] * ap[0];
    cr[2] = ap[0] * ab[1] - ab[0] * ap[1];
    d1 = func_80056250(cr[2] * cr[2] + (cr[1] * cr[1] + cr[0] * cr[0]));
    d2 = func_80056250(ab[2] * ab[2] + (ab[1] * ab[1] + ab[0] * ab[0]));
    if (d1 / d2 <= arg2 && ba[2] * ap[2] + (ba[1] * ap[1] + ap[0] * ba[0]) <= 0.0f && ab[2] * bp[2] + (ab[1] * bp[1] + bp[0] * ab[0]) <= 0.0f) {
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

s32 func_800264F4(Vec3 *arg0, Vec3 *arg1, f32 arg2, f32 arg3) {
    Vec3 d;
    f32 r;

    d.x = arg0->x - arg1->x;
    d.y = arg0->y - arg1->y;
    d.z = arg0->z - arg1->z;
    r = arg2 + arg3;
    if (func_80056EC0(&d) <= r * r) {
        return 1;
    }
    return 0;
}

s32 func_80026578(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, f32 arg4) {
    if ((arg0->x + arg4 < arg2->x && arg0->x + arg4 < arg3->x) || (arg2->x < arg1->x - arg4 && arg3->x < arg1->x - arg4)) {
        return 0;
    }
    if ((arg0->y + arg4 < arg2->y && arg0->y + arg4 < arg3->y) || (arg2->y < arg1->y - arg4 && arg3->y < arg1->y - arg4)) {
        return 0;
    }
    if ((arg0->z + arg4 < arg2->z && arg0->z + arg4 < arg3->z) || (arg2->z < arg1->z - arg4 && arg3->z < arg1->z - arg4)) {
        return 0;
    }
    return 1;
}

void func_800266B4(u8 arg0, Vec3 *arg1, Vec3 *arg2, f32 x, f32 y, f32 z) {
    f32 v[3];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[0] += D_800A0568->x;
    v[1] += D_800A0568->y;
    v[2] += D_800A0568->z;
    func_800565D0(D_800A0B88, v, v);
    if (arg0) {
        arg2->x = v[0];
        arg1->x = arg2->x;
        arg2->y = v[1];
        arg1->y = arg2->y;
        arg2->z = v[2];
        arg1->z = arg2->z;
    } else {
        arg1->x = (v[0] < arg1->x) ? arg1->x : v[0];
        arg1->y = (v[1] < arg1->y) ? arg1->y : v[1];
        arg1->z = (v[2] < arg1->z) ? arg1->z : v[2];
        arg2->x = (arg2->x < v[0]) ? arg2->x : v[0];
        arg2->y = (arg2->y < v[1]) ? arg2->y : v[1];
        arg2->z = (arg2->z < v[2]) ? arg2->z : v[2];
    }
}

u8 func_80026878(f32 arg0, f32 arg1, f32 arg2) {
    f32 avg;
    s16 i;
    u8 hi[4];
    u8 lo[4];

    avg = (arg0 + arg1 + arg2) / 3.0f;
    hi[0] = hi[1] = hi[2] = 0;
    lo[0] = lo[1] = lo[2] = 0;
    if (arg0 < avg) {
        lo[0] = 1;
    } else {
        hi[0] = 1;
    }
    if (arg1 < avg) {
        lo[1] = 1;
    } else {
        hi[1] = 1;
    }
    if (arg2 < avg) {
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

void func_800269CC(struct S_23060_0 *arg0, s16 arg1) {
    struct S_26A20_box *box;
    struct S_26A20_8 *b;
    f32 hx;
    f32 hy;
    f32 hz;
    f32 px;
    f32 nx;

    b = &D_800A0564[(*D_800A0560)++];
    box = (struct S_26A20_box *)((arg0->unk4[arg1].unk8 & 0xFFFFFF) + arg0->unk20);
    memcpy(D_800A0B88, D_8009F868[D_8009F860], 0x40);
    func_800266B4(1, &b->unk1C, &b->unk28, box->unk0.x + box->unkC.x, box->unk0.y + box->unkC.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x + box->unkC.x, box->unk0.y - box->unk18.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x - box->unk18.x, box->unk0.y + box->unkC.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x - box->unk18.x, box->unk0.y - box->unk18.y, box->unk0.z + box->unkC.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x + box->unkC.x, box->unk0.y + box->unkC.y, box->unk0.z - box->unk18.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x + box->unkC.x, box->unk0.y - box->unk18.y, box->unk0.z - box->unk18.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x - box->unk18.x, box->unk0.y + box->unkC.y, box->unk0.z - box->unk18.z);
    func_800266B4(0, &b->unk1C, &b->unk28, box->unk0.x - box->unk18.x, box->unk0.y - box->unk18.y, box->unk0.z - box->unk18.z);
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
            b->unk4.x = box->unk0.x + px;
            b->unk4.y = box->unk0.y;
            b->unk4.z = box->unk0.z;
            b->unk10.x = box->unk0.x - nx;
            b->unk10.y = box->unk0.y;
            b->unk10.z = box->unk0.z;
            b->unk0 = (hy + hz) * 0.5f;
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
            b->unk4.x = box->unk0.x;
            b->unk4.y = box->unk0.y + px;
            b->unk4.z = box->unk0.z;
            b->unk10.x = box->unk0.x;
            b->unk10.y = box->unk0.y - nx;
            b->unk10.z = box->unk0.z;
            b->unk0 = (hx + hz) * 0.5f;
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
            b->unk4.x = box->unk0.x;
            b->unk4.y = box->unk0.y;
            b->unk4.z = box->unk0.z + px;
            b->unk10.x = box->unk0.x;
            b->unk10.y = box->unk0.y;
            b->unk10.z = box->unk0.z - nx;
            b->unk0 = (hx + hy) * 0.5f;
            break;
    }
    b->unk4.x += D_800A0568->x;
    b->unk4.y += D_800A0568->y;
    b->unk4.z += D_800A0568->z;
    b->unk10.x += D_800A0568->x;
    b->unk10.y += D_800A0568->y;
    b->unk10.z += D_800A0568->z;
    func_800565D0(D_8009F868[D_8009F860], &b->unk4, &b->unk4);
    func_800565D0(D_8009F868[D_8009F860], &b->unk10, &b->unk10);
}

void func_80026F88(struct S_23060_0 *arg0, s16 arg1) {
    if (!(arg0->unk4[arg1].unk0 & 0x4000)) {
        func_800269CC(arg0, arg1);
    }
}

void func_80026FD8(struct S_23060_2 *arg0, Vec3 *arg1) {
    *D_800A0560 = 0;
    D_800A0568 = arg1;
    func_800234C8(arg0, func_80026F88);
}

u8 func_80027010(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3) {
    s16 i;
    s16 j;
    s16 k;
    Vec3 a;
    Vec3 b;

    for (i = 0; i < arg0->unk97; i++) {
        j = arg0->unk90 - i * arg0->unk98;
        k = arg0->unk90 - (i * arg0->unk98 + arg0->unk98);
        if (j < 0) {
            j += arg0->unk9A;
        }
        if (k < 0) {
            k += arg0->unk9A;
        }
        a = arg0->unkC[j];
        b = arg0->unkC[k];
        if (arg2 != 0.0f) {
            a.z = arg2;
            b.z = arg2;
        }
        if (arg3 && !func_80026578(&arg1->unk1C, &arg1->unk28, &a, &b, arg0->unk70)) {
            continue;
        }
        if (func_8002608C(&a, &b, arg0->unk70, &arg1->unk4, &arg1->unk10, arg1->unk0) == 1) {
            return 1;
        }
    }
    return 0;
}

u8 func_800271E0(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3) {
    s16 i;
    s16 j;
    Vec3 a;
    Vec3 b;

    for (i = 0; i < arg0->unk97; i++) {
        j = arg0->unk90 - i * arg0->unk98 * 2;
        if (j < 0) {
            j += arg0->unk9A;
        }
        a = arg0->unkC[j];
        b = arg0->unkC[j + 1];
        if (arg2 != 0.0f) {
            a.z = arg2;
            b.z = arg2;
        }
        if (arg3 && !func_80026578(&arg1->unk1C, &arg1->unk28, &a, &b, arg0->unk70)) {
            continue;
        }
        if (1 == func_8002608C(&a, &b, arg0->unk70, &arg1->unk4, &arg1->unk10, arg1->unk0)) {
            return 1;
        }
    }
    return 0;
}

u8 func_80027388(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3) {
    Vec3 a;
    Vec3 b;
    f32 r;

    switch (arg0->unk8E) {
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
            a.x = arg0->unk14.x;
            a.y = arg0->unk14.y;
            if (arg2 == 0.0f) {
                a.z = arg0->unk14.z;
            } else {
                a.z = arg2;
            }
            b.x = arg0->unk20.x;
            b.y = arg0->unk20.y;
            if (arg2 == 0.0f) {
                b.z = arg0->unk20.z;
            } else {
                b.z = arg2;
            }
            if (arg3 && !func_80026578(&arg1->unk1C, &arg1->unk28, &a, &b, arg0->unk70)) {
                return 0;
            }
            return func_8002608C(&a, &b, arg0->unk70, &arg1->unk4, &arg1->unk10, arg1->unk0);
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
            return func_80027010(arg0, arg1, arg2, arg3);
        case 42:
            if (arg0->unk8A != 0xFF) {
                return 0;
            }
            return func_80027010(arg0, arg1, arg2, arg3);
        case 12:
        case 13:
            return func_800271E0(arg0, arg1, arg2, arg3);
        case 34:
        case 35:
            if (arg0->unk80 < 40.0f) {
                return 0;
            }
            a.x = arg0->unk14.x;
            a.y = arg0->unk14.y;
            if (arg2 == 0.0f) {
                a.z = arg0->unk14.z;
            } else {
                a.z = arg2;
            }
            b.x = arg0->unk20.x;
            b.y = arg0->unk20.y;
            if (arg2 == 0.0f) {
                b.z = arg0->unk20.z;
            } else {
                b.z = arg2;
            }
            r = arg0->unk38;
            if (arg3 && !func_80026578(&arg1->unk1C, &arg1->unk28, &a, &b, r)) {
                return 0;
            }
            return func_8002608C(&a, &b, r, &arg1->unk4, &arg1->unk10, arg1->unk0);
    }
    return 0;
}

void func_800275E0(struct S_26A20_0 *arg0) {
    struct S_26A20_8 *b;
    struct S_26A20_10 *e;
    s16 i;
    s16 j;
    u8 hit;
    f32 scale;
    f32 r;
    Vec3 pos;

    D_800A0560 = &D_800A056C;
    hit = 0;
    D_800A0564 = D_800A0570;
    memcpy(D_8009F868, arg0->unk24, 0x40);
    if (arg0->unk158 & 0x40000000) {
        func_80026FD8((struct S_23060_2 *) &arg0->unk170, &arg0->unkB8);
        scale = arg0->unk154;
    } else {
        D_8009F860 = 0;
        *D_800A0560 = 0;
        D_800A0568 = &arg0->unkB8;
        func_800269CC(arg0->unk1C->unk170, arg0->unk180);
        scale = arg0->unk1C->unk154;
    }
    b = D_800A0570;
    for (i = 0; i < *D_800A0560; i++, b++) {
        b->unk0 *= scale;
    }
    if (!(arg0->unk158 & 8)) {
        for (e = D_800A38F0, j = 0; j < 0x60; j++, e++) {
            if ((e->unk84 & 1) && !(e->unk84 & 0xC)) {
                b = D_800A0570;
                for (i = 0; i < *D_800A0560; i++, b++) {
                    if ((arg0->unk158 & 4) && ((e->unk1C < arg0->unk78) ? -(e->unk1C - arg0->unk78) : (e->unk1C - arg0->unk78)) < b->unk0 * 2.0f) {
                        r = arg0->unk78;
                    } else {
                        r = 0.0f;
                    }
                    if (func_80027388((struct S_26A20_9 *) e, b, r, 1) == 1) {
                        hit = func_8001A014((struct S_18EC0_0 *) arg0, (e->unk84 & 0x20000) ? 2 : e->unk88, (struct S_483C0_0 *) e);
                        func_80045060((struct S_483C0_0 *) e, 1);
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
    b = D_800A0570;
    for (i = 0; i < D_800A056C; i++, b++) {
        if ((D_800A3580.unkAC & 0x20) && !(arg0->unk158 & 8)) {
            pos.x = D_800A3580.unk44.x + D_800A3580.unkE0.x;
            pos.y = D_800A3580.unk44.y + D_800A3580.unkE0.y;
            pos.z = D_800A3580.unk44.z + D_800A3580.unkE0.z;
            if (func_80025E20(&b->unk4, &b->unk10, b->unk0 + 10.0f, &pos) == 1) {
                func_8001A014((struct S_18EC0_0 *) arg0, 2, NULL);
                return;
            }
        }
        if (!(arg0->unk158 & 8) && (D_800A3580.unkAC & 8)) {
            continue;
        }
        if (arg0->unk158 & 0x100000) {
            continue;
        }
        if ((arg0->unk158 & 4) && ((200.0f < arg0->unk78) ? -(200.0f - arg0->unk78) : (200.0f - arg0->unk78)) < b->unk0 * 2.0f) {
            pos.x = D_800A3580.unk44.x;
            pos.y = D_800A3580.unk44.y;
            pos.z = arg0->unk78;
            r = 10;
        } else {
            r = 5.0f;
            pos = D_800A3580.unk44;
        }
        if (arg0->unk158 & 8) {
            r = 25.0f;
        }
        if (func_80025E20(&b->unk4, &b->unk10, b->unk0 + r, &pos) == 1) {
            if (arg0->unk158 & 8) {
                func_800429FC(arg0->unk34A);
                func_8001A454((struct S_18EC0_0 *) arg0);
                return;
            }
            func_8001A014((struct S_18EC0_0 *) arg0, 1, NULL);
            func_800412E4(0);
            if (arg0->unk158 & 4) {
                func_80041CCC(&arg0->unk70, 10.0f);
            }
            return;
        }
    }
    if (hit) {
    }
}

void func_80027AF8(void) {
    struct S_26A20_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 0x40; i++, p++) {
        if ((p->unk158 & 0x80000000) && (p->unk158 & 0x2000000) && !(p->unk158 & 0x83000)) {
            if (!(p->unk158 & 4) || !(p->unk158 & 1)) {
                func_800275E0(p);
            }
        }
    }
    p = D_80090BF0.unk18;
    for (i = 0; i < 0x40; i++, p++) {
        if ((p->unk158 & 0x80000000) && (p->unk158 & 0x40000000) && !(p->unk158 & 0x83000)) {
            if (!(p->unk158 & 4) || !(p->unk158 & 1)) {
                func_800275E0(p);
            }
        }
    }
}

void func_80027C00(void) {
    s16 i;
    struct S_26A20_10 *e;
    struct S_26A20_8 *b;

    b = &D_800A0570;
    if (D_800A3580.unkAC & 8) {
        b->unk0 = 20.0f;
    } else {
        b->unk0 = 5.0f;
    }
    if (D_800A94FC & 0x800) {
        b->unk0 = 20.0f;
    }
    b->unk4 = D_800A3580.unk44;
    b->unk10 = D_800A3580.unk44;
    b->unk10.y -= 1.0f;
    e = D_800A38F0;
    for (i = 0; i < 0x60; i++, e++) {
        if (!(e->unk84 & 1) || (e->unk84 & 0x20000) || (e->unk84 & 0xA)) {
            continue;
        }
        if (e->unk8E == 0x1A || e->unk8E == 0x1C) {
            continue;
        }
        if (func_80027388((struct S_26A20_9 *)e, b, 0.0f, 0) != 1) {
            continue;
        }
        if (D_800A3580.unkAC & 8) {
            switch (e->unk8E) {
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
                    e->unk84 |= 0x20002;
                    e->unk8F = 0;
                    e->unk0 = 0;
                    e->unk84 &= ~4;
                    e->unk4C += func_800406E8(1, -20) + 180;
                    func_80042744();
                    break;
            }
        } else {
            func_800412E4(1);
            if (!(D_800A94FC & 0x800)) {
                func_80045060((struct S_483C0_0 *)e, 1);
            }
        }
    }
}
