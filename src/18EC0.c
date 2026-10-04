#include "common.h"

/* A model (src/23060.c); only the loaded data base is used here. */
struct S_23060_0 {
    /* 0x00 */ char pad0[0x20];
    /* 0x20 */ u8 *unk20;
};
/* The animation player (src/23060.c). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
struct S_18EC0_3 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};
/* A 0x38-byte spawn template (src/45860.c). */
struct S_D_800A9470 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2C];
};
/* (src/29F40.c's layout) */
struct S_D_800A0C20 {
    /* 0x00 */ f32 *unk0;
    /* 0x04 */ f32 *unk4[4];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ char pad18[0x8];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char pad24[0x8];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ char pad32[0x2];
};
/* An object in the 64-entry pool at D_80090BF0 + 0x18 (0x350 bytes each). The byte triple at
 * 0x0 in the old placeholder was func_800185B8's byte triple, now struct S_18EC0_7. */
struct S_18EC0_0 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ struct S_18EC0_2 *unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ void *unk18;
    /* 0x01C */ struct S_18EC0_0 *unk1C;
    /* 0x020 */ struct S_18EC0_0 **unk20;
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ Vec3 unk94;
    /* 0x0A0 */ char padA0[0x18];
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ Vec3 unkC4;
    /* 0x0D0 */ Vec3 unkD0;
    /* 0x0DC */ f32 unkDC;
    /* 0x0E0 */ Vec3 unkE0;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ char padF0[0x50];
    /* 0x140 */ s8 unk140;
    /* 0x141 */ char pad141[0x3];
    /* 0x144 */ f32 unk144;
    /* 0x148 */ char pad148[0x4];
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ char pad150[0x4];
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ u16 unk164;
    /* 0x166 */ s16 unk166;
    /* 0x168 */ s16 unk168;
    /* 0x16A */ s16 unk16A;
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ struct S_23060_2 unk170;
    /* 0x184 */ char pad184[0x6C];
    /* 0x1F0 */ struct S_18EC0_3 unk1F0[7];
    /* 0x2EC */ char pad2EC[0x24];
    /* 0x310 */ struct S_D_800A0C20 unk310;
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ u8 unk347;
    /* 0x348 */ u8 unk348;
    /* 0x349 */ u8 unk349;
    /* 0x34A */ u8 unk34A;
    /* 0x34B */ s8 unk34B;
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ s8 unk34D;
    /* 0x34E */ char pad34E[0x2];
};
/* An object definition (the tables at D_80070220 and D_80070248, 0x28 bytes each). */
struct S_18EC0_5 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ char pad20[0x2];
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s32 unk24;
};
/* (0x2C bytes) */
struct S_D_80070380 {
    /* 0x00 */ char pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char pad14[0x11];
    /* 0x25 */ u8 unk25;
    /* 0x26 */ s8 unk26;
    /* 0x27 */ char pad27[0x5];
};
/* A byte triple (func_800185B8 sets one; callers pass the address of one inside an object). */
struct S_18EC0_7 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};
struct S_18EC0_2 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};
struct S_18EC0_6 {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char pad28[0x2];
    /* 0x2A */ s16 unk2A;
};
/* The object pool. */
struct S_D_80090BF0 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ void *unk4;
    /* 0x0008 */ void *unk8;
    /* 0x000C */ s16 unkC;
    /* 0x000E */ s16 unkE;
    /* 0x0010 */ char pad10[0x8];
    /* 0x0018 */ struct S_18EC0_0 unk18[64];
    /* 0xD418 */ struct S_18EC0_0 *unkD418[64];
    /* 0xD518 */ char padD518[0x4];
    /* 0xD51C */ s32 unkD51C;
    /* 0xD520 */ s32 unkD520;
    /* 0xD524 */ char padD524[0x8];
    /* 0xD52C */ s16 unkD52C;
    /* 0xD52E */ s16 unkD52E;
    /* 0xD530 */ s16 unkD530;
    /* 0xD532 */ u8 unkD532;
    /* 0xD533 */ u8 unkD533;
    /* 0xD534 */ u8 unkD534;
    /* 0xD535 */ char padD535[0x1];
    /* 0xD536 */ u8 unkD536;
    /* 0xD537 */ char padD537[0x25];
    /* 0xD55C */ struct S_18EC0_6 unkD55C[16];
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
};
struct S_18EC0_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;                          /* inferred */
    /* 0x04E */ u16 unk4E;                          /* inferred */
    /* 0x050 */ s16 unk50;                          /* inferred */
    /* 0x052 */ char pad52[6];                      /* maybe part of unk50[4]s32 */
    /* 0x058 */ s16 unk58;                          /* inferred */
    /* 0x05A */ s16 unk5A;                          /* inferred */
    /* 0x05C */ s16 unk5C;                          /* inferred */
    /* 0x05E */ char pad5E[0xB];                    /* maybe part of unk5C[6]s32 */
    /* 0x069 */ s8 unk69;                           /* inferred */
    /* 0x06A */ char pad6A[0x796];                  /* maybe part of unk69[0x797]s32 */
};                                                  /* size = 0x800 */
s32 func_80018900();
struct S_18EC0_0 *func_8001879C(struct S_18EC0_5 *arg0);
extern struct S_18EC0_5 D_80070220;
extern struct S_18EC0_5 D_80070248;
extern s8 D_800A3649;
extern s8 D_800A3658;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_80090BF0 D_80090BF0;
extern struct S_D_8009F674 *D_8009F674;
extern f32 D_8009F868[4][4];
void func_80056030 (f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_800207A8(u8, u8, u8, u8);
void func_8001A8AC(struct S_18EC0_0 *);
s32 func_800536D8(void *);
s32 func_80053B44(void *);
extern void (*D_8007036C[])(struct S_18EC0_0 *);
s32 func_8000B5A4(struct S_18EC0_0 *);
void *memcpy(void *, void *, s32);
s32 func_80047338(struct S_18EC0_0 *, Vec3 *, s32, s32, s32);
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_800A9470 D_80070334;
void func_8001867C(struct S_18EC0_0 *arg0);
void *func_800535FC(void *, void *);
void func_8001A014(struct S_18EC0_0 *, s32, s32);
u32 func_8001A6FC(s16, f32);
extern struct S_D_80070380 D_80070380[];
s32 func_80042510(s32);
s32 func_800429A8(s32, char *);
int sprintf(char *, const char *, ...);
extern char D_8009E430[];
extern char D_800827EC[]; /* "%s\n BONUS %d" */
extern char *D_80070210[];
extern s16 D_800A950A;
void func_80022DEC(struct S_23060_0 *, s16);
s32 func_80000D70(s16);
s32 func_80046660(struct S_18EC0_0 *, s32);
extern s16 D_8009F860;
extern s16 D_80070308[];
void func_800185B8(struct S_18EC0_0 *arg0, s8 arg1, s8 arg2, s8 arg3);
void func_800185D4(struct S_18EC0_0 *arg0, struct S_18EC0_1 *arg1);
s32 func_8001A454(void);
void func_8001A478(void);

void func_800182C0(struct S_18EC0_0 *arg0, u8 arg1) {
    struct S_18EC0_0 *parent;

    arg0->unk158 &= ~0x10000;
    parent = arg0->unk1C;
    arg0->unk1C = NULL;
    parent->unk10->unkA++;
    if (arg1) {
        parent->unk10->unkB++;
    }
}

void func_80018310(u8 arg0, s32 arg1, u8 arg2, u8 arg3, f32 arg4) {
    if (arg4 > 1.0f) {
        return;
    }
    if (arg2 == arg3) {
        func_80042510(arg1);
        sprintf(D_8009E430, D_800827EC, D_80070210[arg0], arg1);
        func_800429A8(2, D_8009E430);
        func_80000D70(0x31);
        if (arg0 != 3) {
            D_800A950A = 0;
        }
    }
}

s32 func_800183BC(struct S_18EC0_0 *arg0, f32 arg1) {
    switch (arg0->unk10->unk8) {
    case 0:
        break;
    case 1:
        if (arg0->unk10->unkA != 0) {
            arg0->unk10->unk0 += 2.0f;
        }
        break;
    }
    if (arg0->unk10->unkA != arg0->unk10->unk9) {
        return 0;
    }
    switch (arg0->unk10->unk8) {
    case 0:
        func_80018310(0, arg0->unk10->unk4, arg0->unk10->unk9, arg0->unk10->unkB, 0.0f);
        break;
    case 1:
        func_80018310(1, arg0->unk10->unk4, arg0->unk10->unk9, arg0->unk10->unkB, arg0->unk10->unk0 / arg1);
        break;
    }
    return 1;
}

void func_800184A4(struct S_18EC0_0 *arg0) {
    if (D_80090BF0.unkD52C > 0.0f) {
        D_80090BF0.unkD52C -= 2;
        return;
    }
    D_80090BF0.unkD52E -= 2;
    if (D_80090BF0.unkD52E <= 0.0f) {
        D_80090BF0.unkD52E = 10;
        D_80090BF0.unkD530 += 22;
        if (D_80090BF0.unkD530 >= 360) {
            D_80090BF0.unkD530 -= 360;
        }
        memcpy(&D_800A9470, &D_80070334, 0x38);
        D_800A9470.unk8 = D_80090BF0.unkD530;
        func_80047338(arg0, &arg0->unk70, 0, 0, 0);
    }
}


void func_800185B8(struct S_18EC0_0 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    ((struct S_18EC0_7 *)arg0)->unk0 = arg1;
    ((struct S_18EC0_7 *)arg0)->unk1 = arg2;
    ((struct S_18EC0_7 *)arg0)->unk2 = arg3;
}



void func_800185D4(struct S_18EC0_0 *arg0, struct S_18EC0_1 *arg1) {
    if (arg0->unk158 & 0x40) {
        if (arg0->unk347 == 0) {
            arg1->unk0 = -arg1->unk0;
        }
        if (arg0->unk348 == 0) {
            arg1->unk4 = -arg1->unk4;
        }
        if (arg0->unk349 == 0) {
            arg1->unk8 = -arg1->unk8;
        }
    }
}

struct S_18EC0_0 *func_80018634(void) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (!(p->unk158 & 0x80000000)) {
            return p;
        }
    }
    return NULL;
}

