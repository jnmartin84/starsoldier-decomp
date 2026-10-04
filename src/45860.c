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
    /* 0x064 */ char pad64[0xC];
    /* 0x070 */ Vec3 unk70;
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
/* The display state D_8009F670.unk4 points to (src/483C0.c's D_8009F674). */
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
struct S_D_8009F670 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ struct S_D_8009F674 *unk4;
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
/* (src/18EC0.c's layout) */
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x69];
    /* 0x69 */ s8 unk69;
};
extern struct S_D_800A9470 D_800A9470;
extern struct S_D_8009F670 D_8009F670;
extern u8 D_8007DB70[][0x14];
extern u8 D_8007E508[][3];
extern void (*D_8007E850[])(struct S_483C0_0 *);
void func_80020808(u8, u8);
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800A38E0 D_800A38E0;
extern struct S_45860_1 D_800A7F70[0x40];
extern struct S_D_800A3580 D_800A3580;
extern struct S_D_80090BF0 D_80090BF0;
extern struct S_D_800A9470 D_8007C5A8;
extern s16 D_800A9500;
extern void (*D_8007E6F8[])(struct S_483C0_0 *);
extern Vtx D_8007E498[4];
extern s16 D_800A3642;
extern f32 D_800A0D40;
extern f32 D_80084EB4; /* 0.7f */
extern f32 D_80084EB8; /* 1.3f */
extern f32 D_80084EB0; /* 0.9f */
extern u8 D_8007E46C[][2];
extern void (*D_8007E7A4[])(struct S_483C0_0 *);
void *memcpy(void *, const void *, s32);
void func_80044C60(void);
struct S_483C0_0 *func_80044D88(struct S_18EC0_0 *arg0, Vec3 *arg1, s32 arg2, struct S_45860_2 *arg3);
void func_80045060(struct S_483C0_0 *arg0, u8 arg1);
void func_80046628(struct S_483C0_0 *arg0);
void *func_80053904(void *, void *);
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

struct S_483C0_0 *func_80044D88(struct S_18EC0_0 *arg0, Vec3 *arg1, s32 arg2, struct S_45860_2 *arg3) {
    Vec3 d;
    struct S_483C0_0 *p;

    p = func_80044CC4(D_800A9470.unk2A, D_800A9470.unk2B);
    if (p == NULL) {
        return NULL;
    }
    p->unk84 |= D_800A9470.unk20;
    p->unk0 = (s8 *)arg2;
    p->unk4 = arg0;
    p->unk10 = arg1;
    p->unk68 = D_800A9470.unk18;
    p->unk6C = D_800A9470.unk18;
    p->unk70 = D_800A9470.unk1C;
    p->unk7C = 30.0f;
    p->unk78 = 200.0f;
    p->unk88 = D_800A9470.unk24;
    p->unk8A = D_800A9470.unk26;
    p->unk8E = D_800A9470.unk2A;
    p->unk8F = D_800A9470.unk2B;
    p->unk91 = D_800A9470.unk2C;
    p->unk92 = D_800A9470.unk2D;
    p->unk93 = -1;
    if (p->unk68 == 0.0f) {
        p->unk74 = 60.0f;
    } else {
        p->unk74 = 2.0f / p->unk68 * 30.0f;
    }
    memcpy(&p->unk97, &D_800A9470.unk31, 4);
    p->unk2C.z = 0.0f;
    p->unk2C.y = 0.0f;
    p->unk2C.x = 0.0f;
    p->unk44 = D_800A9470.unk0;
    p->unk50 = D_800A9470.unkC;
    p->unk14.x = p->unk50.x + arg1->x;
    p->unk14.y = p->unk50.y + arg1->y;
    p->unk14.z = p->unk50.z + arg1->z;
    p->unk20 = p->unk14;
    p->unk5C = p->unk14;
    p->unk94 = D_800A9470.unk2E;
    p->unk95 = D_800A9470.unk2F;
    p->unk96 = D_800A9470.unk30;
    p->unk84 &= ~0x800;
    if (arg3 != NULL) {
        memcpy(&p->unkB0, arg3, 0xC);
        p->unk84 |= 0x800;
    }
    if (D_800A9470.unk2B < 0) {
        p->unk84 |= 4;
    } else {
        p->unk84 |= 2;
    }
    if (p->unk84 & 0x40) {
        p->unk84 &= ~0x40;
        d.x = func_80042788()->x - p->unk14.x;
        d.y = func_80042788()->y - p->unk14.y;
        d.z = func_80042788()->z - p->unk14.z;
        p->unk44.z = func_800565A4(d.x, -d.y);
    }
    D_8007E6F8[p->unk8E](p);
    func_80000D70(D_800A9470.unk28);
    return p;
}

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

