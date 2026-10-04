#include "common.h"

struct S_2A70_0 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ u8 unk10;
    /* 0x011 */ char pad11[0x3];
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ u16 unk2C;
    /* 0x02E */ char pad2E[0x2];
    /* 0x030 */ s32 unk30;
    /* 0x034 */ s32 unk34;
    /* 0x038 */ s32 unk38;
    /* 0x03C */ char pad3C[0x7C4];
};
struct S_D_8006F3B4 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ ALHeap *unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u8 unk1C;
    /* 0x020 */ s32 unk20;
};                                                  /* size = 0x24 */
struct S_D_8006F3D8 {
    /* 0x000 */ u16 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;                          /* D_8006F3E8 */
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
};                                                  /* size = 0x20 */
struct S_D_8006F3F8 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u8 unk8;
    /* 0x009 */ u8 unk9;
    /* 0x00C */ ALHeap *unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ void *unk14;
    /* 0x018 */ void *unk18;
};                                                  /* size = 0x1C (an ALSeqpConfig) */
/* A sequence entry of the table sSeqTable points to (ROM offset and size). */
struct S_2A70_5 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
};
struct S_D_800888FC {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ struct S_2A70_5 unk4[1];
};
struct S_2A70_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u8 unk6;
    /* 0x007 */ char pad7[0x7F9];
};
/* A sound entry of the table sSfxTable points to (8 bytes, from +4). */
struct S_2A70_4 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ s8 unk2;
    /* 0x003 */ u8 unk3;
    /* 0x004 */ u16 unk4;
    /* 0x006 */ u16 unk6;
};                                                  /* size = 0x8 */
/* The sound table header: a type ('T1', 'T2', 'T3', 'S1', 'S2'), a count and the entries. */
struct S_D_80088D40 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ struct S_2A70_4 unk4[1];
};
/* An entry of the table sSfxExtraTable points to (8 bytes, indexed like sSfxTable's entries). */
struct S_D_80088D48 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ char pad2[0x6];
};                                                  /* size = 0x8 */
/* An entry of the array sSfxPositions points to (0x10 bytes). */
struct S_D_80088D70 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s8 unkE;
    /* 0x00F */ char padF[0x1];
};
/* A sound handle (0x2C bytes), the array sSfxHandles points to. */
struct S_D_80088D44 {
    /* 0x000 */ ALSound *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s16 unk14;
    /* 0x016 */ s16 unk16;
    /* 0x018 */ s16 unk18;
    /* 0x01A */ s16 unk1A;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ s16 unk20;
    /* 0x022 */ s8 unk22;
    /* 0x023 */ s8 unk23;
    /* 0x024 */ u8 unk24;
    /* 0x025 */ u8 unk25;
    /* 0x026 */ u8 unk26;
    /* 0x027 */ u8 unk27;
    /* 0x028 */ u8 unk28;
    /* 0x029 */ s8 unk29;
    /* 0x02A */ char pad2A[0x2];
};                                                  /* size = 0x2C */
/* A sound group (0x54 bytes), the array sSfxScripts points to; indexed by the same handle. */
struct S_D_80088D6C {
    /* 0x000 */ u8 *unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s16 unk8;
    /* 0x00A */ s16 unkA;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s16 unkE;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ s16 unk12;
    /* 0x014 */ s16 unk14[3];
    /* 0x01A */ s16 unk1A;
    /* 0x01C */ u8 unk1C;
    /* 0x01D */ u8 unk1D;
    /* 0x01E */ u8 unk1E;
    /* 0x01F */ u8 unk1F;
    /* 0x020 */ s16 unk20;
    /* 0x022 */ s16 unk22;
    /* 0x024 */ s16 unk24;
    /* 0x026 */ s16 unk26;
    /* 0x028 */ f32 unk28;
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ s16 unk30;
    /* 0x032 */ s16 unk32;
    /* 0x034 */ s16 unk34;
    /* 0x036 */ s16 unk36;
    /* 0x038 */ u8 *unk38;
    /* 0x03C */ u8 *unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ s16 unk44;
    /* 0x046 */ s16 unk46;
    /* 0x048 */ s16 unk48;
    /* 0x04A */ s16 unk4A;
    /* 0x04C */ s16 unk4C;
    /* 0x04E */ s16 unk4E;
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x1];
    /* 0x053 */ s8 unk53;
};                                                  /* size = 0x54 */
/* The sound bank header sSfxScriptBank points to: an offset table (offsets from the header). */
struct S_D_80088D68 {
    /* 0x000 */ u16 *unk0;
    /* 0x004 */ u8 *unk4;
};
/* The parameters Sfx_GetParams fills for one sound (0x18 bytes). */
struct S_2A70_2 {
    /* 0x000 */ ALSound *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s16 unkE;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ u8 unk12;
    /* 0x013 */ u8 unk13;
    /* 0x014 */ s8 unk14;
    /* 0x015 */ s8 unk15;
    /* 0x016 */ s8 unk16;
    /* 0x017 */ char pad17[0x1];
};                                                  /* size = 0x18 */
/* An entry of the array sEchoSlots points to (0xC bytes). */
struct S_D_80088D90 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s8 unk4;
    /* 0x005 */ s8 unk5;
    /* 0x006 */ u8 unk6;
    /* 0x007 */ s8 unk7;
    /* 0x008 */ s8 unk8;
    /* 0x009 */ s8 unk9;
    /* 0x00A */ char padA[0x2];
};
/* The header Sfx_LoadExtraTable reads: a ROM offset at +0x1C and a size at +0x20. */
struct S_2A70_3 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ char pad10[0x4];
    /* 0x014 */ u32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u32 unk1C;
    /* 0x020 */ u32 unk20;
};
/* An entry of the array sSeqBankTable points to (0x10 bytes). */
struct S_D_80088900 {
    /* 0x000 */ u8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ char pad2[0x2];
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ u8 *unkC;
};                                                  /* size = 0x10 */
/* A node of the free list sOscFreeList heads (0x14 bytes; 52 of them at sOscStates): the state
 * Audio_InitOsc sets up and Audio_UpdateOsc steps. +0xC holds bytes, a float or an int by kind. */
struct S_D_80088928 {
    /* 0x000 */ struct S_D_80088928 *unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u16 unk6;
    /* 0x008 */ u16 unk8;
    /* 0x00A */ char padA[0x2];
    /* 0x00C */ union {
        struct {
            u8 unk0;
            u8 unk1;
            u8 unk2;
            u8 unk3;
        } b;
        f32 f;
        s32 i;
    } unkC;
    /* 0x010 */ union {
        f32 f;
        s32 i;
    } unk10;
};                                                  /* size = 0x14 */
s32 Music_Init(void);
void Music_LoadAndPlay(void);
void Sfx_UpdateEchoes(void);
s32 Sfx_LoadSounds(struct S_2A70_3 *hdr);
f32 __sinf(f32);
void Sfx_ScriptUpdatePitch(struct S_D_80088D44 *sfx, struct S_D_80088D6C *script);
s32 Sfx_Init(void);
struct S_2A70_4 *Sfx_GetParams(s16 soundId, struct S_2A70_2 *params);
void Sfx_Stop(s16 handle);
void Sfx_Kill(s16 handle);
void Sfx_StopScript(s16 handle);
void Sfx_RunScript(s16 handle);
void Sfx_AddEcho(s16 handle, s8 vol);
void Sfx_ApplyHandleParams(s16 handle);
s16 Sfx_AllocHandle(struct S_2A70_2 *params, s32 peek);
void Sfx_SetChildrenVolume(s16 handle, s8 vol);
void Sfx_SetChildrenPan(s16 handle, u8 pan);
void Sfx_SetVolume(s16 handle, s8 vol);
void Sfx_SetPan(s16 handle, u8 pan);
void Sfx_SetChildrenPitch(s16 handle, s16 pitch);
void Sfx_SetChildrenFxMix(s16 handle, s8 fxMix);
void Sfx_SetPitch(s16 handle, s16 pitch);
void Sfx_SetFxMix(s16 handle, s8 fxMix);
s16 Sfx_Play(s16 soundId);
void Sfx_SetPosition(s16 handle, s16 angle, f32 dist);
extern OSIoMesg gDmaIoMesg;
s16 Audio_ExpandVolume(s8 vol);
void Sfx_StopAll(void);
void Sfx_MarkAllVolumeDirty(void);
void Sfx_ClearEchoes(void);
void Audio_ClampS16(s16 *value, s16 max);
void Audio_SetConfig(struct S_2A70_0 *config);
void Audio_GetConfig(struct S_2A70_0 *config);
s32 Audio_GetVersion(void);
s32 Audio_GetErrorFlags(void);
void Music_Shutdown(void);
void Music_SetRom(s32 seqRom, s32 seqRomEnd, s32 bankRom, s32 bankRomEnd, s32 tblRom);
s32 Music_GetState(void);
s16 Music_GetCount(void);
s16 Music_GetIndex(void);
void Music_Stop(void);
void Music_SetVolume(s8 vol);
void Music_SetMasterVolume(s8 vol);
s8 Music_GetVolume(void);
s16 Music_GetTempo(void);
void Music_Pause(void);
void Music_GetChannelState(u8 chan, struct S_2A70_1 *info);
void Audio_StopOsc(s32 *oscState);
void Sfx_Shutdown(void);
void Sfx_SetRom(s32 tableRom, s32 bankRom, s32 bankRomEnd, s32 tblRom);
void Sfx_SetDoppler(f32 speedOfSound, s32 scale, s16 rampFrames);
void Sfx_SetDistanceModel(s16 angleOffset, f32 volNear, f32 volFar, f32 panNear, f32 panFar);
s32 Sfx_GetActiveCount(void);
s16 Sfx_GetCount(void);
void Sfx_SetMasterVolume(s8 vol);
s8 Sfx_GetDefaultVolume(void);
u8 Sfx_GetDefaultPan(void);
s16 Sfx_GetDefaultPitch(void);
s8 Sfx_GetDefaultFxMix(void);
void Sfx_SetEcho(s8 delay, s8 count, s8 decay, s8 firstDecay);
void Sfx_SetScriptFrameSkip(s8 frameSkip);

ALMicroTime Audio_InitOsc(void **oscState, f32 *initVal, u8 oscType, u8 oscRate, u8 oscDepth, u8 oscDelay);
ALMicroTime Audio_UpdateOsc(void *oscState, f32 *updateVal);
/* The unit's .bss (0x800887F0-0x80088DB0, in this order; Music_LoadAndPlay's static sSeqBankBytesLeft closes it). */
ALHeap sSoundHeap;
OSMesg sSoundDmaMsgs[50];
OSMesgQueue sSoundDmaQueue;
u8 *sSoundHeapBase;
s32 sSoundHeapSize;
u8 gAudioMono;
ALBankFile *sSeqBankFile;
ALCSPlayer *sSeqPlayer;
u8 *sSeqData;
ALCSeq *sCSeq;
struct S_D_800888FC *sSeqTable;
struct S_D_80088900 *sSeqBankTable;
s32 sSeqLoadedBankRom;
s32 sSeqState;
s32 sSeqFlags;
f32 sSeqFadeStep;
f32 sSeqFadeAmount;
s16 sSeqIndex;
s16 sSeqCurVolume;
s16 sSeqVolume;
s16 sSeqMasterVolume;
s32 *sOscFreeList;
struct S_D_80088928 sOscStates[52];
ALSound *sSfxSounds; /* an array of ALSound (Sfx_LoadSounds), or a bank file (Sfx_LoadBankFile) */
ALSndPlayer *sSndPlayer;
struct S_D_80088D40 *sSfxTable;
struct S_D_80088D44 *sSfxHandles;
struct S_D_80088D48 *sSfxExtraTable;
s32 sSfxActiveCount;
s32 sSfxPaused;
f32 sSfxFadeStep;
f32 sSfxFadeAmount;
s16 sSfxMasterVolume;
s16 sSfxCurVolume;
s16 sSfxDefaultPitch;
s8 sSfxDefaultVolume;
u8 sSfxDefaultPan;
u8 sSfxDefaultFxMix;
s8 sSfxScriptFrameSkip;
struct S_D_80088D68 *sSfxScriptBank;
struct S_D_80088D6C *sSfxScripts;
struct S_D_80088D70 *sSfxPositions;
f32 sSfxVolNear;
f32 sSfxVolRange;
f32 sSfxPanNear;
f32 sSfxPanRange;
s16 sSfxPanAngleOffset;
s16 sSfxDopplerRampFrames;
f32 sSpeedOfSound;
f32 sSfxDopplerScale;
struct S_D_80088D90 *sEchoSlots;
f32 sEchoDecay;
f32 sEchoFirstDecay;
s8 sEchoDelay;
s8 sEchoCount;
s8 sEchoNextSlot;
/* The unit's .data (0x8006F3B0-0x8006F4A0, in this order; Sfx_AllocHandle's static sSfxAgeCounter = 1 closes it). */
s32 sOutputRate = 0x7D00;
struct S_D_8006F3B4 sSynConfig = { 0x1A, 0x1A, 0x200, 0, NULL, &sSoundHeap, 0, 0, 0 };
struct S_D_8006F3D8 sAudioMgrConfig = { 0x28, 0xA00, 2, 0x1000, 0, 0, 0, 0 };
struct S_D_8006F3F8 sSeqpConfig = { 0x12, 0x80, 0x10, 0, &sSoundHeap, Audio_InitOsc, Audio_UpdateOsc, Audio_StopOsc };
s32 sSfxSharedHandleCount = 2;
s32 sSfxFixedHandleCount = 0xB;
s32 sSfxHandleCount = 0xD;
s32 sSfxMaxEvents = 0x100;
ALHeap *sSfxHeap = &sSoundHeap; /* with sSfxHandleCount and sSfxMaxEvents the ALSndpConfig Sfx_Init passes */
s32 sReverbParams[18] = { 2, 0x1900, 0, 0x1680, 0x3C28, -0x3AE0, 0x3AE0, 0, 0, 0xF5C, 0x500, 0xB40, 0x3FFF, -0x3FFF, 0x4A3C, 0, 0, 0x1333 };
s32 sSeqRom = 0;
s32 sSeqRomEnd = 0;
s32 sSeqBankRom = 0;
s32 sSeqBankRomEnd = 0;
s32 sSeqTblRom = 0;
s32 sSfxTableRom = 0;
s32 sSfxBankRom = 0;
s32 sSfxBankRomEnd = 0;
s32 sSfxTblRom = 0;
s16 sEchoSlotCount = 0xD;