void func_8001867C(struct S_18EC0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = NULL;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = NULL;
    arg0->unk20 = NULL;
    arg0->unk158 = 0;
    arg0->unk164 = 0;
    arg0->unk15C = 0;
    arg0->unk160 = 0;
    arg0->unk16A = 0;
    arg0->unk34D = 0;
    arg0->unk168 = -1;
    arg0->unk34A = 0;
    arg0->unk16C = 0;
    arg0->unk16E = -1;
    arg0->unk34C = 0;
    arg0->unk144 = 0.0f;
    arg0->unk14C = 0.0f;
    arg0->unk154 = 1.0f;
    arg0->unk64.x = 0.0f;
    arg0->unk64.y = 0.0f;
    arg0->unk64.z = 0.0f;
    arg0->unk7C.x = 0.0f;
    arg0->unk7C.y = 0.0f;
    arg0->unk7C.z = 0.0f;
    arg0->unk88.x = 0.0f;
    arg0->unk88.y = 0.0f;
    arg0->unk88.z = 0.0f;
    arg0->unkB8.x = 0.0f;
    arg0->unkB8.y = 0.0f;
    arg0->unkB8.z = 0.0f;
    arg0->unkC4.x = 0.0f;
    arg0->unkC4.y = 0.0f;
    arg0->unkC4.z = 0.0f;
    arg0->unkD0.x = 0.0f;
    arg0->unkD0.y = 0.0f;
    arg0->unkD0.z = 0.0f;
    arg0->unkDC = -2.0f;
    arg0->unkE0.x = 0.0f;
    arg0->unkE0.y = 0.0f;
    arg0->unkE0.z = 0.0f;
    arg0->unkEC = -2.0f;
    func_80022480(arg0->unk344, 0, 1, 2);
    func_800185B8(&arg0->unk347, 2, 2, 2);
    func_8000B5A4(arg0);
}

