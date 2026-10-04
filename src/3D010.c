#include "common.h"

/* A data entry (sCourseImageTable, 0x14 bytes): two ROM addresses for File_LoadCompressed. */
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
extern Course gCourse;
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
    /* 0xE35D */ char padE35D[0x2];
    /* 0xE35F */ u8 unkE35F;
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
extern struct S_D_8009F670 gGfx;
extern f32 D_800A0D28;
extern u8 D_1000000[];
extern f32 gMatrixStack[4][4];
void CourseBackdrop_Update(CourseLayer *layer);
void CourseModel_Draw(s32 layer);
void *File_LoadCompressed(void *, void *);
/* A model entry (sCourseModelTable, 12 bytes): the arguments of Model_LoadCompressed. */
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
f32 __sinf(f32);
extern u8 D_1000008[];
extern u8 D_1000410[];

struct S_3D010_6640 sCourseImageTable[6] = {
    { (void *) 0x973A70, (void *) 0x97A950, 0x01000008, 0x01008010, 0, 82, 156, 1 },
    { (void *) 0x973A70, (void *) 0x97A950, 0x01008218, 0x01010220, 190, 157, 115, 1 },
    { (void *) 0x97A950, (void *) 0x9863D0, 0x01000008, 0x01009610, 0, 0, 0, 0 },
    { (void *) 0x97A950, (void *) 0x9863D0, 0x01009818, 0x0101C420, 0, 0, 0, 1 },
    { (void *) 0x9863D0, (void *) 0x992CD0, 0x01000008, 0x01012C10, 0, 0, 0, 1 },
    { (void *) 0x9863D0, (void *) 0x992CD0, 0x01012E18, 0x01025A20, 0, 0, 0, 1 },
};
struct S_3D010_66B8 sCourseModelTable[3] = {
    { 0x0100188C, (void *) 0x992CD0, (void *) 0x9982E0 },
    { 0x01006334, (void *) 0x992CD0, (void *) 0x9982E0 },
    { 0x0100AD30, (void *) 0x992CD0, (void *) 0x9982E0 },
};
void CourseWave_Draw(CourseLayer *layer);
/* The effect handlers src/3B280.c calls (per kind: start, update). */
void (*gCourseLayerUpdateHandlers[5])(CourseLayer *) = { CourseWave_Update, CourseBackdrop_Update, CourseModel_Update, CourseImage_Update, CourseImage_Update };
void (*gCourseLayerDrawHandlers[5])(CourseLayer *) = { (void (*)(CourseLayer *)) CourseWave_Draw, CourseBackdrop_Draw, (void (*)(CourseLayer *)) CourseModel_Draw, CourseImage_Draw, CourseImage_Draw };

void CourseWave_ComputeDistances(f32 *out, Vtx *points, s16 center) {
    s16 i;
    Vec3 a;
    Vec3 b;

    a.x = points[center].v.ob[0];
    a.y = points[center].v.ob[1];
    a.z = points[center].v.ob[2];
    for (i = 0; i < 0x69; i++, out++, points++) {
        b.x = points->v.ob[0];
        b.y = points->v.ob[1];
        b.z = points->v.ob[2];
        *out = Math_Sqrtf(Math_Vec3DistSq(&a, &b));
    }
}

void CourseWave_Init(void) {
    CourseLayer *layer = &gCourse.layers[0];
    s16 i;
    Vtx *src;

    gCourse.flags &= 0xFFF3;
    if (gCourse.layers[0].imageBank != NULL) {
        Course_FreeLayer(0);
    }
    layer->imageBank = File_Load((u32)D_971BB0, (u32)D_972970);
    layer->waveVerts = Heap_Alloc(0x13B0);
    layer->waveDist0 = Heap_Alloc(0x1A4);
    layer->waveDist1 = Heap_Alloc(0x1A4);
    src = (Vtx *)((u8 *)layer->imageBank + ((u32)D_1000430 & 0xFFFFFF));
    for (i = 0; i < 3; i++) {
        memcpy(&layer->waveVerts[i * 0x69], src, 0x690);
    }
    CourseWave_ComputeDistances(layer->waveDist0, src, 0x34);
    CourseWave_ComputeDistances(layer->waveDist1, src, 0x1A);
    layer->wavePhase = 0.0f;
    layer->amplitude = 0.0f;
    layer->driftTimer = 0.0f;
    layer->phase = 0.0f;
    layer->pos.x = 0.0f;
    layer->pos.y = 0.0f;
    layer->pos.z = 0.0f;
    layer->vec74.x = 0.0f;
    layer->vec74.y = 0.0f;
    layer->vec74.z = 0.0f;
    layer->vec80.x = 0.0f;
    layer->vec80.y = 0.0f;
    layer->vec80.z = 0.0f;
    layer->active = 1;
}

