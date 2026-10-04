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
void func_80027FC4(void);
void func_8002806C(void);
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
extern s16 *D_800A0560;
extern Vec3 *D_800A0568;
extern f32 D_800A0B88[4][4];
void func_800234C8(struct S_23060_2 *, void (*)(struct S_23060_0 *, s16));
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
u8 func_8002608C(Vec3 *arg0, Vec3 *arg1, f32 arg2, Vec3 *arg3, Vec3 *arg4, f32 arg5);
extern struct S_26A20_8 D_800A0570;
/* An entity (src/483C0.c S_483C0_0, 0xBC bytes) as func_80027C00 sees it: its kind is signed there. */
struct S_26A20_10 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char pad4[0x48];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ char pad50[0x34];
    /* 0x84 */ s32 unk84;
    /* 0x88 */ char pad88[0x6];
    /* 0x8E */ s8 unk8E;
    /* 0x8F */ s8 unk8F;
    /* 0x90 */ char pad90[0x2C];
};                                                  /* size = 0xBC */
extern struct S_26A20_10 D_800A38F0[];
extern u16 D_800A94FC;
/* The player (src/41890.c D_800A3580): its position at 0x44 and its flags at 0xAC. */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x44];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ char pad50[0x5C];
    /* 0x0AC */ s32 unkAC;
};
extern struct S_D_800A3580 D_800A3580;
s32 func_80027388(struct S_26A20_9 *arg0, struct S_26A20_8 *arg1, f32 arg2, u8 arg3);
void func_8001CBEC(s16, s16, char *, s32);
extern u8 D_800ABC19;
extern char *D_80077874[];
/* The font (D_8009E4B0): character width at 8. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_8009E4B0 D_8009E4B0;
extern struct S_26A20_8 *D_800A0564;
extern s16 D_8009F860;
extern f32 D_8009F868[][4][4];
void *memcpy(void *, void *, s32);
/* A screen box (drawn by func_80027E20): position and size at 0xC. */
struct S_26A20_7 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u32 unk14;
};                                                  /* size = 0x18 */

/* The three choice boxes, their three locked states and four highlight frames. */
struct S_26A20_7 D_800756D0[10] = {
    { 0x01000008, 0x01001410, 1.0f, 20, 52, 80, 64, 0x10000000 },
    { 0x01001618, 0x01002A20, 1.0f, 120, 52, 80, 64, 0x10000000 },
    { 0x01002C28, 0x01004030, 1.0f, 220, 52, 80, 64, 0x10000000 },
    { 0x01004238, 0x01005640, 1.0f, 20, 148, 80, 64, 0x10000000 },
    { 0x01005848, 0x01006C50, 1.0f, 120, 148, 80, 64, 0x10000000 },
    { 0x01006E58, 0x01008260, 1.0f, 220, 148, 80, 64, 0x10000000 },
    { 0x01008468, 0x01008670, 1.0f, 20, 116, 32, 32, 0x20000000 },
    { 0x01008878, 0x01008A80, 1.0f, 20, 116, 32, 32, 0x20000000 },
    { 0x01008C88, 0x01008E90, 1.0f, 20, 116, 32, 32, 0x20000000 },
    { 0x01009098, 0x010092A0, 1.0f, 20, 116, 32, 32, 0x20000000 },
};

void func_80027E20(struct S_26A20_7 *arg0) {
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;

    x0 = arg0->unkC;
    y0 = arg0->unkE;
    x1 = arg0->unkC + arg0->unk10;
    y1 = arg0->unkE + arg0->unk12;
    func_800207A8(0xFF, D_800ABC28.unk4, D_800ABC28.unk4, 0xFF);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_80020808(2, 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, x0, y0, x1, y0 + 2);
    gDPFillRectangle(D_8009F670.unk4->unk8++, x0, y1 - 2, x1, y1);
    gDPFillRectangle(D_8009F670.unk4->unk8++, x0, y0, x0 + 2, y1);
    gDPFillRectangle(D_8009F670.unk4->unk8++, x1 - 2, y0, x1, y1);
    gDPPipeSync(D_8009F670.unk4->unk8++);
}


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
        func_8000C4B8(anim, D_800ABC28.unk0);
    }
    for (i = 0; i < 3; i++) {
        b = &D_800756D0[i];
        func_8000C620(b, D_800ABC28.unk0);
        func_8001C564();
        func_8001C72C(b->unkC, b->unkE - 8, D_80077874[i]);
    }
    bits = D_800ABC19;
    for (i = 0; i < 3; i++, bits >>= 1) {
        if (bits & 1) {
            b = &D_800756D0[i + 3];
            func_8000C620(b, D_800ABC28.unk0);
            func_8001C564();
            func_8001C72C(b->unkC, b->unkE - 0x10, D_80077874[i + 3]);
        } else {
            b = &D_800756D0[i + 3];
            func_80027E20(b);
            func_8001CA24();
            func_800207A8(0xFF, D_800ABC28.unk4, D_800ABC28.unk4, 0xFF);
            func_8001CBEC(b->unkC + 4, b->unkE + 0x10, "SECRET\n PATH", 0);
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