struct S_18EC0_0 *func_8001879C(struct S_18EC0_5 *arg0) {
    struct S_18EC0_0 *p;

    p = func_80018634();
    if (p == NULL) {
        return NULL;
    }
    D_80090BF0.unkC++;
    func_8001867C(p);
    p->unk158 |= 0x80000000;
    p->unk158 |= arg0->unk24;
    p->unk4 = func_800535FC(arg0->unk8, arg0->unkC);
    p->unk170.unk0 = NULL;
    p->unk94 = arg0->unk14;
    if (p->unk158 & 4) {
        p->unk166 = arg0->unk22;
    }
    func_80029370(&p->unk310, arg0->unk10, p->unk4);
    return p;
}

void func_80018864(struct S_18EC0_0 *arg0, struct S_18EC0_0 *arg1) {
    arg1->unk1C = arg0;
    arg0->unk20[arg0->unk140] = arg1;
    arg0->unk140++;
}

void func_8001888C(struct S_18EC0_0 *arg0) {
    struct S_18EC0_0 *parent;
    s16 i;

    if (arg0->unk158 & 0x40000) {
        arg0->unk158 &= ~0x40000;
        return;
    }
    parent = arg0->unk1C;
    if (parent->unk20 != NULL) {
        for (i = 0; i < parent->unk34B; i++) {
            if (arg0 == parent->unk20[i]) {
                parent->unk20[i] = NULL;
                return;
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018900.s")

void func_80018A7C(s16 arg0) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && (arg0 == p->unk168)) {
            func_80046660(p, -1);
            func_80018900(p);
        }
    }
}

void func_80018B18(void) {
    struct S_18EC0_0 *p;
    struct S_18EC0_6 *q;
    s16 i;

    D_80090BF0.unkE = 0;
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && !(p->unk158 & 0x40000C) && ((p->unk158 & 0x1004) != 0x1004) &&
            !(p->unk158 & 0x800)) {
            if (!(p->unk158 & 2) || p->unk16C < 3) {
                D_80090BF0.unkE++;
            }
        }
    }
    q = D_80090BF0.unkD55C;
    for (i = 0; i < 16; i++, q++) {
        if (q->unk2A != -1 && !(q->unk24 & 0x40000C)) {
            D_80090BF0.unkE += q->unk2A;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018BF8.s")

void func_80018C94(Vec3 *arg0, struct S_18EC0_0 *arg1) {
    Vec3 *v = &arg1->unk1F0[1].unk0;

    if (arg1->unk1F0[1].unk1C >= 0.0f) {
        arg0->x += v->x;
        arg0->y += v->y;
        arg0->z += v->z;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80018CE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800193AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_800194F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_80019DA0.s")

void func_80019F70(struct S_18EC0_0 *arg0) {
    arg0->unk158 |= 0x88000;
    if (arg0->unk8 != 0) {
        func_80029370(&arg0->unk310, arg0->unk8, arg0->unk4);
        arg0->unk8 = 0;
        arg0->unkC = 0;
    } else {
        func_80029370(&arg0->unk310, 0, 0);
        arg0->unkC = 0;
        arg0->unk158 |= 0x2000;
    }
    if (!(arg0->unk158 & 0x2000000) && arg0->unk1C != NULL) {
        func_8001888C(arg0);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A014.s")

void func_8001A280(void) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && !(p->unk158 & 0x83000) && (!(p->unk158 & 4) || !(p->unk158 & 1)) &&
            ((p->unk158 & 0x2000000) || (p->unk158 & 0x40000000)) && !(p->unk158 & 8)) {
            func_8001A014(p, 3, 0);
        }
    }
}

s8 func_8001A348(Vec3 *arg0) {
    struct S_18EC0_0 *p;
    f32 best;
    f32 dist;
    Vec3 d;
    s16 i;
    s16 found;

    best = 18446744073709551616.0f;
    found = -1;
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0xC0083008) == 0xC0000000) {
            d.x = arg0->x - p->unk70.x;
            d.y = arg0->y - p->unk70.y;
            d.z = arg0->z - p->unk70.z;
            dist = func_800561A0(&d);
            if (dist < best) {
                found = i;
                best = dist;
            }
        }
    }
    return found;
}