void Audio_DmaRead(u32 romAddr, void *dest, u32 size) {
    File_DmaRead((void *) romAddr, dest, size, 0, &gDmaIoMesg, &sSoundDmaQueue, 1);
}

s16 Audio_ExpandVolume(s8 vol) {
    s32 expanded;

    if (vol > 0) {
        expanded = (vol << 8) + 0xFF;
    } else {
        expanded = 0;
    }
    return expanded;
}

void Audio_ClampS16(s16 *value, s16 max) {
    s16 cur;

    cur = *value;
    if (cur < 0) {
        *value = 0;
        return;
    }
    if (max < cur) {
        *value = max;
    }
}

s32 Audio_Init(s32 threadPri, s32 threadId, s32 sched, u8 *heapBase, s32 heapSize) {
    s32 ret;

    osCreateMesgQueue(&sSoundDmaQueue, sSoundDmaMsgs, 0x32);
    sSoundHeapBase = heapBase;
    sSoundHeapSize = heapSize;
    alHeapInit(&sSoundHeap, sSoundHeapBase, sSoundHeapSize);
    sAudioMgrConfig.unk14 = sched;
    sSynConfig.unk1C = 6;
    sSynConfig.unk20 = (s32) sReverbParams;
    sAudioMgrConfig.unk18 = threadPri;
    sAudioMgrConfig.unk1C = threadId;
    sAudioMgrConfig.unk10 = sOutputRate;
    ret = AudioMgr_Init(&sSynConfig, &sAudioMgrConfig);
    if (ret != 0) {
        return ret;
    }
    ret = Music_Init();
    if (ret != 0) {
        return ret;
    }
    ret = Sfx_Init();
    if (ret != 0) {
        return ret;
    }
    gAudioMono = 0;
    AudioMgr_StartThread(&sAudioMgrConfig);
    return 0;
}

s32 Audio_Reset(void) {
    f32 echoDecay;
    f32 echoFirstDecay;
    s8 echoDelay;
    s8 echoCount;
    s8 scriptFrameSkip;
    s32 ret;

    Music_Stop();
    Sfx_StopAll();
    while (sSeqState != 0) {
    }
    while (sSfxActiveCount != 0) {
    }
    alCSPDelete(sSeqPlayer);
    alSndpDelete(sSndPlayer);
    AudioMgr_WaitFrames(2);
    AudioMgr_Stop();
    alHeapInit(&sSoundHeap, sSoundHeapBase, sSoundHeapSize);
    sAudioMgrConfig.unk14 = 0;
    sAudioMgrConfig.unk10 = sOutputRate;
    ret = AudioMgr_Init(&sSynConfig, &sAudioMgrConfig);
    if (ret != 0) {
        return ret;
    }
    ret = Music_Init();
    if (ret != 0) {
        return ret;
    }
    echoDecay = sEchoDecay;
    echoFirstDecay = sEchoFirstDecay;
    echoDelay = sEchoDelay;
    echoCount = sEchoCount;
    scriptFrameSkip = sSfxScriptFrameSkip;
    ret = Sfx_Init();
    if (ret != 0) {
        return ret;
    }
    sEchoDecay = echoDecay;
    sEchoFirstDecay = echoFirstDecay;
    sEchoDelay = echoDelay;
    sEchoCount = echoCount;
    sSfxScriptFrameSkip = scriptFrameSkip;
    AudioMgr_StartThread(&sAudioMgrConfig);
    return 0;
}



void Audio_SetConfig(struct S_2A70_0 *config) {
    sSynConfig.unk0 = config->unk0;
    sSynConfig.unk4 = config->unk4;
    sSynConfig.unk8 = config->unk8;
    sSynConfig.unk1C = config->unk10;
    sSynConfig.unk20 = config->unk14;
    sSeqpConfig.unk0 = config->unk18;
    sSeqpConfig.unk4 = config->unk1C;
    sSfxSharedHandleCount = config->unk20;
    sSfxFixedHandleCount = config->unk24;
    sSfxMaxEvents = config->unk28;
    sAudioMgrConfig.unk0 = config->unk2C;
    sAudioMgrConfig.unk4 = config->unk30;
    sAudioMgrConfig.unk8 = config->unk34;
    sAudioMgrConfig.unkC = config->unk38;
    sOutputRate = config->unkC;
}



void Audio_GetConfig(struct S_2A70_0 *config) {
    config->unk0 = sSynConfig.unk0;
    config->unk4 = sSynConfig.unk4;
    config->unk8 = sSynConfig.unk8;
    config->unk10 = sSynConfig.unk1C;
    config->unk14 = sSynConfig.unk20;
    config->unk18 = sSeqpConfig.unk0;
    config->unk1C = sSeqpConfig.unk4;
    config->unk20 = sSfxSharedHandleCount;
    config->unk24 = sSfxFixedHandleCount;
    config->unk28 = sSfxMaxEvents;
    config->unk2C = sAudioMgrConfig.unk0;
    config->unk30 = sAudioMgrConfig.unk4;
    config->unk34 = sAudioMgrConfig.unk8;
    config->unk38 = sAudioMgrConfig.unkC;
    config->unkC = sOutputRate;
}

s32 Audio_GetVersion(void) {
    return 0x610023;
}

s32 Audio_GetHeapFree(void) {
    s32 freeBytes;

    freeBytes = sSoundHeap.len - (sSoundHeap.cur - sSoundHeap.base);
    return freeBytes;
}


s32 Audio_GetErrorFlags(void) {
    return *AudioMgr_GetStats();
}

s32 Audio_GetMaxDmaCount(void) {
    return AudioMgr_GetStats()[1];
}

s32 Audio_GetMaxDmaBuffersUsed(void) {
    return AudioMgr_GetStats()[2];
}

s32 Audio_GetMaxCmdListLength(void) {
    return AudioMgr_GetStats()[3];
}

void Audio_SetMono(u8 mono) {
    s32 i;
    struct S_D_80088D44 *sfx;

    mono &= 1;
    gAudioMono = 0;
    gAudioMono |= mono;
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        sfx->unk8 |= 4;
    }
}

void *Audio_GetInternal(s32 id) {
    void *ret;

    switch (id) {
    case 10:
        ret = sSeqPlayer;
        break;
    case 11:
        ret = sSeqBankFile;
        break;
    case 12:
        ret = sSeqData;
        break;
    case 13:
        ret = sCSeq;
        break;
    case 14:
        ret = sSeqTable;
        break;
    case 15:
        ret = sSeqBankTable;
        break;
    case 20:
        ret = sSndPlayer;
        break;
    case 21:
        ret = sSfxSounds;
        break;
    case 22:
        ret = sSfxTable;
        break;
    case 23:
        ret = sSfxHandles;
        break;
    case 24:
        ret = sSfxExtraTable;
        break;
    case 25:
        ret = sSfxScriptBank;
        break;
    case 26:
        ret = sSfxScripts;
        break;
    }
    return ret;
}

s32 Music_Init(void) {
    s32 i;
    s32 pad;
    s32 bankSize;
    s32 bankMax;
    s32 seqMax;
    s32 last;
    s32 rom;
    u8 *tbl;
    s16 seqCount;
    struct S_D_80088928 *osc;

    sSeqPlayer = AudioMgr_Alloc(0x7C);
    if (sSeqPlayer == NULL) {
        return 1;
    }
    alCSPNew(sSeqPlayer, (ALSeqpConfig *) &sSeqpConfig);
    sSeqFlags = 0;
    sSeqState = 0;
    sSeqFadeStep = 0.0f;
    sSeqMasterVolume = 0x7FFF;
    if (sSeqRom == 0) {
        return 0;
    }
    if (Music_LoadSeqTable(4) != 0) {
        return 1;
    }
    seqCount = sSeqTable->unk2;
    switch (sSeqTable->unk0) {
    case 0x5331:
        if (Music_LoadSeqTable(seqCount * 8 + 4) != 0) {
            return 1;
        }
        alSeqFileNew((ALSeqFile *) sSeqTable, (u8 *) sSeqRom);
        seqMax = 0;
        for (i = 0; i < seqCount; i++) {
            if (seqMax < sSeqTable->unk4[i].unk4) {
                seqMax = sSeqTable->unk4[i].unk4;
            }
        }
        bankSize = bankMax = sSeqBankRomEnd - sSeqBankRom;
        rom = sSeqBankRom;
        tbl = (u8 *) sSeqTblRom;
        goto load;
    case 0x5332:
        if (Music_LoadSeqTable(seqCount * 0x18 + 4) != 0) {
            return 1;
        }
        sSeqBankTable = (struct S_D_80088900 *) &sSeqTable->unk4[seqCount];
        seqMax = 0;
        bankMax = 0;
        for (i = 0; i < seqCount; i++) {
            if (sSeqTable->unk4[i].unk4 < 0) {
                continue;
            }
            last = i;
            sSeqTable->unk4[i].unk0 += sSeqRom;
            sSeqBankTable[i].unk4 += sSeqRom;
            sSeqBankTable[i].unkC += sSeqRom;
            if (bankMax < sSeqBankTable[i].unk8) {
                bankMax = sSeqBankTable[i].unk8;
            }
            if (seqMax < sSeqTable->unk4[i].unk4) {
                seqMax = sSeqTable->unk4[i].unk4;
            }
        }
        rom = sSeqBankTable[last].unk4;
        tbl = sSeqBankTable[last].unkC;
        bankSize = sSeqBankTable[last].unk8;
        goto load;
    }
    seqMax = sSeqRomEnd - sSeqRom;
    bankMax = sSeqBankRomEnd - sSeqBankRom;
    sSeqTable->unk2 = 1;
    bankSize = bankMax;
    rom = sSeqBankRom;
    tbl = (u8 *) sSeqTblRom;
load:
    if (bankMax == 0 || seqMax == 0) {
        sSeqRom = 0;
        return 0;
    }
    sCSeq = AudioMgr_Alloc(0xF8);
    if (sCSeq == NULL) {
        return 1;
    }
    if (seqMax & 1) {
        seqMax++;
    }
    sSeqData = AudioMgr_Alloc(seqMax);
    if (sSeqData == NULL) {
        return 1;
    }
    if (bankMax & 1) {
        bankMax++;
    }
    sSeqBankFile = AudioMgr_Alloc(bankMax);
    if (sSeqBankFile == NULL) {
        return 1;
    }
    if (bankSize & 1) {
        bankSize++;
    }
    Audio_DmaRead(rom, sSeqBankFile, bankSize);
    alBnkfNew(sSeqBankFile, tbl);
    sSeqLoadedBankRom = rom;
    sOscFreeList = (s32 *) sOscStates;
    osc = sOscStates;
    for (i = 0; i < 51; i++) {
        osc->unk0 = &sOscStates[i + 1];
        osc = osc->unk0;
    }
    osc->unk0 = NULL;
    return 0;
}

s32 Music_LoadSeqTable(u32 size) {
    if (size & 1) {
        size++;
    }
    sSeqTable = AudioMgr_Alloc(size);
    if (sSeqTable == NULL) {
        return 1;
    }
    Audio_DmaRead(sSeqRom, sSeqTable, size);
    return 0;
}

