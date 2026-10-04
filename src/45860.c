#include "common.h"

/* A model (src/23060.c); only a pointer here. */
struct S_23060_0;
/* An animation player (src/23060.c). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
/* An object in the pool at D_80090BF0 (src/18EC0.c, 0x350 bytes); only the fields used here. */
struct S_18EC0_0 {
    /* 0x000 */ char pad0[0x1C];
    /* 0x01C */ struct S_18EC0_0 *unk1C;
    /* 0x020 */ char pad20[0x4];
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ char pad64[0x18];
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ char pad88[0xD0];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x1E8];
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ char pad347[0x9];
};
/* The object pool (src/18EC0.c). */
struct S_D_80090BF0 {
    /* 0x0000 */ char pad0[0x18];
    /* 0x0018 */ struct S_18EC0_0 unk18[64];
};
/* The player object (src/10B20.c). */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0xAC];
    /* 0x0AC */ s32 unkAC;
};
/* The 0xC-byte attachment an entity copies to 0xB0: an animation player, a matrix and a joint. */
struct S_45860_2 {
    /* 0x0 */ struct S_23060_2 *unk0;
    /* 0x4 */ f32 (*unk4)[4];
    /* 0x8 */ s16 unk8;
};
/* An entity in the 96-entry pool at D_800A38E0 + 0x10 (0xBC bytes each; src/483C0.c). */
struct S_483C0_0 {
    /* 0x000 */ s8 *unk0;
    /* 0x004 */ struct S_18EC0_0 *unk4;
    /* 0x008 */ Vtx *unk8;
    /* 0x00C */ Vec3 *unkC;
    /* 0x010 */ Vec3 *unk10;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ Vec3 unk2C;
    /* 0x038 */ Vec3 unk38;
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ Vec3 unk50;
    /* 0x05C */ Vec3 unk5C;
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ f32 unk80;
    /* 0x084 */ s32 unk84;
    /* 0x088 */ s16 unk88;
    /* 0x08A */ s16 unk8A;
    /* 0x08C */ s16 unk8C;
    /* 0x08E */ s8 unk8E;
    /* 0x08F */ s8 unk8F;
    /* 0x090 */ s8 unk90;
    /* 0x091 */ s8 unk91;
    /* 0x092 */ s8 unk92;
    /* 0x093 */ s8 unk93;
    /* 0x094 */ u8 unk94;
    /* 0x095 */ u8 unk95;
    /* 0x096 */ u8 unk96;
    /* 0x097 */ s8 unk97;
    /* 0x098 */ s8 unk98;
    /* 0x099 */ s8 unk99;
    /* 0x09A */ s8 unk9A;
    /* 0x09B */ char pad9B[0x1];
    /* 0x09C */ struct S_23060_2 unk9C;
    /* 0x0B0 */ struct S_45860_2 unkB0;
};
/* The entity pool. */
struct S_D_800A38E0 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ void *unk4;
    /* 0x0008 */ s16 unk8;
    /* 0x000A */ char padA[0x2];
    /* 0x000C */ f32 unkC;
    /* 0x0010 */ struct S_483C0_0 unk10[0x60];
};
/* The 0x38-byte spawn template func_80044D88 builds an entity from. */
struct S_D_800A9470 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s8 unk2A;
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ char pad35[0x3];
};
/* A deferred spawn request in the 64-entry queue at D_800A7F70 (0x54 bytes each). */
struct S_45860_1 {
    /* 0x00 */ struct S_18EC0_0 *unk0;
    /* 0x04 */ Vec3 *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ struct S_D_800A9470 unkC;
    /* 0x44 */ struct S_45860_2 unk44;
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char pad52[0x2];
};
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_800A38E0 D_800A38E0;
extern struct S_45860_1 D_800A7F70[0x40];
extern struct S_D_800A3580 D_800A3580;
extern struct S_D_80090BF0 D_80090BF0;
extern struct S_D_800A9470 D_8007C5A8;
extern s16 D_800A9500;
extern void (*D_8007E6F8[])(struct S_483C0_0 *);
Vec3 *func_80042788(void);
void func_80000D70(s16);
void *func_8003ECB4(s32);
extern Vtx D_8007E498[4];
void *memcpy(void *, const void *, s32);
void func_80044C60(void);
struct S_483C0_0 *func_80044D88(struct S_18EC0_0 *arg0, Vec3 *arg1, s32 arg2, struct S_45860_2 *arg3);
void func_80045060(struct S_483C0_0 *arg0, u8 arg1);
void func_80046628(struct S_483C0_0 *arg0);
void *func_80053904(void *, void *);
void func_80053B44(void *);
void func_800536D8(void *);
extern u8 D_7BDDE0[];
extern u8 D_7C6F10[];
extern u8 D_7CBA50[];

