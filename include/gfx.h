#ifndef GFX_H
#define GFX_H

#include <ultra64.h>
#include <PR/gs2dex.h>
#include "vec.h"
#include "sched.h"

/* The graphics state (src/perf_meter.c, src/gfx.c). */

/* The screen fade (GfxGlobals.fadeMode; Fade_Start, Fade_StartToAlpha, Fade_Draw). */
#define FADE_IN 0x1                     /* the alpha falls from 255 to 0 */
#define FADE_OUT 0x2                    /* the alpha rises from 0 to 255 */
#define FADE_HOLD 0x4                   /* alone: keep drawing the overlay unchanged */
#define FADE_TO_ALPHA 0x8               /* towards GfxGlobals.fadeTarget */
#define FADE_BUSY_MASK 0xB              /* FADE_IN | FADE_OUT | FADE_TO_ALPHA: the screens wait for 0 */

/* Gfx_SetRenderMode's first argument: the render mode (G_RM_ pairs). */
#define GFX_RENDER_MODE_KEEP 0          /* no command */
#define GFX_RENDER_MODE_NOOP 1          /* G_RM_NOOP, G_RM_NOOP2 */
#define GFX_RENDER_MODE_OPA 2           /* G_RM_OPA_SURF, G_RM_OPA_SURF2 */
#define GFX_RENDER_MODE_XLU 3           /* G_RM_XLU_SURF, G_RM_XLU_SURF2 */
#define GFX_RENDER_MODE_ZB_XLU 4        /* G_RM_ZB_XLU_SURF, G_RM_ZB_XLU_SURF2 */
#define GFX_RENDER_MODE_COUNT 5

/* Gfx_SetRenderMode's second argument: the colour combiner (both cycles). */
#define GFX_COMBINER_KEEP 0             /* no command */
#define GFX_COMBINER_SHADE 1            /* G_CC_SHADE */
#define GFX_COMBINER_PRIMITIVE 2        /* G_CC_PRIMITIVE */
#define GFX_COMBINER_DECALRGB 3         /* G_CC_DECALRGB */
#define GFX_COMBINER_DECALRGBA 4        /* G_CC_DECALRGBA */
#define GFX_COMBINER_MODULATEI 5        /* G_CC_MODULATEI */
#define GFX_COMBINER_MODULATEIA 6       /* G_CC_MODULATEIA */
#define GFX_COMBINER_MODULATEIA_PRIM 7  /* G_CC_MODULATEIA_PRIM: the fonts */
#define GFX_COMBINER_MODULATEI_ALPHA_PRIM 8     /* TEXEL0 * SHADE, TEXEL0 * PRIMITIVE alpha */
#define GFX_COMBINER_PRIM_TIMES_TEXEL 9 /* PRIMITIVE * TEXEL0, both colour and alpha */
#define GFX_COMBINER_COUNT 10

/* The graphics microcodes (GfxTask.ucode, Gfx_BeginTask's argument; sGfxMicrocodes). */
#define GFX_UCODE_F3DLX 0               /* F3DLX.NoN 1.23: the 3D tasks */
#define GFX_UCODE_S2DEX 1               /* S2DEX 1.07: the backgrounds */
#define GFX_TASKS_PER_FRAME 3           /* DisplayState.tasks */

/* The index of gHudImages[16]. The ship icons add the ship (SHIP_*). */
#define HUD_IMAGE_SHIP_ICON 0
#define HUD_IMAGE_RANKING_SHIP_ICON 3
#define HUD_IMAGE_SHIP_ICON_GREY 6      /* blinks during PLAYER_FLAG_ROLL_COOLDOWN */
#define HUD_IMAGE_EXARMS 9
#define HUD_IMAGE_LEVEL 10
#define HUD_IMAGE_GAUGE_FRAME 11
#define HUD_IMAGE_GAME_OVER 12
#define HUD_IMAGE_STAGE_CLEAR 13
#define HUD_IMAGE_TIME_UP 14
#define HUD_IMAGE_DEMO 15

/* The screen sizes (GfxGlobals.screenWidth, screenHeight). */
#define SCREEN_WIDTH 320
#define SCREEN_HEIGHT 240
#define HIRES_WIDTH 640
#define HIRES_HEIGHT 480

#define CLEAR_COLOR_BLACK 0x10001       /* two RGBA5551 black pixels with alpha */

/* A graphics task (0x68 bytes, DisplayState.tasks[3]): a display list and the scheduler task
 * that runs it. */
