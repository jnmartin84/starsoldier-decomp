#include "common.h"

extern void (*gCourseTweenHandlers[])(CourseTween *);
extern void (*gCourseLayerUpdateHandlers[])(CourseLayer *);
extern void (*gCourseLayerDrawHandlers[])(CourseLayer *);
void *memcpy(void *, const void *, size_t);
s32 File_LoadCompressed(s32, s32);
void Course_DrawLayers(void);
void Course_DrawModelQueue(void);
void Course_DrawPath(void);
void Course_Draw(void);

Course gCourse;

void Course_SetRotationOrder(u8 axis0, u8 axis1, u8 axis2) {
    Math_SetAxisOrder(gCourse.rotOrder, axis0, axis1, axis2);
}

void Course_BuildPath(s32 offset, Vec3 *pos) {
    CourseNode *node;
    CoursePoint *point;
    f32 total;
    Vec3 prev;
    f32 dist;

    node = gCourse.path = (CourseNode *) ((offset & 0xFFFFFF) + gCourse.data);
    gCourse.nodeCount = 0;
    prev = *pos;
    dist = 0.0f;
    for (; node->point != -1; node++) {
        point = &gCourse.points[node->point];
        total = Math_Sqrtf(Math_Vec3DistSq(&prev, pos)) + node->length + dist;
        node->distance = total;
        dist = total;
        prev = *pos;
        node->pos = *pos;
        pos->x += point->offset.x;
        pos->y += point->offset.y;
        pos->z += point->offset.z;
        gCourse.nodeCount++;
    }
}

void Course_FindSegment(void) {
    CourseNode *node;
    Vec3 *step;
    s16 i;

    gCourse.curNode = 0;
    for (i = 0, node = gCourse.path; node->point != -1; i++, node++) {
        if (gCourse.distance < node->distance) {
            gCourse.curNode = i;
            break;
        }
    }
    if (node->point == -1) {
        gCourse.curNode = gCourse.nodeCount - 1;
        step = &gCourse.points[gCourse.path[gCourse.curNode].point].offset;
        gCourse.obj.pos.x -= step->x;
        gCourse.obj.pos.y -= step->y;
        gCourse.obj.pos.z += step->z;
        gCourse.distance -= gCourse.path[gCourse.curNode].distance - gCourse.path[gCourse.curNode - 1].distance;
    }
    if (gCourse.curNode >= 0) {
        gCourse.nodesDrawn = gCourse.path[gCourse.curNode].drawCount;
    }
}

void Course_ClearLayers(void) {
    s16 i;

    for (i = 0; i < COURSE_LAYER_COUNT; i++) {
        gCourse.layers[i].anim.model = NULL;
        gCourse.layers[i].imageBank = 0;
        gCourse.layers[i].vertexBank = 0;
        gCourse.layers[i].waveVerts = 0;
        gCourse.layers[i].waveDist0 = 0;
        gCourse.layers[i].waveDist1 = 0;
        gCourse.layers[i].active = 0;
    }
}

void Course_FreeLayers(void) {
    s16 i;

    for (i = 0; i < COURSE_LAYER_COUNT; i++) {
        if (gCourse.layers[i].anim.model != NULL) {
            Model_Free(gCourse.layers[i].anim.model);
        }
        if (gCourse.layers[i].imageBank != 0) {
            File_Release(gCourse.layers[i].imageBank);
        }
        if (gCourse.layers[i].vertexBank != 0) {
            File_Release(gCourse.layers[i].vertexBank);
        }
        if (gCourse.layers[i].waveVerts != 0) {
            Mem_FreeDeferred(gCourse.layers[i].waveVerts);
        }
        if (gCourse.layers[i].waveDist0 != 0) {
            Mem_FreeDeferred(gCourse.layers[i].waveDist0);
        }
        if (gCourse.layers[i].waveDist1 != 0) {
            Mem_FreeDeferred(gCourse.layers[i].waveDist1);
        }
        gCourse.layers[i].active = 0;
    }
}

