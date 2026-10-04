#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A0528 {
    /* 0x000 */ f32 unk0;                           /* inferred */
    /* 0x004 */ f32 unk4;                           /* inferred */
    /* 0x008 */ f32 unk8;                           /* inferred */
};
/* A byte triple (Math_SetAxisOrder sets one; the callers pass the addresses of triples inside
 * global structs). */
struct S_23060_3 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};
/* The graphics globals (src/1FCA0.c's gGfx): the camera position at 0x8 (declared
 * `f32[3]` here, as in src/10B20.c: Camera_ClipPoint's final adds need it), a 4x4 matrix at 0xC8. */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ f32 unk8[3];
    /* 0x014 */ char pad14[0xB4];
    /* 0x0C8 */ f32 unkC8[4][4];
    /* 0x108 */ char pad108[0x70];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg unk198;
    /* 0x1C0 */ uObjTxtr unk1C0;
};
/* (12 bytes; gScoreTable holds rows of five) */
struct S_23060_7 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ u8 unk7[5];
};
/* The stage state (src/4FFE0.c); only the fields used here. */
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x4C];
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ char pad4E[0x2];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ char pad52[0x17];
    /* 0x69 */ s8 unk69;
};
/* The controller state (src/10110.c, src/41380.c): button words at 0x56, 0x5A and 0x60. */
struct S_D_800899D0 {
    /* 0x00 */ char pad0[0x56];
    /* 0x56 */ u16 unk56;
    /* 0x58 */ char pad58[0x2];
    /* 0x5A */ u16 unk5A;
    /* 0x5C */ char pad5C[0x4];
    /* 0x60 */ u16 unk60;
};
/* A score entry (12 bytes, the rows of gScoreTable have the same start): the score, the hits,
 * the ship, three name letters at 0x7; in the results state also the rank at 0xA and the
 * name cursor at 0xB. */
struct S_D_800A0554 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s8 unk6;
    /* 0x7 */ s8 unk7[3];
    /* 0xA */ s8 unkA;
    /* 0xB */ s8 unkB;
};
/* The results state, the unit's only .bss object (0x20 bytes at 0x800A0540): the completion
 * percentage, the camera angles (Results_Update advances the angle at 0x8), the mode, a step
 * counter at 0x11, the stage rating, then the new score entry at 0x14 (D_800A0554, a linker
 * alias). */
struct S_D_800A0540 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x14 */ struct S_D_800A0554 unk14;
};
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
/* The player (src/41890.c); only the fields used here: three ship models' animation
 * players at 0x110 and the score fields. */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x110];
    /* 0x110 */ AnimPlayer unk110[3];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ char pad152[0x2];
    /* 0x154 */ s8 unk154;
};
struct S_23060_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
extern struct S_D_800A0540 sResults;
extern struct S_D_800899D0 gController;
extern u16 D_80089A30;
extern struct S_D_800A0554 D_800A0554;
extern s8 D_800A055E;
extern s8 D_800A055F;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 gPlayer;
extern u32 gRankScores[];
extern s8 gLastName[3];
extern u8 D_7888B0[];
extern u8 D_78DD70[];
extern u16 gMenuState;
f32 Math_LerpAngle(f32 a, f32 b, f32 t);
void *File_LoadCompressed(void *, void *);
void *memcpy(void *, void *, u32);
void Model_Init(Model *model, s32 header);
void Model_DrawPart(Model *model, s16 part);
void AnimPlayer_ForEachPart(AnimPlayer *player, void (*cb)(Model *, s16));
extern struct S_D_8009F670 gGfx;
extern Vec3 D_8009F678; /* gGfx.unk8 */
extern struct S_23060_7 gScoreTable[];
extern struct S_23060_7 gPasswordTable[];
extern u8 sNameAlphabet[];
extern u8 D_800A0550;
/* The font metrics (src/1D060.c): character width at 0x8, line height at 0xA, the large
 * font's width at 0xE. */
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ char padC[0x2];
    /* 0xE */ s16 unkE;
};
extern struct S_D_8009E4B0 gTextMetrics;
extern char gTextBuffer[];
extern char *gModeNames[];
extern char *gRankSuffixes[];
extern char gPassword[];
extern uObjTxtr D_8009F830;
extern uObjBg D_8009F808;
extern f32 D_800A0544;
extern f32 D_800A0548;
extern f32 D_800A054C;
extern u8 D_800A0551;
extern s16 D_800A0558;
extern s8 D_800A055A;
extern s8 D_800A055B;
extern s8 D_800A055C;
extern s8 D_800A055D;
extern char D_80082F90[]; /* "%s MODE RESULT" */
extern char D_80082FA0[]; /* "SCORE %9d" */
extern char D_80082FAC[]; /* "HIT   %9d" */
extern char D_80082FB8[]; /* "ENTRY YOUR NAME %c%c%c" */
extern char D_80082FD0[]; /* "RANK        %d%s" */
extern char D_80082FE4[]; /* "SCORE %9d" */
extern char D_80082FF0[]; /* "HIT   %9d" */
extern char D_80082FFC[]; /* "PASSWORD %s" */
extern char D_80083008[]; /* a Shift-JIS line */
extern char D_80083034[]; /* "%.1f%%" */
int sprintf(char *, const char *, ...);
void Model_SetPose(Model *model, s16 pose, u8 second);
void Model_BlendPoses(Model *model, f32 t);
void Model_PushJointMatrix(Model *model, Joint *joint, u8 *pushed);
void Model_AddPoseWeighted(Model *model, s16 pose, f32 weight);
void Anim_EvalWeightTrack(Model *model, AnimTrack *track, f32 frame);
f32 __sinf(f32);
f32 __cosf(f32);
void Math_MtxFRotateX(f32 mtx[4][4], f32 angle);
void Math_MtxFRotateY(f32 mtx[4][4], f32 angle);
void Math_MtxFRotateZ(f32 mtx[4][4], f32 angle);
extern struct S_D_8009F674 *D_8009F674;
extern s32 D_8009F800;
void Math_MtxFRecordScale(f32 x, f32 y, f32 z);
void Math_SetAxisOrder(u8 *order, u8 first, u8 second, u8 third);
void Model_Free(Model *model);
void Math_Vec3LerpAngles(struct S_23060_1 *out, struct S_23060_1 *a, struct S_23060_1 *b, f32 t);
f32 Math_AngleDiffScaled(f32 a, f32 b, f32 t);
void Math_Vec3AddScaledDiff(struct S_23060_1 *v, struct S_23060_1 *a, struct S_23060_1 *b, f32 t);