void func_80044C60(void) {
    D_800A9470.unk20 = 0;
    D_800A9470.unk24 = -1;
    D_800A9470.unk26 = 0;
    D_800A9470.unk2A = -1;
    D_800A9470.unk2B = -1;
    D_800A9470.unk2C = -1;
    D_800A9470.unk2D = -1;
    D_800A9470.unk2E = 0;
    D_800A9470.unk2F = 0;
    D_800A9470.unk30 = 0;
    D_800A9470.unk31 = -1;
    D_800A9470.unk32 = -1;
    D_800A9470.unk0.x = 0.0f;
    D_800A9470.unk0.y = 0.0f;
    D_800A9470.unk0.z = 0.0f;
    D_800A9470.unkC.x = 0.0f;
    D_800A9470.unkC.y = 0.0f;
    D_800A9470.unkC.z = 0.0f;
    D_800A9470.unk18 = 0.0f;
    D_800A9470.unk1C = 0.0f;
}

struct S_483C0_0 *func_80044CC4(s8 arg0, s8 arg1) {
    s16 start;
    s16 end;
    s16 i;
    struct S_483C0_0 *p;

    if (arg1 < 0) {
        start = 0x40;
        end = 0x60;
    } else {
        start = 0;
        end = 0x40;
    }
    p = &D_800A38E0.unk10[start];
    for (i = start; i < end; i++, p++) {
        if (!(p->unk84 & 1)) {
            D_800A38E0.unk8++;
            p->unk84 = 1;
            p->unk8 = NULL;
            p->unkC = NULL;
            p->unk9C.unk0 = NULL;
            p->unk4 = NULL;
            p->unk0 = NULL;
            p->unkB0.unk0 = NULL;
            return p;
        }
    }
    return NULL;
}

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80044D88.s")

void func_80045060(struct S_483C0_0 *arg0, u8 arg1) {
    if (arg1 && arg0->unk8E == 0x20) {
        memcpy(&D_800A9470, &D_8007C5A8, 0x38);
        D_800A9470.unk2B = arg0->unk8F;
        if (D_800A9500 == 0) {
            D_800A9470.unk28 = -1;
        }
        func_80044D88(arg0->unk4, &arg0->unk14, 0, NULL);
        arg1 = 0;
    }
    if (arg1 == 0 || !(arg0->unk84 & 0x100)) {
        if (arg0->unk0 != NULL) {
            (*arg0->unk0)--;
        }
        if (arg0->unk8 != NULL) {
            func_80053B44(arg0->unk8);
        }
        if (arg0->unkC != NULL) {
            func_80053B44(arg0->unkC);
        }
        if (arg0->unk9C.unk0 != NULL) {
            func_80022D40(arg0->unk9C.unk0);
        }
        arg0->unk84 = 0;
        arg0->unk8 = NULL;
        arg0->unkC = NULL;
        arg0->unk9C.unk0 = NULL;
        arg0->unk4 = NULL;
        arg0->unk0 = NULL;
        D_800A38E0.unk8--;
    }
}