void Music_LoadAndPlay(void) {
    s32 size;
    struct S_D_80088900 *bankEntry;
    s32 off;
    struct S_2A70_5 *seqEntry;
    s32 rom;
    u8 *tbl;
    u8 bank;
    static s32 sSeqBankBytesLeft;

    bank = 0;
    if (sSeqTable->unk0 == 0x5332) {
        bankEntry = &sSeqBankTable[sSeqIndex];
        rom = bankEntry->unk4;
        tbl = bankEntry->unkC;
        size = bankEntry->unk8;
        bank = bankEntry->unk0;
        if (rom != sSeqLoadedBankRom) {
            if (sSeqFlags & 0x100) {
                off = size - sSeqBankBytesLeft;
                if (sSeqBankBytesLeft > 0x4000) {
                    size = 0x4000;
                } else {
                    size = sSeqBankBytesLeft;
                }
                Audio_DmaRead(rom + off, (u8 *) sSeqBankFile + off, size);
                sSeqBankBytesLeft -= size;
                if (sSeqBankBytesLeft != 0) {
                    return;
                }
                sSeqFlags &= ~0x100;
            } else {
                if (size > 0x4000) {
                    Audio_DmaRead(rom, sSeqBankFile, 0x4000);
                    sSeqFlags |= 0x100;
                    sSeqBankBytesLeft = size - 0x4000;
                    return;
                }
                Audio_DmaRead(rom, sSeqBankFile, size);
            }
            alBnkfNew(sSeqBankFile, tbl);
            sSeqLoadedBankRom = rom;
        }
    }
    if (sSeqTable->unk0 == 0x5331 || sSeqTable->unk0 == 0x5332) {
        seqEntry = &sSeqTable->unk4[sSeqIndex];
        size = seqEntry->unk4;
        if (size & 1) {
            size++;
        }
        Audio_DmaRead(seqEntry->unk0, sSeqData, size);
    } else {
        rom = sSeqRom;
        size = sSeqRomEnd - rom;
        if (size & 1) {
            size++;
        }
        Audio_DmaRead(rom, sSeqData, size);
    }
    alCSPSetBank(sSeqPlayer, sSeqBankFile->bankArray[bank]);
    alCSeqNew(sCSeq, sSeqData);
    alCSPSetSeq(sSeqPlayer, sCSeq);
    alCSPSetVol(sSeqPlayer, sSeqMasterVolume * sSeqVolume / 32767);
    if (sSeqFlags & 2) {
        sSeqFlags &= ~1;
        return;
    }
    alCSPPlay(sSeqPlayer);
    sSeqFlags = 0;
    sSeqState = 1;
}

void Music_Update(void) {
    s16 vol;

    sSeqState = alCSPGetState(sSeqPlayer);
    if (sSeqFlags & 1) {
        switch (sSeqState) {
        case 0:
            Music_LoadAndPlay();
            break;
        case 2:
            sSeqState = 1;
            break;
        }
    }
    if (sSeqState != 0) {
        if (sSeqFadeStep > 0.0f) {
            sSeqFadeAmount += sSeqFadeStep;
            if (sSeqMasterVolume <= sSeqFadeAmount) {
                Music_Stop();
                sSeqFadeStep = 0.0f;
            } else if (sSeqFadeAmount != 0.0f) {
                vol = sSeqMasterVolume - sSeqFadeAmount;
                if (vol != sSeqCurVolume) {
                    alCSPSetVol(sSeqPlayer, vol * sSeqVolume / 32767);
                    sSeqCurVolume = vol;
                }
            }
        }
        if (sSeqFadeStep < 0.0f) {
            sSeqFadeAmount -= sSeqFadeStep;
            if (sSeqMasterVolume <= sSeqFadeAmount) {
                sSeqFadeStep = 0.0f;
                vol = sSeqMasterVolume;
            } else {
                vol = sSeqFadeAmount;
            }
            if (vol != sSeqCurVolume) {
                alCSPSetVol(sSeqPlayer, vol * sSeqVolume / 32767);
                sSeqCurVolume = vol;
            }
        }
    }
}


