#include "common.h"

/* A path node (0x18 bytes): position, segment length, distance along the path, two
 * indices; unk16 is the point index, -1 at the end. */
struct S_3B280_3 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
};
/* A course point (0x28 bytes): its model, the model file offset, a position offset and
 * flags (0x80 ends the table, 0x40 spins the model). */
struct S_3B280_4 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ char pad4[0x10];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ Vec3 unk18;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[3];
};
/* The course description D_800A94D8 points to. */
struct S_3B280_5 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 unk18;
};
/* An object slot of D_800A0C30 (0xAC bytes, five from +0x70C). */
struct S_3B280_1 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ char pad4[0x10];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char pad28[0x80];
    /* 0xA8 */ u8 unkA8;
};
/* A queued matrix (0x44 bytes, three from +0xA68). */
struct S_3B280_2 {
    /* 0x00 */ struct S_23060_2 *unk0;
    /* 0x04 */ f32 unk4[4][4];
};
/* (0x30 bytes, seventeen from +0x3DC; -2.0 at +0 marks a free one) */
struct S_3B280_6 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ char pad4[0x2C];
};
/* The course state. An object is embedded at 0x8C (its script state at 0x39C). */
struct S_D_800A0C30 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ struct S_3B280_5 *unkC;
    /* 0x010 */ struct S_3B280_4 *unk10;
    /* 0x014 */ struct S_3B280_3 *unk14;
    /* 0x018 */ f32 unk18[4][4];
    /* 0x058 */ Vec3 unk58;
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ char pad78[4];
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ s16 unk80;
    /* 0x082 */ s16 unk82;
    /* 0x084 */ s16 unk84;
    /* 0x086 */ s16 unk86;
    /* 0x088 */ u8 unk88[3];
    /* 0x08B */ char pad8B[1];
    /* 0x08C */ s32 unk8C;
    /* 0x090 */ s32 unk90;
    /* 0x094 */ char pad94[0x5C];
    /* 0x0F0 */ Vec3 unkF0;
    /* 0x0FC */ char padFC[0xC];
    /* 0x108 */ Vec3 unk108;
    /* 0x114 */ char pad114[0x288];
    /* 0x39C */ u8 unk39C[0x40];
    /* 0x3DC */ struct S_3B280_6 unk3DC[17];
    /* 0x70C */ struct S_3B280_1 unk70C[5];
    /* 0xA68 */ struct S_3B280_2 unkA68[3];
};
extern struct S_D_800A0C30 D_800A0C30;
extern struct S_3B280_5 *D_800A94D8;
extern void (*D_800765F0[])(struct S_3B280_6 *);
extern void (*D_800766DC[])(struct S_3B280_1 *);
extern void (*D_800766F0[])(struct S_3B280_1 *);
extern f32 D_8009F868[4][4];
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0xE060];
    /* 0xE060 */ f32 unkE060[4][4];
};
extern struct S_D_8009F674 *D_8009F674;
extern f32 D_80083430; /* 0.1 */
extern f32 D_80083434; /* 0.2 */
extern f32 D_80083438;
void *memcpy(void *, const void *, size_t);
f32 func_80056250(f32);
s32 func_800535FC(s32, s32);
s32 func_80053904(s32, s32);
void func_800536D8(s32);
void func_80053B44(s32);
void func_800240B0(struct S_3B280_4 *);
void func_80055FE0(f32 (*)[4]);
void func_80056030(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_8003AB60(void);
void func_8003AD08(void);
void func_8003AFEC(void);
void func_8003B24C(void);

void func_8003A680(u8 arg0, u8 arg1, u8 arg2) {
    func_80022480((struct S_23060_0 *) D_800A0C30.unk88, arg0, arg1, arg2);
}

void func_8003A6BC(s32 arg0, Vec3 *arg1) {
    struct S_3B280_3 *n;
    struct S_3B280_4 *pt;
    f32 t;
    Vec3 prev;
    f32 dist;

    n = D_800A0C30.unk14 = (struct S_3B280_3 *) ((arg0 & 0xFFFFFF) + D_800A0C30.unk4);
    D_800A0C30.unk86 = 0;
    prev = *arg1;
    dist = 0.0f;
    for (; n->unk16 != -1; n++) {
        pt = &D_800A0C30.unk10[n->unk16];
        t = func_80056250(func_80056260((struct S_56E60_0 *) &prev, (struct S_56E60_0 *) arg1)) + n->unkC + dist;
        n->unk10 = t;
        dist = t;
        prev = *arg1;
        n->unk0 = *arg1;
        arg1->x += pt->unk18.x;
        arg1->y += pt->unk18.y;
        arg1->z += pt->unk18.z;
        D_800A0C30.unk86++;
    }
}

void func_8003A824(void) {
    struct S_3B280_3 *n;
    Vec3 *v;
    s16 i;

    D_800A0C30.unk82 = 0;
    for (i = 0, n = D_800A0C30.unk14; n->unk16 != -1; i++, n++) {
        if (D_800A0C30.unk70 < n->unk10) {
            D_800A0C30.unk82 = i;
            break;
        }
    }
    if (n->unk16 == -1) {
        D_800A0C30.unk82 = D_800A0C30.unk86 - 1;
        v = &D_800A0C30.unk10[D_800A0C30.unk14[D_800A0C30.unk82].unk16].unk18;
        D_800A0C30.unkF0.x -= v->x;
        D_800A0C30.unkF0.y -= v->y;
        D_800A0C30.unkF0.z += v->z;
        D_800A0C30.unk70 -= D_800A0C30.unk14[D_800A0C30.unk82].unk10 - D_800A0C30.unk14[D_800A0C30.unk82 - 1].unk10;
    }
    if (D_800A0C30.unk82 >= 0) {
        D_800A0C30.unk84 = D_800A0C30.unk14[D_800A0C30.unk82].unk14;
    }
}

void func_8003A93C(void) {
    s16 i;

    for (i = 0; i < 5; i++) {
        D_800A0C30.unk70C[i].unk0 = NULL;
        D_800A0C30.unk70C[i].unk14 = 0;
        D_800A0C30.unk70C[i].unk18 = 0;
        D_800A0C30.unk70C[i].unk1C = 0;
        D_800A0C30.unk70C[i].unk20 = 0;
        D_800A0C30.unk70C[i].unk24 = 0;
        D_800A0C30.unk70C[i].unkA8 = 0;
    }
}

void func_8003A990(void) {
    s16 i;

    for (i = 0; i < 5; i++) {
        if (D_800A0C30.unk70C[i].unk0 != NULL) {
            func_80022D40(D_800A0C30.unk70C[i].unk0);
        }
        if (D_800A0C30.unk70C[i].unk14 != 0) {
            func_800536D8(D_800A0C30.unk70C[i].unk14);
        }
        if (D_800A0C30.unk70C[i].unk18 != 0) {
            func_800536D8(D_800A0C30.unk70C[i].unk18);
        }
        if (D_800A0C30.unk70C[i].unk1C != 0) {
            func_80053B44(D_800A0C30.unk70C[i].unk1C);
        }
        if (D_800A0C30.unk70C[i].unk20 != 0) {
            func_80053B44(D_800A0C30.unk70C[i].unk20);
        }
        if (D_800A0C30.unk70C[i].unk24 != 0) {
            func_80053B44(D_800A0C30.unk70C[i].unk24);
        }
        D_800A0C30.unk70C[i].unkA8 = 0;
    }
}

void func_8003AA70(s8 arg0) {
    struct S_3B280_1 *p;

    p = &D_800A0C30.unk70C[arg0];
    if (p->unk0 != NULL) {
        func_80022D40(p->unk0);
    }
    if (p->unk14 != 0) {
        func_800536D8(p->unk14);
    }
    if (p->unk18 != 0) {
        func_800536D8(p->unk18);
    }
    if (p->unk1C != 0) {
        func_80053B44(p->unk1C);
    }
    if (p->unk20 != 0) {
        func_80053B44(p->unk20);
    }
    if (p->unk24 != 0) {
        func_80053B44(p->unk24);
    }
    p->unk0 = NULL;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
    p->unk20 = 0;
    p->unk24 = 0;
    p->unkA8 = 0;
}

void func_8003AB60(void) {
    struct S_3B280_1 *p;
    s16 i;

    p = D_800A0C30.unk70C;
    for (i = 0; i < 5; i++, p++) {
        if (i < 3 && p->unkA8 != 0) {
            D_800766F0[i](p);
        }
    }
}

void func_8003ABE8(void) {
    struct S_3B280_1 *p;
    s16 i;

    p = D_800A0C30.unk70C;
    for (i = 0; i < 5; i++, p++) {
        if (i >= 3 && p->unkA8 != 0) {
            D_800766F0[i](p);
        }
    }
}

void func_8003AC70(void) {
    struct S_3B280_2 *p;
    s16 i;

    p = D_800A0C30.unkA68;
    for (i = 0; i < 3; i++) {
        p->unk0 = NULL;
        p++;
    }
}

void func_8003ACA0(f32 arg0[4][4], struct S_23060_2 *arg1) {
    struct S_3B280_2 *p;
    s16 i;

    p = D_800A0C30.unkA68;
    for (i = 0; i < 3; i++, p++) {
        if (p->unk0 == NULL) {
            p->unk0 = arg1;
            memcpy(p->unk4, arg0, 0x40);
            return;
        }
    }
}

void func_8003AD08(void) {
    struct S_3B280_2 *p;
    s16 i;

    p = &D_800A0C30.unkA68[2];
    for (i = 3; i > 0; i--, p--) {
        if (p->unk0 != NULL) {
            memcpy(D_8009F868, p->unk4, 0x40);
            func_80023598(p->unk0);
        }
    }
}

void func_8003AD80(void) {
    s16 i;
    struct S_3B280_4 *pt;

    D_800A0C30.unkC = D_800A94D8;
    D_800A0C30.unk0 = func_80053904(D_800A0C30.unkC->unk0, D_800A0C30.unkC->unk4);
    D_800A0C30.unk4 = func_800535FC(D_800A0C30.unkC->unk8, D_800A0C30.unkC->unkC);
    D_800A0C30.unk10 = (struct S_3B280_4 *) ((D_800A0C30.unkC->unk10 & 0xFFFFFF) + D_800A0C30.unk4);
    D_800A0C30.unk14 = NULL;
    D_800A0C30.unk8 = 0;
    D_800A0C30.unk80 = 0;
    D_800A0C30.unk82 = -1;
    D_800A0C30.unk90 = D_800A0C30.unk4;
    D_800A0C30.unk8C = 0;
    D_800A0C30.unk70 = 0.0f;
    D_800A0C30.unk74 = 0.0f;
    D_800A0C30.unk7C = 0.0f;
    for (i = 0; i < 17; i++) {
        D_800A0C30.unk3DC[i].unk0 = -2.0f;
    }
    func_8003A93C();
    pt = D_800A0C30.unk10;
    for (i = 0; !(pt->unk24 & 0x80); i++, pt++) {
        if (pt->unk14 != 0) {
            pt->unk0 = func_80022CA0(pt->unk14, (void *) D_800A0C30.unkC->unk0, (void *) D_800A0C30.unkC->unk4);
        } else {
            pt->unk0 = NULL;
        }
    }
    D_800A0C30.unkC->unk18 = i;
    D_800A0C30.unk58.z = 0.0f;
    D_800A0C30.unk58.y = 0.0f;
    D_800A0C30.unk58.x = 0.0f;
    D_800A0C30.unk64.x = D_80083430;
    D_800A0C30.unk64.y = D_80083434;
    D_800A0C30.unk64.z = D_80083438;
    func_8003A680(0, 1, 2);
    func_80029370((struct S_D_800A0C20 *) D_800A0C30.unk39C, D_800A0C30.unkC->unk14, D_800A0C30.unk4);
}

void func_8003AF2C(void) {
    struct S_3B280_4 *pt;
    s16 i;

    pt = D_800A0C30.unk10;
    for (i = 0; i < D_800A0C30.unkC->unk18; i++, pt++) {
        if (pt->unk0 != NULL) {
            func_80022D40(pt->unk0);
        }
    }
    func_800536D8(D_800A0C30.unk0);
    func_800536D8(D_800A0C30.unk4);
    if (D_800A0C30.unk8C != 0) {
        func_80053B44(D_800A0C30.unk8C);
    }
    if (D_800A0C30.unk8 != 0) {
        func_800536D8(D_800A0C30.unk8);
    }
    func_8003A990();
}

void func_8003AFEC(void) {
    struct S_3B280_3 *n;
    f32 off[3];
    struct S_3B280_4 *pt;
    s16 i;
    s16 end;

    func_8003AC70();
    if (D_800A0C30.unk14 == NULL || D_800A0C30.unk82 < 0) {
        return;
    }
    func_80055FE0(D_800A0C30.unk18);
    func_8002249C(D_800A0C30.unk18, &D_800A0C30.unk108, D_800A0C30.unk88);
    func_80022560(D_800A0C30.unk18, -D_800A0C30.unkF0.x, -D_800A0C30.unkF0.y, D_800A0C30.unkF0.z);
    end = D_800A0C30.unk82 + D_800A0C30.unk84;
    n = &D_800A0C30.unk14[D_800A0C30.unk82];
    off[0] = 0.0f;
    off[1] = 0.0f;
    off[2] = 0.0f;
    for (i = D_800A0C30.unk82; i < end; i++, n++) {
        if (n->unk16 == -1) {
            n--;
            pt = &D_800A0C30.unk10[n->unk16];
            off[0] += pt->unk18.x;
            off[1] += pt->unk18.y;
            off[2] += pt->unk18.z;
        }
        pt = &D_800A0C30.unk10[n->unk16];
        if (pt->unk0 == NULL) {
            continue;
        }
        memcpy(D_8009F868, D_800A0C30.unk18, 0x40);
        func_80022560(D_8009F868, n->unk0.x, n->unk0.y, n->unk0.z);
        func_80022560(D_8009F868, off[0], off[1], off[2]);
        if (pt->unk24 & 0x40) {
            func_8002249C(D_8009F868, &D_800A0C30.unk58, D_800A0C30.unk88);
        }
        func_80056030(D_8009F868, D_8009F674->unkE060, D_8009F868);
        switch (pt->unk24 & ~0xC0) {
        case 1:
            func_8003ACA0(D_8009F868, (struct S_23060_2 *) pt);
            break;
        case 0:
            func_80023598((struct S_23060_2 *) pt);
            break;
        }
    }
}


void func_8003B24C(void) {
    func_8003AFEC();
    func_8003AB60();
    func_8003AD08();
}

void func_8003B27C(void) {
    s16 i;
    struct S_3B280_6 *e;
    struct S_3B280_1 *o;
    struct S_3B280_4 *pt;

    func_80029420((struct S_29F40_0 *) &D_800A0C30.unk8C);
    e = D_800A0C30.unk3DC;
    for (i = 0; i < 17; i++, e++) {
        if (e->unk0 != -2.0f) {
            D_800765F0[i](e);
        }
    }
    o = D_800A0C30.unk70C;
    for (i = 0; i < 5; i++, o++) {
        if (o->unkA8 != 0) {
            D_800766DC[i](o);
        }
    }
    D_800A0C30.unk82 = -1;
    D_800A0C30.unk84 = -1;
    if (D_800A0C30.unk14 != NULL) {
        func_8003A824();
        pt = D_800A0C30.unk10;
        for (i = 0; i < D_800A0C30.unkC->unk18; i++, pt++) {
            if (pt->unk0 != NULL) {
                func_800240B0(pt);
            }
        }
    }
    D_800A0C30.unk58.x += D_800A0C30.unk64.x;
    D_800A0C30.unk58.y += D_800A0C30.unk64.y;
    D_800A0C30.unk58.z += D_800A0C30.unk64.z;
}
