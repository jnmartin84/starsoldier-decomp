#ifndef CAMERA_H
#define CAMERA_H

#include <ultra64.h>
#include "vec.h"

/* The camera scenes (src/camera_scene.c): spline paths for the camera position, rotation and the
 * player's position, run by four channels. */

/* The camera scene index (CameraScene_Start; sCameraScenes). The course scripts choose the
 * scenes (script command 2); the C starts only this one. */
#define CAMERA_SCENE_STAGE_CLEAR 0x26
#define CAMERA_SCENE_COUNT 39

/* CameraScene.fromCurrent: the path starts from the current value. */
#define SCENE_FROM_CURRENT_CAMERA_POS 1
#define SCENE_FROM_CURRENT_CAMERA_ROT 2
#define SCENE_FROM_CURRENT_PLAYER_POS 4

/* The scene channels (sSceneChannels), paired with STAGE_FLAG_CAMERA_POS_PATH,
 * STAGE_FLAG_CAMERA_ROT_PATH, STAGE_FLAG_PLAYER_ON_PATH and STAGE_FLAG_CUTSCENE_SHIP. */
#define SCENE_CHANNEL_CAMERA_POS 0
#define SCENE_CHANNEL_CAMERA_ROT 1
#define SCENE_CHANNEL_PLAYER_POS 2
#define SCENE_CHANNEL_CUTSCENE_SHIP 3

/* A camera scene (0x14 bytes, sCameraScenes[39]). */
typedef struct CameraScene {
    /* 0x00 */ s32 camPos;            /* SplineKey paths (addresses) */
    /* 0x04 */ s32 camRot;
    /* 0x08 */ s32 playerPos;
    /* 0x0C */ s16 shipScript;        /* -1: none */
    /* 0x0E */ u16 fromCurrent;       /* SCENE_FROM_CURRENT_* */
    /* 0x10 */ u8 axisOrder[3];
} CameraScene; /* size = 0x14 */

/* A scene channel (8 bytes, sSceneChannels[4]): its path (or the ship script index) and time. */
typedef struct SceneChannel {
    /* 0x0 */ s32 path;
    /* 0x4 */ f32 time;
} SceneChannel; /* size = 0x8 */

#endif
