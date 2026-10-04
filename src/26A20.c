#include "common.h"

s32 func_80053904(s32 *, s32 *);
extern s32 D_7CE180;
extern s32 D_7D4480;
extern u16 D_800AB920;
extern u16 D_800ABC10;
/* (D_800ABC28: the screen's data, a blink phase and a state) */
struct S_D_800ABC28 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
};
extern struct S_D_800ABC28 D_800ABC28;
extern s8 D_800ABC2E;
s32 func_800536D8(s32);
void func_80027FC4(void);
void func_8002806C(void);
/* A model (src/23060.c S_23060_0): its joint table at 4 (12-byte entries, flags first). */
struct S_26A20_5 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0xA];
};                                                  /* size = 0xC */
struct S_23060_0 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ struct S_26A20_5 *unk4;
};
struct S_23060_2;
extern s16 *D_800A0560;
extern Vec3 *D_800A0568;
extern f32 D_800A0B88[4][4];
void func_800234C8(struct S_23060_2 *, void (*)(struct S_23060_0 *, s16));
void func_800269CC(struct S_23060_0 *arg0, s16 arg1);
/* A pooled object (src/18EC0.c S_18EC0_0, 0x350 bytes): flags at 0x158. */
struct S_26A20_0 {
    /* 0x000 */ char pad0[0x158];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x1F4];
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
void func_80028090(void);
/* A trail of points (func_80027010): a ring of Vec3 at 0xC, a width at 0x70, a head index, a
 * point count, a stride and the ring size at 0x90-0x9A. */
struct S_26A20_9 {
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ Vec3 *unkC;
    /* 0x10 */ char pad10[0x60];
    /* 0x70 */ f32 unk70;
    /* 0x74 */ char pad74[0x1C];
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
s32 func_8002608C(Vec3 *arg0, Vec3 *arg1, f32 arg2, Vec3 *arg3, Vec3 *arg4, f32 arg5);
void func_8001C72C(s16, s16, char *);
void func_8001CBEC(s16, s16, char *, s32);
void func_8000C620(void *, void *);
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
/* A screen box (drawn by func_80027E20): position and size at 0xC. */
struct S_26A20_7 {
    /* 0x00 */ char pad0[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ char pad14[0x4];
};                                                  /* size = 0x18 */

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80025E20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_8002608C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800269CC.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027010.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800271E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027388.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_800275E0.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027C00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/26A20/func_80027E20.s")


void func_80027FC4(void) {
    D_800ABC2E = 0;
    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_800ABC28.unk0 = func_80053904(&D_7CE180, &D_7D4480);
    switch (D_800ABC10) {                           /* irregular */
    case 17:
        D_800AB920 = 1;
        return;
    case 18:
        D_800AB920 = 5;
        return;
    case 19:
        D_800AB920 = 0x19;
        return;
    }
}


void func_8002806C(void) {
    func_800536D8(D_800ABC28.unk0);
}

void func_80028090(void) {
    s16 i;
    struct S_26A20_7 *b;
    struct S_26A20_7 *anim;
    u8 bits;

    func_80021D04(1);
    func_800211BC();
    func_80021338(1);
    func_8001CA24();
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C(D_80077874[6]) * D_8009E4B0.unk8) >> 1), 0x14, D_80077874[6], 0);
    b = D_800756D0;
    anim = &D_800756D0[((D_8009F670.unk4->unkE358 & 7) >> 1) + 6];
    for (i = 0; i < 3; i++, b++) {
        anim->unkC = b->unkC + 0x18;
        func_8000C4B8(anim, (void *)D_800ABC28.unk0);
    }
    for (i = 0; i < 3; i++) {
        b = &D_800756D0[i];
        func_8000C620(b, (void *)D_800ABC28.unk0);
        func_8001C564();
        func_8001C72C(b->unkC, b->unkE - 8, D_80077874[i]);
    }
    bits = D_800ABC19;
    for (i = 0; i < 3; i++, bits >>= 1) {
        if (bits & 1) {
            b = &D_800756D0[i + 3];
            func_8000C620(b, (void *)D_800ABC28.unk0);
            func_8001C564();
            func_8001C72C(b->unkC, b->unkE - 0x10, D_80077874[i + 3]);
        } else {
            b = &D_800756D0[i + 3];
            func_80027E20(b);
            func_8001CA24();
            func_800207A8(0xFF, D_800ABC28.unk4, D_800ABC28.unk4, 0xFF);
            func_8001CBEC(b->unkC + 4, b->unkE + 0x10, D_80083170, 0);
        }
    }
}

s32 func_80028318(void) {
    D_800ABC28.unk4 = (D_8009F670.unk4->unkE358 << 4) & 0x1FF;
    if (D_800ABC28.unk4 >= 0x100) {
        D_800ABC28.unk4 = 0x1FF - D_800ABC28.unk4;
    }
    switch (D_800ABC28.unk6) {
        case 0:
            if (!(D_8009F670.unk184 & 0xB)) {
                D_800ABC28.unk6++;
            }
            break;
        case 1:
            if (D_80089A48 & 0x1000) {
                D_800ABC28.unk6++;
                func_8001F9C0(2, 0x10, 0, 0, 0);
            }
            break;
        case 2:
            if (!(D_8009F670.unk184 & 0xB)) {
                func_8002806C();
                func_80054E20();
                return D_800AB920;
            }
            break;
    }
    func_80028090();
    return 0x14;
}