void Music_Shutdown(void) {
    alCSPStop(sSeqPlayer);
    alCSPDelete(sSeqPlayer);
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


void Music_SetRom(s32 seqRom, s32 seqRomEnd, s32 bankRom, s32 bankRomEnd, s32 tblRom) {
    sSeqRom = seqRom;
    sSeqRomEnd = seqRomEnd;
    sSeqBankRom = bankRom;
    sSeqBankRomEnd = bankRomEnd;
    sSeqTblRom = tblRom;
}

s32 Music_Play(s16 seqIndex) {
    s8 vol;

    if (sSeqRom == 0) {
        return -1;
    }
    if (seqIndex >= sSeqTable->unk2 || seqIndex < 0) {
        return -1;
    }
    switch (sSeqTable->unk0) {
    case 0x5332:
        if (sSeqTable->unk4[seqIndex].unk4 < 0) {
            return -1;
        }
        vol = sSeqBankTable[seqIndex].unk1;
        break;
    case 0x5331:
        if (sSeqTable->unk4[seqIndex].unk4 < 0) {
            return -1;
        }
    default:
        vol = 0x7F;
        break;
    }
    sSeqVolume = Audio_ExpandVolume(vol);
    if (alCSPGetState(sSeqPlayer) == 1 && !(sSeqFlags & 1)) {
        alCSPStop(sSeqPlayer);
    } else {
        sSeqState = 1;
    }
    sSeqFadeStep = 0.0f;
    sSeqIndex = seqIndex;
    sSeqFlags = 1;
    return 0;
}


s32 Music_GetState(void) {
    if (sSeqFlags & 2) {
        return 0x100;
    }
    if (sSeqFlags & 1) {
        return 0x200;
    }
    return sSeqState;
}



s16 Music_GetCount(void) {
    if (sSeqRom == 0) {
        return 0;
    }
    return sSeqTable->unk2;
}


s16 Music_GetIndex(void) {
    return sSeqIndex;
}


void Music_Stop(void) {
    if (alCSPGetState(sSeqPlayer) == 1) {
        alCSPStop(sSeqPlayer);
    }
    sSeqFlags = 0;
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

void Music_FadeOut(s16 frames) {
    if (sSeqState == 1) {
        if (frames < 0) {
            frames = 1;
        }
        sSeqFadeAmount = 0.0f;
        sSeqCurVolume = sSeqMasterVolume;
        sSeqFadeStep = (f32) sSeqMasterVolume / frames;
    }
}


void Music_SetVolume(s8 vol) {
    sSeqVolume = Audio_ExpandVolume(vol);
    alCSPSetVol(sSeqPlayer, (s16) ((s32) (sSeqMasterVolume * sSeqVolume) / 32767));
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


void Music_SetMasterVolume(s8 vol) {
    sSeqFadeStep = 0.0f;
    sSeqMasterVolume = Audio_ExpandVolume(vol);
    alCSPSetVol(sSeqPlayer, (s16) ((s32) (sSeqMasterVolume * sSeqVolume) / 32767));
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


s8 Music_GetVolume(void) {
    return (s8) ((s16) sSeqVolume / 256);
}

void Music_SetTempo(s16 bpm) {
    if (bpm <= 0) {
        bpm = 1;
    }
    alCSPSetTempo(sSeqPlayer, 60.0f / bpm * 1000.0f * 1000.0f);
}


s16 Music_GetTempo(void) {
    s32 tempo;

    if (sSeqRom == 0) {
        return 0;
    }
    tempo = alCSPGetTempo(sSeqPlayer);
    if (tempo == 0) {
        return 0;
    }
    return (s16) (s32) (60.0f / ((f32) tempo / 1e+06f));
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


void Music_Pause(void) {
    if (!(sSeqFlags & 2) && (sSeqState == 1)) {
        if ((alCSPGetState(sSeqPlayer) == 1) && !(sSeqFlags & 1)) {
            alCSPStop(sSeqPlayer);
        }
        sSeqFlags |= 2;
    }
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

void Music_Resume(s16 fadeInFrames) {
    if (sSeqFlags & 2) {
        sSeqFlags &= ~2;
        if (!(sSeqFlags & 1)) {
            alCSPPlay(sSeqPlayer);
            sSeqState = 1;
            if (fadeInFrames != 0 && !(0.0f < sSeqFadeStep)) {
                sSeqFadeAmount = 0.0f;
                sSeqCurVolume = 0;
                alCSPSetVol(sSeqPlayer, 0);
                sSeqFadeStep = -((f32) sSeqMasterVolume / fadeInFrames);
            }
        }
    }
}


void Music_GetChannelState(u8 chan, struct S_2A70_1 *info) {
    if (sSeqState == 1) {
        info->unk0 = alCSPGetChlProgram(sSeqPlayer, chan);
        info->unk4 = alCSPGetChlVol(sSeqPlayer, chan);
        info->unk5 = alCSPGetChlPan(sSeqPlayer, chan);
        info->unk6 = alCSPGetChlFXMix(sSeqPlayer, chan);
    }
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

ALMicroTime Audio_InitOsc(void **oscState, f32 *initVal, u8 oscType, u8 oscRate, u8 oscDepth, u8 oscDelay) {
    struct S_D_80088928 *osc;
    s32 ret;
    s32 cents;

    ret = 0;
    if (sOscFreeList != NULL) {
        osc = (struct S_D_80088928 *) sOscFreeList;
        sOscFreeList = (s32 *) osc->unk0;
        osc->unk4 = oscType;
        *oscState = osc;
        ret = oscDelay << 14;
        switch (oscType) {
        case 1:
            osc->unk8 = 0;
            osc->unk6 = 0x103 - oscRate;
            osc->unkC.b.unk0 = oscDepth >> 1;
            osc->unkC.b.unk1 = 0x7F - osc->unkC.b.unk0;
            *initVal = osc->unkC.b.unk1;
            break;
        case 6:
        case 7:
            osc->unk8 = 0;
            osc->unk6 = 0x103 - oscRate;
            osc->unkC.b.unk0 = oscDepth >> 1;
            osc->unkC.b.unk1 = 0x7F;
            *initVal = osc->unkC.b.unk1;
            break;
        case 2:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = osc->unk6;
            osc->unk5 = 0;
            osc->unkC.b.unk2 = 0x7F - oscDepth;
            osc->unkC.b.unk1 = 0x7F;
            osc->unkC.b.unk0 = 0x7F;
            *initVal = 127.0f;
            break;
        case 3:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = 0;
            osc->unkC.b.unk0 = 0x7F;
            osc->unkC.b.unk1 = oscDepth;
            *initVal = osc->unkC.b.unk0;
            break;
        case 4:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = 0;
            osc->unkC.b.unk0 = 0x7F - oscDepth;
            osc->unkC.b.unk1 = oscDepth;
            *initVal = osc->unkC.b.unk0;
            break;
        case 5:
            osc->unk8 = 0;
            osc->unk6 = (0x103 - oscRate) / 4;
            osc->unkC.b.unk0 = oscDepth >> 1;
            osc->unkC.b.unk1 = 0x7F - osc->unkC.b.unk0;
            osc->unk5 = 0;
            *initVal = osc->unkC.b.unk1;
            break;
        case 8:
        case 9:
            osc->unk8 = 0;
            osc->unk6 = (0x103 - oscRate) / 4;
            osc->unkC.b.unk0 = oscDepth >> 1;
            osc->unkC.b.unk1 = 0x7F;
            osc->unk5 = 0;
            *initVal = osc->unkC.b.unk1;
            break;
        case 0x80:
        case 0x8A:
            osc->unkC.f = Audio_DepthToCents(oscDepth);
            osc->unk8 = 0;
            osc->unk6 = 0x103 - oscRate;
            *initVal = 1.0f;
            break;
        case 0x81:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = osc->unk6;
            osc->unk5 = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.f = alCents2Ratio(-cents);
            osc->unk10.f = alCents2Ratio(cents);
            *initVal = osc->unk10.f;
            break;
        case 0x82:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = osc->unk6;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.i = cents;
            osc->unk10.i = cents * 2;
            *initVal = alCents2Ratio(cents);
            break;
        case 0x83:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = osc->unk6;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.i = -cents;
            osc->unk10.i = cents * 2;
            *initVal = alCents2Ratio(osc->unkC.i);
            break;
        case 0x85:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = osc->unk6;
            osc->unk5 = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.f = alCents2Ratio(-cents);
            osc->unk10.f = alCents2Ratio(cents);
            *initVal = 1.0f;
            break;
        case 0x86:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = osc->unk6;
            osc->unk5 = 1;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.f = alCents2Ratio(-cents);
            osc->unk10.f = alCents2Ratio(cents);
            *initVal = 1.0f;
            break;
        case 0x87:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.i = cents;
            osc->unk10.i = cents * 2;
            *initVal = 1.0f;
            break;
        case 0x88:
            osc->unk6 = 0x100 - oscRate;
            osc->unk8 = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.i = -cents;
            osc->unk10.i = cents * 2;
            *initVal = 1.0f;
            break;
        case 0x84:
            osc->unkC.f = Audio_DepthToCents(oscDepth);
            osc->unk5 = 0;
            osc->unk8 = 0;
            osc->unk6 = (0x103 - oscRate) / 4;
            *initVal = 1.0f;
            break;
        case 0x89:
            osc->unkC.f = Audio_DepthToCents(oscDepth);
            osc->unk5 = 2;
            osc->unk8 = 0;
            osc->unk6 = (0x103 - oscRate) / 4;
            *initVal = 1.0f;
            break;
        case 0xC9:
            cents = Audio_DepthToCents(oscDepth);
            osc->unkC.f = cents;
            osc->unk8 = 0;
            osc->unk6 = 0x103 - oscRate;
            osc->unk5 = oscDelay;
            *initVal = alCents2Ratio(-cents);
            ret = 0x4000;
            break;
        default:
            ret = 0x3FC000;
            break;
        }
    }
    return ret;
}

ALMicroTime Audio_UpdateOsc(void *oscState, f32 *updateVal) {
    struct S_D_80088928 *osc = oscState;
    f32 t;
    s32 ret;
    f32 u;

    ret = 0x3E80;
    switch (osc->unk4) {
    case 1:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = __sinf(t * 6.2831853);
        t = osc->unkC.b.unk0 * t;
        *updateVal = osc->unkC.b.unk1 + t;
        break;
    case 6:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = __sinf(t * 3.14159265);
        t = osc->unkC.b.unk0 * t;
        if (t < 0.0f) {
            *updateVal = osc->unkC.b.unk1 + t;
        } else {
            *updateVal = osc->unkC.b.unk1 - t;
        }
        break;
    case 7:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = __sinf(t * 3.14159265);
        t = osc->unkC.b.unk0 * t;
        if (t < 0.0f) {
            *updateVal = osc->unkC.b.unk1 - t;
        } else {
            *updateVal = osc->unkC.b.unk1 + t;
        }
        break;
    case 2:
        if (osc->unk5 == 0) {
            *updateVal = osc->unkC.b.unk2;
            osc->unk5 = 1;
        } else {
            *updateVal = osc->unkC.b.unk1;
            osc->unk5 = 0;
        }
        ret = osc->unk6 * 0x3E80;
        break;
    case 3:
        osc->unk8++;
        if (osc->unk8 > osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = (t * 1.0f) * osc->unkC.b.unk1;
        *updateVal = osc->unkC.b.unk0 - t;
        break;
    case 4:
        osc->unk8++;
        if (osc->unk8 > osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = (t * 1.0f) * osc->unkC.b.unk1;
        *updateVal = osc->unkC.b.unk0 + t;
        break;
    case 5:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
            osc->unk5 = (osc->unk5 + 1) & 3;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        switch (osc->unk5) {
        case 0:
            t = osc->unkC.b.unk0 * t;
            break;
        case 1:
            t = ((1.0f - t) * 1.0f) * osc->unkC.b.unk0;
            break;
        case 2:
            t = (-t * 1.0f) * osc->unkC.b.unk0;
            break;
        case 3:
            t = ((t - 1.0f) * 1.0f) * osc->unkC.b.unk0;
            break;
        }
        *updateVal = osc->unkC.b.unk1 + t;
        break;
    case 8:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
            osc->unk5 = (osc->unk5 + 1) & 1;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        switch (osc->unk5) {
        case 0:
            t = (-t * 1.0f) * osc->unkC.b.unk0;
            break;
        case 1:
            t = ((t - 1.0f) * 1.0f) * osc->unkC.b.unk0;
            break;
        }
        *updateVal = osc->unkC.b.unk1 + t;
        break;
    case 9:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
            osc->unk5 = (osc->unk5 + 1) & 1;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        switch (osc->unk5) {
        case 0:
            t = osc->unkC.b.unk0 * t;
            break;
        case 1:
            t = ((1.0f - t) * 1.0f) * osc->unkC.b.unk0;
            break;
        }
        *updateVal = osc->unkC.b.unk1 + t;
        break;
    case 0x80:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = (__sinf(t * 6.2831853) * 1.0f) * osc->unkC.f;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x8A:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = (__sinf(t * 6.2831853) * 1.0f) * (osc->unkC.f * -1.0f);
        *updateVal = alCents2Ratio(t);
        break;
    case 0x81:
    case 0x85:
    case 0x86:
        if (osc->unk5 == 0) {
            osc->unk5 = 1;
            *updateVal = osc->unkC.f;
        } else {
            osc->unk5 = 0;
            *updateVal = osc->unk10.f;
        }
        ret = osc->unk6 * 0x3E80;
        break;
    case 0x82:
    case 0x87:
        osc->unk8++;
        if (osc->unk8 > osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = (t * 1.0f) * osc->unk10.i;
        t = osc->unkC.i - t;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x83:
    case 0x88:
        osc->unk8++;
        if (osc->unk8 > osc->unk6) {
            osc->unk8 = 0;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        t = (t * 1.0f) * osc->unk10.i;
        t = (t * 1.0f) + osc->unkC.i;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x84:
    case 0x89:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
            osc->unk5 = (osc->unk5 + 1) & 3;
        }
        t = (f32) osc->unk8 / (f32) osc->unk6;
        switch (osc->unk5) {
        case 0:
            t = osc->unkC.f * t;
            break;
        case 1:
            t = (1.0f - t) * osc->unkC.f;
            break;
        case 2:
            t = -t * osc->unkC.f;
            break;
        case 3:
            t = (t - 1.0f) * osc->unkC.f;
            break;
        }
        *updateVal = alCents2Ratio(t);
        break;
    case 0xC9:
        osc->unk8++;
        if (osc->unk8 >= osc->unk6) {
            osc->unk8 = 0;
        }
        if (osc->unk5 != 0) {
            if (osc->unk8 == 0) {
                osc->unkC.f = Audio_DepthToCents(0x61);
                osc->unk6 = 0xE;
                *updateVal = 1.0f;
                ret = osc->unk5 << 14;
                osc->unk5 = 0;
            } else {
                t = (f32) osc->unk8 / (f32) osc->unk6;
                t = osc->unkC.f - t * osc->unkC.f;
                *updateVal = alCents2Ratio(-1.0f * t);
            }
        } else {
            t = (f32) osc->unk8 / (f32) osc->unk6;
            t = (__sinf(t * 6.2831853) * 1.0f) * osc->unkC.f;
            *updateVal = alCents2Ratio(t);
        }
        break;
    }
    return ret;
}


void Audio_StopOsc(s32 *oscState) {
    *oscState = sOscFreeList;
    sOscFreeList = oscState;
}

f32 Audio_DepthToCents(u8 depth) {
    f32 x;
    f32 cents;

    x = 1.030993f;
    cents = 1.0f;
    while (depth) {
        if (depth & 1) {
            cents *= x;
        }
        x *= x;
        depth = depth / 2U;
    }
    return cents;
}

s32 Sfx_Init(void) {
    struct S_D_80088D44 *sfx;
    struct S_2A70_3 *hdr;
    s32 rom;
    s32 pad;
    s32 n;
    s16 echoSlotCount;

    sSfxScriptBank = NULL;
    sSfxExtraTable = NULL;
    echoSlotCount = sEchoSlotCount;
    sEchoSlotCount = 0;
    sSfxHandleCount = sSfxSharedHandleCount + sSfxFixedHandleCount;
    sSndPlayer = AudioMgr_Alloc(0x54);
    if (sSndPlayer == NULL) {
        return 1;
    }
    alSndpNew(sSndPlayer, (ALSndpConfig *) &sSfxHandleCount);
    n = sSfxHandleCount * 0x2C;
    sSfxHandles = AudioMgr_Alloc(n);
    if (sSfxHandles == NULL) {
        return 1;
    }
    sSfxDefaultPitch = 0;
    sSfxDefaultVolume = 0x7F;
    sSfxDefaultPan = 0x40;
    sSfxDefaultFxMix = 0;
    sSfxMasterVolume = 0x7FFF;
    sSfxCurVolume = sSfxMasterVolume;
    sSfxActiveCount = 0;
    sSfxPaused = 0;
    sSfxFadeStep = 0.0f;
    for (n = 0; n < sSfxHandleCount; n++) {
        sfx = &sSfxHandles[n];
        sfx->unkC = 0;
        sfx->unk10 = 0;
        sfx->unk8 = 0;
        sfx->unk16 = -1;
        sfx->unk26 = 0;
        sfx->unk22 = sSfxDefaultVolume;
        sfx->unk25 = sfx->unk24 = sSfxDefaultPan;
        sfx->unk28 = sSfxDefaultFxMix;
        sfx->unk1A = sfx->unk18 = sSfxDefaultPitch;
        sfx->unk1C = 1.0f;
        sfx->unk29 = 0;
    }
    if (Sfx_Init3D() != 0) {
        return 1;
    }
    if (Sfx_LoadTable(4) != 0) {
        return 1;
    }
    switch (sSfxTable->unk0) {
    case 0x5431:
        if (sSfxBankRom == 0) {
            return 0;
        }
        n = sSfxTable->unk2;
        n = n * 8 + 4;
        if (Sfx_LoadTable(n) != 0) {
            return 1;
        }
        n = Sfx_LoadBankFile();
        if (n != 0) {
            return n - 1;
        }
        break;
    case 0x5432:
    case 0x5433:
        n = sSfxTable->unk2;
        n = n * 8 + 4;
        if (Sfx_LoadTable(n) != 0) {
            return 1;
        }
        rom = sSfxTableRom + n + n % 8;
        hdr = AudioMgr_Alloc(0x24);
        if (hdr == NULL) {
            return 1;
        }
        Audio_DmaRead(rom, hdr, 0x24);
        hdr->unk4 = ((s32 *) &sSfxTableRom)[0] + hdr->unk4;
        hdr->unkC = ((s32 *) &sSfxTableRom)[0] + hdr->unkC;
        n = Sfx_LoadSounds(hdr);
        if (n != 0) {
            return n - 1;
        }
        if (Sfx_LoadScripts(hdr) != 0) {
            return 1;
        }
        if (sSfxTable->unk0 == 0x5432) {
            break;
        }
        n = Sfx_LoadExtraTable(hdr);
        if (n != 0) {
            return n - 1;
        }
        sEchoSlotCount = echoSlotCount;
        if (Sfx_InitEcho() != 0) {
            return 1;
        }
        break;
    default:
        if (sSfxBankRom == 0) {
            return 0;
        }
        n = Sfx_LoadBankFile();
        if (n != 0) {
            return n - 1;
        }
        sSfxTable->unk2 = Audio_CountBankSounds((ALBankFile *) sSfxSounds);
        break;
    }
    return 0;
}

s32 Sfx_LoadTable(u32 size) {
    s32 rom;

    if (size & 1) {
        size++;
    }
    sSfxTable = AudioMgr_Alloc(size);
    if (sSfxTable == NULL) {
        return 1;
    }
    rom = sSfxTableRom;
    if (rom == 0) {
        sSfxTable->unk0 = 0;
    } else {
        Audio_DmaRead(rom, sSfxTable, size);
    }
    return 0;
}

s32 Sfx_LoadBankFile(void) {
    u32 size;

    size = sSfxBankRomEnd - sSfxBankRom;
    if (size == 0) {
        sSfxBankRom = 0;
        return 1;
    }
    if (size & 1) {
        size++;
    }
    sSfxSounds = AudioMgr_Alloc(size);
    if (sSfxSounds == NULL) {
        return 2;
    }
    Audio_DmaRead(sSfxBankRom, sSfxSounds, size);
    if (((ALBankFile *) sSfxSounds)->revision != 0x4231) {
        sSfxBankRom = 0;
        return 1;
    }
    alBnkfNew(sSfxSounds, (u8 *) sSfxTblRom);
    return 0;
}

s32 Sfx_LoadSounds(struct S_2A70_3 *hdr) {
    u32 size;
    s32 i;
    ALSound *snd;
    ALWaveTable *wt;

    size = hdr->unk8;
    if (size == 0) {
        sSfxBankRom = 0;
        return 1;
    }
    if (size & 1) {
        size++;
    }
    sSfxSounds = AudioMgr_Alloc(size);
    if (sSfxSounds == NULL) {
        return 2;
    }
    sSfxBankRom = hdr->unk4;
    Audio_DmaRead(sSfxBankRom, sSfxSounds, size);
    for (i = 0; i < hdr->unk0; i++) {
        snd = &(*(ALSound (*)[]) sSfxSounds)[i];
        if (snd->flags != 0) {
            continue;
        }
        snd->flags = 1;
        snd->envelope = (ALEnvelope *) ((u32) snd->envelope + (u32) sSfxSounds);
        wt = (ALWaveTable *) ((u32) snd->wavetable + (u32) sSfxSounds);
        snd->wavetable = wt;
        if (wt->flags != 0) {
            continue;
        }
        wt->flags = 1;
        wt->base = (u8 *) ((u32) wt->base + hdr->unkC);
        wt->waveInfo.adpcmWave.book = (ALADPCMBook *) ((u32) wt->waveInfo.adpcmWave.book + (u32) sSfxSounds);
        if (wt->waveInfo.adpcmWave.loop != NULL) {
            wt->waveInfo.adpcmWave.loop = (ALADPCMloop *) ((u32) wt->waveInfo.adpcmWave.loop + (u32) sSfxSounds);
        }
    }
    return 0;
}

s32 Sfx_LoadExtraTable(struct S_2A70_3 *hdr) {
    u32 size;

    if (hdr->unk1C == 0 || hdr->unk20 == 0) {
        return 1;
    }
    size = hdr->unk20;
    if (size & 1) {
        size++;
    }
    sSfxExtraTable = AudioMgr_Alloc(size);
    if (sSfxExtraTable == NULL) {
        return 2;
    }
    hdr->unk1C += sSfxTableRom;
    Audio_DmaRead(hdr->unk1C, sSfxExtraTable, size);
    return 0;
}

s32 Sfx_LoadScripts(struct S_2A70_3 *hdr) {
    s16 size;
    s16 i;

    if (hdr->unk14 == 0 || hdr->unk18 == 0) {
        return 0;
    }
    size = hdr->unk18;
    if (size & 1) {
        size++;
    }
    sSfxScriptBank = AudioMgr_Alloc(size);
    if (sSfxScriptBank == NULL) {
        return 1;
    }
    hdr->unk14 += sSfxTableRom;
    Audio_DmaRead(hdr->unk14, sSfxScriptBank, size);
    sSfxScriptBank->unk0 = (u16 *) ((u32) sSfxScriptBank->unk0 + (u32) sSfxScriptBank);
    sSfxScriptBank->unk4 = (u8 *) ((u32) sSfxScriptBank->unk4 + (u32) sSfxScriptBank);
    size = sSfxHandleCount * 0x54;
    sSfxScripts = AudioMgr_Alloc(size);
    if (sSfxScripts == NULL) {
        return 1;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        Sfx_StopScript(i);
    }
    sSfxScriptFrameSkip = 0;
    return 0;
}

void Sfx_MarkAllVolumeDirty(void) {
    s32 i;
    struct S_D_80088D44 *sfx;

    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        sfx->unk8 |= 2;
    }
}

void Sfx_StartHandle(s16 handle) {
    struct S_D_80088D44 *sfx;
    struct S_2A70_2 params;

    sfx = &sSfxHandles[handle];
    sfx->unk8 &= ~0x1000;
    sfx->unkC = 0;
    Sfx_GetParams(sfx->unk14, &params);
    sfx->unk0 = params.unk0;
    if (sfx->unk0 != NULL) {
        sfx->unk16 = alSndpAllocate(sSndPlayer, sfx->unk0);
        if (sfx->unk16 >= 0) {
            alSndpSetPriority(sSndPlayer, sfx->unk16, sfx->unk26 + 0xB);
            Sfx_StartScript(params.unkE, handle, sfx->unk29);
            Sfx_RunScript(handle);
            Sfx_AddEcho(handle, params.unk16);
            sfx->unk8 |= 0xF;
            Sfx_ApplyHandleParams(handle);
            alSndpSetSound(sSndPlayer, sfx->unk16);
            alSndpPlay(sSndPlayer);
            sfx->unkC = 1;
        }
    }
}

struct S_2A70_4 *Sfx_GetParams(s16 soundId, struct S_2A70_2 *params) {
    struct S_2A70_4 *entryT1;
    struct S_2A70_4 *entryT2;
    struct S_D_80088D48 *extra;
    struct S_2A70_4 *entry;

    params->unkC = soundId;
    params->unk10 = 0x7F;
    params->unk12 = 0x40;
    params->unkE = -1;
    params->unk8 = 0;
    params->unk15 = 0;
    params->unk16 = 0;
    params->unk14 = 0;
    switch (sSfxTable->unk0) {
    case 0x5431:
        entry = entryT1 = &sSfxTable->unk4[soundId];
        params->unk0 = Audio_GetBankSound((ALBankFile *) sSfxSounds, entryT1->unk0, entryT1->unk1, entryT1->unk2);
        params->unk4 = (f32) entryT1->unk6 / sAudioMgrConfig.unk10;
        params->unk13 = entryT1->unk3;
        break;
    case 0x5432:
    case 0x5433:
        entry = entryT2 = &sSfxTable->unk4[soundId];
        params->unk0 = (ALSound *) ((u32) sSfxSounds + (entryT2->unk4 & 0x1FFF) * sizeof(ALSound));
        if (entryT2->unk4 & 0x8000) {
            params->unk8 |= 0x10;
        }
        if (entryT2->unk4 & 0x4000) {
            params->unk8 |= 0x40;
        }
        if (entryT2->unk4 & 0x2000) {
            params->unk8 |= 0x80;
        }
        if (entryT2->unk0 >= 0) {
            params->unk10 = entryT2->unk1 & 0x7F;
            params->unk12 = entryT2->unk0;
        } else if (sSfxScriptBank != NULL) {
            params->unkE = ((entryT2->unk0 & 0x7F) << 8) + (u8) entryT2->unk1;
        }
        params->unk14 = entryT2->unk2;
        params->unk4 = (f32) entryT2->unk6 / sAudioMgrConfig.unk10;
        params->unk13 = entryT2->unk3;
        if (sSfxTable->unk0 != 0x5432) {
            extra = sSfxExtraTable;
            if (extra != NULL) {
                params->unk15 = extra[soundId].unk0;
                params->unk16 = extra[soundId].unk1;
            }
        }
        break;
    default:
        entry = NULL;
        params->unk0 = Audio_GetBankSoundByIndex((ALBankFile *) sSfxSounds, soundId);
        params->unk13 = 0x50;
        params->unk4 = 1.0f;
        break;
    }
    return entry;
}

s16 Audio_CountBankSounds(ALBankFile *bankFile) {
    s16 total;
    s16 i;
    s16 j;
    s16 nbanks;
    s16 ninst;
    ALBank *bank;

    total = 0;
    nbanks = bankFile->bankCount;
    for (i = 0; i < nbanks; i++) {
        bank = bankFile->bankArray[i];
        ninst = bank->instCount;
        for (j = 0; j < ninst; j++) {
            total += bank->instArray[j]->soundCount;
        }
    }
    return total;
}

ALSound *Audio_GetBankSound(ALBankFile *bankFile, u8 bankIndex, u8 instIndex, u8 soundIndex) {
    ALBank *bank;
    ALInstrument *inst;
    s16 nbanks;
    s16 ninst;
    s16 nsounds;

    nbanks = bankFile->bankCount;
    if (nbanks < bankIndex) {
        return NULL;
    }
    bank = bankFile->bankArray[bankIndex];
    ninst = bank->instCount;
    if (ninst < instIndex) {
        return NULL;
    }
    inst = bank->instArray[instIndex];
    nsounds = inst->soundCount;
    if (nsounds < soundIndex) {
        return NULL;
    }
    return inst->soundArray[soundIndex];
}

ALSound *Audio_GetBankSoundByIndex(ALBankFile *bankFile, s16 index) {
    s16 n;
    s16 i;
    s16 j;
    s16 k;
    s16 nbanks;
    s16 ninst;
    s16 nsounds;
    ALBank *bank;
    ALInstrument *inst;
    ALSound *sound;

    n = 0;
    nbanks = bankFile->bankCount;
    for (i = 0; i < nbanks; i++) {
        bank = bankFile->bankArray[i];
        ninst = bank->instCount;
        for (j = 0; j < ninst; j++) {
            inst = bank->instArray[j];
            nsounds = inst->soundCount;
            for (k = 0; k < nsounds; k++) {
                sound = inst->soundArray[k];
                if (n == index) {
                    return sound;
                }
                n++;
            }
        }
    }
    return NULL;
}

s16 Sfx_AllocHandle(struct S_2A70_2 *params, s32 peek) {
    struct S_D_80088D44 *sfx;
    s32 j;
    s32 handle;
    s16 ages[16];
    s16 handles[16];
    u8 pri;
    static u8 sSfxAgeCounter = 1;

    pri = (params->unk13 >> 4) & 0xF;
    handle = params->unk13 & 0xF;
    if (sSfxFixedHandleCount == 0) {
        handle = 0;
    }
    if (handle != 0 || sSfxSharedHandleCount < 2) {
        if (sSfxFixedHandleCount < handle) {
            return -1;
        }
        if (sSfxSharedHandleCount != 0) {
            handle = sSfxSharedHandleCount + handle - 1;
        }
        sfx = &sSfxHandles[handle];
        if (sfx->unkC == 1 && pri < sfx->unk26) {
            return -1;
        }
        return handle;
    }
    for (handle = 0; handle < sSfxSharedHandleCount; handle++) {
        sfx = &sSfxHandles[handle];
        if (sfx->unkC != 1) {
            break;
        }
        ages[handle] = sfx->unk27;
        handles[handle] = handle;
    }
    if (handle == sSfxSharedHandleCount) {
        Sfx_SortByAge(ages, handles, 0, sSfxSharedHandleCount - 1);
        for (j = 0; j < sSfxSharedHandleCount; j++) {
            handle = handles[j];
            sfx = &sSfxHandles[handle];
            if (pri >= sfx->unk26) {
                break;
            }
        }
        if (j == sSfxSharedHandleCount) {
            return -1;
        }
        pri = 0xFF;
    }
    if (peek == 0) {
        sfx->unk27 = sSfxAgeCounter++;
        if (sSfxAgeCounter == 0) {
            if (pri == 0xFF) {
                sfx->unk27 = sSfxSharedHandleCount;
                for (j = sSfxSharedHandleCount - 1; j >= 0; j--) {
                    if (handle != handles[j]) {
                        sSfxHandles[handles[j]].unk27 = j;
                    }
                }
            } else {
                pri = 0;
                for (j = 0; j < sSfxSharedHandleCount; j++) {
                    sfx = &sSfxHandles[j];
                    if (sfx->unkC == 1) {
                        ages[pri] = sfx->unk27;
                        handles[pri] = j;
                        pri++;
                    }
                }
                Sfx_SortByAge(ages, handles, 0, pri - 1);
                sSfxHandles[handle].unk27 = pri;
                for (j = pri - 1; j >= 0; j--) {
                    sSfxHandles[handles[j]].unk27 = j;
                }
            }
        }
    }
    return handle;
}

void Sfx_SortByAge(s16 *keys, s16 *vals, s16 lo, s16 hi) {
    s32 i;
    s32 j;
    s16 tmp;
    s32 flag;

    flag = 1;
    if (lo < hi) {
        i = lo;
        j = hi;
        while (i < j) {
            if (keys[j] < keys[i]) {
                tmp = keys[i];
                keys[i] = keys[j];
                keys[j] = tmp;
                tmp = vals[i];
                vals[i] = vals[j];
                vals[j] = tmp;
                if (flag) {
                    flag = 0;
                } else {
                    flag = 1;
                }
            }
            if (flag) {
                j--;
            } else {
                i++;
            }
        }
        Sfx_SortByAge(keys, vals, lo, i - 1);
        Sfx_SortByAge(keys, vals, i + 1, hi);
    }
}

void Sfx_ApplyHandleParams(s16 handle) {
    struct S_D_80088D44 *sfx;
    f32 ratio;
    s16 vol;

    sfx = &sSfxHandles[handle];
    if (sfx->unk16 >= 0) {
        if (sfx->unk8 & 1) {
            ratio = alCents2Ratio(sfx->unk18 + sfx->unk1A) * sfx->unk1C;
            alSndpSetSound(sSndPlayer, sfx->unk16);
            alSndpSetPitch(sSndPlayer, sfx->unk4 * ratio);
            sfx->unk8 &= ~1;
        }
        if (sfx->unk8 & 2) {
            vol = sfx->unk20 * sfx->unk22 * sfx->unk23 / 16129;
            alSndpSetSound(sSndPlayer, sfx->unk16);
            alSndpSetVol(sSndPlayer, vol * sSfxCurVolume / 32767);
            sfx->unk8 &= ~2;
        }
        if (sfx->unk8 & 8) {
            alSndpSetSound(sSndPlayer, sfx->unk16);
            alSndpSetFXMix(sSndPlayer, sfx->unk28);
            sfx->unk8 &= ~8;
        }
        if (sfx->unk8 & 4) {
            if (gAudioMono & 1) {
                alSndpSetSound(sSndPlayer, sfx->unk16);
                alSndpSetPan(sSndPlayer, 0x40);
            } else {
                vol = sfx->unk25 + sfx->unk24 - 0x40;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                alSndpSetSound(sSndPlayer, sfx->unk16);
                alSndpSetPan(sSndPlayer, vol);
            }
            sfx->unk8 &= ~4;
        }
    }
}

void Sfx_Update(void) {
    struct S_D_80088D44 *sfx;
    s16 prevSound;
    s16 i;

    prevSound = alSndpGetSound(sSndPlayer);
    sSfxActiveCount = 0;
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unk16 >= 0) {
            alSndpSetSound(sSndPlayer, sfx->unk16);
            sfx->unkC = sfx->unk10 = alSndpGetState(sSndPlayer);
            switch (sfx->unkC) {
            case 0:
                alSndpDeallocate(sSndPlayer, sfx->unk16);
                sfx->unk16 = -1;
                sfx->unk8 &= ~0x2000;
                break;
            case 2:
                if (sfx->unk8 & 0x1000) {
                    sfx->unkC = 1;
                }
                sfx->unk8 &= ~0x2000;
                sSfxActiveCount++;
                break;
            case 1:
                if (sfx->unk8 & 0x2000) {
                    alSndpStop(sSndPlayer);
                } else if (sSfxPaused == 0) {
                    Sfx_RunScript(i);
                }
                sSfxActiveCount++;
                break;
            }
        }
        if (sSfxPaused != 0) {
            continue;
        }
        if ((sfx->unk8 & 0x1000) && sfx->unk16 < 0) {
            Sfx_StartHandle(i);
            sSfxActiveCount++;
        }
        if (sfx->unk8 & 0xF) {
            Sfx_ApplyHandleParams(i);
        }
    }
    if (sSfxPaused != 0) {
        if (prevSound >= 0) {
            alSndpSetSound(sSndPlayer, prevSound);
        }
        return;
    }
    Sfx_UpdateEchoes();
    if (sSfxFadeStep > 0.0f) {
        sSfxFadeAmount += sSfxFadeStep;
        if (sSfxMasterVolume <= sSfxFadeAmount) {
            Sfx_StopAll();
            sSfxFadeStep = 0.0f;
            sSfxCurVolume = sSfxMasterVolume;
        } else {
            i = sSfxMasterVolume - sSfxFadeAmount;
            if (i != sSfxCurVolume) {
                sSfxCurVolume = i;
                Sfx_MarkAllVolumeDirty();
            }
        }
    }
    if (sSfxFadeStep < 0.0f) {
        sSfxFadeAmount -= sSfxFadeStep;
        if (sSfxMasterVolume <= sSfxFadeAmount) {
            sSfxFadeStep = 0.0f;
            i = sSfxMasterVolume;
        } else {
            i = sSfxFadeAmount;
        }
        if (i != sSfxCurVolume) {
            sSfxCurVolume = i;
            Sfx_MarkAllVolumeDirty();
        }
    }
    if (prevSound >= 0) {
        alSndpSetSound(sSndPlayer, prevSound);
    }
}

s32 Sfx_Init3D(void) {
    sSfxPositions = AudioMgr_Alloc(sSfxHandleCount * 16);
    if (sSfxPositions == NULL) {
        return 1;
    }
    sSfxVolNear = 50.0f;
    sSfxVolRange = 500.0f;
    sSfxPanNear = 0.0f;
    sSfxPanRange = 0.0f;
    sSfxPanAngleOffset = 0;
    sSfxDopplerRampFrames = 10;
    sSpeedOfSound = 1224.0f;
    sSfxDopplerScale = 1.0f;
    return 0;
}

s32 Sfx_InitEcho(void) {
    if (sEchoSlotCount == 0) {
        return 0;
    }
    sEchoSlots = AudioMgr_Alloc(sEchoSlotCount * 12);
    if (sEchoSlots == NULL) {
        return 1;
    }
    Sfx_ClearEchoes();
    sEchoDelay = sEchoCount = 0;
    sEchoDecay = sEchoFirstDecay = 0.0f;
    return 0;
}

void Sfx_CancelEcho(s16 handle) {
    s32 i;
    struct S_D_80088D90 *echo;

    if (sEchoSlotCount != 0) {
        for (i = 0; i < sEchoSlotCount; i++) {
            echo = &sEchoSlots[i];
            if (echo->unk0 != sSfxHandles[handle].unk14) {
                continue;
            }
            if (echo->unk2 == handle) {
                echo->unk0 = -1;
                return;
            }
        }
    }
}

void Sfx_ClearEchoes(void) {
    s32 i;

    if (sEchoSlotCount != 0) {
        for (i = 0; i < sEchoSlotCount; i++) {
            sEchoSlots[i].unk0 = -1;
        }
        sEchoNextSlot = 0;
    }
}

void Sfx_AddEcho(s16 handle, s8 vol) {
    s32 i;
    s32 slot;

    if (sEchoSlotCount == 0) {
        return;
    }
    {
        struct S_D_80088D90 *echo;
        struct S_D_80088D44 *sfx;

        if (sSfxHandles[handle].unk8 & 0x20) {
            return;
        }
        if (sEchoDelay <= 0 || sEchoCount < 2) {
            return;
        }
        if (sEchoDecay == 0.0f || sEchoFirstDecay == 0.0f) {
            return;
        }
        if (handle != 0 || sSfxSharedHandleCount < 2) {
            for (i = 0; i < sEchoSlotCount; i++) {
                echo = &sEchoSlots[i];
                if (echo->unk0 >= 0 && echo->unk2 == handle) {
                    slot = i;
                    break;
                }
            }
            if (vol == 0) {
                if (i < sEchoSlotCount) {
                    sEchoSlots[slot].unk0 = -1;
                }
                return;
            }
            if (i == sEchoSlotCount) {
                slot = sEchoNextSlot++;
            }
        } else {
            if (vol == 0) {
                return;
            }
            slot = sEchoNextSlot++;
        }
        if (sEchoNextSlot >= sEchoSlotCount) {
            sEchoNextSlot = 0;
        }
        sfx = handle + sSfxHandles;
        echo = &sEchoSlots[slot];
        echo->unk0 = sfx->unk14;
        echo->unk2 = handle;
        echo->unk4 = sfx->unk22;
        echo->unk5 = sfx->unk23;
        echo->unk6 = sfx->unk25;
        echo->unk7 = vol;
        echo->unk8 = sEchoDelay;
        echo->unk9 = sEchoCount;
    }
}

void Sfx_UpdateEchoes(void) {
    s32 i;
    struct S_D_80088D90 *echo;
    s16 handle;
    s16 newHandle;
    s32 isShared;

    if (sEchoSlotCount != 0) {
        for (i = 0; i < sEchoSlotCount; i++) {
            echo = &sEchoSlots[i];
            if (echo->unk0 < 0) {
                continue;
            }
            echo->unk8--;
            if (echo->unk8 != 0) {
                continue;
            }
            echo->unk9--;
            if (echo->unk9 == 0) {
                echo->unk0 = -1;
                continue;
            }
            handle = echo->unk2;
            if (sSfxSharedHandleCount >= 2 && handle < sSfxSharedHandleCount) {
                isShared = 1;
            } else {
                isShared = 0;
            }
            if (!isShared && (sSfxHandles[handle].unk8 & 0x1000)) {
                echo->unk0 = -1;
                continue;
            }
            if (echo->unk9 + 1 == sEchoCount) {
                echo->unk4 = echo->unk4 * sEchoFirstDecay * echo->unk7 / 127.0f;
            } else {
                echo->unk4 = echo->unk4 * sEchoDecay;
            }
            if (echo->unk4 >= 6) {
                if (isShared) {
                    sSfxHandles[handle].unk26++;
                    newHandle = Sfx_Play(echo->unk0);
                    sSfxHandles[handle].unk26--;
                } else {
                    newHandle = Sfx_Play(echo->unk0);
                }
                if (newHandle < 0) {
                    echo->unk0 = -1;
                    continue;
                }
                Sfx_SetVolume(newHandle, echo->unk4);
                Sfx_SetPan(newHandle, echo->unk6);
                sSfxHandles[newHandle].unk23 = echo->unk5;
                echo->unk8 = sEchoDelay;
                sSfxHandles[newHandle].unk8 |= 0x20;
            } else {
                echo->unk0 = -1;
            }
        }
    }
}

void Sfx_StartScript(s16 scriptId, s16 handle, s8 mode) {
    struct S_D_80088D6C *script;
    u16 *offsets;

    if (sSfxScriptBank != NULL) {
        script = &sSfxScripts[handle];
        if (mode != 3) {
            script->unkA = -1;
        }
        script->unk4 = 0;
        script->unk8 = scriptId;
        if (scriptId >= 0) {
            offsets = sSfxScriptBank->unk0;
            script->unk0 = (u8 *) sSfxScriptBank + offsets[scriptId];
            script->unkC = 0;
            script->unk1A = 0;
            script->unk1C = 0;
            script->unk30 = 0;
            script->unkE = 0;
            script->unk10 = 0x7F;
            script->unk12 = 0x40;
            script->unk53 = 0;
            script->unk2C = 1.0f;
            script->unk40 = 1.0f;
        }
    }
}

void Sfx_RunScript(s16 handle) {
    struct S_D_80088D6C *script;
    struct S_D_80088D44 *sfx;
    u8 *pc;
    s16 n;
    s16 child;
    u8 op;
    u8 *loopCount;
    s32 pad;

    if (sSfxScriptBank == NULL) {
        return;
    }
    script = &sSfxScripts[handle];
    if (script->unk8 < 0) {
        return;
    }
    if (sSfxScriptFrameSkip != 0) {
        if (script->unk53 != 0) {
            script->unk53--;
            return;
        }
        script->unk53 = sSfxScriptFrameSkip;
    }
    sfx = &sSfxHandles[handle];
    pc = script->unk0;
    while (script->unkC == 0) {
        op = pc[0];
        script->unkC = (pc[1] << 8) + pc[2];
        pc += 3;
        switch (op - 0x80) {
        case 2:
            break;
        case 3:
            n = (pc[0] << 8) + pc[1];
            pc += 2;
            if (n == sfx->unk14) {
                break;
            }
            if (script->unkA >= 0) {
                break;
            }
            if (script->unk1A >= 3) {
                break;
            }
            child = Sfx_PeekHandle(n);
            if (child < 0) {
                break;
            }
            if (child == handle) {
                break;
            }
            n = Sfx_Play(n);
            script->unk14[script->unk1A] = n;
            script->unk1A++;
            sSfxHandles[n].unk29 = 3;
            sSfxScripts[n].unkA = handle;
            sSfxHandles[n].unk22 = sfx->unk22;
            sSfxHandles[n].unk23 = sfx->unk23;
            sSfxHandles[n].unk25 = sfx->unk25;
            sSfxHandles[n].unk1A = sfx->unk1A;
            sSfxHandles[n].unk28 = sfx->unk28;
            break;
        case 4:
            loopCount = &script->unk1C;
            if (*loopCount == 1) {
                *loopCount = 0;
                pc += 3;
            } else {
                if (*loopCount != 0) {
                    (*loopCount)--;
                } else if (pc[0] == 0) {
                    pc += 3;
                    break;
                } else {
                    *loopCount = pc[0];
                }
                pc = pc + (s16) ((pc[1] << 8) + pc[2]) - 3;
            }
            break;
        case 5:
            pc = pc + (s16) ((pc[0] << 8) + pc[1]) - 3;
            break;
        case 8:
            script->unk1D = pc[0];
            script->unk1F = pc[1];
            script->unk1E = pc[2];
            pc += 3;
            break;
        case 9:
            n = (pc[0] << 8) + pc[1];
            pc += 2;
            script->unk2C = n / 100.0f;
            break;
        case 0x10:
            script->unk10 = *pc++;
            break;
        case 0x11:
            script->unk10 += (s8) *pc++;
            break;
        case 0x18:
            script->unk12 = *pc++;
            break;
        case 0x19:
            script->unk12 += (s8) *pc++;
            break;
        case 0x1A:
            op = *pc++;
            if (op & 1) {
                script->unk4 |= 8;
            } else {
                script->unk4 |= 0x10;
            }
            script->unk50 = (pc[0] << 8) + pc[1];
            pc += 2;
            script->unk4E = script->unk50 * script->unk12 / 127;
            break;
        case 0x20:
            script->unkE = (pc[0] << 8) + pc[1];
            pc += 2;
            break;
        case 0x21:
            script->unkE += (s16) ((pc[0] << 8) + pc[1]);
            pc += 2;
            break;
        case 0x22:
            op = *pc++;
            if (op != 0) {
                script->unk26 = 0;
                script->unk28 = -200.0f;
                script->unk22 = 0x105 - script->unk1F;
                script->unk24 = Audio_DepthToCents(script->unk1E);
                script->unk20 = 0;
                script->unk4 |= 2;
            } else {
                script->unk4 &= ~2;
            }
            break;
        case 0x23:
            script->unk30 = pc[0];
            script->unk32 = (pc[1] << 8) + pc[2];
            script->unk36 = (pc[3] << 8) + pc[4];
            script->unk34 = 0;
            pc += 5;
            break;
        case 0x24:
            script->unk3C = script->unk38 = sSfxScriptBank->unk4 + ((u16 *) sSfxScriptBank->unk4)[pc[0]];
            script->unk44 = (pc[1] << 8) + pc[2];
            script->unk46 = (pc[3] << 8) + pc[4];
            script->unk4C = 0;
            script->unk4A = 0;
            script->unk4 |= 0x20;
            pc += 5;
            break;
        case 0x25:
            n = (pc[0] << 8) + pc[1];
            pc += 2;
            script->unk40 = n / 100.0f;
            break;
        case 0x26:
            script->unk4 &= ~0x20;
            break;
        case 0x28:
            sfx->unk28 = *pc++;
            sfx->unk8 |= 8;
            break;
        case 0:
            script->unk4 |= 0x100;
        case 1:
            script->unk4 |= 0x200;
            script->unk8 = -1;
            script->unkC = 1;
            break;
        default:
            script->unk4 |= 0x300;
            script->unk8 = -1;
            script->unkC = 1;
            break;
        }
    }
    script->unkC--;
    script->unk0 = pc;
    Sfx_ScriptUpdatePitch(sfx, script);
    Sfx_ScriptUpdatePan(sfx, script);
    Sfx_ScriptUpdateVolume(sfx, script);
    if (script->unk4 & 0x100) {
        while (script->unk1A > 0) {
            script->unk1A--;
            n = script->unk14[script->unk1A];
            if (sSfxScripts[n].unkA != handle) {
                continue;
            }
            sfx = &sSfxHandles[n];
            if (sfx->unkC != 1) {
                continue;
            }
            if (sfx->unk8 & 0x1000) {
                sfx->unk8 &= ~0x1000;
                sfx->unkC = sfx->unk10;
            } else if (sfx->unk16 >= 0) {
                alSndpSetSound(sSndPlayer, sfx->unk16);
                alSndpStop(sSndPlayer);
                sfx->unk8 |= 0x2000;
            }
            sfx->unk29 = 0;
            Sfx_StopScript(n);
        }
        sfx = &sSfxHandles[handle];
        if (sfx->unk16 >= 0) {
            alSndpSetSound(sSndPlayer, sfx->unk16);
            alSndpStop(sSndPlayer);
            sfx->unk8 |= 0x2000;
        }
        sfx->unk29 = 0;
    }
}

s16 Sfx_PeekHandle(s16 soundId) {
    struct S_2A70_2 params;
    s16 handle;

    if (soundId >= sSfxTable->unk2 || soundId < 0) {
        return -1;
    }
    Sfx_GetParams(soundId, &params);
    handle = Sfx_AllocHandle(&params, 1);
    return handle;
}

void Sfx_StopScript(s16 handle) {
    struct S_D_80088D6C *script;

    script = &sSfxScripts[handle];
    script->unk8 = -1;
    script->unk4 = 0;
}

void Sfx_ScriptUpdatePitch(struct S_D_80088D44 *sfx, struct S_D_80088D6C *script) {
    f32 cents;
    f32 t;
    f32 half;
    s16 phase;
    s32 d;

    cents = 0.0f;
    if (script->unk4 & 2) {
        switch (script->unk1D) {
        case 1:
            script->unk20 += 2;
            if (script->unk20 >= script->unk22) {
                script->unk20 = 0;
            } else {
                t = (f32) script->unk20 / script->unk22;
                cents = __sinf(t * 6.2831853) * script->unk24 * script->unk2C;
            }
            break;
        case 2:
            d = script->unk22 / 4;
            if (script->unk20 >= d) {
                script->unk26++;
                if (script->unk26 >= 4) {
                    script->unk26 = 0;
                }
                script->unk20 = 0;
                d = script->unk22 / 4;
            }
            t = (f32) script->unk20 / d;
            phase = script->unk26;
            switch (phase) {
            case 1:
                t = 1.0f - t;
                break;
            case 3:
                t = 1.0f - t;
            case 2:
                t *= -1.0f;
                break;
            }
            cents = script->unk24 * t * script->unk2C;
            script->unk20 += 2;
            break;
        case 3:
            if (script->unk20 >= script->unk22) {
                script->unk20 = 0;
            }
            half = script->unk22 * 0.5f;
            t = script->unk20 - half;
            cents = script->unk24 * (t / half) * script->unk2C;
            script->unk20 += 2;
            break;
        case 4:
            if (script->unk20 >= script->unk22) {
                script->unk20 = 0;
                script->unk26 = ~script->unk26;
            }
            if (script->unk26 == 0) {
                cents = script->unk24 * script->unk2C;
            } else {
                cents = script->unk24 * -script->unk2C;
            }
            script->unk20 += 2;
            break;
        case 5:
            if (script->unk20 >= script->unk22 / 2 || script->unk28 == -200.0f) {
                script->unk20 = 0;
                script->unk28 = (f32) (100 - guRandom() % 200) / 100.0f;
            }
            cents = script->unk24 * script->unk28 * script->unk2C;
            script->unk20 += 2;
            break;
        }
    }
    if (script->unk30 == 1) {
        script->unk34++;
        if (script->unk34 >= script->unk36) {
            script->unk30 = 0;
            script->unkE += script->unk32;
            cents = 0.1f;
        } else {
            t = (f32) script->unk34 / script->unk36;
            cents = script->unk32 * t + cents;
        }
    }
    if (script->unk4 & 0x20) {
        if (script->unk44 != 0) {
            script->unk44--;
        } else {
            if (script->unk4C == 0) {
                script->unk4C = (s8) script->unk38[0];
                if (script->unk4C == 0) {
                    script->unk38 = script->unk3C;
                    script->unk4C = (s8) script->unk38[0];
                }
                script->unk48 = (script->unk38[1] << 8) + script->unk38[2];
                script->unk48 = script->unk48 * script->unk40;
                script->unk38 += 3;
            }
            if (script->unk4C == -0x80) {
                cents += script->unk46 + script->unk4A;
            } else if (script->unk4C > 0) {
                script->unk4C--;
                script->unk4A = script->unk48;
                cents += script->unk46 + script->unk48;
            } else {
                script->unk4C++;
                script->unk4A += script->unk48;
                cents += script->unk46 + script->unk4A;
            }
        }
    }
    cents += script->unkE;
    if (cents > 1200.0f) {
        cents = 1200.0f;
    }
    d = cents;
    if (sfx->unk18 != (s16) d) {
        sfx->unk18 = d;
        sfx->unk8 |= 1;
    }
}

void Sfx_ScriptUpdatePan(struct S_D_80088D44 *sfx, struct S_D_80088D6C *script) {
    s16 pan;

    Audio_ClampS16(&script->unk12, 0x7F);
    if (script->unk4 & 0x18) {
        if (script->unk4 & 8) {
            script->unk4E++;
            if (script->unk4E >= script->unk50) {
                script->unk4E = script->unk50;
                script->unk4 &= ~8;
            }
        } else {
            script->unk4E--;
            if (script->unk4E <= 0) {
                script->unk4E = 0;
                script->unk4 &= ~0x10;
            }
        }
        pan = script->unk4E * 127.0f / script->unk50;
        Audio_ClampS16(&pan, 0x7F);
        script->unk12 = (u8) pan;
    }
    if (sfx->unk24 != script->unk12) {
        sfx->unk24 = script->unk12;
        sfx->unk8 |= 4;
    }
}

void Sfx_ScriptUpdateVolume(struct S_D_80088D44 *sfx, struct S_D_80088D6C *script) {
    s16 vol;

    Audio_ClampS16(&script->unk10, 0x7F);
    vol = Audio_ExpandVolume(script->unk10);
    if (vol != sfx->unk20) {
        sfx->unk20 = vol;
        sfx->unk8 |= 2;
    }
}

void Sfx_SetChildrenVolume(s16 handle, s8 vol) {
    struct S_D_80088D6C *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->unk1A;
    while (i > 0) {
        i--;
        child = script->unk14[i];
        if (sSfxScripts[child].unkA == handle) {
            Sfx_SetVolume(child, vol);
        }
    }
}

void Sfx_SetChildrenPan(s16 handle, u8 pan) {
    struct S_D_80088D6C *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->unk1A;
    while (i > 0) {
        i--;
        child = script->unk14[i];
        if (sSfxScripts[child].unkA == handle) {
            Sfx_SetPan(child, pan);
        }
    }
}

void Sfx_SetChildrenPitch(s16 handle, s16 pitch) {
    struct S_D_80088D6C *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->unk1A;
    while (i > 0) {
        i--;
        child = script->unk14[i];
        if (sSfxScripts[child].unkA == handle) {
            Sfx_SetPitch(child, pitch);
        }
    }
}

void Sfx_SetChildrenFxMix(s16 handle, s8 fxMix) {
    struct S_D_80088D6C *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->unk1A;
    while (i > 0) {
        i--;
        child = script->unk14[i];
        if (sSfxScripts[child].unkA == handle) {
            Sfx_SetFxMix(child, fxMix);
        }
    }
}


void Sfx_Shutdown(void) {
    Sfx_StopAll();
    alSndpDelete(sSndPlayer);
}
/* Warning: struct PVoice_s is not defined (only forward-declared) */
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */


void Sfx_SetRom(s32 tableRom, s32 bankRom, s32 bankRomEnd, s32 tblRom) {
    sSfxTableRom = tableRom;
    sSfxBankRom = bankRom;
    sSfxBankRomEnd = bankRomEnd;
    sSfxTblRom = tblRom;
}

s16 Sfx_Play(s16 soundId) {
    struct S_D_80088D44 *sfx;
    struct S_D_80088D70 *pos;
    struct S_2A70_2 params;
    s16 handle;

    if (sSfxBankRom == 0) {
        return -1;
    }
    if (soundId >= sSfxTable->unk2 || soundId < 0) {
        return -1;
    }
    Sfx_GetParams(soundId, &params);
    if (sSfxTable->unk0 == 0x5431 || sSfxTable->unk0 == 0x5432 || sSfxTable->unk0 == 0x5433) {
        handle = Sfx_AllocHandle(&params, 0);
        if (handle < 0) {
            return -1;
        }
    } else {
        handle = params.unk13 & 0xF;
    }
    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1 && !(sfx->unk8 & 0x1000)) {
        Sfx_Kill(handle);
    } else {
        sfx->unk8 = 0;
    }
    sfx->unk14 = soundId;
    sfx->unk22 = sSfxDefaultVolume;
    sfx->unk20 = Audio_ExpandVolume(params.unk10);
    sfx->unk23 = 0x7F;
    sfx->unk25 = sSfxDefaultPan;
    sfx->unk24 = params.unk12;
    sfx->unk1A = sSfxDefaultPitch;
    sfx->unk18 = 0;
    sfx->unk1C = 1.0f;
    sfx->unk4 = params.unk4;
    sfx->unkC = 1;
    sfx->unk26 = (params.unk13 >> 4) & 0xF;
    if (params.unk15 != 0) {
        sfx->unk28 = params.unk15;
    } else {
        sfx->unk28 = sSfxDefaultFxMix;
    }
    pos = &sSfxPositions[handle];
    pos->unk4 = 0.0f;
    pos->unk0 = 0.0f;
    pos->unkE = params.unk14;
    pos->unk8 = -1.0f;
    if (params.unkE < 0) {
        sfx->unk29 = 1;
    } else {
        sfx->unk29 = 2;
    }
    sfx->unk8 = sfx->unk8 | 0x1000 | params.unk8;
    return handle;
}

void Sfx_Kill(s16 handle) {
    struct S_D_80088D44 *sfx;
    struct S_D_80088D6C *script;
    s16 child;

    sfx = &sSfxHandles[handle];
    if (sfx->unk16 >= 0) {
        alSndpSetSound(sSndPlayer, sfx->unk16);
        alSndpStop(sSndPlayer);
        sfx->unk8 = 0x2000;
        if (sfx->unk29 == 2) {
            script = &sSfxScripts[handle];
            while (script->unk1A > 0) {
                script->unk1A--;
                child = script->unk14[script->unk1A];
                if (sSfxScripts[child].unkA != handle) {
                    continue;
                }
                sfx = &sSfxHandles[child];
                if (sfx->unkC != 1) {
                    continue;
                }
                if (sfx->unk8 & 0x1000) {
                    sfx->unk8 &= ~0x1000;
                    sfx->unkC = sfx->unk10;
                } else if (sfx->unk16 >= 0) {
                    alSndpSetSound(sSndPlayer, sfx->unk16);
                    alSndpStop(sSndPlayer);
                    sfx->unk8 |= 0x2000;
                }
                sfx->unk29 = 0;
                Sfx_StopScript(child);
            }
        }
        sSfxHandles[handle].unk29 = 0;
        if (sSfxScriptBank != NULL) {
            Sfx_StopScript(handle);
        }
    }
}


void Sfx_SetDoppler(f32 speedOfSound, s32 scale, s16 rampFrames) {
    if (speedOfSound >= 0.0f) {
        sSpeedOfSound = speedOfSound;
    }
    if (rampFrames >= 0) {
        sSfxDopplerRampFrames = rampFrames;
    }
    if (scale >= 0) {
        sSfxDopplerScale = (f32) scale;
    }
}


void Sfx_SetDistanceModel(s16 angleOffset, f32 volNear, f32 volFar, f32 panNear, f32 panFar) {
    if (angleOffset >= 0) {
        sSfxPanAngleOffset = angleOffset;
        if (sSfxPanAngleOffset >= 0x168) {
            sSfxPanAngleOffset = 0;
        }
    }
    if (volNear >= 0.0f) {
        sSfxVolNear = volNear;
    }
    if (volFar >= 0.0f) {
        sSfxVolRange = volFar - volNear;
    }
    if (panNear >= 0.0f) {
        sSfxPanNear = panNear;
    }
    if (panFar >= 0.0f) {
        sSfxPanRange = panFar - sSfxPanNear;
        if (sSfxPanRange < 0.0f) {
            sSfxPanRange = 0.0f;
        }
    }
}

s16 Sfx_PlayAt(s16 soundId, s16 angle, f32 dist) {
    s16 handle;

    handle = Sfx_Play(soundId);
    if (handle < 0) {
        return -1;
    }
    Sfx_SetPosition(handle, angle, dist);
    return handle;
}

s16 Sfx_FindHandle(s16 soundId) {
    s16 i;
    struct S_D_80088D44 *sfx;

    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 0 && sfx->unk14 == soundId) {
            return i;
        }
    }
    return -1;
}


s32 Sfx_GetActiveCount(void) {
    return sSfxActiveCount;
}

s32 Sfx_GetHandleState(s16 handle) {
    struct S_D_80088D44 *sfx;

    sfx = &sSfxHandles[handle];
    if (sSfxPaused != 0 && sfx->unkC != 0) {
        return 0x100;
    }
    if (sfx->unk8 & 0x1000) {
        return 0x200;
    }
    return sfx->unkC;
}



s16 Sfx_GetCount(void) {
    if (sSfxBankRom == 0) {
        return 0;
    }
    return sSfxTable->unk2;
}

void Sfx_StopAll(void) {
    s16 i;
    struct S_D_80088D44 *sfx;

    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        if (sfx->unk8 & 0x1000) {
            sfx->unk8 &= ~0x1000;
            sfx->unkC = sfx->unk10;
        } else if (sfx->unk16 >= 0) {
            alSndpSetSound(sSndPlayer, sfx->unk16);
            alSndpStop(sSndPlayer);
            sfx->unk8 |= 0x2000;
        }
        if (sSfxScriptBank != NULL) {
            Sfx_StopScript(i);
        }
        sfx->unk29 = 0;
    }
    Sfx_ClearEchoes();
}

void Sfx_Stop(s16 handle) {
    struct S_D_80088D44 *sfx;
    struct S_D_80088D6C *script;
    s16 child;

    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1) {
        if (sfx->unk8 & 0x1000) {
            sfx->unk8 &= ~0x1000;
            sfx->unkC = sfx->unk10;
        } else {
            if (sfx->unk16 >= 0) {
                alSndpSetSound(sSndPlayer, sfx->unk16);
                alSndpStop(sSndPlayer);
                sfx->unk8 |= 0x2000;
            }
            if (sfx->unk29 == 2) {
                script = &sSfxScripts[handle];
                while (script->unk1A > 0) {
                    script->unk1A--;
                    child = script->unk14[script->unk1A];
                    if (sSfxScripts[child].unkA != handle) {
                        continue;
                    }
                    sfx = &sSfxHandles[child];
                    if (sfx->unkC != 1) {
                        continue;
                    }
                    if (sfx->unk8 & 0x1000) {
                        sfx->unk8 &= ~0x1000;
                        sfx->unkC = sfx->unk10;
                    } else if (sfx->unk16 >= 0) {
                        alSndpSetSound(sSndPlayer, sfx->unk16);
                        alSndpStop(sSndPlayer);
                        sfx->unk8 |= 0x2000;
                    }
                    sfx->unk29 = 0;
                    Sfx_StopScript(child);
                }
            }
        }
        sSfxHandles[handle].unk29 = 0;
        if (sSfxScriptBank != NULL) {
            Sfx_StopScript(handle);
        }
        Sfx_CancelEcho(handle);
    }
}

void Sfx_FadeOut(s16 frames) {
    if (frames < 0) {
        frames = 1;
    }
    sSfxFadeAmount = 0.0f;
    sSfxFadeStep = (f32) sSfxMasterVolume / frames;
}

void Sfx_Pause(void) {
    s32 i;
    struct S_D_80088D44 *sfx;

    if (sSfxPaused == 0) {
        sSfxPaused = 1;
        for (i = 0; i < sSfxHandleCount; i++) {
            sfx = &sSfxHandles[i];
            if (sfx->unkC != 1) {
                continue;
            }
            if (sfx->unk8 & 0x40) {
                Sfx_Stop(i);
            } else if (sfx->unk16 >= 0) {
                alSndpSetSound(sSndPlayer, sfx->unk16);
                alSndpSetVol(sSndPlayer, 0);
            }
        }
    }
}

void Sfx_Resume(s16 fadeInFrames) {
    s32 i;
    struct S_D_80088D44 *sfx;

    if (sSfxPaused != 0) {
        for (i = 0; i < sSfxHandleCount; i++) {
            sfx = &sSfxHandles[i];
            if (sfx->unkC != 1) {
                continue;
            }
            sfx->unk8 |= 2;
        }
        sSfxPaused = 0;
        if (fadeInFrames != 0 && !(0.0f < sSfxFadeStep)) {
            sSfxFadeAmount = 0.0f;
            sSfxCurVolume = 0;
            Sfx_MarkAllVolumeDirty();
            sSfxFadeStep = -((f32) sSfxMasterVolume / fadeInFrames);
        }
    }
}

void Sfx_SetPosition(s16 handle, s16 angle, f32 dist) {
    struct S_D_80088D44 *sfx;
    struct S_D_80088D70 *pos;
    f32 d;
    s16 vol;
    u8 pan;
    f32 sourceSpeed;

    pos = &sSfxPositions[handle];
    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1) {
        if (dist < 0.0f) {
            dist = -dist;
        }
        d = dist - sSfxVolNear;
        if (d < 0.0f) {
            d = 0;
        }
        vol = 0;
        if (d <= sSfxVolRange) {
            vol = (sSfxVolRange - d) * 128.0f / sSfxVolRange;
            if (vol >= 0x80) {
                vol = 0x7F;
            }
            if (vol < (pos->unkE & 0x7F)) {
                if (pos->unkE & 0x80) {
                    vol = pos->unkE & 0x7F;
                } else {
                    vol = 0;
                }
            }
        }
        Sfx_SetDistanceVolume(handle, vol);
        angle += sSfxPanAngleOffset;
        if (angle >= 360) {
            angle -= 360;
        }
        if (angle > 180) {
            angle = 360 - angle;
        }
        pan = (angle << 7) / 180;
        if (pan >= 0x80) {
            pan = 0x7F;
        }
        if (sSfxPanRange != 0.0f) {
            d = dist - sSfxPanNear;
            if (d < 0.0f) {
                d = 0.0f;
            }
            if (d < sSfxPanRange) {
                pan = 64.0f - (0x40 - pan) * (d / sSfxPanRange);
            }
        }
        Sfx_SetPan(handle, pan);
        if (pos->unk0 + pos->unk4 != 0.0f) {
            d = pos->unk0 * sSfxDopplerScale;
            sourceSpeed = pos->unk4 * sSfxDopplerScale;
            if (pos->unk8 >= 0.0f && pos->unk8 < dist) {
                d *= -1.0f;
                sourceSpeed *= -1.0f;
                if (pos->unkC < sSfxDopplerRampFrames) {
                    pos->unkC += dist - pos->unk8;
                    sourceSpeed += -sourceSpeed * 2 * ((f32) (sSfxDopplerRampFrames - pos->unkC) / sSfxDopplerRampFrames);
                }
            } else {
                pos->unkC = 0;
            }
            d = (sSpeedOfSound - d) / (sSpeedOfSound - sourceSpeed);
            Sfx_SetPitchRatio(handle, d);
        }
        pos->unk8 = dist;
    }
}

void Sfx_SetDistanceVolume(s16 handle, s8 vol) {
    struct S_D_80088D44 *sfx;
    struct S_D_80088D6C *script;
    s16 i;
    s16 child;

    sfx = &sSfxHandles[handle];
    if (!(sfx->unk8 & 0x1000)) {
        sfx->unk8 |= 2;
        if (sfx->unk29 == 2) {
            script = &sSfxScripts[handle];
            i = script->unk1A;
            while (i > 0) {
                i--;
                child = script->unk14[i];
                if (sSfxScripts[child].unkA == handle) {
                    sSfxHandles[child].unk23 = vol;
                    sSfxHandles[child].unk8 |= 2;
                }
            }
        }
    }
    sfx->unk23 = vol;
}

void Sfx_SetPitchRatio(s16 handle, f32 ratio) {
    struct S_D_80088D44 *sfx;
    struct S_D_80088D6C *script;
    s16 i;
    s16 child;

    if (ratio < 0.0f) {
        return;
    }
    sfx = &sSfxHandles[handle];
    if (!(sfx->unk8 & 0x1000)) {
        sfx->unk8 |= 1;
        if (sfx->unk29 == 2) {
            script = &sSfxScripts[handle];
            i = script->unk1A;
            while (i > 0) {
                i--;
                child = script->unk14[i];
                if (sSfxScripts[child].unkA == handle) {
                    sSfxHandles[child].unk1C = ratio;
                    sSfxHandles[child].unk8 |= 1;
                }
            }
        }
    }
    sfx->unk1C = ratio;
}

void Sfx_SetDopplerSpeeds(s16 handle, f32 listenerSpeed, f32 sourceSpeed) {
    sSfxPositions[handle].unk0 = listenerSpeed;
    if (sourceSpeed < 0.0f) {
        sSfxPositions[handle].unk4 = -sourceSpeed;
    } else {
        sSfxPositions[handle].unk4 = sourceSpeed;
    }
}

void Sfx_SetVolume(s16 handle, s8 vol) {
    struct S_D_80088D44 *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1) {
        if (!(sfx->unk8 & 0x1000)) {
            sfx->unk8 |= 2;
            if (sfx->unk29 == 2) {
                Sfx_SetChildrenVolume(handle, vol);
            }
        }
        sfx->unk22 = vol;
    }
}

