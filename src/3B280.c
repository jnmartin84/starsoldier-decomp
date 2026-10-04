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
    /* 0x14 */ void *unk14;
    /* 0x18 */ void *unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ void *unk24;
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
    /* 0x000 */ void *unk0;
    /* 0x004 */ u8 *unk4;
    /* 0x008 */ void *unk8;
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
    /* 0x08C */ void *unk8C;
    /* 0x090 */ u8 *unk90;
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
extern struct S_3B280_5 *D_800A94D8;
extern void (*D_800765F0[])(struct S_3B280_6 *);
extern void (*D_800766DC[])(struct S_3B280_1 *);
extern void (*D_800766F0[])(struct S_3B280_1 *);
extern f32 gMatrixStack[4][4];
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0xE060];
    /* 0xE060 */ f32 unkE060[4][4];
};
extern struct S_D_8009F674 *D_8009F674;
void *memcpy(void *, const void *, size_t);
s32 File_LoadCompressed(s32, s32);
void func_8003AB60(void);
void func_8003AD08(void);
void func_8003AFEC(void);
void func_8003B24C(void);

struct S_D_800A0C30 D_800A0C30;

void func_8003A680(u8 axis0, u8 axis1, u8 axis2) {
    Math_SetAxisOrder((struct S_23060_0 *) D_800A0C30.unk88, axis0, axis1, axis2);
}

void func_8003A6BC(s32 offset, Vec3 *pos) {
    struct S_3B280_3 *node;
    struct S_3B280_4 *point;
    f32 total;
    Vec3 prev;
    f32 dist;

    node = D_800A0C30.unk14 = (struct S_3B280_3 *) ((offset & 0xFFFFFF) + D_800A0C30.unk4);
    D_800A0C30.unk86 = 0;
    prev = *pos;
    dist = 0.0f;
    for (; node->unk16 != -1; node++) {
        point = &D_800A0C30.unk10[node->unk16];
        total = Math_Sqrtf(Math_Vec3DistSq((struct S_56E60_0 *) &prev, (struct S_56E60_0 *) pos)) + node->unkC + dist;
        node->unk10 = total;
        dist = total;
        prev = *pos;
        node->unk0 = *pos;
        pos->x += point->unk18.x;
        pos->y += point->unk18.y;
        pos->z += point->unk18.z;
        D_800A0C30.unk86++;
    }
}

void func_8003A824(void) {
    struct S_3B280_3 *node;
    Vec3 *step;
    s16 i;

    D_800A0C30.unk82 = 0;
    for (i = 0, node = D_800A0C30.unk14; node->unk16 != -1; i++, node++) {
        if (D_800A0C30.unk70 < node->unk10) {
            D_800A0C30.unk82 = i;
            break;
        }
    }
    if (node->unk16 == -1) {
        D_800A0C30.unk82 = D_800A0C30.unk86 - 1;
        step = &D_800A0C30.unk10[D_800A0C30.unk14[D_800A0C30.unk82].unk16].unk18;
        D_800A0C30.unkF0.x -= step->x;
        D_800A0C30.unkF0.y -= step->y;
        D_800A0C30.unkF0.z += step->z;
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
            Model_Free(D_800A0C30.unk70C[i].unk0);
        }
        if (D_800A0C30.unk70C[i].unk14 != 0) {
            File_Release(D_800A0C30.unk70C[i].unk14);
        }
        if (D_800A0C30.unk70C[i].unk18 != 0) {
            File_Release(D_800A0C30.unk70C[i].unk18);
        }
        if (D_800A0C30.unk70C[i].unk1C != 0) {
            Mem_FreeDeferred(D_800A0C30.unk70C[i].unk1C);
        }
        if (D_800A0C30.unk70C[i].unk20 != 0) {
            Mem_FreeDeferred(D_800A0C30.unk70C[i].unk20);
        }
        if (D_800A0C30.unk70C[i].unk24 != 0) {
            Mem_FreeDeferred(D_800A0C30.unk70C[i].unk24);
        }
        D_800A0C30.unk70C[i].unkA8 = 0;
    }
}

