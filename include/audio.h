#ifndef AUDIO_H
#define AUDIO_H

#include <ultra64.h>
#include "vec.h"
#include "sched.h"

/* The audio manager (src/audio_mgr.c) and the sound layer (src/audio.c). Sound and music ids are in
 * sfx.h. */

/* SfxHandle.flags. */
#define SFX_HANDLE_PITCH_DIRTY 0x0001
#define SFX_HANDLE_VOLUME_DIRTY 0x0002
#define SFX_HANDLE_PAN_DIRTY 0x0004
#define SFX_HANDLE_FXMIX_DIRTY 0x0008
#define SFX_HANDLE_FXMIX_LOCKED 0x0010          /* Sfx_SetFxMix leaves the handle alone */
#define SFX_HANDLE_IS_ECHO 0x0020               /* an echo does not echo */
#define SFX_HANDLE_STOP_ON_PAUSE 0x0040
#define SFX_HANDLE_RETRIGGER_DELAY 0x0080
#define SFX_HANDLE_START_PENDING 0x1000         /* Sfx_Update starts the sound */
#define SFX_HANDLE_KILL 0x2000

/* SfxParams.flags (from the sound table entry's bits 0x8000, 0x4000, 0x2000), ORed into the
 * handle by Sfx_Play. */
#define SFX_PARAM_FXMIX_LOCKED 0x10
#define SFX_PARAM_STOP_ON_PAUSE 0x40
#define SFX_PARAM_RETRIGGER_DELAY 0x80

/* sSeqFlags. */
#define SEQ_FLAG_START_PENDING 1
#define SEQ_FLAG_PAUSED 2
#define SEQ_FLAG_BANK_LOADING 0x100

/* Music_GetState's own values (otherwise alCSPGetState's AL_STOPPED or AL_PLAYING). */
#define MUSIC_STATE_PAUSED 0x100
#define MUSIC_STATE_PENDING 0x200

/* The table and bank file magics. */
#define SEQ_TABLE_S1 0x5331             /* 'S1' */
#define SEQ_TABLE_S2 0x5332             /* 'S2' */
#define SFX_TABLE_T1 0x5431             /* 'T1' */
#define SFX_TABLE_T2 0x5432             /* 'T2' */
#define SFX_TABLE_T3 0x5433             /* 'T3' */
#define BANK_FILE_REVISION_B1 0x4231    /* 'B1' */

/* The sound script opcodes (Sfx_RunScript; each is followed by a 16-bit delay, then its own
 * operands). */
#define SFX_SCRIPT_OP_END_ALL 0x80      /* also stops the script's child sounds */
#define SFX_SCRIPT_OP_END 0x81
#define SFX_SCRIPT_OP_WAIT 0x82
#define SFX_SCRIPT_OP_PLAY_CHILD 0x83   /* 16-bit sound id */
#define SFX_SCRIPT_OP_LOOP 0x84         /* count, 16-bit relative offset */
#define SFX_SCRIPT_OP_JUMP 0x85         /* 16-bit relative offset */
#define SFX_SCRIPT_OP_SET_VIBRATO 0x88  /* shape, rate, depth */
#define SFX_SCRIPT_OP_SET_VIBRATO_SCALE 0x89
#define SFX_SCRIPT_OP_SET_VOLUME 0x90
#define SFX_SCRIPT_OP_ADD_VOLUME 0x91
#define SFX_SCRIPT_OP_SET_PAN 0x98
#define SFX_SCRIPT_OP_ADD_PAN 0x99
#define SFX_SCRIPT_OP_PAN_SWEEP 0x9A
#define SFX_SCRIPT_OP_SET_PITCH 0xA0
#define SFX_SCRIPT_OP_ADD_PITCH 0xA1
#define SFX_SCRIPT_OP_VIBRATO 0xA2
#define SFX_SCRIPT_OP_PITCH_SWEEP 0xA3
#define SFX_SCRIPT_OP_PITCH_ENVELOPE 0xA4
#define SFX_SCRIPT_OP_PITCH_ENVELOPE_SCALE 0xA5
#define SFX_SCRIPT_OP_PITCH_ENVELOPE_OFF 0xA6
#define SFX_SCRIPT_OP_SET_FXMIX 0xA8

/* SfxScript.vibratoShape. */
#define VIBRATO_SINE 1
#define VIBRATO_TRIANGLE 2
#define VIBRATO_SAW 3
#define VIBRATO_SQUARE 4
#define VIBRATO_RANDOM 5

/* AudioStats.errorFlags (Audio_GetErrorFlags). */
#define AUDIO_ERROR_HEAP 1
#define AUDIO_ERROR_DMA_MESSAGE 2
#define AUDIO_ERROR_CMD_LIST_LONG 8
#define AUDIO_ERROR_NO_DMA_BUFFER 0x10