void Sfx_SetPan(s16 handle, u8 pan) {
    struct S_D_80088D44 *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1) {
        if (pan >= 0x80) {
            pan = 0x7F;
        }
        if (!(sfx->unk8 & 0x1000)) {
            sfx->unk8 |= 4;
            if (sfx->unk29 == 2) {
                Sfx_SetChildrenPan(handle, pan);
            }
        }
        sfx->unk25 = pan;
    }
}

void Sfx_SetPitch(s16 handle, s16 pitch) {
    struct S_D_80088D44 *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1) {
        if (pitch > 0x4B0) {
            pitch = 0x4B0;
        }
        if (!(sfx->unk8 & 0x1000)) {
            sfx->unk8 |= 1;
            if (sfx->unk29 == 2) {
                Sfx_SetChildrenPitch(handle, pitch);
            }
        }
        sfx->unk1A = pitch;
    }
}

void Sfx_SetFxMix(s16 handle, s8 fxMix) {
    struct S_D_80088D44 *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->unkC == 1 && !(sfx->unk8 & 0x10)) {
        if (fxMix < 0) {
            fxMix = 0;
        }
        if (!(sfx->unk8 & 0x1000)) {
            sfx->unk8 |= 8;
            if (sfx->unk29 == 2) {
                Sfx_SetChildrenFxMix(handle, fxMix);
            }
        }
        sfx->unk28 = fxMix;
    }
}