void CourseWave_Update(CourseLayer *layer) {
    f32 m[4][4];
    Vec3 v;
    f32 speed;

    if (!(gCourse.flags & 0xC)) {
        speed = gCourse.obj.speed * 2 * 2.482425f;
    } else {
        speed = 1.0f;
        if (gCourse.flags & 4) {
            if (((layer->pos.x < 0) ? -layer->pos.x : layer->pos.x) <= ((gCourse.obj.pos.x < 0) ? -gCourse.obj.pos.x : gCourse.obj.pos.x) &&
                ((layer->pos.y < 0) ? -layer->pos.y : layer->pos.y) <= ((gCourse.obj.pos.y < 0) ? -gCourse.obj.pos.y : gCourse.obj.pos.y)) {
                gCourse.flags &= 0xFFFB;
            }
        }
    }
    if (layer->driftTimer > 0.0f) {
        layer->driftTimer -= 2.0f;
        speed *= 2.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateX(m, gCourse.obj.heading.x);
        Math_MtxFRotateY(m, gCourse.obj.heading.y);
        Math_MtxFRotateZ(m, gCourse.obj.heading.z);
        v.x = 0.0f;
        v.z = 0.0f;
        v.y = gCourse.obj.speed * 2;
        Math_MtxFTransformPoint(m, &v, &v);
        layer->vec80.x += v.x;
        layer->vec80.y += v.y;
        layer->vec80.z += v.z;
    }
    layer->phase += speed;
    layer->wavePhase += 3.0f;
}