s32 func_8001A454(void) {
    func_80018900();
    return 1;
}



void func_8001A478(void) {
    if ((D_800A94B0.unk4E & 0x80) && !(D_800A94B0.unk4C & 0x1E)) {
        D_800A94B0.unk5A -= 2;
        if (D_800A94B0.unk5A < 0) {
            D_800A94B0.unk58 *= 2;
            if (D_800A94B0.unk58 >= 0x709) {
                if (D_800A3658 != 3) {
                    D_800A94B0.unk58 = 0xB4;
                } else {
                    D_800A94B0.unk58 = 0x708;
                }
            }
            D_800A94B0.unk5A = D_800A94B0.unk58;
            if ((D_800A94B0.unk50 >= 3) && (D_800A94B0.unk69 == 1)) {
                D_800A94B0.unk5A *= 2;
            }
            if ((D_800A94B0.unk50 >= 3) && (D_800A94B0.unk69 == 2)) {
                D_800A94B0.unk5A *= 4;
            }
            func_8001879C(&D_80070220);
        }
        if (D_800A94B0.unk50 >= 3) {
            D_800A94B0.unk5C -= 2;
            if (D_800A94B0.unk5C < 0) {
                D_800A94B0.unk5C = (((D_800A94B0.unk69 * 0xF) + (D_800A3649 * 0xA)) * 0x3C) + 0x384;
                func_8001879C(&D_80070248);
            }
        }
    }
}