void Sfx_SetMasterVolume(s8 vol) {
    sSfxCurVolume = Audio_ExpandVolume(vol);
    sSfxMasterVolume = sSfxCurVolume;
    Sfx_MarkAllVolumeDirty();
    sSfxFadeStep = 0.0f;
}

void Sfx_SetDefaultVolume(s8 vol) {
    s32 i;
    struct S_D_80088D44 *sfx;

    sSfxDefaultVolume = vol;
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        if (!(sfx->unk8 & 0x1000) && sfx->unk22 != sSfxDefaultVolume) {
            sfx->unk8 |= 2;
        }
        sfx->unk22 = sSfxDefaultVolume;
    }
}

void Sfx_SetDefaultPan(u8 pan) {
    s32 i;
    struct S_D_80088D44 *sfx;

    if (pan >= 0x80) {
        pan = 0x7F;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        if (!(sfx->unk8 & 0x1000) && sfx->unk25 != pan) {
            sfx->unk8 |= 4;
        }
        sfx->unk25 = pan;
    }
    sSfxDefaultPan = pan;
}

void Sfx_SetDefaultPitch(s16 pitch) {
    s32 i;
    struct S_D_80088D44 *sfx;

    if (pitch > 0x4B0) {
        pitch = 0x4B0;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        if (!(sfx->unk8 & 0x1000) && pitch != sfx->unk1A) {
            sfx->unk8 |= 1;
        }
        sfx->unk1A = pitch;
    }
    sSfxDefaultPitch = pitch;
}