void func_800452B8(struct S_483C0_0 *arg0, struct S_483C0_0 *arg1) {
    s16 i;
    Vec3 *src;
    Vec3 *dst;

    if (arg0->unkC != NULL && arg1->unkC != NULL && arg0->unk9A == arg1->unk9A) {
        arg1->unk90 = arg0->unk90;
        src = arg0->unkC;
        dst = arg1->unkC;
        for (i = 0; i < arg0->unk9A; i++) {
            *dst = *src;
            src++;
            dst++;
        }
    }
}

void func_80045344(Vtx *arg0, Vec3 *arg1, Vec3 *arg2, f32 arg3, f32 arg4, f32 arg5, s16 arg6, u8 arg7) {
    s16 i;
    f32 a;
    f32 b;
    f32 m[4][4];
    Vec3 c[4];
    Vec3 d;

    c[0].x = arg3;
    c[0].y = 0.0f;
    c[0].z = 0.0f;
    c[1].x = arg3;
    c[1].y = 1.0f;
    c[1].z = 0.0f;
    c[2].x = -arg3;
    c[2].y = 1.0f;
    c[2].z = 0.0f;
    c[3].x = -arg3;
    c[3].y = 0.0f;
    c[3].z = 0.0f;
    d.x = arg1->x - arg2->x;
    d.y = arg1->y - arg2->y;
    func_80055FE0(m);
    func_800228C4(m, func_800565A4(d.x, -d.y));
    for (i = 0; i < 4; i++) {
        func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &c[i], (struct S_571D0_0 *) &c[i]);
    }
    c[0].x += arg1->x;
    c[0].y += arg1->y;
    c[0].z += arg1->z;
    c[1].x += arg2->x;
    c[1].y += arg2->y;
    c[1].z += arg2->z;
    c[2].x += arg2->x;
    c[2].y += arg2->y;
    c[2].z += arg2->z;
    c[3].x += arg1->x;
    c[3].y += arg1->y;
    c[3].z += arg1->z;
    if (arg7) {
        a = 1.0f - arg4 / arg5;
        b = 1.0f - (arg4 + 1.0f) / arg5;
    } else {
        b = 1.0f;
        a = 0.0f;
    }
    if (arg4 != 0.0f) {
        memcpy(arg0, arg0 - 3, sizeof(Vtx));
        memcpy(arg0 + 3, arg0 - 2, sizeof(Vtx));
    }
    for (i = 0; i < 4; i++, arg0++) {
        if (i == 0 || i == 3) {
            if (arg4 != 0.0f) {
                continue;
            }
            arg0->v.tc[1] = 32.0f * a * 32.0f;
            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 * a;
        } else {
            arg0->v.tc[1] = 32.0f * b * 32.0f;
            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 * b;
        }
        arg0->v.ob[0] = c[i].x;
        arg0->v.ob[1] = c[i].y;
        arg0->v.ob[2] = c[i].z;
    }
}