void func_8004518C(struct S_483C0_0 *arg0) {
    s16 i;
    Vtx *v;
    Vec3 *t;

    if (arg0->unk99 != -1) {
        v = arg0->unk8 = func_8003ECB4(arg0->unk99 * 0x30);
        for (i = 0; i < arg0->unk99 * 3; i += 4) {
            memcpy(v, D_8007E498, 0x40);
            v += 4;
        }
    }
    i = 0;
    if (arg0->unk9A != -1) {
        arg0->unk90 = 0;
        t = arg0->unkC = func_8003ECB4(arg0->unk9A * sizeof(Vec3));
        for (; i < arg0->unk9A; i++) {
            *t = arg0->unk14;
            t++;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_800452B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80045344.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_800458EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80045E70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80045EBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80045FD4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_8004619C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_800463EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_800464B4.s")

void func_80046628(struct S_483C0_0 *arg0) {
    arg0->unk84 &= ~0x100;
    arg0->unk84 |= 8;
    arg0->unk8A = (arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A;
}

void func_80046660(struct S_18EC0_0 *arg0, s8 arg1) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if ((p->unk84 & 1) && (p->unk84 & 0x100) && !(p->unk84 & 0x20000) && p->unk4 == arg0 &&
            (arg1 == -1 || p->unk8E == arg1)) {
            func_80046628(p);
        }
    }
}

void func_8004672C(struct S_18EC0_0 *arg0) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if ((p->unk84 & 1) && p->unk4 == arg0 && p->unk8E == 0x23) {
            func_80045060(p, 0);
        }
    }
}

void func_800467C0(void) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if (!(p->unk84 & 0x4000000) && (p->unk84 & 4) && p->unk8E != 0x23) {
            if (p->unk8E == 0xD) {
                p->unk68 -= 5.0f;
                if (p->unk68 < 1.0f) {
                    p->unk68 = 1.0f;
                }
            } else {
                func_80045060(p, 0);
                func_80042510(1);
            }
        }
    }
}

void func_800468B0(void) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk84 & 4) {
            func_80045060(p, 0);
        }
    }
}

void func_80046914(struct S_18EC0_0 *arg0) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if ((p->unk84 & 1) && p->unk4 == arg0) {
            p->unk0 = NULL;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_8004695C.s")

void func_800469C0(void) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk84 & 1) {
            func_80045060(p, 0);
        }
    }
}

void func_80046A24(void) {
    s16 i;
    struct S_483C0_0 *p;

    D_800A38E0.unk0 = func_80053904(D_7BDDE0, D_7C6F10);
    D_800A38E0.unk4 = func_80053904(D_7C6F10, D_7CBA50);
    D_800A38E0.unk8 = 0;
    D_800A38E0.unkC = 0.0f;
    p = D_800A38E0.unk10;
    for (i = 0; i < 0x60; i++, p++) {
        p->unk84 = 0;
        p->unk8 = NULL;
        p->unkC = NULL;
        p->unk9C.unk0 = NULL;
        p->unk4 = NULL;
        p->unk0 = NULL;
    }
}

void func_80046AC4(void) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;

    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk8 != NULL) {
            func_80053B44(p->unk8);
        }
        if (p->unkC != NULL) {
            func_80053B44(p->unkC);
        }
        if (p->unk9C.unk0 != NULL) {
            func_80022D40(p->unk9C.unk0);
        }
    }
    func_800536D8(D_800A38E0.unk0);
    func_800536D8(D_800A38E0.unk4);
}

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80046B60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80046F18.s")

void func_800471FC(void) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;
    struct S_18EC0_0 *owner;

    for (i = 0; i < 0x60; i++, p++) {
        if (p->unk84 & 0x100) {
            if (p->unk84 & 4) {
                owner = p->unk4;
                if (!(owner->unk158 & 0xC0000000)) {
                    func_80045060(p, 0);
                }
            } else {
                owner = p->unk4;
                if ((void *)&D_800A3580 == (void *)owner && (((struct S_D_800A3580 *)owner)->unkAC & 6)) {
                    func_80045060(p, 0);
                }
            }
        }
    }
}

void func_800472C8(void) {
    s16 i;
    struct S_45860_1 *p = D_800A7F70;

    for (i = 0; i < 0x40; i++) {
        p->unk50 = 0;
        p++;
    }
}

struct S_45860_1 *func_800472F8(void) {
    s16 i;
    struct S_45860_1 *p = D_800A7F70;

    for (i = 0; i < 0x40; i++, p++) {
        if (p->unk50 == 0) {
            return p;
        }
    }
    return NULL;
}

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80047338.s")

void func_80047404(struct S_18EC0_0 *arg0) {
    s16 i;
    struct S_45860_1 *p = D_800A7F70;

    for (i = 0; i < 0x40; i++, p++) {
        if (p->unk50 != 0 && p->unk0 == arg0) {
            p->unk50 = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/45860/func_80047448.s")
