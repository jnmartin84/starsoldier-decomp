#ifndef MODEL_H
#define MODEL_H

#include <ultra64.h>
#include "vec.h"

/* Models and their animation (src/model.c, src/results.c). A loaded model file starts with a
 * ModelHeader; its offsets are 24-bit offsets from the file base (segment 1). */

/* ModelPart.flags: the part kind in the low bits and two flag bits. */
#define MODEL_PART_NORMAL 0
#define MODEL_PART_SKELETON_ROOT 1      /* Model_FindRootPart */
#define MODEL_PART_BILLBOARD 2
#define MODEL_PART_HILITE 3
#define MODEL_PART_ENV_MAP 4
#define MODEL_PART_FLAG_HIDDEN 0x4000
#define MODEL_PART_FLAG_FOG 0x8000
#define MODEL_PART_KIND_MASK 0xFFFF3FFF

/* AnimTrack.kind (AnimPlayer_Update). */
#define ANIM_TRACK_POSE 0
#define ANIM_TRACK_WEIGHT 1

#define ANIM_NONE (-1)                  /* AnimPlayer.anim: no animation */

#define MATRIX_STACK_SIZE 50            /* gMatrixStack */

/* The header of a loaded model file. */
typedef struct ModelHeader {
    /* 0x00 */ u32 partsOffset;
    /* 0x04 */ s16 partCount;
    /* 0x06 */ char pad6[0x2];
    /* 0x08 */ u32 jointsOffset;      /* the base joints */
    /* 0x0C */ s16 jointCount;
    /* 0x0E */ char padE[0x2];
    /* 0x10 */ u32 posesOffset;       /* PoseEntry table */
    /* 0x14 */ char pad14[0x4];
    /* 0x18 */ u32 animsOffset;       /* Anim table */
    /* 0x1C */ char pad1C[0x2];
    /* 0x1E */ u8 transformOrder[3];  /* 0 translate, 1 rotate, 2 scale */
    /* 0x21 */ u8 rotationOrder[3];
} ModelHeader; /* size = 0x24 */

/* A part of a model (0xC bytes, Model.parts). */
typedef struct ModelPart {
    /* 0x0 */ u16 flags;  /* MODEL_PART_* kind in the low bits; MODEL_PART_FLAG_* */
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ s16 joint;  /* a skeleton root: its first joint (a mesh keeps its display list in
                           * the word at 0x4, Model_DrawPart) */
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ u32 data;   /* offset of the part's PartBox or position */
} ModelPart; /* size = 0xC */

/* A joint (0x2C bytes): its part, its base joint, the steps to its sibling and child, then
 * translation, rotation and scale. */
typedef struct Joint {
    /* 0x00 */ s16 part;
    /* 0x02 */ s16 base;
    /* 0x04 */ s16 siblingStep;
    /* 0x06 */ s16 childStep;
    /* 0x08 */ Vec3 translation;
    /* 0x14 */ Vec3 rotation;
    /* 0x20 */ Vec3 scale;
} Joint; /* size = 0x2C */

/* A model (0x30 bytes, Model_LoadRaw and Model_LoadCompressed allocate one). */
typedef struct Model {
    /* 0x00 */ ModelHeader *header;
    /* 0x04 */ ModelPart *parts;
    /* 0x08 */ Joint *joints;       /* current */
    /* 0x0C */ Joint *pose0;
    /* 0x10 */ Joint *pose1;
    /* 0x14 */ Joint *savedPose;
    /* 0x18 */ f32 (*partMtx)[4][4];
    /* 0x1C */ u8 *jointFlags;
    /* 0x20 */ u8 *file;            /* the loaded file (segment 1) */
    /* 0x24 */ char pad24[0x4];
    /* 0x28 */ f32 translationScale;
    /* 0x2C */ s16 rootJoint;
    /* 0x2E */ u8 mtxValid;
    /* 0x2F */ char pad2F[0x1];
} Model; /* size = 0x30 */

/* An animation player: the model, the current and end frames, the speed, the root part (-1:
 * find it) and the animation (-1: none). Objects, entities, course points and the player embed
 * one. */
typedef struct AnimPlayer {
    /* 0x00 */ Model *model;
    /* 0x04 */ f32 frame;
    /* 0x08 */ f32 endFrame;
    /* 0x0C */ f32 speed;
    /* 0x10 */ s16 rootPart;
    /* 0x12 */ s16 anim;          /* ANIM_NONE: none */
} AnimPlayer; /* size = 0x14 */

/* An animation (0xC bytes): its length, the offset of its tracks and their count. */
typedef struct Anim {
    /* 0x0 */ f32 length;
    /* 0x4 */ u32 tracksOffset;
    /* 0x8 */ s16 trackCount;
} Anim; /* size = 0xC */

/* An animation track (0x14 bytes, Anim_EvalPoseTrack): its kind (0 key poses, 1 weight keys),
 * start frame, length, pose, key count and the offset of its keys. */
typedef struct AnimTrack {
    /* 0x00 */ u8 kind;           /* ANIM_TRACK_* */
    /* 0x01 */ char pad1[0x3];
    /* 0x04 */ f32 start;
    /* 0x08 */ f32 length;
    /* 0x0C */ s16 pose;
    /* 0x0E */ s16 keyCount;
    /* 0x10 */ u32 keysOffset;
} AnimTrack; /* size = 0x14 */

/* A key: a pose index and its duration. */
typedef struct AnimKey {
    /* 0x0 */ s16 pose;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ f32 duration;
} AnimKey; /* size = 0x8 */

/* A float key: a time and a value. */
typedef struct FloatKey {
    /* 0x0 */ f32 time;
    /* 0x4 */ f32 value;
} FloatKey; /* size = 0x8 */

/* A pose table entry: the offset of its joint poses and their count. */
typedef struct PoseEntry {
    /* 0x0 */ u32 keysOffset;
    /* 0x4 */ s16 count;
} PoseEntry; /* size = 0x8 */

/* A joint pose (0x28 bytes): the offset of the joint path, then translation, rotation, scale. */
typedef struct JointPose {
    /* 0x00 */ u32 pathOffset;
    /* 0x04 */ Vec3 translation;
    /* 0x10 */ Vec3 rotation;
    /* 0x1C */ Vec3 scale;
} JointPose; /* size = 0x28 */

/* Globals. */
extern s16 gMatrixStackTop; /* src/model.c */
extern f32 gPartMatrix[][4]; /* src/model.c */
extern f32 gMatrixStack[][4][4]; /* src/model.c */

#endif