/* Degrees to radians, per axis (Math_MtxFRotateX, Math_MtxFRotateY, Math_MtxFRotateZ). */
f32 sDegToRadX = 0.017453292f;
f32 sDegToRadY = 0.017453292f;
f32 sDegToRadZ = 0.017453292f;
/* The matrix stack: its depth and fifty matrices; a scratch matrix; a translation. */
s16 gMatrixStackTop;
f32 gMatrixStack[50][4][4];
f32 gPartMatrix[4][4];
struct S_D_800A0528 sModelScale;

void Math_MtxFRecordScale(f32 x, f32 y, f32 z) {
    sModelScale.unk0 = x;
    sModelScale.unk4 = y;
    sModelScale.unk8 = z;
}


void Math_SetAxisOrder(u8 *order, u8 first, u8 second, u8 third) {
    order[0] = first;
    order[1] = second;
    order[2] = third;
}

void Math_MtxFRotateOrdered(f32 mtx[4][4], Vec3 *angles, u8 *order) {
    s16 i;

    for (i = 0; i < 3; i++, order++) {
        switch (*order) {
        case 0:
            Math_MtxFRotateX(mtx, angles->x);
            break;
        case 1:
            Math_MtxFRotateY(mtx, angles->y);
            break;
        case 2:
            Math_MtxFRotateZ(mtx, angles->z);
            break;
        }
    }
}

void Math_MtxFTranslate(f32 mtx[4][4], f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 0; i < 4; i++) {
        mtx[3][i] += mtx[0][i] * x + mtx[1][i] * y + mtx[2][i] * z;
    }
}

void Math_MtxFScale(f32 mtx[4][4], f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 0; i < 3; i++) {
        mtx[0][i] *= x;
        mtx[1][i] *= y;
        mtx[2][i] *= z;
    }
    Math_MtxFRecordScale(x, y, z);
}

void Math_MtxFRotateX(f32 mtx[4][4], f32 angle) {
    f32 c;
    f32 s;
    s32 i;
    s32 j;
    f32 tmp[3];

    tmp[0] = angle * sDegToRadX;
    s = __sinf(tmp[0]);
    c = __cosf(tmp[0]);
    for (j = 0; j < 3; j++) {
        tmp[j] = mtx[1][j];
    }
    for (j = 0; j < 3; j++) {
        mtx[1][j] = tmp[j] * c + mtx[2][j] * s;
        mtx[2][j] = -tmp[j] * s + mtx[2][j] * c;
    }
}

void Math_MtxFRotateY(f32 mtx[4][4], f32 angle) {
    f32 c;
    f32 s;
    s32 i;
    s32 j;
    f32 tmp[3];

    tmp[0] = angle * sDegToRadY;
    s = __sinf(tmp[0]);
    c = __cosf(tmp[0]);
    for (j = 0; j < 3; j++) {
        tmp[j] = mtx[0][j];
    }
    for (j = 0; j < 3; j++) {
        mtx[0][j] = tmp[j] * c - mtx[2][j] * s;
        mtx[2][j] = tmp[j] * s + mtx[2][j] * c;
    }
}