void func_800458EC(Vtx *arg0, Vec3 *arg1, Vec3 *arg2, f32 arg3, f32 arg4, f32 arg5, s16 arg6, Vec3 *arg7) {
    s16 i;
    f32 a;
    f32 b;
    f32 m[4][4];
    Vec3 c[4];
    Vec3 d;

    c[0].x = 0.0f;
    c[0].y = 0.0f;
    c[0].z = 0.0f;
    c[1].x = 0.0f;
    c[1].y = 1.0f;
    c[1].z = 0.0f;
    c[2].x = 0.0f;
    c[2].y = 1.0f;
    c[2].z = 0.0f;
    c[3].x = 0.0f;
    c[3].y = 0.0f;
    c[3].z = 0.0f;
    d.x = arg1[0].x - arg1[1].x;
    d.y = arg1[0].y - arg1[1].y;
    func_80055FE0(m);
    func_800228C4(m, func_800565A4(d.x, -d.y));
    for (i = 0; i < 4; i++) {
        func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &c[i], (struct S_571D0_0 *) &c[i]);
    }
    c[0].x += arg1[0].x;
    c[0].y += arg1[0].y;
    c[0].z += arg1[0].z;
    c[1].x += arg1[1].x;
    c[1].y += arg1[1].y;
    c[1].z += arg1[1].z;
    c[2].x += arg2[1].x;
    c[2].y += arg2[1].y;
    c[2].z += arg2[1].z;
    c[3].x += arg2[0].x;
    c[3].y += arg2[0].y;
    c[3].z += arg2[0].z;
    a = arg4 / arg5;
    b = (arg4 + 1.0f) / arg5;
    if (arg4 > 1.0f) {
        memcpy(arg0, arg0 - 1, sizeof(Vtx));
        memcpy(arg0 + 1, arg0 - 2, sizeof(Vtx));
    }
    for (i = 0; i < 4; i++, arg0++) {
        if (i < 2) {
            if (arg4 > 1.0f) {
                continue;
            }
            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 - a * arg6;
        } else {
            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 - b * arg6;
        }
        arg0->v.ob[0] = c[i].x;
        arg0->v.ob[1] = c[i].y;
        arg0->v.ob[2] = c[i].z;
        arg0->v.cn[0] = (s32) arg7->x;
        arg0->v.cn[1] = (s32) arg7->y;
        arg0->v.cn[2] = (s32) arg7->z;
    }
}

void func_80045E70(struct S_483C0_0 *arg0) {
    arg0->unk20 = arg0->unk14;
    arg0->unk14.x += arg0->unk2C.x; arg0->unk14.y += arg0->unk2C.y; arg0->unk14.z += arg0->unk2C.z;
}

void func_80045EBC(struct S_483C0_0 *arg0, Vec3 *arg1, f32 arg2) {
    f32 d = func_800565A4(arg1->x, -arg1->y) - arg0->unk44.z;

    while (d > 180.0f) {
        d -= 360.0f;
    }
    while (d < -180.0f) {
        d += 360.0f;
    }
    if (((d < 0.0f) ? -d : d) > arg2) {
        d = ((d < 0.0f) ? -1 : 1) * arg2;
    }
    arg0->unk44.z += d;
}

void func_80045FD4(struct S_483C0_0 *arg0) {
    Vec3 target;
    Vec3 dir;

    arg0->unk74 -= 2.0f;
    if (arg0->unk74 < -60.0f) {
        arg0->unk84 &= ~0x10;
    } else if (arg0->unk74 > 0.0f) {
        return;
    }
    if (arg0->unk84 & 4) {
        target = *func_80042788();
        arg0->unk78 = target.z;
    } else if (arg0->unk84 & 0x20000) {
        arg0->unk78 = 200.0f;
        return;
    } else {
        if (arg0->unk93 == -1 || (D_80090BF0.unk18[arg0->unk93].unk158 & 0xC0083000) != 0xC0000000) {
            arg0->unk93 = func_8001A348(&arg0->unk14);
        }
        if (arg0->unk93 == -1) {
            return;
        }
        target = D_80090BF0.unk18[arg0->unk93].unk70;
        arg0->unk78 = target.z;
    }
    dir.x = target.x - arg0->unk14.x;
    dir.y = target.y - arg0->unk14.y;
    dir.z = target.z - arg0->unk14.z;
    func_80045EBC(arg0, &dir, 6.0f);
}

