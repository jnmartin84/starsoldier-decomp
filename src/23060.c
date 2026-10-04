#include "common.h"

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
    /* 0x0E */ char padE[0xA];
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
    /* 0x6 */ char pad6[0x6];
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
    /* 0x00 */ char pad0[0xC8];
    /* 0xC8 */ f32 unkC8[4][4];
};
/* (12 bytes; D_800A9CA0 holds rows of five) */
struct S_23060_7 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ char pad4[0x8];
};
/* An animation track (src/23060.c func_80023EA4): start frame, length, key count and the
 * offset of its keys in the model file. */
struct S_23060_8 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u32 unk10;
};
/* A key: a pose index and its duration. */
struct S_23060_9 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ f32 unk4;
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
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
struct S_23060_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
extern struct S_D_800A0528 D_800A0528;
s32 func_800536D8(void *);
s32 func_80053B44(void *);
f32 func_800236E4(f32, f32, f32);
s32 func_80040D84();
void *func_8003ECB4(s32);
void *func_800535FC(void *, void *);
void *func_80053904(void *, void *);
void *memcpy(void *, void *, s32);
void func_80022B50(struct S_23060_0 *, s32);
void func_80022DEC(struct S_23060_0 *, s16);
void func_800234C8(struct S_23060_2 *, void (*)(struct S_23060_0 *, s16));
extern s16 D_8009F860;
extern struct S_D_8009F670 D_8009F670;
extern struct S_23060_7 D_800A9CA0[];
extern u8 D_800A0550;
void func_80023BB0(struct S_23060_0 *, s16, s32);
void func_80023DBC(struct S_23060_0 *arg0, f32 arg1);
f32 __sinf(f32);
f32 __cosf(f32);
extern f32 D_80075690;
extern f32 D_80075694;
extern f32 D_80075698;
void func_800226D4(f32 arg0[4][4], f32 arg1);
void func_800227D0(f32 arg0[4][4], f32 arg1);
void func_800228C4(f32 arg0[4][4], f32 arg1);
extern struct S_D_8009F674 *D_8009F674;
extern f32 D_800A04E8[4][4];
extern f32 D_8009F868[][4][4];
extern s32 D_8009F800;
void func_80022460(f32 arg0, f32 arg1, f32 arg2);
void func_80022480(struct S_23060_0 *arg0, s8 arg1, s8 arg2, s8 arg3);
void func_80022D40(struct S_23060_0 *arg0);
void func_80023748(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, f32 arg3);
f32 func_80023818(f32 arg0, f32 arg1, f32 arg2);
void func_80023948(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, f32 arg3);
void func_800254F4(void);



void func_80022460(f32 arg0, f32 arg1, f32 arg2) {
    D_800A0528.unk0 = arg0;
    D_800A0528.unk4 = arg1;
    D_800A0528.unk8 = arg2;
}


void func_80022480(struct S_23060_0 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    ((struct S_23060_3 *)arg0)->unk0 = arg1;
    ((struct S_23060_3 *)arg0)->unk1 = arg2;
    ((struct S_23060_3 *)arg0)->unk2 = arg3;
}

void func_8002249C(f32 arg0[4][4], Vec3 *arg1, u8 *arg2) {
    s16 i;

    for (i = 0; i < 3; i++, arg2++) {
        switch (*arg2) {
        case 0:
            func_800226D4(arg0, arg1->x);
            break;
        case 1:
            func_800227D0(arg0, arg1->y);
            break;
        case 2:
            func_800228C4(arg0, arg1->z);
            break;
        }
    }
}

void func_80022560(f32 arg0[4][4], f32 arg1, f32 arg2, f32 arg3) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0[3][i] += arg0[0][i] * arg1 + arg0[1][i] * arg2 + arg0[2][i] * arg3;
    }
}

