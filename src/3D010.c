#include "common.h"

/* A point (0x10 bytes) of the tables func_8003C410 measures. */
struct S_3D010_C410 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0xA];
};                                                  /* size = 0x10 */
/* An animation player (src/23060.c S_23060_2). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};                                                  /* size = 0x14 */
/* An effect object (0xAC bytes; D_800A0C30 holds an array of them at 0x70C). */
struct S_3D010_0 {
    /* 0x00 */ struct S_23060_2 unk0;
    /* 0x14 */ void *unk14;
    /* 0x18 */ void *unk18;
    /* 0x1C */ struct S_3D010_C410 *unk1C;
    /* 0x20 */ f32 *unk20;
    /* 0x24 */ f32 *unk24;
    /* 0x28 */ f32 unk28[4][4];
    /* 0x68 */ Vec3 unk68;
    /* 0x74 */ Vec3 unk74;
    /* 0x80 */ Vec3 unk80;
    /* 0x8C */ Vec3 unk8C;
    /* 0x98 */ f32 unk98;
    /* 0x9C */ f32 unk9C;
    /* 0xA0 */ f32 unkA0;
    /* 0xA4 */ f32 unkA4;
    /* 0xA8 */ u8 unkA8;
    /* 0xA9 */ char padA9[0x3];
};                                                  /* size = 0xAC */
/* A data entry (D_80076640, 0x14 bytes): two ROM addresses for func_80053904. */
struct S_3D010_6640 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ u32 unk8;
    /* 0x0C */ u32 unkC;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
};                                                  /* size = 0x14 */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x8];
    /* 0x008 */ void *unk8;
    /* 0x00C */ char padC[0x74];
    /* 0x080 */ u16 unk80;
    /* 0x082 */ char pad82[0x6];
    /* 0x088 */ u8 unk88[3];
    /* 0x08B */ char pad8B[0x65];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ char padF8[0x10];
    /* 0x108 */ Vec3 unk108;
    /* 0x114 */ f32 unk114;
    /* 0x118 */ f32 unk118;
    /* 0x11C */ f32 unk11C;
    /* 0x120 */ char pad120[0xB0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x538];
    /* 0x70C */ struct S_3D010_0 unk70C[5];
};
extern struct S_D_800A0C30 D_800A0C30;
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
extern struct S_D_8009F674 *D_8009F674;
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
};
extern struct S_D_8009F670 D_8009F670;
extern f32 D_800A0D28;
extern u8 D_1000000[];
extern f32 D_8009F868[4][4];
void func_8003DA38(struct S_3D010_0 *arg0);
void func_8003E1CC(s32 arg0);
void *func_80053904(void *, void *);
/* A model entry (D_800766B8, 12 bytes): the arguments of func_80022CF0. */
struct S_3D010_66B8 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *unk4;
    /* 0x8 */ void *unk8;
};                                                  /* size = 0xC */
extern u8 D_972970[];
extern u8 D_973A70[];
extern u8 D_971BB0[];
extern u8 D_1000430[];
void *memcpy(void *, void *, s32);
extern f32 D_80083440;

struct S_3D010_6640 D_80076640[6] = {
    { (void *) 0x973A70, (void *) 0x97A950, 0x01000008, 0x01008010, 0, 82, 156, 1 },
    { (void *) 0x973A70, (void *) 0x97A950, 0x01008218, 0x01010220, 190, 157, 115, 1 },
    { (void *) 0x97A950, (void *) 0x9863D0, 0x01000008, 0x01009610, 0, 0, 0, 0 },
    { (void *) 0x97A950, (void *) 0x9863D0, 0x01009818, 0x0101C420, 0, 0, 0, 1 },
    { (void *) 0x9863D0, (void *) 0x992CD0, 0x01000008, 0x01012C10, 0, 0, 0, 1 },
    { (void *) 0x9863D0, (void *) 0x992CD0, 0x01012E18, 0x01025A20, 0, 0, 0, 1 },
};
struct S_3D010_66B8 D_800766B8[3] = {
    { 0x0100188C, (void *) 0x992CD0, (void *) 0x9982E0 },
    { 0x01006334, (void *) 0x992CD0, (void *) 0x9982E0 },
    { 0x0100AD30, (void *) 0x992CD0, (void *) 0x9982E0 },
};
void func_8003C8C8();
/* The effect handlers src/3B280.c calls (per kind: start, update). */
void (*D_800766DC[5])(struct S_3D010_0 *) = { func_8003C6BC, func_8003DA38, func_8003E110, func_8003E374, func_8003E374 };
void (*D_800766F0[5])(struct S_3D010_0 *) = { (void (*)(struct S_3D010_0 *)) func_8003C8C8, func_8003DA8C, (void (*)(struct S_3D010_0 *)) func_8003E1CC, func_8003E3F8, func_8003E3F8 };

