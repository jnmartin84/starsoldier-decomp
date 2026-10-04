#ifndef GFX_H
#define GFX_H

#include <ultra64.h>
#include <PR/gs2dex.h>
#include "vec.h"
#include "sched.h"

/* The graphics state (src/1FCA0.c, src/205C0.c). */

/* A graphics task (0x68 bytes, DisplayState.tasks[3]): a display list and the scheduler task
 * that runs it. */
typedef struct GfxTask {
    /* 0x00 */ Gfx *listStart;
    /* 0x04 */ Gfx *listEnd;
    /* 0x08 */ SchedTask sched;   /* Gfx_EndTask sends its address to the scheduler */
    /* 0x60 */ s32 endFlags;      /* 0, or 0xC0 for the frame's last task */
    /* 0x64 */ s8 ucode;          /* -1 free, 0 F3DLX, 1 S2DEX */
    /* 0x65 */ char pad65[0x3];
} GfxTask; /* size = 0x68 */

/* The state of one frame's display list (0xE360 bytes; three of them, gGfx.disp points at the
 * one being built). */
typedef struct DisplayState {
    /* 0x0000 */ void *frameBuffer;
    /* 0x0004 */ GfxTask *curTask;
    /* 0x0008 */ Gfx *gfxHead;            /* every gSP and gDP macro writes through it */
    /* 0x000C */ char padC[0x4];
    /* 0x0010 */ Gfx gfxBuf[0x1400];
    /* 0xA010 */ Vp viewport;
    /* 0xA020 */ Mtx mtx[0x100];          /* indexed by mtxCount */
    /* 0xE020 */ Mtx projMtx;
    /* 0xE060 */ f32 viewMtxF[4][4];      /* objects multiply their matrices by it */
    /* 0xE0A0 */ LookAt lookAt[8];
    /* 0xE1A0 */ Hilite hilite[8];
    /* 0xE220 */ GfxTask tasks[3];
    /* 0xE358 */ u32 frameCount;          /* blinking and alternation read it */
    /* 0xE35C */ u8 mtxCount;
    /* 0xE35D */ u8 lookAtCount;
    /* 0xE35E */ u8 fogOn;
    /* 0xE35F */ u8 slot;                 /* selects the per-frame vertex buffers */
} DisplayState; /* size = 0xE360 */

/* The graphics globals (0x1D8 bytes, gGfx): the camera, the matrices built from it, the
 * fades and the S2DEX background. */
typedef struct GfxGlobals {
    /* 0x000 */ s32 prevFrameBuffer;      /* the last finished frame (motion blur textures from it) */
    /* 0x004 */ DisplayState *disp;
    /* 0x008 */ Vec3Array eye;            /* the camera position after the shake */
    /* 0x014 */ Vec3Array lookAt;
    /* 0x020 */ Vec3 up;
    /* 0x02C */ f32 shake;
    /* 0x030 */ Vec3 position;            /* the camera position (Camera_SetPosition) */
    /* 0x03C */ Vec3 rotation;            /* the camera angles (Camera_SetRotation) */
    /* 0x048 */ f32 cameraMtx[4][4];
    /* 0x088 */ f32 projMtx[4][4];
    /* 0x0C8 */ f32 viewProjMtx[4][4];
    /* 0x108 */ f32 billboardMtx[4][4];   /* sprites and thrusters face the camera with it */
    /* 0x148 */ f32 vpScaleX;
    /* 0x14C */ f32 vpScaleY;
    /* 0x150 */ f32 vpTransX;
    /* 0x154 */ f32 vpTransY;
    /* 0x158 */ f32 fadeR;
    /* 0x15C */ f32 fadeG;
    /* 0x160 */ f32 fadeB;
    /* 0x164 */ f32 fadeAlpha;
    /* 0x168 */ u32 clearColor;
    /* 0x16C */ s16 fogNear;
    /* 0x16E */ s16 fogFar;
    /* 0x170 */ s16 blurAlpha;
    /* 0x172 */ s16 blurTarget;
    /* 0x174 */ s16 blurStep;
    /* 0x176 */ s16 flashAlpha;
    /* 0x178 */ s16 screenWidth;          /* 320 or 640 */
    /* 0x17A */ s16 screenHeight;         /* 240 or 480 */
    /* 0x17C */ u8 fogR;
    /* 0x17D */ u8 fogG;
    /* 0x17E */ u8 fogB;
    /* 0x17F */ u8 fogA;
    /* 0x180 */ u8 hiliteR;
    /* 0x181 */ u8 hiliteG;
    /* 0x182 */ u8 hiliteB;
    /* 0x183 */ u8 hiliteA;
    /* 0x184 */ s8 fadeMode;              /* screens wait for (fadeMode & 0xB) == 0 */
    /* 0x185 */ s8 fadeSpeed;
    /* 0x186 */ u8 fadeTarget;
    /* 0x187 */ u8 blurWave;
    /* 0x188 */ u8 dispSlot;              /* cycles 0-2 */
    /* 0x189 */ u8 axisOrder[3];          /* the camera's rotation order */
    /* 0x18C */ char pad18C[0x4];
    /* 0x190 */ void *bgImage;            /* the screens' loaded image block */
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ uObjBg bg;                /* guS2DInitBg in every S2DEX screen */
    /* 0x1C0 */ uObjTxtr bgTlut;          /* gSPObjLoadTxtr */
} GfxGlobals; /* size = 0x1D8 */

#endif