void func_80022630(f32 arg0[4][4], f32 arg1, f32 arg2, f32 arg3) {
    s32 i;

    for (i = 0; i < 3; i++) {
        arg0[0][i] *= arg1;
        arg0[1][i] *= arg2;
        arg0[2][i] *= arg3;
    }
    func_80022460(arg1, arg2, arg3);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800226D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800227D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800228C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800229C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022B50.s")

struct S_23060_0 *func_80022CA0(s32 arg0, void *arg1, void *arg2) {
    struct S_23060_0 *sp1C;

    sp1C = func_8003ECB4(0x30);
    sp1C->unk20 = func_800535FC(arg1, arg2);
    func_80022B50(sp1C, arg0);
    return sp1C;
}

struct S_23060_0 *func_80022CF0(s32 arg0, void *arg1, void *arg2) {
    struct S_23060_0 *sp1C;

    sp1C = func_8003ECB4(0x30);
    sp1C->unk20 = func_80053904(arg1, arg2);
    func_80022B50(sp1C, arg0);
    return sp1C;
}


void func_80022D40(struct S_23060_0 *arg0) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;

    func_800536D8(arg0->unk20);
    temp_a0 = arg0->unk18;
    if (temp_a0 != NULL) {
        func_80053B44(temp_a0);
    }
    temp_a0_2 = arg0->unk1C;
    if (temp_a0_2 != NULL) {
        func_80053B44(temp_a0_2);
    }
    temp_a0_3 = arg0->unk8;
    if (temp_a0_3 != NULL) {
        func_80053B44(temp_a0_3);
    }
    temp_a0_4 = arg0->unkC;
    if (temp_a0_4 != NULL) {
        func_80053B44(temp_a0_4);
    }
    temp_a0_5 = arg0->unk10;
    if (temp_a0_5 != NULL) {
        func_80053B44(temp_a0_5);
    }
    temp_a0_6 = arg0->unk14;
    if (temp_a0_6 != NULL) {
        func_80053B44(temp_a0_6);
    }
    func_80053B44(arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80022DEC.s")

void func_800230A0(struct S_23060_0 *arg0, s16 arg1) {
    if (!(arg0->unk4[arg1].unk0 & 0x4000)) {
        func_80022DEC(arg0, arg1);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800230F0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_8002331C.s")

s16 func_80023454(struct S_23060_2 *arg0) {
    struct S_23060_0 *model;
    s16 i;

    model = arg0->unk0;
    for (i = 0; i < model->unk0->unk4; i++) {
        if ((model->unk4[i].unk0 & 0xFFFF3FFF) == 1) {
            return i;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800234C8.s")

void func_80023598(struct S_23060_2 *arg0) {
    gSPSegment(D_8009F674->unk8++, 1, (u32)arg0->unk0->unk20 + 0x80000000);
    func_800234C8(arg0, func_800230A0);
}

void func_800235F0(struct S_23060_0 *arg0) {
    struct S_23060_6 *src;
    struct S_23060_6 *dst;
    s16 i;

    if (arg0->unk0->unkC != 0) {
        src = (struct S_23060_6 *)(arg0->unk20 + (arg0->unk0->unk8 & 0xFFFFFF));
        dst = arg0->unk8;
        for (i = 0; i < arg0->unk0->unkC; i++) {
            memcpy(dst++, src++, 0x2C);
        }
    }
}

void func_80023694(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2, f32 arg3) {
    arg0->x = arg1->x + (arg2->x - arg1->x) * arg3;
    arg0->y = arg1->y + (arg2->y - arg1->y) * arg3;
    arg0->z = arg1->z + (arg2->z - arg1->z) * arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800236E4.s")


void func_80023748(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, f32 arg3) {
    arg0->unk0 = func_800236E4(arg1->unk0, arg2->unk0, arg3);
    arg0->unk4 = func_800236E4(arg1->unk4, arg2->unk4, arg3);
    arg0->unk8 = func_800236E4(arg1->unk8, arg2->unk8, arg3);
}

void func_800237C8(Vec3 *arg0, Vec3 *arg1, f32 arg2) {
    arg0->x = arg0->x + (arg1->x - arg0->x) * arg2;
    arg0->y = arg0->y + (arg1->y - arg0->y) * arg2;
    arg0->z = arg0->z + (arg1->z - arg0->z) * arg2;
}

f32 func_80023818(f32 arg0, f32 arg1, f32 arg2) {
    if (arg0 > 180.0f) {
        arg0 -= 360.0f;
    }
    if (arg1 > 180.0f) {
        arg1 -= 360.0f;
    }
    return (arg0 - arg1) * arg2;
}

void func_80023874(Vec3 *arg0, Vec3 *arg1, f32 arg2) {
    arg0->x += func_80023818(arg1->x, arg0->x, arg2);
    arg0->y += func_80023818(arg1->y, arg0->y, arg2);
    arg0->z += func_80023818(arg1->z, arg0->z, arg2);
}

void func_800238F8(Vec3 *arg0, Vec3 *arg1, f32 arg2) {
    arg0->x = arg0->x + (arg1->x - arg0->x) * arg2;
    arg0->y = arg0->y + (arg1->y - arg0->y) * arg2;
    arg0->z = arg0->z + (arg1->z - arg0->z) * arg2;
}




void func_80023948(struct S_23060_1 *arg0, struct S_23060_1 *arg1, struct S_23060_1 *arg2, f32 arg3) {
    arg0->unk0 += (arg1->unk0 - arg2->unk0) * arg3;
    arg0->unk4 += (arg1->unk4 - arg2->unk4) * arg3;
    arg0->unk8 += (arg1->unk8 - arg2->unk8) * arg3;
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800239A4.s")

void func_80023B68(struct S_23060_0 *arg0) {
    s16 i;
    u8 *p;

    p = arg0->unk1C;
    for (i = 0; i < arg0->unk0->unkC; i++) {
        *p++ = 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023BB0.s")

void func_80023DBC(struct S_23060_0 *arg0, f32 arg1) {
    struct S_23060_6 *a;
    struct S_23060_6 *b;
    struct S_23060_6 *c;
    u8 *flag;
    s16 i;

    flag = arg0->unk1C;
    a = arg0->unk8;
    b = arg0->unkC;
    c = arg0->unk10;
    for (i = 0; i < arg0->unk0->unkC; i++, flag++, a++, b++, c++) {
        if (*flag != 0) {
            func_80023694(&a->unk8, &b->unk8, &c->unk8, arg1);
            func_80023748(&a->unk14, &b->unk14, &c->unk14, arg1);
            func_80023694(&a->unk20, &b->unk20, &c->unk20, arg1);
        }
    }
}

void func_80023EA4(struct S_23060_0 *arg0, struct S_23060_8 *arg1, s32 arg2, f32 arg3) {
    s16 i;
    f32 ratio;
    struct S_23060_9 *key = (struct S_23060_9 *)(arg0->unk20 + (arg1->unk10 & 0xFFFFFF));

    if (arg3 < arg1->unk4) {
        return;
    }
    if (arg1->unk4 + arg1->unk8 < arg3) {
        return;
    }
    arg3 -= arg1->unk4;
    for (i = 0; i < arg1->unkE; i++, key++) {
        if (arg3 <= key->unk4) {
            break;
        }
        arg3 -= key->unk4;
    }
    ratio = arg3 / key->unk4;
    func_80023B68(arg0);
    func_80023BB0(arg0, key[0].unk0, 0);
    func_80023BB0(arg0, key[1].unk0, 1);
    func_80023DBC(arg0, ratio);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80023F98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800240B0.s")

void func_8002428C(struct S_23060_2 *arg0) {
    if (arg0->unk0->unk14 != NULL) {
        func_80053B44(arg0->unk0->unk14);
    }
    arg0->unk0->unk14 = func_8003ECB4(arg0->unk0->unk0->unkC * 0x2C);
    memcpy(arg0->unk0->unk14, arg0->unk0->unk8, arg0->unk0->unk0->unkC * 0x2C);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024324.s")

void func_80024400(struct S_23060_0 *arg0, s16 arg1) {
    memcpy(arg0->unk18[arg1], D_8009F868[D_8009F860], 0x40);
}

void func_8002444C(struct S_23060_2 *arg0) {
    arg0->unk0->unk2E = 1;
    func_800234C8(arg0, func_80024400);
}

void func_8002447C(struct S_23060_2 *arg0, s16 arg1) {
    if (arg0->unk0->unk2E == 0) {
        func_8002444C(arg0);
    }
    memcpy(D_800A04E8, arg0->unk0->unk18[arg1], 0x40);
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_800244D8.s")

f32 func_80024A60(Vec3 *arg0, f32 arg1) {
    return (arg1 * (D_8009F670.unkC8[1][3] * arg0->y + D_8009F670.unkC8[2][3] * arg0->z + D_8009F670.unkC8[3][3]) -
            (D_8009F670.unkC8[1][0] * arg0->y + D_8009F670.unkC8[2][0] * arg0->z + D_8009F670.unkC8[3][0])) /
           (D_8009F670.unkC8[0][0] - D_8009F670.unkC8[0][3] * arg1);
}

f32 func_80024AD0(Vec3 *arg0, f32 arg1) {
    return (arg1 * (D_8009F670.unkC8[0][3] * arg0->x + D_8009F670.unkC8[2][3] * arg0->z + D_8009F670.unkC8[3][3]) -
            (D_8009F670.unkC8[0][1] * arg0->x + D_8009F670.unkC8[2][1] * arg0->z + D_8009F670.unkC8[3][1])) /
           (D_8009F670.unkC8[1][1] - D_8009F670.unkC8[1][3] * arg1);
}

void func_80024B40(struct S_23060_2 *arg0, f32 arg1) {
    arg0->unk0->unk28 = arg1;
}

void func_80024B50(struct S_23060_2 *arg0) {
    struct S_23060_6 *j;
    s16 i;

    if (arg0->unk0->unk0->unkC != 0) {
        j = arg0->unk0->unk8;
        for (i = 0; i < arg0->unk0->unk0->unkC; i++, j++) {
            if (j->unk8.x != 0.0f || j->unk8.y != 0.0f || j->unk8.z != 0.0f) {
                j->unk8.x *= arg0->unk0->unk28;
                j->unk8.y *= arg0->unk0->unk28;
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024BFC.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024E00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80024FD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80025248.s")


void func_800254F4(void) {
    func_800031FC();
    func_800536D8(D_8009F800);
    func_80040D84();
    func_8001DE5C();
}

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80025530.s")

#pragma GLOBAL_ASM("asm/nonmatchings/23060/func_80025D04.s")
