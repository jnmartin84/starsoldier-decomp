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
/* An object slot of gCourse (0xAC bytes, five from +0x70C). */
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
extern void (*gCourseTweenHandlers[])(struct S_3B280_6 *);
extern void (*gCourseLayerUpdateHandlers[])(struct S_3B280_1 *);
extern void (*gCourseLayerDrawHandlers[])(struct S_3B280_1 *);
extern f32 gMatrixStack[4][4];
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0xE060];
    /* 0xE060 */ f32 unkE060[4][4];
};
extern struct S_D_8009F674 *D_8009F674;
void *memcpy(void *, const void *, size_t);
s32 File_LoadCompressed(s32, s32);
void Course_DrawLayers(void);
void Course_DrawModelQueue(void);
void Course_DrawPath(void);
void Course_Draw(void);

struct S_D_800A0C30 gCourse;

void Course_SetRotationOrder(u8 axis0, u8 axis1, u8 axis2) {
    Math_SetAxisOrder((struct S_23060_0 *) gCourse.unk88, axis0, axis1, axis2);
}

void Course_BuildPath(s32 offset, Vec3 *pos) {
    struct S_3B280_3 *node;
    struct S_3B280_4 *point;
    f32 total;
    Vec3 prev;
    f32 dist;

    node = gCourse.unk14 = (struct S_3B280_3 *) ((offset & 0xFFFFFF) + gCourse.unk4);
    gCourse.unk86 = 0;
    prev = *pos;
    dist = 0.0f;
    for (; node->unk16 != -1; node++) {
        point = &gCourse.unk10[node->unk16];
        total = Math_Sqrtf(Math_Vec3DistSq((struct S_56E60_0 *) &prev, (struct S_56E60_0 *) pos)) + node->unkC + dist;
        node->unk10 = total;
        dist = total;
        prev = *pos;
        node->unk0 = *pos;
        pos->x += point->unk18.x;
        pos->y += point->unk18.y;
        pos->z += point->unk18.z;
        gCourse.unk86++;
    }
}

void Course_FindSegment(void) {
    struct S_3B280_3 *node;
    Vec3 *step;
    s16 i;

    gCourse.unk82 = 0;
    for (i = 0, node = gCourse.unk14; node->unk16 != -1; i++, node++) {
        if (gCourse.unk70 < node->unk10) {
            gCourse.unk82 = i;
            break;
        }
    }
    if (node->unk16 == -1) {
        gCourse.unk82 = gCourse.unk86 - 1;
        step = &gCourse.unk10[gCourse.unk14[gCourse.unk82].unk16].unk18;
        gCourse.unkF0.x -= step->x;
        gCourse.unkF0.y -= step->y;
        gCourse.unkF0.z += step->z;
        gCourse.unk70 -= gCourse.unk14[gCourse.unk82].unk10 - gCourse.unk14[gCourse.unk82 - 1].unk10;
    }
    if (gCourse.unk82 >= 0) {
        gCourse.unk84 = gCourse.unk14[gCourse.unk82].unk14;
    }
}

void Course_ClearLayers(void) {
    s16 i;

    for (i = 0; i < 5; i++) {
        gCourse.unk70C[i].unk0 = NULL;
        gCourse.unk70C[i].unk14 = 0;
        gCourse.unk70C[i].unk18 = 0;
        gCourse.unk70C[i].unk1C = 0;
        gCourse.unk70C[i].unk20 = 0;
        gCourse.unk70C[i].unk24 = 0;
        gCourse.unk70C[i].unkA8 = 0;
    }
}

void Course_FreeLayers(void) {
    s16 i;

    for (i = 0; i < 5; i++) {
        if (gCourse.unk70C[i].unk0 != NULL) {
            Model_Free(gCourse.unk70C[i].unk0);
        }
        if (gCourse.unk70C[i].unk14 != 0) {
            File_Release(gCourse.unk70C[i].unk14);
        }
        if (gCourse.unk70C[i].unk18 != 0) {
            File_Release(gCourse.unk70C[i].unk18);
        }
        if (gCourse.unk70C[i].unk1C != 0) {
            Mem_FreeDeferred(gCourse.unk70C[i].unk1C);
        }
        if (gCourse.unk70C[i].unk20 != 0) {
            Mem_FreeDeferred(gCourse.unk70C[i].unk20);
        }
        if (gCourse.unk70C[i].unk24 != 0) {
            Mem_FreeDeferred(gCourse.unk70C[i].unk24);
        }
        gCourse.unk70C[i].unkA8 = 0;
    }
}