void Math_MtxFRotateZ(f32 mtx[4][4], f32 angle) {
    f32 c;
    f32 s;
    s32 i;
    s32 j;
    f32 tmp[3];

    tmp[0] = angle * sDegToRadZ;
    s = __sinf(tmp[0]);
    c = __cosf(tmp[0]);
    for (j = 0; j < 3; j++) {
        tmp[j] = mtx[0][j];
    }
    for (j = 0; j < 3; j++) {
        mtx[0][j] = tmp[j] * c + mtx[1][j] * s;
        mtx[1][j] = -tmp[j] * s + mtx[1][j] * c;
    }
}

void Math_MtxFInvert3x3(f32 dst[4][4], f32 src[4][4]) {
    f32 det;
    f32 a02, a12, a22;
    f32 a00, a10, a20;
    f32 a01, a11, a21;
    f32 p[6];

    det = 0.0f;
    a02 = src[0][2];
    a12 = src[1][2];
    a22 = src[2][2];
    a00 = src[0][0];
    a10 = src[1][0];
    a20 = src[2][0];
    a01 = src[0][1];
    a11 = src[1][1];
    a21 = src[2][1];
    p[5] = a00 * a11;
    p[4] = a10 * a21;
    p[3] = a20 * a01;
    p[2] = a00 * a21;
    p[1] = a10 * a01;
    p[0] = a20 * a11;
    det = (p[5] * a22 + p[4] * a02 + p[3] * a12) - (p[0] * a02 + (p[1] * a22 + p[2] * a12));
    dst[0][0] = (a11 * a22 - a21 * a12) / det;
    dst[1][0] = (a20 * a12 - a10 * a22) / det;
    dst[2][0] = (p[4] - p[0]) / det;
    dst[0][1] = (a21 * a02 - a01 * a22) / det;
    dst[1][1] = (a00 * a22 - a20 * a02) / det;
    dst[2][1] = (p[3] - p[2]) / det;
    dst[0][2] = (a01 * a12 - a11 * a02) / det;
    dst[1][2] = (a10 * a02 - a00 * a12) / det;
    dst[2][2] = (p[5] - p[1]) / det;
}

void Model_Init(Model *model, s32 header) {
    u8 *src;

    model->mtxValid = 0;
    model->joints = NULL;
    model->pose0 = NULL;
    model->pose1 = NULL;
    model->savedPose = NULL;
    model->partMtx = NULL;
    model->jointFlags = NULL;
    model->translationScale = 1.01f;
    if (header != 0) {
        model->header = (ModelHeader *) (model->file + ((u32) header & 0xFFFFFF));
        model->parts = (ModelPart *) (model->file + (model->header->partsOffset & 0xFFFFFF));
        model->partMtx = Heap_Alloc(model->header->partCount * sizeof(f32[4][4]));
        if (model->header->jointCount != 0) {
            model->jointFlags = Heap_Alloc(model->header->jointCount);
            model->joints = Heap_Alloc(model->header->jointCount * sizeof(Joint));
            model->pose0 = Heap_Alloc(model->header->jointCount * sizeof(Joint));
            model->pose1 = Heap_Alloc(model->header->jointCount * sizeof(Joint));
            src = model->file + (model->header->jointsOffset & 0xFFFFFF);
            memcpy(model->joints, src, model->header->jointCount * sizeof(Joint));
        }
    }
}

Model *Model_LoadRaw(s32 header, void *romStart, void *romEnd) {
    Model *model;

    model = Heap_Alloc(0x30);
    model->file = File_Load(romStart, romEnd);
    Model_Init(model, header);
    return model;
}

Model *Model_LoadCompressed(s32 header, void *romStart, void *romEnd) {
    Model *model;

    model = Heap_Alloc(0x30);
    model->file = File_LoadCompressed(romStart, romEnd);
    Model_Init(model, header);
    return model;
}


void Model_Free(Model *model) {
    void *matrices;
    void *flags;
    void *joints;
    void *pose0;
    void *pose1;
    void *saved;

    File_Release(model->file);
    matrices = model->partMtx;
    if (matrices != NULL) {
        Mem_FreeDeferred(matrices);
    }
    flags = model->jointFlags;
    if (flags != NULL) {
        Mem_FreeDeferred(flags);
    }
    joints = model->joints;
    if (joints != NULL) {
        Mem_FreeDeferred(joints);
    }
    pose0 = model->pose0;
    if (pose0 != NULL) {
        Mem_FreeDeferred(pose0);
    }
    pose1 = model->pose1;
    if (pose1 != NULL) {
        Mem_FreeDeferred(pose1);
    }
    saved = model->savedPose;
    if (saved != NULL) {
        Mem_FreeDeferred(saved);
    }
    Mem_FreeDeferred(model);
}