void func_8003AA70(s8 index) {
    struct S_3B280_1 *layer;

    layer = &D_800A0C30.unk70C[index];
    if (layer->unk0 != NULL) {
        Model_Free(layer->unk0);
    }
    if (layer->unk14 != 0) {
        File_Release(layer->unk14);
    }
    if (layer->unk18 != 0) {
        File_Release(layer->unk18);
    }
    if (layer->unk1C != 0) {
        Mem_FreeDeferred(layer->unk1C);
    }
    if (layer->unk20 != 0) {
        Mem_FreeDeferred(layer->unk20);
    }
    if (layer->unk24 != 0) {
        Mem_FreeDeferred(layer->unk24);
    }
    layer->unk0 = NULL;
    layer->unk14 = 0;
    layer->unk18 = 0;
    layer->unk1C = 0;
    layer->unk20 = 0;
    layer->unk24 = 0;
    layer->unkA8 = 0;
}

void func_8003AB60(void) {
    struct S_3B280_1 *layer;
    s16 i;

    layer = D_800A0C30.unk70C;
    for (i = 0; i < 5; i++, layer++) {
        if (i < 3 && layer->unkA8 != 0) {
            D_800766F0[i](layer);
        }
    }
}

void func_8003ABE8(void) {
    struct S_3B280_1 *layer;
    s16 i;

    layer = D_800A0C30.unk70C;
    for (i = 0; i < 5; i++, layer++) {
        if (i >= 3 && layer->unkA8 != 0) {
            D_800766F0[i](layer);
        }
    }
}

void func_8003AC70(void) {
    struct S_3B280_2 *slot;
    s16 i;

    slot = D_800A0C30.unkA68;
    for (i = 0; i < 3; i++) {
        slot->unk0 = NULL;
        slot++;
    }
}

void func_8003ACA0(f32 mtx[4][4], struct S_23060_2 *model) {
    struct S_3B280_2 *slot;
    s16 i;

    slot = D_800A0C30.unkA68;
    for (i = 0; i < 3; i++, slot++) {
        if (slot->unk0 == NULL) {
            slot->unk0 = model;
            memcpy(slot->unk4, mtx, 0x40);
            return;
        }
    }
}

void func_8003AD08(void) {
    struct S_3B280_2 *slot;
    s16 i;

    slot = &D_800A0C30.unkA68[2];
    for (i = 3; i > 0; i--, slot--) {
        if (slot->unk0 != NULL) {
            memcpy(gMatrixStack, slot->unk4, 0x40);
            AnimPlayer_Draw(slot->unk0);
        }
    }
}

void func_8003AD80(void) {
    s16 i;
    struct S_3B280_4 *point;

    D_800A0C30.unkC = D_800A94D8;
    D_800A0C30.unk0 = File_LoadCompressed(D_800A0C30.unkC->unk0, D_800A0C30.unkC->unk4);
    D_800A0C30.unk4 = File_Load(D_800A0C30.unkC->unk8, D_800A0C30.unkC->unkC);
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
    point = D_800A0C30.unk10;
    for (i = 0; !(point->unk24 & 0x80); i++, point++) {
        if (point->unk14 != 0) {
            point->unk0 = Model_LoadRaw(point->unk14, (void *) D_800A0C30.unkC->unk0, (void *) D_800A0C30.unkC->unk4);
        } else {
            point->unk0 = NULL;
        }
    }
    D_800A0C30.unkC->unk18 = i;
    D_800A0C30.unk58.z = 0.0f;
    D_800A0C30.unk58.y = 0.0f;
    D_800A0C30.unk58.x = 0.0f;
    D_800A0C30.unk64.x = 0.1f;
    D_800A0C30.unk64.y = 0.2f;
    D_800A0C30.unk64.z = 0.4f;
    func_8003A680(0, 1, 2);
    func_80029370((struct S_D_800A0C20 *) D_800A0C30.unk39C, D_800A0C30.unkC->unk14, D_800A0C30.unk4);
}