void Course_FreeLayer(s8 index) {
    struct S_3B280_1 *layer;

    layer = &gCourse.unk70C[index];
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

void Course_DrawLayers(void) {
    struct S_3B280_1 *layer;
    s16 i;

    layer = gCourse.unk70C;
    for (i = 0; i < 5; i++, layer++) {
        if (i < 3 && layer->unkA8 != 0) {
            gCourseLayerDrawHandlers[i](layer);
        }
    }
}

void Course_DrawBackgrounds(void) {
    struct S_3B280_1 *layer;
    s16 i;

    layer = gCourse.unk70C;
    for (i = 0; i < 5; i++, layer++) {
        if (i >= 3 && layer->unkA8 != 0) {
            gCourseLayerDrawHandlers[i](layer);
        }
    }
}

void Course_ClearModelQueue(void) {
    struct S_3B280_2 *slot;
    s16 i;

    slot = gCourse.unkA68;
    for (i = 0; i < 3; i++) {
        slot->unk0 = NULL;
        slot++;
    }
}

void Course_QueueModel(f32 mtx[4][4], struct S_23060_2 *model) {
    struct S_3B280_2 *slot;
    s16 i;

    slot = gCourse.unkA68;
    for (i = 0; i < 3; i++, slot++) {
        if (slot->unk0 == NULL) {
            slot->unk0 = model;
            memcpy(slot->unk4, mtx, 0x40);
            return;
        }
    }
}

void Course_DrawModelQueue(void) {
    struct S_3B280_2 *slot;
    s16 i;

    slot = &gCourse.unkA68[2];
    for (i = 3; i > 0; i--, slot--) {
        if (slot->unk0 != NULL) {
            memcpy(gMatrixStack, slot->unk4, 0x40);
            AnimPlayer_Draw(slot->unk0);
        }
    }
}

void Course_Init(void) {
    s16 i;
    struct S_3B280_4 *point;

    gCourse.unkC = D_800A94D8;
    gCourse.unk0 = File_LoadCompressed(gCourse.unkC->unk0, gCourse.unkC->unk4);
    gCourse.unk4 = File_Load(gCourse.unkC->unk8, gCourse.unkC->unkC);
    gCourse.unk10 = (struct S_3B280_4 *) ((gCourse.unkC->unk10 & 0xFFFFFF) + gCourse.unk4);
    gCourse.unk14 = NULL;
    gCourse.unk8 = 0;
    gCourse.unk80 = 0;
    gCourse.unk82 = -1;
    gCourse.unk90 = gCourse.unk4;
    gCourse.unk8C = 0;
    gCourse.unk70 = 0.0f;
    gCourse.unk74 = 0.0f;
    gCourse.unk7C = 0.0f;
    for (i = 0; i < 17; i++) {
        gCourse.unk3DC[i].unk0 = -2.0f;
    }
    Course_ClearLayers();
    point = gCourse.unk10;
    for (i = 0; !(point->unk24 & 0x80); i++, point++) {
        if (point->unk14 != 0) {
            point->unk0 = Model_LoadRaw(point->unk14, (void *) gCourse.unkC->unk0, (void *) gCourse.unkC->unk4);
        } else {
            point->unk0 = NULL;
        }
    }
    gCourse.unkC->unk18 = i;
    gCourse.unk58.z = 0.0f;
    gCourse.unk58.y = 0.0f;
    gCourse.unk58.x = 0.0f;
    gCourse.unk64.x = 0.1f;
    gCourse.unk64.y = 0.2f;
    gCourse.unk64.z = 0.4f;
    Course_SetRotationOrder(0, 1, 2);
    Script_Start((struct S_D_800A0C20 *) gCourse.unk39C, gCourse.unkC->unk14, gCourse.unk4);
}

void Course_Free(void) {
    struct S_3B280_4 *point;
    s16 i;

    point = gCourse.unk10;
    for (i = 0; i < gCourse.unkC->unk18; i++, point++) {
        if (point->unk0 != NULL) {
            Model_Free(point->unk0);
        }
    }
    File_Release(gCourse.unk0);
    File_Release(gCourse.unk4);
    if (gCourse.unk8C != 0) {
        Mem_FreeDeferred(gCourse.unk8C);
    }
    if (gCourse.unk8 != 0) {
        File_Release(gCourse.unk8);
    }
    Course_FreeLayers();
}

void Course_DrawPath(void) {
    struct S_3B280_3 *node;
    f32 off[3];
    struct S_3B280_4 *point;
    s16 i;
    s16 end;

    Course_ClearModelQueue();
    if (gCourse.unk14 == NULL || gCourse.unk82 < 0) {
        return;
    }
    Math_MtxFIdentity(gCourse.unk18);
    Math_MtxFRotateOrdered(gCourse.unk18, &gCourse.unk108, gCourse.unk88);
    Math_MtxFTranslate(gCourse.unk18, -gCourse.unkF0.x, -gCourse.unkF0.y, gCourse.unkF0.z);
    end = gCourse.unk82 + gCourse.unk84;
    node = &gCourse.unk14[gCourse.unk82];
    off[0] = 0.0f;
    off[1] = 0.0f;
    off[2] = 0.0f;
    for (i = gCourse.unk82; i < end; i++, node++) {
        if (node->unk16 == -1) {
            node--;
            point = &gCourse.unk10[node->unk16];
            off[0] += point->unk18.x;
            off[1] += point->unk18.y;
            off[2] += point->unk18.z;
        }
        point = &gCourse.unk10[node->unk16];
        if (point->unk0 == NULL) {
            continue;
        }
        memcpy(gMatrixStack, gCourse.unk18, 0x40);
        Math_MtxFTranslate(gMatrixStack, node->unk0.x, node->unk0.y, node->unk0.z);
        Math_MtxFTranslate(gMatrixStack, off[0], off[1], off[2]);
        if (point->unk24 & 0x40) {
            Math_MtxFRotateOrdered(gMatrixStack, &gCourse.unk58, gCourse.unk88);
        }
        Math_MtxFMul(gMatrixStack, D_8009F674->unkE060, gMatrixStack);
        switch (point->unk24 & ~0xC0) {
        case 1:
            Course_QueueModel(gMatrixStack, (struct S_23060_2 *) point);
            break;
        case 0:
            AnimPlayer_Draw((struct S_23060_2 *) point);
            break;
        }
    }
}


void Course_Draw(void) {
    Course_DrawPath();
    Course_DrawLayers();
    Course_DrawModelQueue();
}

void Course_Update(void) {
    s16 i;
    struct S_3B280_6 *tween;
    struct S_3B280_1 *layer;
    struct S_3B280_4 *point;

    Script_Run((struct S_29F40_0 *) &gCourse.unk8C);
    tween = gCourse.unk3DC;
    for (i = 0; i < 17; i++, tween++) {
        if (tween->unk0 != -2.0f) {
            gCourseTweenHandlers[i](tween);
        }
    }
    layer = gCourse.unk70C;
    for (i = 0; i < 5; i++, layer++) {
        if (layer->unkA8 != 0) {
            gCourseLayerUpdateHandlers[i](layer);
        }
    }
    gCourse.unk82 = -1;
    gCourse.unk84 = -1;
    if (gCourse.unk14 != NULL) {
        Course_FindSegment();
        point = gCourse.unk10;
        for (i = 0; i < gCourse.unkC->unk18; i++, point++) {
            if (point->unk0 != NULL) {
                AnimPlayer_Update(point);
            }
        }
    }
    gCourse.unk58.x += gCourse.unk64.x;
    gCourse.unk58.y += gCourse.unk64.y;
    gCourse.unk58.z += gCourse.unk64.z;
}