/* The audio thread's messages (SchedMsg.type; AudioMgr_ThreadEntry). */
#define AUDIO_MSG_FRAME 0
#define AUDIO_MSG_QUIT 10

#define SFX_HANDLE_COUNT 13             /* sSfxHandles: 2 shared + 11 fixed */
#define ECHO_SLOT_COUNT 13
#define TRACKED_SOUND_COUNT 9
#define FADING_SOUND_COUNT 4
#define PANNING_SOUND_COUNT 2
#define DUCKING_SOUND_COUNT 3
#define OUTPUT_RATE 32000
#define AUDIO_HEAP_BASE 0x8039F300      /* Sound_Init's Audio_Init call */
#define AUDIO_HEAP_SIZE 0x60D00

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

/* The audio configuration a caller sets (0x3C bytes; Audio_SetConfig, Audio_GetConfig): the
 * synthesizer, sequence player, sound and audio-manager settings in one block. */
typedef struct AudioConfig {
    /* 0x00 */ s32 maxVVoices;
    /* 0x04 */ s32 maxPVoices;
    /* 0x08 */ s32 maxUpdates;
    /* 0x0C */ s32 outputRate;
    /* 0x10 */ u8 fxType;
    /* 0x14 */ s32 *fxParams;
    /* 0x18 */ s32 seqMaxVoices;
    /* 0x1C */ s32 seqMaxEvents;
    /* 0x20 */ s32 sfxSharedHandles;
    /* 0x24 */ s32 sfxFixedHandles;
    /* 0x28 */ s32 sfxMaxEvents;
    /* 0x2C */ u16 dmaBufferCount;
    /* 0x30 */ s32 dmaBufferSize;
    /* 0x34 */ s32 numFields;
    /* 0x38 */ s32 maxCmdListLen;
} AudioConfig; /* size = 0x3C */

/* A bank entry of the 'S2' sequence table (0x10 bytes; Music_Init, Music_LoadAndPlay). */
typedef struct MusicBankEntry {
    /* 0x0 */ u8 bank;
    /* 0x1 */ s8 volume;
    /* 0x4 */ s32 bankRom;
    /* 0x8 */ s32 bankSize;
    /* 0xC */ u8 *tblRom;
} MusicBankEntry; /* size = 0x10 */

/* An oscillator of the sequence player (0x14 bytes; Audio_InitOsc, Audio_UpdateOsc). */
typedef struct AudioOsc {
    /* 0x00 */ struct AudioOsc *next;
    /* 0x04 */ u8 type;
    /* 0x05 */ u8 phase;
    /* 0x06 */ u16 period;
    /* 0x08 */ u16 time;
    /* 0x0C */ union {
        struct {
            u8 depth;
            u8 centre;
            u8 b2;
            u8 b3;
        } b;
        f32 f;
        s32 i;
    } value;
    /* 0x10 */ union {
        f32 f;
        s32 i;
    } value2;
} AudioOsc; /* size = 0x14 */

/* An entry of a sound table (8 bytes). 'T1' tables: param0 the bank, param1 the instrument,
 * param2 the sound. 'T2' and 'T3' tables: param0 the pan (>= 0) or the high bits of a script id,
 * param1 the volume (& 0x7F) or the script id's low byte, param2 the minimum volume
 * (Sfx_GetParams). */
typedef struct SfxTableEntry {
    /* 0x0 */ s8 param0;
    /* 0x1 */ s8 param1;
    /* 0x2 */ s8 param2;
    /* 0x3 */ u8 prioChannel;     /* the priority in the high nibble, the channel in the low */
    /* 0x4 */ u16 soundIndex;     /* & 0x1FFF; flags 0x8000, 0x4000, 0x2000 */
    /* 0x6 */ u16 sampleRate;
} SfxTableEntry; /* size = 0x8 */

/* A sound table ('T1', 'T2', 'T3'): its type, its count and the entries. */
typedef struct SfxTable {
    /* 0x0 */ s16 type;
    /* 0x2 */ s16 count;
    /* 0x4 */ SfxTableEntry entries[1];
} SfxTable;

/* The extra bytes of a 'T3' sound (8 bytes; Sfx_GetParams, Sfx_AddEcho). */
typedef struct SfxExtra {
    /* 0x0 */ s8 fxMix;
    /* 0x1 */ s8 echoVolume;
    /* 0x2 */ char pad2[0x6];
} SfxExtra; /* size = 0x8 */

