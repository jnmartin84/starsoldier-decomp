#ifndef AUDIO_H
#define AUDIO_H

#include <ultra64.h>

/* The audio manager (src/A640.c) and the sound layer (src/2A70.c). */

/* The audio manager's configuration (0x20 bytes, sAudioMgrConfig; AudioMgr_Init reads 0x00-0x13,
 * AudioMgr_StartThread 0x14-0x1F). */
typedef struct AudioMgrConfig {
    /* 0x00 */ u16 dmaBufferCount;
    /* 0x04 */ s32 dmaBufferSize;
    /* 0x08 */ u32 numFields;         /* the frame size is numFields * outputRate / 60 */
    /* 0x0C */ u32 maxCmdListLen;
    /* 0x10 */ s32 outputRate;
    /* 0x14 */ s32 sched;             /* the scheduler (Sched_GetTaskQueue's owner) */
    /* 0x18 */ s32 threadPriority;
    /* 0x1C */ s32 threadId;
} AudioMgrConfig; /* size = 0x20 */

/* The state of a sequence channel (8 bytes; Music_GetChannelState: alCSPGetChlProgram and
 * the others). */
typedef struct MusicChannelState {
    /* 0x0 */ s32 program;
    /* 0x4 */ u8 volume;
    /* 0x5 */ u8 pan;
    /* 0x6 */ u8 fxMix;
} MusicChannelState; /* size = 0x8 */

#endif