void CourseWave_Draw(CourseLayer *layer) {
    Vtx *dst;
    Vtx *src;
    f32 *a;
    f32 *b;
    Vtx *vtx;
    s16 i;
    s16 phase;
    CourseNode *e;

    vtx = &layer->waveVerts[gGfx.unk4->unkE35F * 0x69];
    src = (Vtx *) ((u8 *) layer->imageBank + ((u32) D_1000430 & 0xFFFFFF));
    a = layer->waveDist0;
    b = layer->waveDist1;
    phase = (s32) layer->phase & 0x7FF & 0xFFFF & 0x7FFF;
    dst = vtx;
    for (i = 0; i < 0x69; i++, src++, dst++, a++, b++) {
        dst->v.tc[1] = src->v.tc[1] + phase;
        dst->v.ob[2] = __sinf((*a + layer->wavePhase) * 0.017453292519943295) * layer->amplitude;
        dst->v.ob[2] += layer->amplitude * __sinf((*b + layer->wavePhase * 0.4f) * 0.017453292519943295);
    }
    memcpy(gMatrixStack, gCourse.mtx, 0x40);
    if (!(gCourse.flags & 0xC)) {
        e = &gCourse.path[gCourse.curNode];
        Math_MtxFTranslate(gMatrixStack, gCourse.obj.pos.x, gCourse.obj.pos.y, e->pos.z);
    } else {
        Math_MtxFTranslate(gMatrixStack, layer->pos.x, layer->pos.y, layer->pos.z);
    }
    Math_MtxFTranslate(gMatrixStack, layer->vec80.x, layer->vec80.y, layer->vec80.z);
    Math_MtxFRotateZ(gMatrixStack, layer->vec74.z);
    Math_MtxFMul(gMatrixStack, gGfx.unk4->unkE060, gMatrixStack);
    Math_MtxFToMtx(gMatrixStack, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    gSPSegment(gGfx.unk4->unk8++, 1, (u32) layer->imageBank + 0x80000000);
    gDPSetRenderMode(gGfx.unk4->unk8++, 0xFA006230, 0);
    gDPSetCombine(gGfx.unk4->unk8++, 0x127E24, 0xFFFFF9FC);
    Gfx_EnableFog();
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0x7F7F7F00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, D_1000410);
    gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, D_1000008, G_IM_FMT_CI, 128, 16, 0, G_TX_WRAP | G_TX_NOMIRROR,
                           G_TX_WRAP | G_TX_NOMIRROR, 7, 4, G_TX_NOLOD, G_TX_NOLOD);
    gSPVertex(gGfx.unk4->unk8++, vtx, 31, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 1, 4, 5, 0, 1, 5, 2, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 5, 6, 0, 2, 6, 7, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 3, 2, 7, 0, 3, 7, 8, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 4, 9, 10, 0, 4, 10, 5, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 9, 11, 12, 0, 9, 12, 10, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 10, 12, 13, 0, 10, 13, 14, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 5, 10, 14, 0, 5, 14, 6, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 6, 14, 15, 0, 6, 15, 16, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 14, 13, 17, 0, 14, 17, 15, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 15, 17, 18, 0, 15, 18, 19, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 16, 15, 19, 0, 16, 19, 20, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 8, 7, 21, 0, 8, 21, 22, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 7, 6, 16, 0, 7, 16, 21, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 21, 16, 20, 0, 21, 20, 23, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 22, 21, 23, 0, 22, 23, 24, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 11, 25, 26, 0, 11, 26, 12, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 25, 27, 28, 0, 25, 28, 26, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 26, 28, 29, 0, 26, 29, 30, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 12, 26, 30, 0, 12, 30, 13, 0);
    gSPVertex(gGfx.unk4->unk8++, &vtx[31], 31, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 1, 4, 5, 0, 1, 5, 2, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 5, 6, 0, 2, 6, 7, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 3, 2, 7, 0, 3, 7, 8, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 8, 7, 9, 0, 8, 9, 10, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 7, 6, 11, 0, 7, 11, 9, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 9, 11, 12, 0, 9, 12, 13, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 10, 9, 13, 0, 10, 13, 14, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 15, 16, 17, 0, 15, 17, 18, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 16, 8, 10, 0, 16, 10, 17, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 17, 10, 14, 0, 17, 14, 19, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 18, 17, 19, 0, 18, 19, 20, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 20, 19, 21, 0, 20, 21, 22, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 19, 14, 23, 0, 19, 23, 21, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 21, 23, 24, 0, 21, 24, 25, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 22, 21, 25, 0, 22, 25, 26, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 14, 13, 27, 0, 14, 27, 23, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 13, 12, 28, 0, 13, 28, 27, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 27, 28, 29, 0, 27, 29, 30, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 23, 27, 30, 0, 23, 30, 24, 0);
    gSPVertex(gGfx.unk4->unk8++, &vtx[62], 32, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 1, 4, 5, 0, 1, 5, 2, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 2, 5, 6, 0, 2, 6, 7, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 3, 2, 7, 0, 3, 7, 8, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 9, 10, 11, 0, 9, 11, 12, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 10, 0, 3, 0, 10, 3, 11, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 11, 3, 8, 0, 11, 8, 13, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 12, 11, 13, 0, 12, 13, 14, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 15, 16, 17, 0, 15, 17, 18, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 16, 19, 20, 0, 16, 20, 17, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 17, 20, 21, 0, 17, 21, 22, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 18, 17, 22, 0, 18, 22, 23, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 19, 24, 25, 0, 19, 25, 20, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 24, 26, 27, 0, 24, 27, 25, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 25, 27, 9, 0, 25, 9, 28, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 20, 25, 28, 0, 20, 28, 21, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 21, 28, 29, 0, 21, 29, 30, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 28, 9, 12, 0, 28, 12, 29, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 29, 12, 14, 0, 29, 14, 31, 0);
    gSPVertex(gGfx.unk4->unk8++, &vtx[94], 11, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 4, 5, 6, 0, 4, 6, 7, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 5, 8, 0, 0, 5, 0, 6, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 6, 0, 3, 0, 6, 3, 9, 0);
    gSP2Triangles(gGfx.unk4->unk8++, 7, 6, 9, 0, 7, 9, 10, 0);
    Gfx_DisableFog();
}