void func_8003C410(f32 *arg0, struct S_3D010_C410 *arg1, s16 arg2) {
    s16 i;
    Vec3 a;
    Vec3 b;

    a.x = arg1[arg2].unk0;
    a.y = arg1[arg2].unk2;
    a.z = arg1[arg2].unk4;
    for (i = 0; i < 0x69; i++, arg0++, arg1++) {
        b.x = arg1->unk0;
        b.y = arg1->unk2;
        b.z = arg1->unk4;
        *arg0 = func_80056250(func_80056260(&a, &b));
    }
}

void func_8003C51C(void) {
    struct S_3D010_0 *p = &D_800A0C30.unk70C[0];
    s16 i;
    struct S_3D010_C410 *src;

    D_800A0C30.unk80 &= 0xFFF3;
    if (D_800A0C30.unk70C[0].unk14 != NULL) {
        func_8003AA70(0);
    }
    p->unk14 = func_800535FC((u32)D_971BB0, (u32)D_972970);
    p->unk1C = func_8003ECB4(0x13B0);
    p->unk20 = func_8003ECB4(0x1A4);
    p->unk24 = func_8003ECB4(0x1A4);
    src = (struct S_3D010_C410 *)((u8 *)p->unk14 + ((u32)D_1000430 & 0xFFFFFF));
    for (i = 0; i < 3; i++) {
        memcpy(&p->unk1C[i * 0x69], src, 0x690);
    }
    func_8003C410(p->unk20, src, 0x34);
    func_8003C410(p->unk24, src, 0x1A);
    p->unk98 = 0.0f;
    p->unk9C = 0.0f;
    p->unkA0 = 0.0f;
    p->unkA4 = 0.0f;
    p->unk68.x = 0.0f;
    p->unk68.y = 0.0f;
    p->unk68.z = 0.0f;
    p->unk74.x = 0.0f;
    p->unk74.y = 0.0f;
    p->unk74.z = 0.0f;
    p->unk80.x = 0.0f;
    p->unk80.y = 0.0f;
    p->unk80.z = 0.0f;
    p->unkA8 = 1;
}