void func_8003AF2C(void) {
    struct S_3B280_4 *point;
    s16 i;

    point = D_800A0C30.unk10;
    for (i = 0; i < D_800A0C30.unkC->unk18; i++, point++) {
        if (point->unk0 != NULL) {
            Model_Free(point->unk0);
        }
    }
    File_Release(D_800A0C30.unk0);
    File_Release(D_800A0C30.unk4);
    if (D_800A0C30.unk8C != 0) {
        Mem_FreeDeferred(D_800A0C30.unk8C);
    }
    if (D_800A0C30.unk8 != 0) {
        File_Release(D_800A0C30.unk8);
    }
    func_8003A990();
}

void func_8003AFEC(void) {
    struct S_3B280_3 *node;
    f32 off[3];
    struct S_3B280_4 *point;
    s16 i;
    s16 end;

    func_8003AC70();
    if (D_800A0C30.unk14 == NULL || D_800A0C30.unk82 < 0) {
        return;
    }
    Math_MtxFIdentity(D_800A0C30.unk18);
    Math_MtxFRotateOrdered(D_800A0C30.unk18, &D_800A0C30.unk108, D_800A0C30.unk88);
    Math_MtxFTranslate(D_800A0C30.unk18, -D_800A0C30.unkF0.x, -D_800A0C30.unkF0.y, D_800A0C30.unkF0.z);
    end = D_800A0C30.unk82 + D_800A0C30.unk84;
    node = &D_800A0C30.unk14[D_800A0C30.unk82];
    off[0] = 0.0f;
    off[1] = 0.0f;
    off[2] = 0.0f;
    for (i = D_800A0C30.unk82; i < end; i++, node++) {
        if (node->unk16 == -1) {
            node--;
            point = &D_800A0C30.unk10[node->unk16];
            off[0] += point->unk18.x;
            off[1] += point->unk18.y;
            off[2] += point->unk18.z;
        }
        point = &D_800A0C30.unk10[node->unk16];
        if (point->unk0 == NULL) {
            continue;
        }
        memcpy(gMatrixStack, D_800A0C30.unk18, 0x40);
        Math_MtxFTranslate(gMatrixStack, node->unk0.x, node->unk0.y, node->unk0.z);
        Math_MtxFTranslate(gMatrixStack, off[0], off[1], off[2]);
        if (point->unk24 & 0x40) {
            Math_MtxFRotateOrdered(gMatrixStack, &D_800A0C30.unk58, D_800A0C30.unk88);
        }
        Math_MtxFMul(gMatrixStack, D_8009F674->unkE060, gMatrixStack);
        switch (point->unk24 & ~0xC0) {
        case 1:
            func_8003ACA0(gMatrixStack, (struct S_23060_2 *) point);
            break;
        case 0:
            AnimPlayer_Draw((struct S_23060_2 *) point);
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
    struct S_3B280_6 *tween;
    struct S_3B280_1 *layer;
    struct S_3B280_4 *point;

    func_80029420((struct S_29F40_0 *) &D_800A0C30.unk8C);
    tween = D_800A0C30.unk3DC;
    for (i = 0; i < 17; i++, tween++) {
        if (tween->unk0 != -2.0f) {
            D_800765F0[i](tween);
        }
    }
    layer = D_800A0C30.unk70C;
    for (i = 0; i < 5; i++, layer++) {
        if (layer->unkA8 != 0) {
            D_800766DC[i](layer);
        }
    }
    D_800A0C30.unk82 = -1;
    D_800A0C30.unk84 = -1;
    if (D_800A0C30.unk14 != NULL) {
        func_8003A824();
        point = D_800A0C30.unk10;
        for (i = 0; i < D_800A0C30.unkC->unk18; i++, point++) {
            if (point->unk0 != NULL) {
                AnimPlayer_Update(point);
            }
        }
    }
    D_800A0C30.unk58.x += D_800A0C30.unk64.x;
    D_800A0C30.unk58.y += D_800A0C30.unk64.y;
    D_800A0C30.unk58.z += D_800A0C30.unk64.z;
}