void Course_FreeLayer(s8 index) {
    CourseLayer *layer;

    layer = &gCourse.layers[index];
    if (layer->anim.model != NULL) {
        Model_Free(layer->anim.model);
    }
    if (layer->imageBank != 0) {
        File_Release(layer->imageBank);
    }
    if (layer->vertexBank != 0) {
        File_Release(layer->vertexBank);
    }
    if (layer->waveVerts != 0) {
        Mem_FreeDeferred(layer->waveVerts);
    }
    if (layer->waveDist0 != 0) {
        Mem_FreeDeferred(layer->waveDist0);
    }
    if (layer->waveDist1 != 0) {
        Mem_FreeDeferred(layer->waveDist1);
    }
    layer->anim.model = NULL;
    layer->imageBank = 0;
    layer->vertexBank = 0;
    layer->waveVerts = 0;
    layer->waveDist0 = 0;
    layer->waveDist1 = 0;
    layer->active = 0;
}

void Course_DrawLayers(void) {
    CourseLayer *layer;
    s16 i;

    layer = gCourse.layers;
    for (i = 0; i < COURSE_LAYER_COUNT; i++, layer++) {
        if (i < COURSE_LAYER_IMAGE_0 && layer->active != 0) {
            gCourseLayerDrawHandlers[i](layer);
        }
    }
}

void Course_DrawBackgrounds(void) {
    CourseLayer *layer;
    s16 i;

    layer = gCourse.layers;
    for (i = 0; i < COURSE_LAYER_COUNT; i++, layer++) {
        if (i >= COURSE_LAYER_IMAGE_0 && layer->active != 0) {
            gCourseLayerDrawHandlers[i](layer);
        }
    }
}

void Course_ClearModelQueue(void) {
    CourseQueuedModel *slot;
    s16 i;

    slot = gCourse.modelQueue;
    for (i = 0; i < COURSE_MODEL_QUEUE_SIZE; i++) {
        slot->anim = NULL;
        slot++;
    }
}

void Course_QueueModel(f32 mtx[4][4], AnimPlayer *model) {
    CourseQueuedModel *slot;
    s16 i;

    slot = gCourse.modelQueue;
    for (i = 0; i < COURSE_MODEL_QUEUE_SIZE; i++, slot++) {
        if (slot->anim == NULL) {
            slot->anim = model;
            memcpy(slot->mtx, mtx, 0x40);
            return;
        }
    }
}

void Course_DrawModelQueue(void) {
    CourseQueuedModel *slot;
    s16 i;

    slot = &gCourse.modelQueue[COURSE_MODEL_QUEUE_SIZE - 1];
    for (i = COURSE_MODEL_QUEUE_SIZE; i > 0; i--, slot--) {
        if (slot->anim != NULL) {
            memcpy(gMatrixStack[0], slot->mtx, 0x40);
            AnimPlayer_Draw(slot->anim);
        }
    }
}

void Course_Init(void) {
    s16 i;
    CoursePoint *point;

    gCourse.stageInfo = gStage.info;
    gCourse.modelBank = File_LoadCompressed(gCourse.stageInfo->modelRomStart, gCourse.stageInfo->modelRomEnd);
    gCourse.data = File_Load(gCourse.stageInfo->courseRomStart, gCourse.stageInfo->courseRomEnd);
    gCourse.points = (CoursePoint *) ((gCourse.stageInfo->pointsOffset & 0xFFFFFF) + gCourse.data);
    gCourse.path = NULL;
    gCourse.preloadedImages = 0;
    gCourse.flags = 0;
    gCourse.curNode = -1;
    gCourse.obj.file = gCourse.data;
    gCourse.obj.scratch = 0;
    gCourse.distance = 0.0f;
    gCourse.totalDistance = 0.0f;
    gCourse.tilt = 0.0f;
    for (i = 0; i < COURSE_TWEEN_COUNT; i++) {
        gCourse.tweens[i].duration = COURSE_TWEEN_FREE;
    }
    Course_ClearLayers();
    point = gCourse.points;
    for (i = 0; !(point->flags & COURSE_POINT_FLAG_LAST); i++, point++) {
        if (point->modelOffset != 0) {
            point->anim.model = Model_LoadRaw(point->modelOffset, gCourse.stageInfo->modelRomStart, gCourse.stageInfo->modelRomEnd);
        } else {
            point->anim.model = NULL;
        }
    }
    gCourse.stageInfo->pointCount = i;
    gCourse.spin.z = 0.0f;
    gCourse.spin.y = 0.0f;
    gCourse.spin.x = 0.0f;
    gCourse.spinSpeed.x = 0.1f;
    gCourse.spinSpeed.y = 0.2f;
    gCourse.spinSpeed.z = 0.4f;
    Course_SetRotationOrder(0, 1, 2);
    Script_Start(&gCourse.obj.script, gCourse.stageInfo->scriptOffset, gCourse.data);
}