void func_8003C6BC(struct S_3D010_0 *arg0) {
    f32 m[4][4];
    Vec3 v;
    f32 speed;

    if (!(D_800A0C30.unk80 & 0xC)) {
        speed = D_800A0C30.unk1D0 * 2 * D_80083440;
    } else {
        speed = 1.0f;
        if (D_800A0C30.unk80 & 4) {
            if (((arg0->unk68.x < 0) ? -arg0->unk68.x : arg0->unk68.x) <= ((D_800A0C30.unkF0 < 0) ? -D_800A0C30.unkF0 : D_800A0C30.unkF0) &&
                ((arg0->unk68.y < 0) ? -arg0->unk68.y : arg0->unk68.y) <= ((D_800A0C30.unkF4 < 0) ? -D_800A0C30.unkF4 : D_800A0C30.unkF4)) {
                D_800A0C30.unk80 &= 0xFFFB;
            }
        }
    }
    if (arg0->unkA0 > 0.0f) {
        arg0->unkA0 -= 2.0f;
        speed *= 2.0f;
        func_80055FE0(m);
        func_800226D4(m, D_800A0C30.unk114);
        func_800227D0(m, D_800A0C30.unk118);
        func_800228C4(m, D_800A0C30.unk11C);
        v.x = 0.0f;
        v.z = 0.0f;
        v.y = D_800A0C30.unk1D0 * 2;
        func_800565D0(m, &v, &v);
        arg0->unk80.x += v.x;
        arg0->unk80.y += v.y;
        arg0->unk80.z += v.z;
    }
    arg0->unkA4 += speed;
    arg0->unk98 += 3.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C8C8.s")

void func_8003D8D0(u8 arg0) {
    D_800A0C30.unk8 = func_80053904(D_80076640[arg0].unk0, D_80076640[arg0].unk4);
}

void func_8003D918(u8 arg0, Vec3 *arg1, Vec3 *arg2) {
    struct S_3D010_0 *p = &D_800A0C30.unk70C[1];

    if (p->unk14 != NULL) {
        func_8003AA70(1);
    }
    p->unk14 = func_80053904(D_80076640[arg0].unk0, D_80076640[arg0].unk4);
    p->unk18 = func_800535FC((u32)D_972970, (u32)D_973A70);
    p->unkA4 = arg0;
    p->unk9C = 0.0f;
    p->unk68.x = 0.0f;
    p->unk68.y = 0.0f;
    p->unk68.z = 0.0f;
    p->unk74 = *arg1;
    p->unk80 = *arg2;
    p->unkA8 = 1;
}



void func_8003DA38(struct S_3D010_0 *arg0) {
    arg0->unk68.x += arg0->unk74.x * D_800A0C30.unk1D0;
    arg0->unk68.y += arg0->unk74.y * D_800A0C30.unk1D0;
    arg0->unk68.z += arg0->unk74.z * D_800A0C30.unk1D0;
}

void func_8003DA8C(struct S_3D010_0 *arg0) {
    s16 j;
    s16 i;
    f32 m[4][4];
    u32 img;
    u32 vtx;
    struct S_3D010_6640 *e;

    e = &D_80076640[(s8)arg0->unkA4];
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)arg0->unk14 + 0x80000000);
    gDPSetRenderMode(D_8009F670.unk4->unk8++, 0x552230, 0);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(D_8009F670.unk4->unk8++, e->unkC);
    func_80055FE0(m);
    func_80022560(m, 0.0f, 0.0f, arg0->unk9C + D_800A0D28);
    func_800226D4(m, arg0->unk68.x);
    func_800227D0(m, arg0->unk68.y);
    func_800228C4(m, arg0->unk68.z);
    func_80022630(m, arg0->unk80.x, arg0->unk80.y, arg0->unk80.z);
    func_80056030(m, D_8009F670.unk4->unkE060, m);
    func_80056670(m, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    vtx = (u32)arg0->unk18 + ((u32)D_1000000 & 0xFFFFFF);
    for (j = 0; j < 4; j++) {
        img = (u32)arg0->unk14 + (e->unk8 & 0xFFFFFF);
        gDPSetCombine(D_8009F670.unk4->unk8++, 0xFFFFFF, 0xFFFCF87C);
        for (i = 0; i < 0x80; i += 8) {
            gDPLoadTextureBlock(D_8009F670.unk4->unk8++, (i << 8) + img, G_IM_FMT_CI, G_IM_SIZ_8b, 256, 8, 0,
                                G_TX_CLAMP, G_TX_CLAMP, 8, 4, G_TX_NOLOD, G_TX_NOLOD);
            gSPVertex(D_8009F670.unk4->unk8++, vtx, 4, 0);
            gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
            vtx += 0x40;
        }
        func_800207A8(e->unk10, e->unk11, e->unk12, 0xFF);
        gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
        gSPVertex(D_8009F670.unk4->unk8++, vtx, 4, 0);
        vtx += 0x40;
        gSP2Triangles(D_8009F670.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    }
}

void func_8003DFF4(s8 arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3) {
    struct S_3D010_0 *p = &D_800A0C30.unk70C[2];

    if (p->unk0.unk0 != NULL) {
        func_8003AA70(2);
    }
    p->unk0.unk0 = func_80022CF0(D_800766B8[arg0].unk0, D_800766B8[arg0].unk4, D_800766B8[arg0].unk8);
    p->unk0.unk10 = -1;
    p->unk68 = *arg1;
    p->unk8C = *arg3;
    p->unk74 = D_800A0C30.unk108;
    p->unkA8 = 1;
    func_80055FE0(p->unk28);
    func_8002249C(p->unk28, arg2, D_800A0C30.unk88);
}

void func_8003E110(struct S_3D010_0 *arg0) {
    f32 m[4][4];
    Vec3 d;

    d.x = D_800A0C30.unk108.x - arg0->unk74.x;
    d.y = D_800A0C30.unk108.y - arg0->unk74.y;
    d.z = D_800A0C30.unk108.z - arg0->unk74.z;
    arg0->unk74 = D_800A0C30.unk108;
    func_80055FE0(m);
    func_8002249C(m, &arg0->unk8C, D_800A0C30.unk88);
    func_8002249C(m, &d, D_800A0C30.unk88);
    func_80056030(arg0->unk28, m, arg0->unk28);
}


void func_8003E1CC(s32 arg0) {
    func_80055FE0(D_8009F868);
    func_80056030(D_8009F868, ((struct S_3D010_0 *)arg0)->unk28, D_8009F868);
    func_80056030(D_8009F868, D_8009F674->unkE060, D_8009F868);
    func_80023598(&((struct S_3D010_0 *)arg0)->unk0);
}

void func_8003E234(u8 arg0, f32 arg1, f32 arg2) {
    D_800A0C30.unk70C[arg0].unk74.y = arg1;
    D_800A0C30.unk70C[arg0].unk9C = arg2;
}

void func_8003E278(u8 arg0, u8 arg1, Vec3 *arg2) {
    struct S_3D010_0 *p;
    struct S_3D010_6640 *e;

    if (D_800A0C30.unk70C[arg0].unk14 != NULL) {
        func_8003AA70(arg0);
    }
    p = &D_800A0C30.unk70C[arg0];
    e = &D_80076640[arg1];
    p->unk14 = func_80053904(e->unk0, e->unk4);
    p->unkA4 = arg1;
    p->unk9C = 0.0f;
    p->unk68 = *arg2;
    p->unk74.z = 0.0f;
    p->unk74.y = 0.0f;
    p->unk74.x = 0.0f;
    p->unkA8 = 1;
}

void func_8003E374(struct S_3D010_0 *arg0) {
    s32 done;

    if (arg0->unk9C != 0.0f) {
        arg0->unk68.y += arg0->unk9C;
        done = 0;
        if (arg0->unk9C < 0.0f) {
            if (arg0->unk68.y <= arg0->unk74.y) {
                done = 1;
            }
        } else {
            if (arg0->unk74.y <= arg0->unk68.y) {
                done = 1;
            }
        }
        if (done) {
            arg0->unk9C = 0.0f;
            arg0->unk68.y = arg0->unk74.y;
        }
    }
}

void func_8003E3F8(struct S_3D010_0 *arg0) {
    s16 y;
    s16 sy;
    struct S_3D010_6640 *e;

    e = &D_80076640[(s8)arg0->unkA4];
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32)arg0->unk14 + 0x80000000);
    func_80020808(2, 3);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    switch (e->unk13) {
    case 0:
        gDPLoadTLUT_pal16(D_8009F670.unk4->unk8++, 0, e->unkC);
        for (y = 0; y < D_8009F670.unk17A; y += 8) {
            sy = y + arg0->unk68.y;
            if (sy < 0) {
                continue;
            }
            if (sy >= D_8009F670.unk17A) {
                break;
            }
            gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, e->unk8 + y * 0xA0, G_IM_FMT_CI, D_8009F670.unk178, 8, 0,
                                   G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK,
                                   G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, sy << 2, (D_8009F670.unk178 - 1) << 2, (sy + 8) << 2,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        break;
    case 1:
        gDPLoadTLUT_pal256(D_8009F670.unk4->unk8++, e->unkC);
        for (y = 0; y < D_8009F670.unk17A; y += 6) {
            sy = y + arg0->unk68.y;
            if (sy < 0) {
                continue;
            }
            if (sy >= D_8009F670.unk17A) {
                break;
            }
            gDPLoadTextureBlock(D_8009F670.unk4->unk8++, e->unk8 + y * D_8009F670.unk178, G_IM_FMT_CI, G_IM_SIZ_8b,
                                D_8009F670.unk178, 6, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(D_8009F670.unk4->unk8++, 0, sy << 2, (D_8009F670.unk178 - 1) << 2, (sy + 6) << 2,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        break;
    }
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_PERSP);
}