Vec3 *func_8001A5EC(s16 arg0) {
    struct S_18EC0_0 *p;
    s16 i;

    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if ((p->unk158 & 0x80000000) && (arg0 == p->unk168)) {
            return &p->unk70;
        }
    }
    return NULL;
}

void func_8001A64C(void) {
    D_80090BF0.unkD51C = 0;
    D_80090BF0.unkD520 = 0;
}

s16 func_8001A664(u8 arg0) {
    s16 idx;
    s16 snd;
    s16 ret;

    idx = D_80090BF0.unkD536 * 3;
    D_80090BF0.unkD536++;
    if (D_80090BF0.unkD536 >= 3) {
        D_80090BF0.unkD536 = 0;
    }
    snd = D_80070308[idx];
    ret = D_80070308[idx + arg0 + 1];
    func_80000D70(snd);
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A6FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001A8AC.s")

void func_8001AA50(struct S_18EC0_0 *arg0, u8 arg1) {
    if (arg1) {
        func_8001A8AC(arg0);
    }
    func_80056030(arg0->unk24, D_8009F674->unkE060, D_8009F868);
    func_80023598(&arg0->unk170);
}

void func_8001AAB0(struct S_18EC0_0 *arg0) {
    func_8001A8AC(arg0);
    D_8009F860 = 0;
    func_80056030(arg0->unk24, D_8009F674->unkE060, D_8009F868);
    gSPSegment(D_8009F674->unk8++, 1, (u32)arg0->unk1C->unk170.unk0->unk20 + 0x80000000);
    func_80022DEC(arg0->unk1C->unk170.unk0, arg0->unk170.unk10);
}

void func_8001AB48(struct S_18EC0_0 *arg0) {
    if (!(arg0->unk158 & 0x1000)) {
        func_800207A8(D_80090BF0.unkD532, D_80090BF0.unkD533, D_80090BF0.unkD534, 0xFF);
        func_8001AA50(arg0, 1);
    }
}

void func_8001ABA4(struct S_18EC0_0 *arg0) {
    struct S_D_80070380 *e;
    f32 total;

    e = &D_80070380[arg0->unk168];
    total = func_8001A6FC(arg0->unk168, e->unk10);
    arg0->unk170.unk4 = (1.0f - (arg0->unk160 < 0 ? 0.0f : (f32)arg0->unk160) / total) * 60.0f;
    func_8001AA50(arg0, 1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AC74.s")

void func_8001AE18(void) {
    struct S_18EC0_0 **p;
    s16 i;

    p = D_80090BF0.unkD418;
    for (i = 0; i < 64; i++) {
        *p++ = NULL;
    }
}

void func_8001AE48(struct S_18EC0_0 *arg0) {
    struct S_18EC0_0 **p;
    s16 i;

    p = D_80090BF0.unkD418;
    for (i = 0; i < 64; i++, p++) {
        if (*p == NULL) {
            *p = arg0;
            return;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001AE84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B00C.s")

void func_8001B138(void) {
    struct S_18EC0_0 *p;
    s16 i;

    if (D_80090BF0.unk0 != NULL) {
        func_800536D8(D_80090BF0.unk0);
    }
    func_800536D8(D_80090BF0.unk4);
    func_800536D8(D_80090BF0.unk8);
    p = D_80090BF0.unk18;
    for (i = 0; i < 64; i++, p++) {
        if (p->unk158 & 0x80000000) {
            if (p->unk0 != NULL) {
                func_80053B44(p->unk0);
            }
            if (p->unk4 != 0) {
                func_800536D8(p->unk4);
            }
            if (p->unk10 != NULL) {
                func_80053B44(p->unk10);
            }
            if (p->unk18 != NULL) {
                func_80053B44(p->unk18);
            }
            if (p->unk20 != NULL) {
                func_80053B44(p->unk20);
            }
            if (p->unk170.unk0 != NULL) {
                func_80022D40(p->unk170.unk0);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B23C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/18EC0/func_8001B360.s")