void func_8004619C(struct S_483C0_0 *arg0) {
    Vec3 target;
    Vec3 dir;
    f32 old = arg0->unk74;
    s32 s0;
    s32 s1;

    arg0->unk74 -= 2;
    if (arg0->unk74 < -60.0f) {
        arg0->unk84 &= ~0x20;
    } else if (arg0->unk74 > 0.0f) {
        arg0->unk68 = arg0->unk6C * (arg0->unk74 / (30.0f * (2.0f / arg0->unk6C)));
        return;
    } else {
        arg0->unk68 = arg0->unk6C;
    }
    s0 = (old < 0) ? -1 : 1;
    s1 = (arg0->unk74 < 0) ? -1 : 1;
    if (s1 == s0) {
        return;
    }
    if (arg0->unk84 & 4) {
        target = *func_80042788();
        arg0->unk78 = target.z = 200.0f;
    } else if (arg0->unk84 & 0x20000) {
        arg0->unk78 = 200.0f;
        return;
    } else {
        if (arg0->unk93 == -1 || (D_80090BF0.unk18[arg0->unk93].unk158 & 0xC0083000) != 0xC0000000) {
            arg0->unk93 = func_8001A348(&arg0->unk14);
        }
        if (arg0->unk93 == -1) {
            return;
        }
        target = D_80090BF0.unk18[arg0->unk93].unk70;
        arg0->unk78 = target.z;
    }
    dir.x = target.x - arg0->unk14.x;
    dir.y = target.y - arg0->unk14.y;
    dir.z = target.z - arg0->unk14.z;
    func_80045EBC(arg0, &dir, 89.0f);
}

void func_800463EC(struct S_483C0_0 *arg0) {
    f32 d;
    f32 div;
    f32 step;

    arg0->unk44.x = 0.0f;
    d = arg0->unk14.z - arg0->unk78;
    arg0->unk7C -= 2;
    div = (arg0->unk7C <= 0.0f) ? 2 : arg0->unk7C;
    if (d != 0.0f) {
        step = d / div * 2;
        if (((step < 0) ? -step : step) < ((d < 0) ? -d : d)) {
            arg0->unk14.z -= step;
        } else {
            arg0->unk14.z -= d;
        }
    }
}

void func_800464B4(struct S_483C0_0 *arg0) {
    f32 m[4][4];
    Vec3 v;
    f32 d;
    f32 div;
    f32 step;

    arg0->unk44.x = 0.0f;
    d = arg0->unk14.z - arg0->unk78;
    arg0->unk7C -= 2;
    div = (arg0->unk7C < 0.0f) ? 2 : arg0->unk7C;
    if (d != 0.0f) {
        step = d / div * 2;
        if (((step < 0) ? -step : step) < ((d < 0) ? -d : d)) {
            v.x = 0.0f;
            v.y = -((step < 0) ? -step : step) * 0.5f;
            v.z = -step;
            func_80055FE0(m);
            func_800228C4(m, arg0->unk44.z);
            func_800565D0(m, &v, &v);
            arg0->unk14.x += v.x;
            arg0->unk14.y += v.y;
            arg0->unk14.z += v.z;
        } else {
            arg0->unk14.z -= d;
        }
    }
}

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

f32 func_8004695C(struct S_18EC0_0 *arg0) {
    Vec3 v;

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    func_800565D0(arg0->unk24, &v, &v);
    return func_800565A4(arg0->unk70.x - v.x, -(arg0->unk70.y - v.y));
}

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

