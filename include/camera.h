#ifndef CAMERA_H
#define CAMERA_H

#include <ultra64.h>
#include "vec.h"

/* The camera scenes (src/1CB70.c): spline paths for the camera position, rotation and the
 * player's position, run by four channels. */

/* A camera scene (0x14 bytes, sCameraScenes[39]). */
typedef struct CameraScene {
    /* 0x00 */ s32 camPos;            /* SplineKey paths (addresses) */
    /* 0x04 */ s32 camRot;
    /* 0x08 */ s32 playerPos;
    /* 0x0C */ s16 shipScript;        /* -1: none */
    /* 0x0E */ u16 fromCurrent;       /* 1, 2, 4: the path starts from the current value */
    /* 0x10 */ u8 axisOrder[3];
} CameraScene; /* size = 0x14 */

/* A scene channel (8 bytes, sSceneChannels[4]): its path (or the ship script index) and time. */
typedef struct SceneChannel {
    /* 0x0 */ s32 path;
    /* 0x4 */ f32 time;
} SceneChannel; /* size = 0x8 */

#endif