typedef struct GfxTask {
    /* 0x00 */ Gfx *listStart;
    /* 0x04 */ Gfx *listEnd;
    /* 0x08 */ SchedTask sched;   /* Gfx_EndTask sends its address to the scheduler */
    /* 0x60 */ s32 endFlags;      /* SCHED_TASK_*: RELEASE_FRAMEBUFFER | SWAP for the frame's last task */
    /* 0x64 */ s8 ucode;          /* GFX_UCODE_*; -1 free */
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
    /* 0xE220 */ GfxTask tasks[GFX_TASKS_PER_FRAME];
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
    /* 0x178 */ s16 screenWidth;          /* SCREEN_WIDTH or HIRES_WIDTH */
    /* 0x17A */ s16 screenHeight;         /* SCREEN_HEIGHT or HIRES_HEIGHT */
    /* 0x17C */ u8 fogR;
    /* 0x17D */ u8 fogG;
    /* 0x17E */ u8 fogB;
    /* 0x17F */ u8 fogA;
    /* 0x180 */ u8 hiliteR;
    /* 0x181 */ u8 hiliteG;
    /* 0x182 */ u8 hiliteB;
    /* 0x183 */ u8 hiliteA;
    /* 0x184 */ s8 fadeMode;              /* FADE_*; screens wait for !(fadeMode & FADE_BUSY_MASK) */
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

/* An image drawn in horizontal strips (0x18 bytes; Gfx_DrawImageStripsCI4, Gfx_DrawImageCI8):
 * the texture and palette segment addresses, a scale, the position, the size and the strip
 * height. gHudImages, sHintBoxes, sScreenImages, sShipIcons. */
typedef struct StripImage {
    /* 0x00 */ u32 texture;
    /* 0x04 */ u32 palette;
    /* 0x08 */ f32 scale;
    /* 0x0C */ u16 x;
    /* 0x0E */ u16 y;
    /* 0x10 */ u16 width;
    /* 0x12 */ u16 height;
    /* 0x14 */ u8 stripRows;
} StripImage; /* size = 0x18 */

/* A sprite texture (0x14 bytes; gEntityTextures, sEffectSprites; Gfx_LoadSprite). */
typedef struct SpriteTexture {
    /* 0x00 */ u16 depth;         /* 0 CI4, else CI8 */
    /* 0x02 */ u16 format;        /* 2: colour indexed with a palette */
    /* 0x04 */ u16 width;
    /* 0x06 */ u16 height;
    /* 0x08 */ u32 texture;       /* segment addresses */
    /* 0x0C */ u32 palette;
    /* 0x10 */ s32 segment;       /* the segment 1 base; 0: the caller's */
} SpriteTexture; /* size = 0x14 */

/* The look-at and hilite parameters (0x44 bytes, sHiliteLookAt; Math_LookAtHiliteF). */
typedef struct HiliteLookAt {
    /* 0x00 */ Vec3 eye;
    /* 0x0C */ Vec3 at;
    /* 0x18 */ Vec3 up;
    /* 0x24 */ Vec3 l1;           /* the two light directions */
    /* 0x30 */ Vec3 l2;
    /* 0x3C */ s32 twidth;        /* the hilite texture size */
    /* 0x40 */ s32 theight;
} HiliteLookAt; /* size = 0x44 */

/* A graphics microcode (8 bytes, sGfxMicrocodes[2]: F3DLX, S2DEX): text and data. */
typedef struct UcodeEntry {
    /* 0x0 */ u64 *text;
    /* 0x4 */ u64 *data;
} UcodeEntry; /* size = 0x8 */

/* A timing record of the performance meter (0xC8 bytes, sPerfMeterRecords[4][3]). */
typedef struct PerfRecord {
    /* 0x00 */ u32 markCount;
    /* 0x04 */ s32 state;         /* 1 recording, 2 finished */
    /* 0x08 */ s32 color[16];
    /* 0x48 */ u64 time[16];      /* osGetTime */
} PerfRecord; /* size = 0xC8 */

/* The performance meter (0x30 bytes, sPerfMeter): three meters and the bar rectangle. */
typedef struct PerfMeter {
    /* 0x00 */ s32 cur[3];        /* the record index per meter */
    /* 0x0C */ s32 done[3];       /* -1: none */
    /* 0x18 */ u32 scaleHold;     /* frames before the bar shrinks */
    /* 0x1C */ s32 frames;        /* the bar length in frames (at least 2) */
    /* 0x20 */ u32 x0;
    /* 0x24 */ s32 y0;
    /* 0x28 */ u32 x1;
    /* 0x2C */ s32 y1;
} PerfMeter; /* size = 0x30 */

/* Globals. */
extern GfxGlobals gGfx; /* src/gfx.c */
extern void *gFramebuffers[]; /* src/sched.c */
extern StripImage gHudImages[]; /* src/stage_data.c */
extern SpriteTexture gEntityTextures[]; /* src/entity.c */

#endif