void func_80046B60(void) {
    s16 i;
    s16 layer;
    struct S_483C0_0 *p;
    s32 first;
    s32 tint;

    func_80056670(D_8009F670.unk4->unkE060, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    func_8000B7D0(2);
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BOTH);
    for (layer = -1; layer < 0x73; layer++) {
        if (layer == 0) {
            func_8000B7D0(6);
        }
        p = D_800A38E0.unk10;
        tint = (u8)(D_800A9500 - 1);
        if (layer >= 0) {
            first = 1;
        } else {
            first = 0;
        }
        if (tint >= 0xC) {
            tint = 0xC;
        }
        for (i = 0; i < 0x60; i++, p++) {
            if ((p->unk84 & 1) && layer == p->unk91 && p->unk9C.unk0 == NULL) {
                if (first) {
                    func_8000B88C(D_8007DB70[layer], D_800A38E0.unk0, 2, 0, 0);
                    first = 0;
                }
                if ((p->unk84 & 0x100000) || p->unk91 >= 0x65) {
                    if (p->unk84 & 0x100000) {
                        func_800207A8(D_8007E508[tint][0], D_8007E508[tint][1], D_8007E508[tint][2], 0xFF);
                    } else {
                        func_800207A8(p->unk94, p->unk95, p->unk96, 0xFF);
                    }
                    func_80020808(0, 7);
                    D_8007E850[p->unk8E](p);
                    func_80020808(0, 6);
                } else {
                    D_8007E850[p->unk8E](p);
                }
            }
        }
    }
    gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BACK);
    for (layer = -1; layer < 0x73; layer++) {
        if (layer >= 0) {
            first = 1;
        } else {
            first = 0;
        }
        p = D_800A38E0.unk10;
        for (i = 0; i < 0x60; i++, p++) {
            if ((p->unk84 & 1) && layer == p->unk91 && p->unk9C.unk0 != NULL) {
                if (first) {
                    func_8000B88C(D_8007DB70[layer], D_800A38E0.unk0, 2, 0, 0);
                    first = 0;
                }
                D_8007E850[p->unk8E](p);
            }
        }
    }
}

void func_80046F18(void) {
    s16 i;
    struct S_483C0_0 *p = D_800A38E0.unk10;
    s32 s0;
    s32 s1;
    f32 dist;
    struct S_18EC0_0 *owner;
    struct S_18EC0_0 *parent;

    for (i = 0; i < 0x60; i++, p++) {
        if (!(p->unk84 & 1)) {
            continue;
        }
        if (p->unk84 & 8) {
            p->unk70 *= D_80084EB0;
            s0 = (p->unk8A < 0) ? -1 : 1;
            p->unk8A -= s0 * 16;
            s1 = (p->unk8A < 0) ? -1 : 1;
            if (s1 != s0) {
                p->unk84 &= ~8;
                func_80045060(p, 0);
                continue;
            }
        } else {
            if ((p->unk84 & 4) && (p->unk84 & 0x1000)) {
                p->unk44.z = func_8004695C(p->unk4);
            }
            if ((p->unk84 & 4) && (p->unk84 & 0x4000)) {
                p->unk44.z = p->unk4->unk7C.z;
            }
            if ((p->unk84 & 4) && (p->unk84 & 0x8000)) {
                owner = p->unk4;
                parent = owner->unk1C;
                if (parent != NULL) {
                    p->unk44.z = parent->unk7C.z;
                }
            }
            if ((p->unk84 & 4) && (p->unk84 & 0x200000)) {
                p->unk44.z = p->unk4->unk7C.z + p->unk88;
            }
        }
        if (!(p->unk84 & 0x40000)) {
            dist = func_80056250(func_80056260(&p->unk14, &p->unk5C));
            if (D_800A38E0.unkC < dist) {
                D_800A38E0.unkC = dist;
            }
            if (1000.0f < dist) {
                func_80045060(p, 0);
                continue;
            }
        }
        if (p->unk92 != -1) {
            p->unk91++;
            if (p->unk91 < D_8007E46C[p->unk92][0] || D_8007E46C[p->unk92][1] < p->unk91) {
                p->unk91 = D_8007E46C[p->unk92][0];
            }
        }
        if (p->unk84 & 0x10) {
            func_80045FD4(p);
        }
        if (p->unk84 & 0x20) {
            func_8004619C(p);
        }
        if (p->unk84 & 0x200) {
            func_800463EC(p);
        }
        if (p->unk84 & 0x400) {
            func_800464B4(p);
        }
        D_8007E7A4[p->unk8E](p);
        if ((p->unk84 & 0x10000) && !(p->unk84 & 0x10)) {
            func_80045060(p, 0);
        }
    }
}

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

