#ifndef COURSE_H
#define COURSE_H

#include <ultra64.h>
#include "vec.h"
#include "model.h"
#include "obj.h"
#include "stage.h"

/* The course: the scrolling path, its points and decoration layers (src/3B280.c,
 * src/3C010.c the tweens, src/3D010.c the layers). */

/* A node of the course path (0x18 bytes, gCourse.path; Course_BuildPath). */
typedef struct CourseNode {
    /* 0x00 */ Vec3 pos;          /* objects placed on the node use it (Obj_UpdateMatrix) */
    /* 0x0C */ f32 length;        /* added to the distance (Course_BuildPath) */
    /* 0x10 */ f32 distance;      /* running distance; the distance-keyed tweens key on it */
    /* 0x14 */ s16 drawCount;     /* ScriptCmd_SetCourseNodeDrawCount; copied to gCourse.nodesDrawn */
    /* 0x16 */ s16 point;         /* index into gCourse.points; -1 ends the path */
} CourseNode; /* size = 0x18 */

/* A course point (0x28 bytes, gCourse.points; a flag 0x80 ends the table): an animated model
 * and its offset from the path node. */
typedef struct CoursePoint {
    /* 0x00 */ AnimPlayer anim;   /* Course_Update advances it, Course_DrawPath draws it */
    /* 0x14 */ s32 modelOffset;   /* Course_Init loads the model when not zero */
    /* 0x18 */ Vec3 offset;       /* Course_BuildPath adds it per node */
    /* 0x24 */ u8 flags;          /* 0x80 ends the table, 0x40 spins, low bits 0 draw, 1 queue */
    /* 0x25 */ char pad25[0x3];
} CoursePoint; /* size = 0x28 */

/* A course tween (0x30 bytes, gCourse.tweens[17], run by gCourseTweenHandlers per slot):
 * slots 0-7 are keyed by time, 8-15 by the course distance. */
typedef struct CourseTween {
    /* 0x00 */ f32 duration;      /* -2 free, -1 forever (the scroll), else frames */
    /* 0x04 */ f32 startDistance; /* distance-keyed slots (slot 16: a 1/0 state) */
    /* 0x08 */ f32 endDistance;
    /* 0x0C */ f32 from;          /* distance-keyed start value (slot 16: the target X) */
    /* 0x10 */ f32 to;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 startValue;    /* time-keyed slots */
    /* 0x1C */ f32 endValue;
    /* 0x20 */ f32 time;          /* += 2 per frame */
    /* 0x24 */ f32 startValue2;   /* slot 2: the rotation X start */
    /* 0x28 */ f32 bank;          /* slots 4 and 16 */
    /* 0x2C */ f32 startValue3;   /* slots 4 and 16: the rotation Z start */
} CourseTween; /* size = 0x30 */

/* A course layer (0xAC bytes, gCourse.layers[5]): slot 0 the wave, 1 the backdrop, 2 a model,
 * 3 and 4 screen images (gCourseLayerUpdateHandlers, gCourseLayerDrawHandlers). */
typedef struct CourseLayer {
    /* 0x00 */ AnimPlayer anim;   /* slot 2's model (CourseModel_Init, CourseModel_Draw) */
    /* 0x14 */ void *imageBank;   /* freed by Course_FreeLayer */
    /* 0x18 */ void *vertexBank;  /* the backdrop strip's vertices */
    /* 0x1C */ Vtx *waveVerts;    /* three frames of 105 vertices (CourseWave_Init) */
    /* 0x20 */ f32 *waveDist0;    /* CourseWave_ComputeDistances */
    /* 0x24 */ f32 *waveDist1;
    /* 0x28 */ f32 mtx[4][4];     /* slot 2 */
    /* 0x68 */ Vec3 pos;          /* wave and backdrop angles or position; a screen image's y at 0x6C */
    /* 0x74 */ Vec3 vec74;        /* wave rotation, backdrop rotation speed, image target y (0x78) */
    /* 0x80 */ Vec3 vec80;        /* wave drift offset, backdrop scale */
    /* 0x8C */ Vec3 spin;         /* slot 2 */
    /* 0x98 */ f32 wavePhase;
    /* 0x9C */ f32 amplitude;     /* wave amplitude, backdrop depth, image scroll step */
    /* 0xA0 */ f32 driftTimer;    /* CourseWave_Update */
    /* 0xA4 */ f32 phase;         /* texture phase; slots 1, 3, 4 keep their image index here */
    /* 0xA8 */ u8 active;         /* Course_Update and the draws test it */
    /* 0xA9 */ char padA9[0x3];
} CourseLayer; /* size = 0xAC */