/* The position record of a playing sound (0x10 bytes; Sfx_SetPosition). */
typedef struct SfxPosition {
    /* 0x0 */ f32 listenerSpeed;
    /* 0x4 */ f32 sourceSpeed;
    /* 0x8 */ f32 lastDist;
    /* 0xC */ s16 rampCount;
    /* 0xE */ s8 minVolume;
} SfxPosition; /* size = 0x10 */

/* A sound handle (0x2C bytes, sSfxHandles[13]). */
typedef struct SfxHandle {
    /* 0x00 */ ALSound *sound;
    /* 0x04 */ f32 basePitch;     /* the sample rate over the output rate */
    /* 0x08 */ s32 flags;         /* SFX_HANDLE_* */
    /* 0x0C */ s32 state;         /* 0 free, 1 playing, 2 stopping */
    /* 0x10 */ s32 playerState;   /* alSndpGetState */
    /* 0x14 */ s16 soundId;
    /* 0x16 */ s16 sndpId;        /* alSndpAllocate's result; -1 none */
    /* 0x18 */ s16 scriptPitch;   /* cents (Sfx_ScriptUpdatePitch) */
    /* 0x1A */ s16 pitch;         /* cents (Sfx_SetPitch) */
    /* 0x1C */ f32 pitchRatio;    /* the Doppler ratio (Sfx_SetPitchRatio) */
    /* 0x20 */ s16 baseVolume;
    /* 0x22 */ s8 volume;
    /* 0x23 */ s8 distanceVolume;
    /* 0x24 */ u8 scriptPan;
    /* 0x25 */ u8 pan;
    /* 0x26 */ u8 priority;
    /* 0x27 */ u8 age;            /* the stamp Sfx_AllocHandle sorts by */
    /* 0x28 */ u8 fxMix;
    /* 0x29 */ s8 scriptRole;     /* 0 none, 1 no script, 2 owns a script, 3 a script's child */
} SfxHandle; /* size = 0x2C */

/* The state of a sound script (0x54 bytes, one per handle; Sfx_RunScript). */
typedef struct SfxScript {
    /* 0x00 */ u8 *pc;
    /* 0x04 */ s32 flags;         /* 2 vibrato, 8/0x10 pan sweep up/down, 0x20 envelope, 0x100/0x200 ended */
    /* 0x08 */ s16 scriptId;      /* -1: stopped */
    /* 0x0A */ s16 parent;        /* the handle whose script started this one; -1 */
    /* 0x0C */ s16 wait;          /* frames to the next opcode */
    /* 0x0E */ s16 pitch;         /* opcodes 0xA0, 0xA1 */
    /* 0x10 */ s16 volume;        /* opcodes 0x90, 0x91 */
    /* 0x12 */ s16 pan;           /* opcodes 0x98, 0x99 */
    /* 0x14 */ s16 children[3];   /* handles started by opcode 0x83 */
    /* 0x1A */ s16 childCount;
    /* 0x1C */ u8 loopCount;      /* opcode 0x84 */
    /* 0x1D */ u8 vibratoShape;   /* VIBRATO_* (opcode 0x88) */
    /* 0x1E */ u8 vibratoDepth;
    /* 0x1F */ u8 vibratoRate;
    /* 0x20 */ s16 vibratoTime;
    /* 0x22 */ s16 vibratoPeriod;
    /* 0x24 */ s16 vibratoCents;
    /* 0x26 */ s16 vibratoPhase;
    /* 0x28 */ f32 randomValue;   /* guRandom; -200 when unset */
    /* 0x2C */ f32 vibratoScale;  /* opcode 0x89 / 100 */
    /* 0x30 */ s16 sweepOn;       /* opcode 0xA3 */
    /* 0x32 */ s16 sweepCents;
    /* 0x34 */ s16 sweepTime;
    /* 0x36 */ s16 sweepFrames;
    /* 0x38 */ u8 *envPc;         /* opcode 0xA4 */
    /* 0x3C */ u8 *envStart;
    /* 0x40 */ f32 envScale;      /* opcode 0xA5 / 100 */
    /* 0x44 */ s16 envDelay;
    /* 0x46 */ s16 envBase;
    /* 0x48 */ s16 envStep;
    /* 0x4A */ s16 envValue;
    /* 0x4C */ s16 envCount;
    /* 0x4E */ s16 panSweepValue; /* opcode 0x9A */
    /* 0x50 */ s16 panSweepFrames;
    /* 0x52 */ char pad52[0x1];
    /* 0x53 */ s8 skipCount;      /* sSfxScriptFrameSkip countdown */
} SfxScript; /* size = 0x54 */