void Sfx_SetDefaultFxMix(s8 fxMix) {
    s32 i;
    struct S_D_80088D44 *sfx;

    if (fxMix < 0) {
        fxMix = 0;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->unkC != 1) {
            continue;
        }
        if (sfx->unk8 & 0x10) {
            continue;
        }
        if (!(sfx->unk8 & 0x1000) && sfx->unk28 != (u8) fxMix) {
            sfx->unk8 |= 8;
        }
        sfx->unk28 = fxMix;
    }
    sSfxDefaultFxMix = fxMix;
}


s8 Sfx_GetDefaultVolume(void) {
    return sSfxDefaultVolume;
}


u8 Sfx_GetDefaultPan(void) {
    return sSfxDefaultPan;
}


s16 Sfx_GetDefaultPitch(void) {
    return sSfxDefaultPitch;
}


s8 Sfx_GetDefaultFxMix(void) {
    return (s8) sSfxDefaultFxMix;
}


void Sfx_SetEcho(s8 delay, s8 count, s8 decay, s8 firstDecay) {
    Sfx_ClearEchoes();
    sEchoDelay = delay;
    sEchoCount = count;
    sEchoDecay = (f32) decay / 127.0f;
    sEchoFirstDecay = (f32) firstDecay / 127.0f;
}


void Sfx_SetScriptFrameSkip(s8 frameSkip) {
    sSfxScriptFrameSkip = frameSkip;
}

s32 Sfx_HasRetriggerDelay(s16 soundId) {
    struct S_2A70_2 params;
    s32 ret;

    if (sSfxBankRom == 0) {
        return -1;
    }
    if (soundId >= sSfxTable->unk2 || soundId < 0) {
        return -1;
    }
    Sfx_GetParams(soundId, &params);
    ret = (params.unk8 & 0x80) ? 1 : 0;
    return ret;
}