/* A model queued for drawing after the path (0x44 bytes, gCourse.modelQueue; Course_QueueModel). */
typedef struct CourseQueuedModel {
    /* 0x00 */ AnimPlayer *anim;
    /* 0x04 */ f32 mtx[4][4];
} CourseQueuedModel; /* size = 0x44 */

/* The course (0xB34 bytes, gCourse). */
typedef struct Course {
    /* 0x000 */ void *modelBank;          /* StageInfo.modelRom* */
    /* 0x004 */ u8 *data;                 /* the course file: the base of path, point and script offsets */
    /* 0x008 */ void *preloadedImages;    /* CourseLayer_PreloadImageBank; never read */
    /* 0x00C */ StageInfo *stageInfo;     /* gStage.info */
    /* 0x010 */ CoursePoint *points;
    /* 0x014 */ CourseNode *path;         /* Course_BuildPath */
    /* 0x018 */ f32 mtx[4][4];            /* Course_DrawPath */
    /* 0x058 */ Vec3 spin;                /* angles of the flag-0x40 points */
    /* 0x064 */ Vec3 spinSpeed;           /* added to spin each frame (0.1, 0.2, 0.4 at init) */
    /* 0x070 */ f32 distance;             /* the scrolled distance */
    /* 0x074 */ f32 totalDistance;
    /* 0x078 */ f32 rotYBase;             /* the rotation Y the bank is computed from (tween slots 3, 4, 16) */
    /* 0x07C */ f32 tilt;                 /* CourseTween_UpdateHeadingX; the player and objects rotate by it */
    /* 0x080 */ u16 flags;                /* 1 heading X turns rotation X, 2 bank on heading Z, 4/8 wave anchored */
    /* 0x082 */ s16 curNode;              /* Course_FindSegment (-1 none) */
    /* 0x084 */ s16 nodesDrawn;           /* Course_DrawPath draws curNode .. curNode + this */
    /* 0x086 */ s16 nodeCount;
    /* 0x088 */ u8 rotOrder[3];           /* Course_SetRotationOrder */
    /* 0x08B */ char pad8B[0x1];
    /* 0x08C */ Obj obj;                  /* the course's own script object: its position,
                                           * rotation, heading and speed move the course */
    /* 0x3DC */ CourseTween tweens[17];
    /* 0x70C */ CourseLayer layers[5];
    /* 0xA68 */ CourseQueuedModel modelQueue[3];
} Course; /* size = 0xB34 */

/* A course image (0x14 bytes, sCourseImageTable): its ROM file, the image and palette offsets,
 * a colour and the format (0 CI4, 1 CI8). */
typedef struct CourseImage {
    /* 0x00 */ void *romStart;
    /* 0x04 */ void *romEnd;
    /* 0x08 */ u32 imageOffset;
    /* 0x0C */ u32 paletteOffset;
    /* 0x10 */ u8 r;
    /* 0x11 */ u8 g;
    /* 0x12 */ u8 b;
    /* 0x13 */ u8 format;
} CourseImage; /* size = 0x14 */

/* A course model (0xC bytes, sCourseModelTable). */
typedef struct CourseModelDef {
    /* 0x0 */ s32 modelOffset;
    /* 0x4 */ void *romStart;
    /* 0x8 */ void *romEnd;
} CourseModelDef; /* size = 0xC */

/* Globals. */
extern Course gCourse; /* src/3B280.c */

#endif