void func_80047338(struct S_18EC0_0 *arg0, Vec3 *arg1, s32 arg2, struct S_45860_2 *arg3, u16 arg4) {
    struct S_45860_1 *p;

    if ((!(D_800A9470.unk20 & 0x400000) || D_800A94B0.unk69 != 0) &&
        (!(D_800A9470.unk20 & 0x2000000) || D_800A94B0.unk69 == 2)) {
        p = func_800472F8();
        if (p != NULL) {
            p->unk50 = arg4 | 1;
            p->unk0 = arg0;
            p->unk4 = arg1;
            p->unk8 = arg2;
            if (arg3 != NULL) {
                p->unk50 |= 2;
                memcpy(&p->unk44, arg3, 0xC);
            }
            memcpy(&p->unkC, &D_800A9470, 0x38);
        }
    }
}

void func_80047404(struct S_18EC0_0 *arg0) {
    s16 i;
    struct S_45860_1 *p = D_800A7F70;

    for (i = 0; i < 0x40; i++, p++) {
        if (p->unk50 != 0 && p->unk0 == arg0) {
            p->unk50 = 0;
        }
    }
}

void func_80047448(void) {
    s16 i;
    struct S_45860_1 *p = D_800A7F70;
    struct S_18EC0_0 *owner;
    f32 m[4][4];
    struct S_45860_2 *attach;

    for (i = 0; i < 0x40; i++, p++) {
        if (p->unk50 == 0) {
            continue;
        }
        if (D_800A3642 != 0 && !(p->unk50 & 0x100)) {
            continue;
        }
        if ((p->unk50 & 0x200) && D_800A94B0.unk69 == 0) {
            continue;
        }
        if ((p->unk50 & 0x400) && D_800A94B0.unk69 != 2) {
            continue;
        }
        memcpy(&D_800A9470, &p->unkC, 0x38);
        owner = p->unk0;
        if (p->unk50 & 4) {
            D_800A9470.unk0.z = func_8004695C(owner);
        }
        func_800185D4(owner, (struct S_18EC0_1 *)&D_800A9470);
        if ((owner->unk158 & 0x40) && !(p->unk50 & 0x800)) {
            D_800A9470.unkC.x = -D_800A9470.unkC.x;
        }
        if (!(p->unk50 & 2)) {
            if (!(p->unk50 & 0x70)) {
                D_800A9470.unk0.x += owner->unk7C.x;
                D_800A9470.unk0.y += owner->unk7C.y;
                D_800A9470.unk0.z += owner->unk7C.z;
            } else {
                if (p->unk50 & 0x10) {
                    D_800A9470.unk0.z += owner->unk7C.x;
                }
                if (p->unk50 & 0x20) {
                    D_800A9470.unk0.z += owner->unk7C.y;
                }
                if (p->unk50 & 0x40) {
                    D_800A9470.unk0.z += owner->unk7C.z;
                }
            }
            if (p->unk50 & 0x80) {
                D_800A9470.unk0.z += owner->unk1C->unk7C.z;
            }
            if (owner->unk158 & 4) {
                D_800A9470.unk0.z += D_800A0D40;
            }
        }
        if (D_800A9470.unk2A != 0xC && D_800A9470.unk2A != 0x23) {
            func_80055FE0(m);
            if (p->unk50 & 0xC0) {
                func_800228C4(m, D_800A9470.unk0.z);
            } else {
                func_8002249C(m, &owner->unk7C, owner->unk344);
            }
            func_800565D0(m, &D_800A9470.unkC, &D_800A9470.unkC);
        }
        if (p->unk50 & 8) {
            D_800A9470.unk0.z += func_800565A4(D_800A9470.unkC.x, -D_800A9470.unkC.y);
        }
        if ((D_800A9470.unk20 & 0x800000) && D_800A94B0.unk69 == 0) {
            D_800A9470.unk18 *= D_80084EB4;
        }
        if ((D_800A9470.unk20 & 0x1000000) && D_800A94B0.unk69 == 2) {
            D_800A9470.unk18 *= D_80084EB8;
        }
        if (p->unk50 & 0x100) {
            D_800A9470.unk20 |= 0x4000000;
        }
        attach = (p->unk50 & 2) ? &p->unk44 : NULL;
        func_80044D88(p->unk0, p->unk4, p->unk8, attach);
        p->unk50 = 0;
    }
}