/* The parameters Sfx_GetParams reads for a sound (0x18 bytes). */
typedef struct SfxParams {
    /* 0x00 */ ALSound *sound;
    /* 0x04 */ f32 basePitch;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s16 soundId;
    /* 0x0E */ s16 scriptId;
    /* 0x10 */ s16 volume;
    /* 0x12 */ u8 pan;
    /* 0x13 */ u8 priority;
    /* 0x14 */ s8 minVolume;
    /* 0x15 */ s8 fxMix;
    /* 0x16 */ s8 echoVolume;
} SfxParams; /* size = 0x18 */

/* The header of a 'T2' or 'T3' sound bank (0x24 bytes; the loaders). */
typedef struct SfxBankHeader {
    /* 0x00 */ s32 soundCount;
    /* 0x04 */ s32 soundsRom;
    /* 0x08 */ u32 soundsSize;
    /* 0x0C */ s32 tblRom;
    /* 0x10 */ char pad10[0x4];
    /* 0x14 */ u32 scriptRom;
    /* 0x18 */ s32 scriptSize;
    /* 0x1C */ u32 extraRom;
    /* 0x20 */ u32 extraSize;
} SfxBankHeader; /* size = 0x24 */

/* The header of the sound scripts (8 bytes): the script offsets and the envelope table. */
typedef struct SfxScriptBank {
    /* 0x0 */ u16 *scriptOffsets;
    /* 0x4 */ u8 *envelopes;      /* opcode 0xA4 */
} SfxScriptBank; /* size = 0x8 */

/* An echo slot (0xC bytes; Sfx_AddEcho, Sfx_UpdateEchoes). */
typedef struct SfxEcho {
    /* 0x0 */ s16 soundId;
    /* 0x2 */ s16 handle;
    /* 0x4 */ s8 volume;
    /* 0x5 */ s8 distanceVolume;
    /* 0x6 */ u8 pan;
    /* 0x7 */ s8 firstVolume;
    /* 0x8 */ s8 delay;
    /* 0x9 */ s8 count;
    /* 0xA */ char padA[0x2];
} SfxEcho; /* size = 0xC */

/* The sound helpers of src/sound.c. */
typedef struct SoundCooldown {
    /* 0x0 */ s16 soundId;
    /* 0x2 */ s16 frames;
} SoundCooldown; /* size = 0x4 */

/* A sound following a moving position (0x10 bytes). */
typedef struct TrackedSound {
    /* 0x0 */ Vec3 *pos;
    /* 0x4 */ f32 lastDist;
    /* 0x8 */ f32 pan;            /* 360: not set yet */
    /* 0xC */ s16 soundId;
    /* 0xE */ s16 handle;
} TrackedSound; /* size = 0x10 */

typedef struct FadingSound {
    /* 0x0 */ s16 soundId;
    /* 0x2 */ s16 handle;
    /* 0x4 */ s8 volume;
    /* 0x5 */ s8 step;
} FadingSound; /* size = 0x6 */

typedef struct PanningSound {
    /* 0x0 */ f32 angle;
    /* 0x4 */ f32 step;
    /* 0x8 */ s16 soundId;
    /* 0xA */ s16 handle;
} PanningSound; /* size = 0xC */

/* The audio manager (src/audio_mgr.c). */

/* An audio frame (0x60 bytes allocated): its sample buffer and the scheduler task that
 * renders it. */
typedef struct AudioFrame {
    /* 0x00 */ s16 *buffer;
    /* 0x04 */ s16 samples;
    /* 0x08 */ SchedTask task;
} AudioFrame; /* size = 0x60 */

/* A DMA buffer of the audio manager (0x14 bytes). */
typedef struct AudioDmaBuffer {
    /* 0x00 */ ALLink link;
    /* 0x08 */ u32 romAddr;
    /* 0x0C */ u32 lastFrame;
    /* 0x10 */ u8 *buffer;
} AudioDmaBuffer; /* size = 0x14 */

/* The DMA buffer lists (8 bytes, sAudioDmaState). */
typedef struct AudioDmaState {
    /* 0x0 */ AudioDmaBuffer *used;
    /* 0x4 */ AudioDmaBuffer *free;
} AudioDmaState; /* size = 0x8 */

/* The audio manager's statistics (0x10 bytes, sAudioStats). */
typedef struct AudioStats {
    /* 0x0 */ u32 errorFlags;     /* AUDIO_ERROR_* */
    /* 0x4 */ u32 maxDma;
    /* 0x8 */ u32 maxBuffersUsed;
    /* 0xC */ u32 maxCmdLen;
} AudioStats; /* size = 0x10 */

/* The audio manager's buffers (0x14 bytes, sAudioBuffers). */
typedef struct AudioBuffers {
    /* 0x00 */ Acmd *cmdList[2];
    /* 0x08 */ AudioFrame *frames[3];
} AudioBuffers; /* size = 0x14 */

/* Globals. */
extern u8 gAudioMono; /* src/audio.c */

#endif