void Course_Free(void) {
    CoursePoint *point;
    s16 i;

    point = gCourse.points;
    for (i = 0; i < gCourse.stageInfo->pointCount; i++, point++) {
        if (point->anim.model != NULL) {
            Model_Free(point->anim.model);
        }
    }
    File_Release(gCourse.modelBank);
    File_Release(gCourse.data);
    if (gCourse.obj.scratch != 0) {
        Mem_FreeDeferred(gCourse.obj.scratch);
    }
    if (gCourse.preloadedImages != 0) {
        File_Release(gCourse.preloadedImages);
    }
    Course_FreeLayers();
}

void Course_DrawPath(void) {
    CourseNode *node;
    f32 off[3];
    CoursePoint *point;
    s16 i;
    s16 end;

    Course_ClearModelQueue();
    if (gCourse.path == NULL || gCourse.curNode < 0) {
        return;
    }
    Math_MtxFIdentity(gCourse.mtx);
    Math_MtxFRotateOrdered(gCourse.mtx, &gCourse.obj.rot, gCourse.rotOrder);
    Math_MtxFTranslate(gCourse.mtx, -gCourse.obj.pos.x, -gCourse.obj.pos.y, gCourse.obj.pos.z);
    end = gCourse.curNode + gCourse.nodesDrawn;
    node = &gCourse.path[gCourse.curNode];
    off[0] = 0.0f;
    off[1] = 0.0f;
    off[2] = 0.0f;
    for (i = gCourse.curNode; i < end; i++, node++) {
        if (node->point == -1) {
            node--;
            point = &gCourse.points[node->point];
            off[0] += point->offset.x;
            off[1] += point->offset.y;
            off[2] += point->offset.z;
        }
        point = &gCourse.points[node->point];
        if (point->anim.model == NULL) {
            continue;
        }
        memcpy(gMatrixStack[0], gCourse.mtx, 0x40);
        Math_MtxFTranslate(gMatrixStack[0], node->pos.x, node->pos.y, node->pos.z);
        Math_MtxFTranslate(gMatrixStack[0], off[0], off[1], off[2]);
        if (point->flags & COURSE_POINT_FLAG_SPIN) {
            Math_MtxFRotateOrdered(gMatrixStack[0], &gCourse.spin, gCourse.rotOrder);
        }
        Math_MtxFMul(gMatrixStack[0], gGfx.disp->viewMtxF, gMatrixStack[0]);
        switch (point->flags & ~(COURSE_POINT_FLAG_LAST | COURSE_POINT_FLAG_SPIN)) {
        case COURSE_POINT_DRAW_LAST:
            Course_QueueModel(gMatrixStack[0], (AnimPlayer *) point);
            break;
        case COURSE_POINT_DRAW_NOW:
            AnimPlayer_Draw((AnimPlayer *) point);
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
    CourseTween *tween;
    CourseLayer *layer;
    CoursePoint *point;

    Script_Run((Obj *) &gCourse.obj.scratch);
    tween = gCourse.tweens;
    for (i = 0; i < COURSE_TWEEN_COUNT; i++, tween++) {
        if (tween->duration != COURSE_TWEEN_FREE) {
            gCourseTweenHandlers[i](tween);
        }
    }
    layer = gCourse.layers;
    for (i = 0; i < COURSE_LAYER_COUNT; i++, layer++) {
        if (layer->active != 0) {
            gCourseLayerUpdateHandlers[i](layer);
        }
    }
    gCourse.curNode = -1;
    gCourse.nodesDrawn = -1;
    if (gCourse.path != NULL) {
        Course_FindSegment();
        point = gCourse.points;
        for (i = 0; i < gCourse.stageInfo->pointCount; i++, point++) {
            if (point->anim.model != NULL) {
                AnimPlayer_Update(point);
            }
        }
    }
    gCourse.spin.x += gCourse.spinSpeed.x;
    gCourse.spin.y += gCourse.spinSpeed.y;
    gCourse.spin.z += gCourse.spinSpeed.z;
}