void Model_DrawPart(Model *model, s16 part) {
    f32 m[4][4];

    if (model->parts[part].flags & 0x8000) {
        Gfx_EnableFog();
    } else {
        Gfx_DisableFog();
    }
    switch (model->parts[part].flags & 0xFFFF3FFF) {
        case 2:
            Math_MtxFIdentity(m);
            Math_MtxFInvert3x3(m, gMatrixStack[gMatrixStackTop]);
            Math_MtxFScale(m, sModelScale.unk0, sModelScale.unk4, sModelScale.unk8);
            gMatrixStackTop++;
            Math_MtxFMul(m, gMatrixStack[gMatrixStackTop - 1], gMatrixStack[gMatrixStackTop]);
            break;
        case 3:
            Gfx_SetupHilite(gMatrixStack[gMatrixStackTop]);
            break;
        case 4:
            Gfx_SetupEnvMap(gMatrixStack[gMatrixStackTop]);
            break;
    }
    Math_MtxFToMtx(gMatrixStack[gMatrixStackTop], &gGfx.unk4->unkA020[gGfx.unk4->unkE35C]);
    gSPMatrix(gGfx.unk4->unk8++, OS_K0_TO_PHYSICAL(&gGfx.unk4->unkA020[gGfx.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.unk4->unkE35C++;
    gSPDisplayList(gGfx.unk4->unk8++, ((Gfx **) &model->parts[part])[1]);
    switch (model->parts[part].flags & 0xFFFF3FFF) {
        case 2:
            gMatrixStackTop--;
            break;
        case 3:
            Gfx_DisableTextureGen();
            break;
        case 4:
            Gfx_DisableTextureGenDither();
            break;
    }
}

void Model_DrawPartIfShown(Model *model, s16 part) {
    if (!(model->parts[part].flags & 0x4000)) {
        Model_DrawPart(model, part);
    }
}

void Model_PushJointMatrix(Model *model, Joint *joint, u8 *pushed) {
    s16 i;
    f32 m[4][4];

    *pushed = 0;
    Math_MtxFIdentity(m);
    for (i = 0; i < 3; i++) {
        switch (model->header->transformOrder[i]) {
            case 0:
                if (joint->translation.x != 0.0f || joint->translation.y != 0.0f || joint->translation.z != 0.0f) {
                    *pushed = 1;
                    Math_MtxFTranslate(m, joint->translation.x, joint->translation.y, joint->translation.z);
                }
                break;
            case 1:
                if (joint->rotation.x != 0.0f || joint->rotation.y != 0.0f || joint->rotation.z != 0.0f) {
                    *pushed = 1;
                    Math_MtxFRotateOrdered(m, &joint->rotation, model->header->rotationOrder);
                }
                break;
            case 2:
                if (joint->scale.x != 1.0f || joint->scale.y != 1.0f || joint->scale.z != 1.0f) {
                    *pushed = 1;
                    Math_MtxFScale(m, joint->scale.x, joint->scale.y, joint->scale.z);
                }
                break;
        }
    }
    if (*pushed != 0) {
        gMatrixStackTop++;
        Math_MtxFMul(m, gMatrixStack[gMatrixStackTop - 1], gMatrixStack[gMatrixStackTop]);
    }
}

void Model_WalkJoints(Model *model, Joint *joint, void (*cb)(Model *, s16)) {
    u8 pushed;

    Model_PushJointMatrix(model, joint, &pushed);
    if (joint->part >= 0) {
        switch (model->parts[joint->part].flags & 0xFFFF3FFF) {
            case 0:
            case 2:
            case 3:
            case 4:
                cb(model, joint->part);
                break;
        }
    }
    if (joint->childStep != 0) {
        Model_WalkJoints(model, &model->joints[joint->base + joint->childStep], cb);
    }
    if (pushed) {
        gMatrixStackTop--;
    }
    if (joint->siblingStep != 0) {
        Model_WalkJoints(model, &model->joints[joint->base + joint->siblingStep], cb);
    }
}

s16 Model_FindRootPart(AnimPlayer *player) {
    Model *model;
    s16 i;

    model = player->model;
    for (i = 0; i < model->header->partCount; i++) {
        if ((model->parts[i].flags & 0xFFFF3FFF) == 1) {
            return i;
        }
    }
    return 0;
}

void AnimPlayer_ForEachPart(AnimPlayer *player, void (*cb)(Model *, s16)) {
    Model *model;
    ModelPart *entry;
    s16 idx;

    if (player->rootPart == -1) {
        player->rootPart = Model_FindRootPart(player);
    }
    gMatrixStackTop = 0;
    idx = player->rootPart;
    model = player->model;
    entry = &model->parts[idx];
    switch (entry->flags & 0xFFFF3FFF) {
        case 0:
        case 2:
        case 3:
        case 4:
            cb(model, idx);
            break;
        case 1:
            Model_WalkJoints(model, entry->joint + model->joints, cb);
            break;
    }
}

void AnimPlayer_Draw(AnimPlayer *player) {
    gSPSegment(D_8009F674->unk8++, 1, (u32)player->model->file + 0x80000000);
    AnimPlayer_ForEachPart(player, Model_DrawPartIfShown);
}

void Model_ResetJoints(Model *model) {
    Joint *src;
    Joint *dst;
    s16 i;

    if (model->header->jointCount != 0) {
        src = (Joint *)(model->file + (model->header->jointsOffset & 0xFFFFFF));
        dst = model->joints;
        for (i = 0; i < model->header->jointCount; i++) {
            memcpy(dst++, src++, 0x2C);
        }
    }
}

void Math_Vec3Lerp(Vec3 *out, Vec3 *a, Vec3 *b, f32 t) {
    out->x = a->x + (b->x - a->x) * t;
    out->y = a->y + (b->y - a->y) * t;
    out->z = a->z + (b->z - a->z) * t;
}

f32 Math_LerpAngle(f32 a, f32 b, f32 t) {
    if (a > 180.0) {
        a -= 360.0;
    }
    if (b > 180.0) {
        b -= 360.0;
    }
    return (b - a) * t + a;
}


void Math_Vec3LerpAngles(struct S_23060_1 *out, struct S_23060_1 *a, struct S_23060_1 *b, f32 t) {
    out->unk0 = Math_LerpAngle(a->unk0, b->unk0, t);
    out->unk4 = Math_LerpAngle(a->unk4, b->unk4, t);
    out->unk8 = Math_LerpAngle(a->unk8, b->unk8, t);
}

void Math_Vec3LerpTo(Vec3 *v, Vec3 *target, f32 t) {
    v->x = v->x + (target->x - v->x) * t;
    v->y = v->y + (target->y - v->y) * t;
    v->z = v->z + (target->z - v->z) * t;
}

f32 Math_AngleDiffScaled(f32 a, f32 b, f32 t) {
    if (a > 180.0f) {
        a -= 360.0f;
    }
    if (b > 180.0f) {
        b -= 360.0f;
    }
    return (a - b) * t;
}

void Math_Vec3ApproachAngles(Vec3 *v, Vec3 *target, f32 t) {
    v->x += Math_AngleDiffScaled(target->x, v->x, t);
    v->y += Math_AngleDiffScaled(target->y, v->y, t);
    v->z += Math_AngleDiffScaled(target->z, v->z, t);
}

void Math_Vec3LerpToAlt(Vec3 *v, Vec3 *target, f32 t) {
    v->x = v->x + (target->x - v->x) * t;
    v->y = v->y + (target->y - v->y) * t;
    v->z = v->z + (target->z - v->z) * t;
}




void Math_Vec3AddScaledDiff(struct S_23060_1 *v, struct S_23060_1 *a, struct S_23060_1 *b, f32 t) {
    v->unk0 += (a->unk0 - b->unk0) * t;
    v->unk4 += (a->unk4 - b->unk4) * t;
    v->unk8 += (a->unk8 - b->unk8) * t;
}

void Model_AddPoseWeighted(Model *model, s16 pose, f32 weight) {
    PoseEntry *entry;
    JointPose *key;
    Joint *base;
    Joint *cur;
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    s16 n;
    s16 cnt;
    s16 *path;

    entry = &((PoseEntry *) (model->file + (model->header->posesOffset & 0xFFFFFF)))[pose];
    key = (JointPose *) (model->file + (entry->keysOffset & 0xFFFFFF));
    for (i = 0; i < entry->count; i++) {
        path = (s16 *) (model->file + (key->pathOffset & 0xFFFFFF));
        j = model->rootJoint;
        n = path[0];
        path += 2;
        for (k = 1; k < n; k++) {
            cnt = *path;
            j += model->joints[j].childStep;
            for (m = 0; m != cnt; m++) {
                j += model->joints[j].siblingStep;
            }
            path++;
        }
        base = &((Joint *) (model->file + (model->header->jointsOffset & 0xFFFFFF)))[j];
        cur = &model->joints[j];
        Math_Vec3AddScaledDiff(&cur->translation, &key->translation, &base->translation, weight);
        Math_Vec3AddScaledDiff(&cur->rotation, &key->rotation, &base->rotation, weight);
        Math_Vec3AddScaledDiff(&cur->scale, &key->scale, &base->scale, weight);
        key++;
    }
}

void Model_ClearJointFlags(Model *model) {
    s16 i;
    u8 *p;

    p = model->jointFlags;
    for (i = 0; i < model->header->jointCount; i++) {
        *p++ = 0;
    }
}

void Model_SetPose(Model *model, s16 pose, u8 second) {
    Joint *base;
    Joint *dst;
    PoseEntry *entry;
    JointPose *key;
    Joint *cur;
    s16 *path;
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    s16 n;
    s16 cnt;

    base = (Joint *) (model->file + (model->header->jointsOffset & 0xFFFFFF));
    if (second) {
        dst = model->pose1;
    } else {
        dst = model->pose0;
    }
    memcpy(dst, base, model->header->jointCount * sizeof(Joint));
    entry = &((PoseEntry *) (model->file + (model->header->posesOffset & 0xFFFFFF)))[pose];
    key = (JointPose *) (model->file + (entry->keysOffset & 0xFFFFFF));
    for (i = 0; i < entry->count; i++) {
        path = (s16 *) (model->file + (key->pathOffset & 0xFFFFFF));
        n = path[0];
        j = model->rootJoint;
        path += 2;
        for (k = 1; k < n; k++) {
            cnt = *path;
            j += base[j].childStep;
            for (m = 0; m != cnt; m++) {
                j += base[j].siblingStep;
            }
            path++;
        }
        model->jointFlags[j] = 1;
        cur = &dst[j];
        memcpy(&cur->translation, &key->translation, sizeof(Vec3));
        memcpy(&cur->rotation, &key->rotation, sizeof(Vec3));
        memcpy(&cur->scale, &key->scale, sizeof(Vec3));
        key++;
    }
}

void Model_BlendPoses(Model *model, f32 t) {
    Joint *a;
    Joint *b;
    Joint *c;
    u8 *flag;
    s16 i;

    flag = model->jointFlags;
    a = model->joints;
    b = model->pose0;
    c = model->pose1;
    for (i = 0; i < model->header->jointCount; i++, flag++, a++, b++, c++) {
        if (*flag != 0) {
            Math_Vec3Lerp(&a->translation, &b->translation, &c->translation, t);
            Math_Vec3LerpAngles(&a->rotation, &b->rotation, &c->rotation, t);
            Math_Vec3Lerp(&a->scale, &b->scale, &c->scale, t);
        }
    }
}

void Anim_EvalPoseTrack(Model *model, AnimTrack *track, f32 length, f32 frame) {
    s16 i;
    f32 ratio;
    AnimKey *key = (AnimKey *)(model->file + (track->keysOffset & 0xFFFFFF));

    if (frame < track->start) {
        return;
    }
    if (track->start + track->length < frame) {
        return;
    }
    frame -= track->start;
    for (i = 0; i < track->keyCount; i++, key++) {
        if (frame <= key->duration) {
            break;
        }
        frame -= key->duration;
    }
    ratio = frame / key->duration;
    Model_ClearJointFlags(model);
    Model_SetPose(model, key[0].pose, 0);
    Model_SetPose(model, key[1].pose, 1);
    Model_BlendPoses(model, ratio);
}

void Anim_EvalWeightTrack(Model *model, AnimTrack *track, f32 frame) {
    FloatKey *keys;
    FloatKey *key;
    s16 i;
    f32 t0;
    f32 v0;
    f32 t1;
    f32 value;

    keys = (FloatKey *) (model->file + (track->keysOffset & 0xFFFFFF));
    if (frame < track->start) {
        Model_AddPoseWeighted(model, track->pose, 0.0f);
        return;
    }
    for (i = 0; i < track->keyCount; i++) {
        if (frame <= keys[i].time) {
            break;
        }
    }
    if (i >= track->keyCount) {
        Model_AddPoseWeighted(model, track->pose, keys[track->keyCount - 1].value);
        return;
    }
    key = (FloatKey *) ((u8 *) keys + i * sizeof(FloatKey));
    t1 = key->time;
    if (frame == t1) {
        value = key->value;
    } else {
        t0 = key[-1].time;
        v0 = key[-1].value;
        value = (frame - t0) * ((key->value - v0) / (t1 - t0)) + v0;
    }
    Model_AddPoseWeighted(model, track->pose, value);
}

void AnimPlayer_Update(AnimPlayer *player) {
    Anim *anim;
    AnimTrack *track;
    s16 i;

    if (player->rootPart == -1) {
        player->rootPart = Model_FindRootPart(player);
    }
    if (player->anim != -1) {
        if (player->model->parts[player->rootPart].flags == 1) {
            player->model->rootJoint = player->model->parts[player->rootPart].joint;
        }
        Model_ResetJoints(player->model);
        anim = &((Anim *) (player->model->file + (player->model->header->animsOffset & 0xFFFFFF)))[player->anim];
        track = (AnimTrack *) (player->model->file + (anim->tracksOffset & 0xFFFFFF));
        player->frame += player->speed;
        if (anim->length < player->frame) {
            player->frame = 0.0f;
        }
        if (player->frame < 0.0f) {
            player->frame = anim->length;
        }
        for (i = 0; i < anim->trackCount; i++) {
            switch (track->kind) {
                case 0:
                    Anim_EvalPoseTrack(player->model, track, anim->length, player->frame);
                    break;
                case 1:
                    Anim_EvalWeightTrack(player->model, track, player->frame);
                    break;
            }
            track++;
        }
        if (player->endFrame == player->frame) {
            player->anim = -1;
        }
    }
}

void AnimPlayer_SavePose(AnimPlayer *player) {
    if (player->model->savedPose != NULL) {
        Mem_FreeDeferred(player->model->savedPose);
    }
    player->model->savedPose = Heap_Alloc(player->model->header->jointCount * 0x2C);
    memcpy(player->model->savedPose, player->model->joints, player->model->header->jointCount * 0x2C);
}

void AnimPlayer_BlendFromSaved(AnimPlayer *player, s16 anim, f32 weight) {
    Joint *dst;
    Joint *src;
    s16 i;

    player->anim = anim;
    AnimPlayer_Update(player);
    player->anim = -1;
    src = player->model->savedPose;
    dst = player->model->joints;
    for (i = 0; i < player->model->header->jointCount; i++) {
        Math_Vec3Lerp(&dst->translation, &src->translation, &dst->translation, weight);
        Math_Vec3LerpAngles(&dst->rotation, &src->rotation, &dst->rotation, weight);
        Math_Vec3Lerp(&dst->scale, &src->scale, &dst->scale, weight);
        src++;
        dst++;
    }
}

void Model_StorePartMatrix(Model *model, s16 part) {
    memcpy(model->partMtx[part], gMatrixStack[gMatrixStackTop], 0x40);
}

void AnimPlayer_ComputePartMatrices(AnimPlayer *player) {
    player->model->mtxValid = 1;
    AnimPlayer_ForEachPart(player, Model_StorePartMatrix);
}

void AnimPlayer_GetPartMatrix(AnimPlayer *player, s16 part) {
    if (player->model->mtxValid == 0) {
        AnimPlayer_ComputePartMatrices(player);
    }
    memcpy(gPartMatrix, player->model->partMtx[part], 0x40);
}

/* Clamps a world point against the view: projects pos through the matrix at gGfx.unkC8;
 * when |x/w| or |y/w| exceeds limit or |z/w| exceeds 1 the point is clipped (the result) and, with
 * push set, moved onto the limit; then, with push set, a point within 30 of the camera is pushed
 * out to radius 30 in the horizontal plane. Three spellings carry the match
 * (pending/Camera_ClipPoint.md): the empty `if (clipped)` (one more use of clipped and one more
 * optimiser block: clipped outranks push for $a2, the m23*z product outranks y for $f0), the y
 * test sharing a source line with the else before it (the assembler breaks a scheduling tie by
 * line number), and `d[i] + cam[i]` with the camera declared f32[3]. */
s16 Camera_ClipPoint(Vec3 *pos, f32 limit, u8 push) {
    s16 clipped;
    f32 d[3];
    f32 x;
    f32 y;
    f32 z;
    f32 inv;
    f32 sx;
    f32 sy;
    f32 sz;
    f32 w;
    f32 l;
    s32 s;

    if (gStage.unk4C & 6) {
        return 0;
    }
    z = pos->z;
    x = pos->x;
    y = pos->y;
    clipped = 0;
    w = gGfx.unkC8[0][3] * x + gGfx.unkC8[1][3] * y + gGfx.unkC8[2][3] * z + gGfx.unkC8[3][3];
    if (w == 0.0f) {
        return 0;
    }
    inv = 1.0f / w;
    sx = (gGfx.unkC8[0][0] * x + gGfx.unkC8[1][0] * y + gGfx.unkC8[2][0] * z + gGfx.unkC8[3][0]) * inv;
    sy = (gGfx.unkC8[0][1] * x + gGfx.unkC8[1][1] * y + gGfx.unkC8[2][1] * z + gGfx.unkC8[3][1]) * inv;
    sz = (gGfx.unkC8[0][2] * x + gGfx.unkC8[1][2] * y + gGfx.unkC8[2][2] * z + gGfx.unkC8[3][2]) * inv;
    if (sx < 0.0f) {
        l = -sx;
    } else {
        l = sx;
    }
    if (limit < l) {
        clipped = 1;
        if (push) {
            if (sx < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            l = s * limit;
            pos->x = (l * (gGfx.unkC8[1][3] * y + gGfx.unkC8[2][3] * z + gGfx.unkC8[3][3]) - (gGfx.unkC8[1][0] * y + gGfx.unkC8[2][0] * z + gGfx.unkC8[3][0])) / (gGfx.unkC8[0][0] - gGfx.unkC8[0][3] * l);
        }
    }
    if (sy < 0.0f) {
        l = -sy;
    } else {
        l = sy; } if (limit < l) { /* one line: see the comment above the function */
        clipped = 1;
        if (push) {
            if (sy < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            l = s * limit;
            pos->y = (l * (gGfx.unkC8[0][3] * x + gGfx.unkC8[2][3] * z + gGfx.unkC8[3][3]) - (gGfx.unkC8[0][1] * x + gGfx.unkC8[2][1] * z + gGfx.unkC8[3][1])) / (gGfx.unkC8[1][1] - gGfx.unkC8[1][3] * l);
        }
    }
    if (clipped) {
    }
    if (sz < 0.0f) {
        l = -sz;
    } else {
        l = sz;
    }
    if (l > 1.0f) {
        clipped = 1;
        if (push) {
            if (sz < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            l = s * limit;
            pos->z = (l * (gGfx.unkC8[0][3] * x + gGfx.unkC8[1][3] * y + gGfx.unkC8[3][3]) - (gGfx.unkC8[0][2] * x + gGfx.unkC8[1][2] * y + gGfx.unkC8[3][2])) / (gGfx.unkC8[2][2] - gGfx.unkC8[2][3] * l);
        }
    }
    if (push) {
        x = Math_Vec3DistSq((struct S_56E60_0 *) pos, (struct S_56E60_0 *) &D_8009F678);
        if (Math_Sqrtf(x) <= 30.0f) {
            d[0] = pos->x - gGfx.unk8[0];
            d[1] = pos->y - gGfx.unk8[1];
            d[2] = pos->z - gGfx.unk8[2];
            x = d[0] * d[0];
            y = d[1] * d[1];
            z = d[2] * d[2];
            inv = 1.0f / (d[1] * d[1] + d[0] * d[0]);
            if (d[0] < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            d[0] = Math_Sqrtf(x * inv * (900.0f - z)) * s;
            if (d[1] < 0.0f) {
                s = -1;
            } else {
                s = 1;
            }
            d[1] = Math_Sqrtf(y * inv * (900.0f - z)) * s;
            pos->x = d[0] + gGfx.unk8[0];
            pos->y = d[1] + gGfx.unk8[1];
            pos->z = d[2] + gGfx.unk8[2];
        }
    }
    return clipped;
}

f32 Camera_SolveScreenX(Vec3 *pos, f32 screenX) {
    return (screenX * (gGfx.unkC8[1][3] * pos->y + gGfx.unkC8[2][3] * pos->z + gGfx.unkC8[3][3]) -
            (gGfx.unkC8[1][0] * pos->y + gGfx.unkC8[2][0] * pos->z + gGfx.unkC8[3][0])) /
           (gGfx.unkC8[0][0] - gGfx.unkC8[0][3] * screenX);
}

f32 Camera_SolveScreenY(Vec3 *pos, f32 screenY) {
    return (screenY * (gGfx.unkC8[0][3] * pos->x + gGfx.unkC8[2][3] * pos->z + gGfx.unkC8[3][3]) -
            (gGfx.unkC8[0][1] * pos->x + gGfx.unkC8[2][1] * pos->z + gGfx.unkC8[3][1])) /
           (gGfx.unkC8[1][1] - gGfx.unkC8[1][3] * screenY);
}

void AnimPlayer_SetTranslationScale(AnimPlayer *player, f32 scale) {
    player->model->translationScale = scale;
}

void AnimPlayer_ScaleTranslations(AnimPlayer *player) {
    Joint *joint;
    s16 i;

    if (player->model->header->jointCount != 0) {
        joint = player->model->joints;
        for (i = 0; i < player->model->header->jointCount; i++, joint++) {
            if (joint->translation.x != 0.0f || joint->translation.y != 0.0f || joint->translation.z != 0.0f) {
                joint->translation.x *= player->model->translationScale;
                joint->translation.y *= player->model->translationScale;
            }
        }
    }
}

void AnimPlayer_SpreadJoints(AnimPlayer *player, f32 scaleX, f32 scaleY) {
    s32 pad;
    Vec3 v;
    Model *model;
    Joint *dst;
    Joint *src;
    Vec3 *off;
    s16 i;
    s16 n;

    model = player->model;
    n = model->header->jointCount;
    if (n != 0) {
        dst = model->joints;
        src = (Joint *) (model->file + (model->header->jointsOffset & 0xFFFFFF));
        for (i = 0; i < n; i++) {
            if (src->part != -1) {
                off = (Vec3 *) ((model->parts[src->part].data & 0xFFFFFF) + model->file);
                v = src->translation;
                v.x += off->x;
                v.y += off->y;
                v.z = 0.0f;
                Math_Vec3Normalize(&v);
                v.x *= scaleX;
                v.y *= scaleY;
                dst->translation = v;
                model = player->model;
                n = model->header->jointCount;
            }
            src++;
            dst++;
        }
    }
}