void CourseLayer_PreloadImageBank(u8 index) {
    gCourse.preloadedImages = File_LoadCompressed(sCourseImageTable[index].unk0, sCourseImageTable[index].unk4);
}

void CourseBackdrop_Init(u8 image, Vec3 *rotSpeed, Vec3 *scale) {
    CourseLayer *layer = &gCourse.layers[1];

    if (layer->imageBank != NULL) {
        Course_FreeLayer(1);
    }
    layer->imageBank = File_LoadCompressed(sCourseImageTable[image].unk0, sCourseImageTable[image].unk4);
    layer->vertexBank = File_Load((u32)D_972970, (u32)D_973A70);
    layer->phase = image;
    layer->amplitude = 0.0f;
    layer->pos.x = 0.0f;
    layer->pos.y = 0.0f;
    layer->pos.z = 0.0f;
    layer->vec74 = *rotSpeed;
    layer->vec80 = *scale;
    layer->active = 1;
}



void CourseBackdrop_Update(CourseLayer *layer) {
    layer->pos.x += layer->vec74.x * gCourse.obj.speed;
    layer->pos.y += layer->vec74.y * gCourse.obj.speed;
    layer->pos.z += layer->vec74.z * gCourse.obj.speed;
}

void CourseBackdrop_Draw(CourseLayer *layer) {
    s16 j;
    s16 i;
    f32 m[4][4];
    u32 img;
    u32 vtx;
    struct S_3D010_6640 *e;

    e = &sCourseImageTable[(s8)layer->phase];
    gSPSegment(gGfx.unk4->unk8++, 1, (u32)layer->imageBank + 0x80000000);
    gDPSetRenderMode(gGfx.unk4->unk8++, 0x552230, 0);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gGfx.unk4->unk8++, e->unkC);
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, 0.0f, 0.0f, layer->amplitude + D_800A0D28);
    Math_MtxFRotateX(m, layer->pos.x);
    Math_MtxFRotateY(m, layer->pos.y);
    Math_MtxFRotateZ(m, layer->pos.z);
    Math_MtxFScale(m, layer->vec80.x, layer->vec80.y, layer->vec80.z);
    Math_MtxFMul(m, gGfx.unk4->unkE060, m);
    Math_MtxFToMtx(m, &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    vtx = (u32)layer->vertexBank + ((u32)D_1000000 & 0xFFFFFF);
    for (j = 0; j < 4; j++) {
        img = (u32)layer->imageBank + (e->unk8 & 0xFFFFFF);
        gDPSetCombine(gGfx.unk4->unk8++, 0xFFFFFF, 0xFFFCF87C);
        for (i = 0; i < 0x80; i += 8) {
            gDPLoadTextureBlock(gGfx.unk4->unk8++, (i << 8) + img, G_IM_FMT_CI, G_IM_SIZ_8b, 256, 8, 0,
                                G_TX_CLAMP, G_TX_CLAMP, 8, 4, G_TX_NOLOD, G_TX_NOLOD);
            gSPVertex(gGfx.unk4->unk8++, vtx, 4, 0);
            gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
            vtx += 0x40;
        }
        Gfx_SetPrimColor(e->unk10, e->unk11, e->unk12, 0xFF);
        gDPSetCombineMode(gGfx.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
        gSPVertex(gGfx.unk4->unk8++, vtx, 4, 0);
        vtx += 0x40;
        gSP2Triangles(gGfx.unk4->unk8++, 0, 1, 2, 0, 0, 2, 3, 0);
    }
}

void CourseModel_Init(s8 model, Vec3 *pos, Vec3 *rot, Vec3 *spin) {
    CourseLayer *layer = &gCourse.layers[2];

    if (layer->anim.model != NULL) {
        Course_FreeLayer(2);
    }
    layer->anim.model = Model_LoadCompressed(sCourseModelTable[model].unk0, sCourseModelTable[model].unk4, sCourseModelTable[model].unk8);
    layer->anim.rootPart = -1;
    layer->pos = *pos;
    layer->spin = *spin;
    layer->vec74 = gCourse.obj.rot;
    layer->active = 1;
    Math_MtxFIdentity(layer->mtx);
    Math_MtxFRotateOrdered(layer->mtx, rot, gCourse.rotOrder);
}

void CourseModel_Update(CourseLayer *layer) {
    f32 m[4][4];
    Vec3 d;

    d.x = gCourse.obj.rot.x - layer->vec74.x;
    d.y = gCourse.obj.rot.y - layer->vec74.y;
    d.z = gCourse.obj.rot.z - layer->vec74.z;
    layer->vec74 = gCourse.obj.rot;
    Math_MtxFIdentity(m);
    Math_MtxFRotateOrdered(m, &layer->spin, gCourse.rotOrder);
    Math_MtxFRotateOrdered(m, &d, gCourse.rotOrder);
    Math_MtxFMul(layer->mtx, m, layer->mtx);
}


void CourseModel_Draw(s32 layer) {
    Math_MtxFIdentity(gMatrixStack);
    Math_MtxFMul(gMatrixStack, ((CourseLayer *)layer)->mtx, gMatrixStack);
    Math_MtxFMul(gMatrixStack, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&((CourseLayer *)layer)->anim);
}

void CourseImage_SetScroll(u8 slot, f32 targetY, f32 step) {
    gCourse.layers[slot].vec74.y = targetY;
    gCourse.layers[slot].amplitude = step;
}

void CourseImage_Init(u8 slot, u8 image, Vec3 *pos) {
    CourseLayer *layer;
    struct S_3D010_6640 *e;

    if (gCourse.layers[slot].imageBank != NULL) {
        Course_FreeLayer(slot);
    }
    layer = &gCourse.layers[slot];
    e = &sCourseImageTable[image];
    layer->imageBank = File_LoadCompressed(e->unk0, e->unk4);
    layer->phase = image;
    layer->amplitude = 0.0f;
    layer->pos = *pos;
    layer->vec74.z = 0.0f;
    layer->vec74.y = 0.0f;
    layer->vec74.x = 0.0f;
    layer->active = 1;
}

void CourseImage_Update(CourseLayer *layer) {
    s32 done;

    if (layer->amplitude != 0.0f) {
        layer->pos.y += layer->amplitude;
        done = 0;
        if (layer->amplitude < 0.0f) {
            if (layer->pos.y <= layer->vec74.y) {
                done = 1;
            }
        } else {
            if (layer->vec74.y <= layer->pos.y) {
                done = 1;
            }
        }
        if (done) {
            layer->amplitude = 0.0f;
            layer->pos.y = layer->vec74.y;
        }
    }
}

void CourseImage_Draw(CourseLayer *layer) {
    s16 y;
    s16 sy;
    struct S_3D010_6640 *e;

    e = &sCourseImageTable[(s8)layer->phase];
    gSPSegment(gGfx.unk4->unk8++, 1, (u32)layer->imageBank + 0x80000000);
    Gfx_SetRenderMode(2, 3);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    switch (e->unk13) {
    case 0:
        gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, e->unkC);
        for (y = 0; y < gGfx.unk17A; y += 8) {
            sy = y + layer->pos.y;
            if (sy < 0) {
                continue;
            }
            if (sy >= gGfx.unk17A) {
                break;
            }
            gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, e->unk8 + y * 0xA0, G_IM_FMT_CI, gGfx.unk178, 8, 0,
                                   G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK,
                                   G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(gGfx.unk4->unk8++, 0, sy << 2, (gGfx.unk178 - 1) << 2, (sy + 8) << 2,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        break;
    case 1:
        gDPLoadTLUT_pal256(gGfx.unk4->unk8++, e->unkC);
        for (y = 0; y < gGfx.unk17A; y += 6) {
            sy = y + layer->pos.y;
            if (sy < 0) {
                continue;
            }
            if (sy >= gGfx.unk17A) {
                break;
            }
            gDPLoadTextureBlock(gGfx.unk4->unk8++, e->unk8 + y * gGfx.unk178, G_IM_FMT_CI, G_IM_SIZ_8b,
                                gGfx.unk178, 6, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(gGfx.unk4->unk8++, 0, sy << 2, (gGfx.unk178 - 1) << 2, (sy + 6) << 2,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        break;
    }
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
}
