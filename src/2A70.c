#include "common.h"

s32 Music_Init(void);
void Music_LoadAndPlay(void);
void Sfx_UpdateEchoes(void);
s32 Sfx_LoadSounds(SfxBankHeader *hdr);
void Sfx_ScriptUpdatePitch(SfxHandle *sfx, SfxScript *script);
s32 Sfx_Init(void);
SfxTableEntry *Sfx_GetParams(s16 soundId, SfxParams *params);
void Sfx_Stop(s16 handle);
void Sfx_Kill(s16 handle);
void Sfx_StopScript(s16 handle);
void Sfx_RunScript(s16 handle);
void Sfx_AddEcho(s16 handle, s8 vol);
void Sfx_ApplyHandleParams(s16 handle);
s16 Sfx_AllocHandle(SfxParams *params, s32 peek);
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
s16 Audio_ExpandVolume(s8 vol);
void Sfx_StopAll(void);
void Sfx_MarkAllVolumeDirty(void);
void Sfx_ClearEchoes(void);
void Audio_ClampS16(s16 *value, s16 max);
void Audio_SetConfig(AudioConfig *config);
void Audio_GetConfig(AudioConfig *config);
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
void Music_GetChannelState(u8 chan, MusicChannelState *info);
void Audio_StopOsc(void *oscState);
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
ALSeqFile *sSeqTable;
MusicBankEntry *sSeqBankTable;
s32 sSeqLoadedBankRom;
s32 sSeqState;
s32 sSeqFlags;
f32 sSeqFadeStep;
f32 sSeqFadeAmount;
s16 sSeqIndex;
s16 sSeqCurVolume;
s16 sSeqVolume;
s16 sSeqMasterVolume;
AudioOsc *sOscFreeList;
AudioOsc sOscStates[52];
ALSound *sSfxSounds; /* an array of ALSound (Sfx_LoadSounds), or a bank file (Sfx_LoadBankFile) */
ALSndPlayer *sSndPlayer;
SfxTable *sSfxTable;
SfxHandle *sSfxHandles;
SfxExtra *sSfxExtraTable;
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
SfxScriptBank *sSfxScriptBank;
SfxScript *sSfxScripts;
SfxPosition *sSfxPositions;
f32 sSfxVolNear;
f32 sSfxVolRange;
f32 sSfxPanNear;
f32 sSfxPanRange;
s16 sSfxPanAngleOffset;
s16 sSfxDopplerRampFrames;
f32 sSpeedOfSound;
f32 sSfxDopplerScale;
SfxEcho *sEchoSlots;
f32 sEchoDecay;
f32 sEchoFirstDecay;
s8 sEchoDelay;
s8 sEchoCount;
s8 sEchoNextSlot;
/* The unit's .data (0x8006F3B0-0x8006F4A0, in this order; Sfx_AllocHandle's static sSfxAgeCounter = 1 closes it). */
s32 sOutputRate = OUTPUT_RATE;
ALSynConfig sSynConfig = { 0x1A, 0x1A, 0x200, 0, NULL, &sSoundHeap, 0, 0, 0 };
AudioMgrConfig sAudioMgrConfig = { 0x28, 0xA00, 2, 0x1000, 0, 0, 0, 0 };
ALSeqpConfig sSeqpConfig = { 0x12, 0x80, 0x10, 0, &sSoundHeap, Audio_InitOsc, Audio_UpdateOsc, Audio_StopOsc };
s32 sSfxSharedHandleCount = 2;
s32 sSfxFixedHandleCount = 0xB;
s32 sSfxHandleCount = SFX_HANDLE_COUNT;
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
s16 sEchoSlotCount = ECHO_SLOT_COUNT;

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
    sAudioMgrConfig.sched = sched;
    sSynConfig.fxType = 6;
    sSynConfig.params = sReverbParams;
    sAudioMgrConfig.threadPriority = threadPri;
    sAudioMgrConfig.threadId = threadId;
    sAudioMgrConfig.outputRate = sOutputRate;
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
    while (sSeqState != AL_STOPPED) {
    }
    while (sSfxActiveCount != 0) {
    }
    alCSPDelete(sSeqPlayer);
    alSndpDelete(sSndPlayer);
    AudioMgr_WaitFrames(2);
    AudioMgr_Stop();
    alHeapInit(&sSoundHeap, sSoundHeapBase, sSoundHeapSize);
    sAudioMgrConfig.sched = 0;
    sAudioMgrConfig.outputRate = sOutputRate;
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



void Audio_SetConfig(AudioConfig *config) {
    sSynConfig.maxVVoices = config->maxVVoices;
    sSynConfig.maxPVoices = config->maxPVoices;
    sSynConfig.maxUpdates = config->maxUpdates;
    sSynConfig.fxType = config->fxType;
    sSynConfig.params = config->fxParams;
    sSeqpConfig.maxVoices = config->seqMaxVoices;
    sSeqpConfig.maxEvents = config->seqMaxEvents;
    sSfxSharedHandleCount = config->sfxSharedHandles;
    sSfxFixedHandleCount = config->sfxFixedHandles;
    sSfxMaxEvents = config->sfxMaxEvents;
    sAudioMgrConfig.dmaBufferCount = config->dmaBufferCount;
    sAudioMgrConfig.dmaBufferSize = config->dmaBufferSize;
    sAudioMgrConfig.numFields = config->numFields;
    sAudioMgrConfig.maxCmdListLen = config->maxCmdListLen;
    sOutputRate = config->outputRate;
}



void Audio_GetConfig(AudioConfig *config) {
    config->maxVVoices = sSynConfig.maxVVoices;
    config->maxPVoices = sSynConfig.maxPVoices;
    config->maxUpdates = sSynConfig.maxUpdates;
    config->fxType = sSynConfig.fxType;
    config->fxParams = sSynConfig.params;
    config->seqMaxVoices = sSeqpConfig.maxVoices;
    config->seqMaxEvents = sSeqpConfig.maxEvents;
    config->sfxSharedHandles = sSfxSharedHandleCount;
    config->sfxFixedHandles = sSfxFixedHandleCount;
    config->sfxMaxEvents = sSfxMaxEvents;
    config->dmaBufferCount = sAudioMgrConfig.dmaBufferCount;
    config->dmaBufferSize = sAudioMgrConfig.dmaBufferSize;
    config->numFields = sAudioMgrConfig.numFields;
    config->maxCmdListLen = sAudioMgrConfig.maxCmdListLen;
    config->outputRate = sOutputRate;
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
    SfxHandle *sfx;

    mono &= 1;
    gAudioMono = 0;
    gAudioMono |= mono;
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        sfx->flags |= SFX_HANDLE_PAN_DIRTY;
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
    AudioOsc *osc;

    sSeqPlayer = AudioMgr_Alloc(0x7C);
    if (sSeqPlayer == NULL) {
        return 1;
    }
    alCSPNew(sSeqPlayer, &sSeqpConfig);
    sSeqFlags = 0;
    sSeqState = AL_STOPPED;
    sSeqFadeStep = 0.0f;
    sSeqMasterVolume = 0x7FFF;
    if (sSeqRom == 0) {
        return 0;
    }
    if (Music_LoadSeqTable(4) != 0) {
        return 1;
    }
    seqCount = sSeqTable->seqCount;
    switch (sSeqTable->revision) {
    case SEQ_TABLE_S1:
        if (Music_LoadSeqTable(seqCount * 8 + 4) != 0) {
            return 1;
        }
        alSeqFileNew(sSeqTable, (u8 *) sSeqRom);
        seqMax = 0;
        for (i = 0; i < seqCount; i++) {
            if (seqMax < sSeqTable->seqArray[i].len) {
                seqMax = sSeqTable->seqArray[i].len;
            }
        }
        bankSize = bankMax = sSeqBankRomEnd - sSeqBankRom;
        rom = sSeqBankRom;
        tbl = (u8 *) sSeqTblRom;
        goto load;
    case SEQ_TABLE_S2:
        if (Music_LoadSeqTable(seqCount * 0x18 + 4) != 0) {
            return 1;
        }
        sSeqBankTable = (MusicBankEntry *) &sSeqTable->seqArray[seqCount];
        seqMax = 0;
        bankMax = 0;
        for (i = 0; i < seqCount; i++) {
            if (sSeqTable->seqArray[i].len < 0) {
                continue;
            }
            last = i;
            sSeqTable->seqArray[i].offset += sSeqRom;
            sSeqBankTable[i].bankRom += sSeqRom;
            sSeqBankTable[i].tblRom += sSeqRom;
            if (bankMax < sSeqBankTable[i].bankSize) {
                bankMax = sSeqBankTable[i].bankSize;
            }
            if (seqMax < sSeqTable->seqArray[i].len) {
                seqMax = sSeqTable->seqArray[i].len;
            }
        }
        rom = sSeqBankTable[last].bankRom;
        tbl = sSeqBankTable[last].tblRom;
        bankSize = sSeqBankTable[last].bankSize;
        goto load;
    }
    seqMax = sSeqRomEnd - sSeqRom;
    bankMax = sSeqBankRomEnd - sSeqBankRom;
    sSeqTable->seqCount = 1;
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
    sOscFreeList = sOscStates;
    osc = sOscStates;
    for (i = 0; i < 51; i++) {
        osc->next = &sOscStates[i + 1];
        osc = osc->next;
    }
    osc->next = NULL;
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
    MusicBankEntry *bankEntry;
    s32 off;
    ALSeqData *seqEntry;
    s32 rom;
    u8 *tbl;
    u8 bank;
    static s32 sSeqBankBytesLeft;

    bank = 0;
    if (sSeqTable->revision == SEQ_TABLE_S2) {
        bankEntry = &sSeqBankTable[sSeqIndex];
        rom = bankEntry->bankRom;
        tbl = bankEntry->tblRom;
        size = bankEntry->bankSize;
        bank = bankEntry->bank;
        if (rom != sSeqLoadedBankRom) {
            if (sSeqFlags & SEQ_FLAG_BANK_LOADING) {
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
                sSeqFlags &= ~SEQ_FLAG_BANK_LOADING;
            } else {
                if (size > 0x4000) {
                    Audio_DmaRead(rom, sSeqBankFile, 0x4000);
                    sSeqFlags |= SEQ_FLAG_BANK_LOADING;
                    sSeqBankBytesLeft = size - 0x4000;
                    return;
                }
                Audio_DmaRead(rom, sSeqBankFile, size);
            }
            alBnkfNew(sSeqBankFile, tbl);
            sSeqLoadedBankRom = rom;
        }
    }
    if (sSeqTable->revision == SEQ_TABLE_S1 || sSeqTable->revision == SEQ_TABLE_S2) {
        seqEntry = &sSeqTable->seqArray[sSeqIndex];
        size = seqEntry->len;
        if (size & 1) {
            size++;
        }
        Audio_DmaRead((u32) seqEntry->offset, sSeqData, size);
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
    if (sSeqFlags & SEQ_FLAG_PAUSED) {
        sSeqFlags &= ~SEQ_FLAG_START_PENDING;
        return;
    }
    alCSPPlay(sSeqPlayer);
    sSeqFlags = 0;
    sSeqState = AL_PLAYING;
}

void Music_Update(void) {
    s16 vol;

    sSeqState = alCSPGetState(sSeqPlayer);
    if (sSeqFlags & SEQ_FLAG_START_PENDING) {
        switch (sSeqState) {
        case AL_STOPPED:
            Music_LoadAndPlay();
            break;
        case AL_STOPPING:
            sSeqState = AL_PLAYING;
            break;
        }
    }
    if (sSeqState != AL_STOPPED) {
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
    if (seqIndex >= sSeqTable->seqCount || seqIndex < 0) {
        return -1;
    }
    switch (sSeqTable->revision) {
    case SEQ_TABLE_S2:
        if (sSeqTable->seqArray[seqIndex].len < 0) {
            return -1;
        }
        vol = sSeqBankTable[seqIndex].volume;
        break;
    case SEQ_TABLE_S1:
        if (sSeqTable->seqArray[seqIndex].len < 0) {
            return -1;
        }
    default:
        vol = 0x7F;
        break;
    }
    sSeqVolume = Audio_ExpandVolume(vol);
    if (alCSPGetState(sSeqPlayer) == AL_PLAYING && !(sSeqFlags & SEQ_FLAG_START_PENDING)) {
        alCSPStop(sSeqPlayer);
    } else {
        sSeqState = AL_PLAYING;
    }
    sSeqFadeStep = 0.0f;
    sSeqIndex = seqIndex;
    sSeqFlags = SEQ_FLAG_START_PENDING;
    return 0;
}


s32 Music_GetState(void) {
    if (sSeqFlags & SEQ_FLAG_PAUSED) {
        return MUSIC_STATE_PAUSED;
    }
    if (sSeqFlags & SEQ_FLAG_START_PENDING) {
        return MUSIC_STATE_PENDING;
    }
    return sSeqState;
}



s16 Music_GetCount(void) {
    if (sSeqRom == 0) {
        return 0;
    }
    return sSeqTable->seqCount;
}


s16 Music_GetIndex(void) {
    return sSeqIndex;
}


void Music_Stop(void) {
    if (alCSPGetState(sSeqPlayer) == AL_PLAYING) {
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
    if (sSeqState == AL_PLAYING) {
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
    return (s8) (sSeqVolume / 256);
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
    if (!(sSeqFlags & SEQ_FLAG_PAUSED) && (sSeqState == AL_PLAYING)) {
        if ((alCSPGetState(sSeqPlayer) == AL_PLAYING) && !(sSeqFlags & SEQ_FLAG_START_PENDING)) {
            alCSPStop(sSeqPlayer);
        }
        sSeqFlags |= SEQ_FLAG_PAUSED;
    }
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

void Music_Resume(s16 fadeInFrames) {
    if (sSeqFlags & SEQ_FLAG_PAUSED) {
        sSeqFlags &= ~SEQ_FLAG_PAUSED;
        if (!(sSeqFlags & SEQ_FLAG_START_PENDING)) {
            alCSPPlay(sSeqPlayer);
            sSeqState = AL_PLAYING;
            if (fadeInFrames != 0 && !(0.0f < sSeqFadeStep)) {
                sSeqFadeAmount = 0.0f;
                sSeqCurVolume = 0;
                alCSPSetVol(sSeqPlayer, 0);
                sSeqFadeStep = -((f32) sSeqMasterVolume / fadeInFrames);
            }
        }
    }
}


void Music_GetChannelState(u8 chan, MusicChannelState *info) {
    if (sSeqState == AL_PLAYING) {
        info->program = alCSPGetChlProgram(sSeqPlayer, chan);
        info->volume = alCSPGetChlVol(sSeqPlayer, chan);
        info->pan = alCSPGetChlPan(sSeqPlayer, chan);
        info->fxMix = alCSPGetChlFXMix(sSeqPlayer, chan);
    }
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

ALMicroTime Audio_InitOsc(void **oscState, f32 *initVal, u8 oscType, u8 oscRate, u8 oscDepth, u8 oscDelay) {
    AudioOsc *osc;
    s32 ret;
    s32 cents;

    ret = 0;
    if (sOscFreeList != NULL) {
        osc = sOscFreeList;
        sOscFreeList = osc->next;
        osc->type = oscType;
        *oscState = osc;
        ret = oscDelay << 14;
        switch (oscType) {
        case 1:
            osc->time = 0;
            osc->period = 0x103 - oscRate;
            osc->value.b.depth = oscDepth >> 1;
            osc->value.b.centre = 0x7F - osc->value.b.depth;
            *initVal = osc->value.b.centre;
            break;
        case 6:
        case 7:
            osc->time = 0;
            osc->period = 0x103 - oscRate;
            osc->value.b.depth = oscDepth >> 1;
            osc->value.b.centre = 0x7F;
            *initVal = osc->value.b.centre;
            break;
        case 2:
            osc->period = 0x100 - oscRate;
            osc->time = osc->period;
            osc->phase = 0;
            osc->value.b.b2 = 0x7F - oscDepth;
            osc->value.b.centre = 0x7F;
            osc->value.b.depth = 0x7F;
            *initVal = 127.0f;
            break;
        case 3:
            osc->period = 0x100 - oscRate;
            osc->time = 0;
            osc->value.b.depth = 0x7F;
            osc->value.b.centre = oscDepth;
            *initVal = osc->value.b.depth;
            break;
        case 4:
            osc->period = 0x100 - oscRate;
            osc->time = 0;
            osc->value.b.depth = 0x7F - oscDepth;
            osc->value.b.centre = oscDepth;
            *initVal = osc->value.b.depth;
            break;
        case 5:
            osc->time = 0;
            osc->period = (0x103 - oscRate) / 4;
            osc->value.b.depth = oscDepth >> 1;
            osc->value.b.centre = 0x7F - osc->value.b.depth;
            osc->phase = 0;
            *initVal = osc->value.b.centre;
            break;
        case 8:
        case 9:
            osc->time = 0;
            osc->period = (0x103 - oscRate) / 4;
            osc->value.b.depth = oscDepth >> 1;
            osc->value.b.centre = 0x7F;
            osc->phase = 0;
            *initVal = osc->value.b.centre;
            break;
        case 0x80:
        case 0x8A:
            osc->value.f = Audio_DepthToCents(oscDepth);
            osc->time = 0;
            osc->period = 0x103 - oscRate;
            *initVal = 1.0f;
            break;
        case 0x81:
            osc->period = 0x100 - oscRate;
            osc->time = osc->period;
            osc->phase = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.f = alCents2Ratio(-cents);
            osc->value2.f = alCents2Ratio(cents);
            *initVal = osc->value2.f;
            break;
        case 0x82:
            osc->period = 0x100 - oscRate;
            osc->time = osc->period;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.i = cents;
            osc->value2.i = cents * 2;
            *initVal = alCents2Ratio(cents);
            break;
        case 0x83:
            osc->period = 0x100 - oscRate;
            osc->time = osc->period;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.i = -cents;
            osc->value2.i = cents * 2;
            *initVal = alCents2Ratio(osc->value.i);
            break;
        case 0x85:
            osc->period = 0x100 - oscRate;
            osc->time = osc->period;
            osc->phase = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.f = alCents2Ratio(-cents);
            osc->value2.f = alCents2Ratio(cents);
            *initVal = 1.0f;
            break;
        case 0x86:
            osc->period = 0x100 - oscRate;
            osc->time = osc->period;
            osc->phase = 1;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.f = alCents2Ratio(-cents);
            osc->value2.f = alCents2Ratio(cents);
            *initVal = 1.0f;
            break;
        case 0x87:
            osc->period = 0x100 - oscRate;
            osc->time = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.i = cents;
            osc->value2.i = cents * 2;
            *initVal = 1.0f;
            break;
        case 0x88:
            osc->period = 0x100 - oscRate;
            osc->time = 0;
            cents = Audio_DepthToCents(oscDepth);
            osc->value.i = -cents;
            osc->value2.i = cents * 2;
            *initVal = 1.0f;
            break;
        case 0x84:
            osc->value.f = Audio_DepthToCents(oscDepth);
            osc->phase = 0;
            osc->time = 0;
            osc->period = (0x103 - oscRate) / 4;
            *initVal = 1.0f;
            break;
        case 0x89:
            osc->value.f = Audio_DepthToCents(oscDepth);
            osc->phase = 2;
            osc->time = 0;
            osc->period = (0x103 - oscRate) / 4;
            *initVal = 1.0f;
            break;
        case 0xC9:
            cents = Audio_DepthToCents(oscDepth);
            osc->value.f = cents;
            osc->time = 0;
            osc->period = 0x103 - oscRate;
            osc->phase = oscDelay;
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
    AudioOsc *osc = oscState;
    f32 t;
    s32 ret;
    f32 u;

    ret = 0x3E80;
    switch (osc->type) {
    case 1:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = __sinf(t * 6.2831853);
        t = osc->value.b.depth * t;
        *updateVal = osc->value.b.centre + t;
        break;
    case 6:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = __sinf(t * 3.14159265);
        t = osc->value.b.depth * t;
        if (t < 0.0f) {
            *updateVal = osc->value.b.centre + t;
        } else {
            *updateVal = osc->value.b.centre - t;
        }
        break;
    case 7:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = __sinf(t * 3.14159265);
        t = osc->value.b.depth * t;
        if (t < 0.0f) {
            *updateVal = osc->value.b.centre - t;
        } else {
            *updateVal = osc->value.b.centre + t;
        }
        break;
    case 2:
        if (osc->phase == 0) {
            *updateVal = osc->value.b.b2;
            osc->phase = 1;
        } else {
            *updateVal = osc->value.b.centre;
            osc->phase = 0;
        }
        ret = osc->period * 0x3E80;
        break;
    case 3:
        osc->time++;
        if (osc->time > osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = (t * 1.0f) * osc->value.b.centre;
        *updateVal = osc->value.b.depth - t;
        break;
    case 4:
        osc->time++;
        if (osc->time > osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = (t * 1.0f) * osc->value.b.centre;
        *updateVal = osc->value.b.depth + t;
        break;
    case 5:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
            osc->phase = (osc->phase + 1) & 3;
        }
        t = (f32) osc->time / (f32) osc->period;
        switch (osc->phase) {
        case 0:
            t = osc->value.b.depth * t;
            break;
        case 1:
            t = ((1.0f - t) * 1.0f) * osc->value.b.depth;
            break;
        case 2:
            t = (-t * 1.0f) * osc->value.b.depth;
            break;
        case 3:
            t = ((t - 1.0f) * 1.0f) * osc->value.b.depth;
            break;
        }
        *updateVal = osc->value.b.centre + t;
        break;
    case 8:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
            osc->phase = (osc->phase + 1) & 1;
        }
        t = (f32) osc->time / (f32) osc->period;
        switch (osc->phase) {
        case 0:
            t = (-t * 1.0f) * osc->value.b.depth;
            break;
        case 1:
            t = ((t - 1.0f) * 1.0f) * osc->value.b.depth;
            break;
        }
        *updateVal = osc->value.b.centre + t;
        break;
    case 9:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
            osc->phase = (osc->phase + 1) & 1;
        }
        t = (f32) osc->time / (f32) osc->period;
        switch (osc->phase) {
        case 0:
            t = osc->value.b.depth * t;
            break;
        case 1:
            t = ((1.0f - t) * 1.0f) * osc->value.b.depth;
            break;
        }
        *updateVal = osc->value.b.centre + t;
        break;
    case 0x80:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = (__sinf(t * 6.2831853) * 1.0f) * osc->value.f;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x8A:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = (__sinf(t * 6.2831853) * 1.0f) * (osc->value.f * -1.0f);
        *updateVal = alCents2Ratio(t);
        break;
    case 0x81:
    case 0x85:
    case 0x86:
        if (osc->phase == 0) {
            osc->phase = 1;
            *updateVal = osc->value.f;
        } else {
            osc->phase = 0;
            *updateVal = osc->value2.f;
        }
        ret = osc->period * 0x3E80;
        break;
    case 0x82:
    case 0x87:
        osc->time++;
        if (osc->time > osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = (t * 1.0f) * osc->value2.i;
        t = osc->value.i - t;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x83:
    case 0x88:
        osc->time++;
        if (osc->time > osc->period) {
            osc->time = 0;
        }
        t = (f32) osc->time / (f32) osc->period;
        t = (t * 1.0f) * osc->value2.i;
        t = (t * 1.0f) + osc->value.i;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x84:
    case 0x89:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
            osc->phase = (osc->phase + 1) & 3;
        }
        t = (f32) osc->time / (f32) osc->period;
        switch (osc->phase) {
        case 0:
            t = osc->value.f * t;
            break;
        case 1:
            t = (1.0f - t) * osc->value.f;
            break;
        case 2:
            t = -t * osc->value.f;
            break;
        case 3:
            t = (t - 1.0f) * osc->value.f;
            break;
        }
        *updateVal = alCents2Ratio(t);
        break;
    case 0xC9:
        osc->time++;
        if (osc->time >= osc->period) {
            osc->time = 0;
        }
        if (osc->phase != 0) {
            if (osc->time == 0) {
                osc->value.f = Audio_DepthToCents(0x61);
                osc->period = 0xE;
                *updateVal = 1.0f;
                ret = osc->phase << 14;
                osc->phase = 0;
            } else {
                t = (f32) osc->time / (f32) osc->period;
                t = osc->value.f - t * osc->value.f;
                *updateVal = alCents2Ratio(-1.0f * t);
            }
        } else {
            t = (f32) osc->time / (f32) osc->period;
            t = (__sinf(t * 6.2831853) * 1.0f) * osc->value.f;
            *updateVal = alCents2Ratio(t);
        }
        break;
    }
    return ret;
}


void Audio_StopOsc(void *oscState) {
    AudioOsc *osc = oscState;

    osc->next = sOscFreeList;
    sOscFreeList = osc;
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
    SfxHandle *sfx;
    SfxBankHeader *hdr;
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
    sSfxDefaultPan = AL_PAN_CENTER;
    sSfxDefaultFxMix = 0;
    sSfxMasterVolume = 0x7FFF;
    sSfxCurVolume = sSfxMasterVolume;
    sSfxActiveCount = 0;
    sSfxPaused = 0;
    sSfxFadeStep = 0.0f;
    for (n = 0; n < sSfxHandleCount; n++) {
        sfx = &sSfxHandles[n];
        sfx->state = 0;
        sfx->playerState = 0;
        sfx->flags = 0;
        sfx->sndpId = -1;
        sfx->priority = 0;
        sfx->volume = sSfxDefaultVolume;
        sfx->pan = sfx->scriptPan = sSfxDefaultPan;
        sfx->fxMix = sSfxDefaultFxMix;
        sfx->pitch = sfx->scriptPitch = sSfxDefaultPitch;
        sfx->pitchRatio = 1.0f;
        sfx->scriptRole = 0;
    }
    if (Sfx_Init3D() != 0) {
        return 1;
    }
    if (Sfx_LoadTable(4) != 0) {
        return 1;
    }
    switch (sSfxTable->type) {
    case SFX_TABLE_T1:
        if (sSfxBankRom == 0) {
            return 0;
        }
        n = sSfxTable->count;
        n = n * 8 + 4;
        if (Sfx_LoadTable(n) != 0) {
            return 1;
        }
        n = Sfx_LoadBankFile();
        if (n != 0) {
            return n - 1;
        }
        break;
    case SFX_TABLE_T2:
    case SFX_TABLE_T3:
        n = sSfxTable->count;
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
        hdr->soundsRom = (&sSfxTableRom)[0] + hdr->soundsRom;
        hdr->tblRom = (&sSfxTableRom)[0] + hdr->tblRom;
        n = Sfx_LoadSounds(hdr);
        if (n != 0) {
            return n - 1;
        }
        if (Sfx_LoadScripts(hdr) != 0) {
            return 1;
        }
        if (sSfxTable->type == SFX_TABLE_T2) {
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
        sSfxTable->count = Audio_CountBankSounds((ALBankFile *) sSfxSounds);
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
        sSfxTable->type = 0;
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
    if (((ALBankFile *) sSfxSounds)->revision != BANK_FILE_REVISION_B1) {
        sSfxBankRom = 0;
        return 1;
    }
    alBnkfNew((ALBankFile *) sSfxSounds, (u8 *) sSfxTblRom);
    return 0;
}

s32 Sfx_LoadSounds(SfxBankHeader *hdr) {
    u32 size;
    s32 i;
    ALSound *snd;
    ALWaveTable *wt;

    size = hdr->soundsSize;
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
    sSfxBankRom = hdr->soundsRom;
    Audio_DmaRead(sSfxBankRom, sSfxSounds, size);
    for (i = 0; i < hdr->soundCount; i++) {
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
        wt->base = (u8 *) ((u32) wt->base + hdr->tblRom);
        wt->waveInfo.adpcmWave.book = (ALADPCMBook *) ((u32) wt->waveInfo.adpcmWave.book + (u32) sSfxSounds);
        if (wt->waveInfo.adpcmWave.loop != NULL) {
            wt->waveInfo.adpcmWave.loop = (ALADPCMloop *) ((u32) wt->waveInfo.adpcmWave.loop + (u32) sSfxSounds);
        }
    }
    return 0;
}

s32 Sfx_LoadExtraTable(SfxBankHeader *hdr) {
    u32 size;

    if (hdr->extraRom == 0 || hdr->extraSize == 0) {
        return 1;
    }
    size = hdr->extraSize;
    if (size & 1) {
        size++;
    }
    sSfxExtraTable = AudioMgr_Alloc(size);
    if (sSfxExtraTable == NULL) {
        return 2;
    }
    hdr->extraRom += sSfxTableRom;
    Audio_DmaRead(hdr->extraRom, sSfxExtraTable, size);
    return 0;
}

s32 Sfx_LoadScripts(SfxBankHeader *hdr) {
    s16 size;
    s16 i;

    if (hdr->scriptRom == 0 || hdr->scriptSize == 0) {
        return 0;
    }
    size = hdr->scriptSize;
    if (size & 1) {
        size++;
    }
    sSfxScriptBank = AudioMgr_Alloc(size);
    if (sSfxScriptBank == NULL) {
        return 1;
    }
    hdr->scriptRom += sSfxTableRom;
    Audio_DmaRead(hdr->scriptRom, sSfxScriptBank, size);
    sSfxScriptBank->scriptOffsets = (u16 *) ((u32) sSfxScriptBank->scriptOffsets + (u32) sSfxScriptBank);
    sSfxScriptBank->envelopes = (u8 *) ((u32) sSfxScriptBank->envelopes + (u32) sSfxScriptBank);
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
    SfxHandle *sfx;

    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        sfx->flags |= SFX_HANDLE_VOLUME_DIRTY;
    }
}

void Sfx_StartHandle(s16 handle) {
    SfxHandle *sfx;
    SfxParams params;

    sfx = &sSfxHandles[handle];
    sfx->flags &= ~SFX_HANDLE_START_PENDING;
    sfx->state = 0;
    Sfx_GetParams(sfx->soundId, &params);
    sfx->sound = params.sound;
    if (sfx->sound != NULL) {
        sfx->sndpId = alSndpAllocate(sSndPlayer, sfx->sound);
        if (sfx->sndpId >= 0) {
            alSndpSetPriority(sSndPlayer, sfx->sndpId, sfx->priority + 0xB);
            Sfx_StartScript(params.scriptId, handle, sfx->scriptRole);
            Sfx_RunScript(handle);
            Sfx_AddEcho(handle, params.echoVolume);
            sfx->flags |= (SFX_HANDLE_PITCH_DIRTY | SFX_HANDLE_VOLUME_DIRTY | SFX_HANDLE_PAN_DIRTY | SFX_HANDLE_FXMIX_DIRTY);
            Sfx_ApplyHandleParams(handle);
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            alSndpPlay(sSndPlayer);
            sfx->state = 1;
        }
    }
}

SfxTableEntry *Sfx_GetParams(s16 soundId, SfxParams *params) {
    SfxTableEntry *entryT1;
    SfxTableEntry *entryT2;
    SfxExtra *extra;
    SfxTableEntry *entry;

    params->soundId = soundId;
    params->volume = 0x7F;
    params->pan = 0x40;
    params->scriptId = -1;
    params->flags = 0;
    params->fxMix = 0;
    params->echoVolume = 0;
    params->minVolume = 0;
    switch (sSfxTable->type) {
    case SFX_TABLE_T1:
        entry = entryT1 = &sSfxTable->entries[soundId];
        params->sound = Audio_GetBankSound((ALBankFile *) sSfxSounds, entryT1->param0, entryT1->param1, entryT1->param2);
        params->basePitch = (f32) entryT1->sampleRate / sAudioMgrConfig.outputRate;
        params->priority = entryT1->prioChannel;
        break;
    case SFX_TABLE_T2:
    case SFX_TABLE_T3:
        entry = entryT2 = &sSfxTable->entries[soundId];
        params->sound = (ALSound *) ((u32) sSfxSounds + (entryT2->soundIndex & 0x1FFF) * sizeof(ALSound));
        if (entryT2->soundIndex & 0x8000) {
            params->flags |= SFX_PARAM_FXMIX_LOCKED;
        }
        if (entryT2->soundIndex & 0x4000) {
            params->flags |= SFX_PARAM_STOP_ON_PAUSE;
        }
        if (entryT2->soundIndex & 0x2000) {
            params->flags |= SFX_PARAM_RETRIGGER_DELAY;
        }
        if (entryT2->param0 >= 0) {
            params->volume = entryT2->param1 & 0x7F;
            params->pan = entryT2->param0;
        } else if (sSfxScriptBank != NULL) {
            params->scriptId = ((entryT2->param0 & 0x7F) << 8) + (u8) entryT2->param1;
        }
        params->minVolume = entryT2->param2;
        params->basePitch = (f32) entryT2->sampleRate / sAudioMgrConfig.outputRate;
        params->priority = entryT2->prioChannel;
        if (sSfxTable->type != SFX_TABLE_T2) {
            extra = sSfxExtraTable;
            if (extra != NULL) {
                params->fxMix = extra[soundId].fxMix;
                params->echoVolume = extra[soundId].echoVolume;
            }
        }
        break;
    default:
        entry = NULL;
        params->sound = Audio_GetBankSoundByIndex((ALBankFile *) sSfxSounds, soundId);
        params->priority = 0x50;
        params->basePitch = 1.0f;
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

s16 Sfx_AllocHandle(SfxParams *params, s32 peek) {
    SfxHandle *sfx;
    s32 j;
    s32 handle;
    s16 ages[16];
    s16 handles[16];
    u8 pri;
    static u8 sSfxAgeCounter = 1;

    pri = (params->priority >> 4) & 0xF;
    handle = params->priority & 0xF;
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
        if (sfx->state == 1 && pri < sfx->priority) {
            return -1;
        }
        return handle;
    }
    for (handle = 0; handle < sSfxSharedHandleCount; handle++) {
        sfx = &sSfxHandles[handle];
        if (sfx->state != 1) {
            break;
        }
        ages[handle] = sfx->age;
        handles[handle] = handle;
    }
    if (handle == sSfxSharedHandleCount) {
        Sfx_SortByAge(ages, handles, 0, sSfxSharedHandleCount - 1);
        for (j = 0; j < sSfxSharedHandleCount; j++) {
            handle = handles[j];
            sfx = &sSfxHandles[handle];
            if (pri >= sfx->priority) {
                break;
            }
        }
        if (j == sSfxSharedHandleCount) {
            return -1;
        }
        pri = 0xFF;
    }
    if (peek == 0) {
        sfx->age = sSfxAgeCounter++;
        if (sSfxAgeCounter == 0) {
            if (pri == 0xFF) {
                sfx->age = sSfxSharedHandleCount;
                for (j = sSfxSharedHandleCount - 1; j >= 0; j--) {
                    if (handle != handles[j]) {
                        sSfxHandles[handles[j]].age = j;
                    }
                }
            } else {
                pri = 0;
                for (j = 0; j < sSfxSharedHandleCount; j++) {
                    sfx = &sSfxHandles[j];
                    if (sfx->state == 1) {
                        ages[pri] = sfx->age;
                        handles[pri] = j;
                        pri++;
                    }
                }
                Sfx_SortByAge(ages, handles, 0, pri - 1);
                sSfxHandles[handle].age = pri;
                for (j = pri - 1; j >= 0; j--) {
                    sSfxHandles[handles[j]].age = j;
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
    SfxHandle *sfx;
    f32 ratio;
    s16 vol;

    sfx = &sSfxHandles[handle];
    if (sfx->sndpId >= 0) {
        if (sfx->flags & SFX_HANDLE_PITCH_DIRTY) {
            ratio = alCents2Ratio(sfx->scriptPitch + sfx->pitch) * sfx->pitchRatio;
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            alSndpSetPitch(sSndPlayer, sfx->basePitch * ratio);
            sfx->flags &= ~SFX_HANDLE_PITCH_DIRTY;
        }
        if (sfx->flags & SFX_HANDLE_VOLUME_DIRTY) {
            vol = sfx->baseVolume * sfx->volume * sfx->distanceVolume / 16129;
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            alSndpSetVol(sSndPlayer, vol * sSfxCurVolume / 32767);
            sfx->flags &= ~SFX_HANDLE_VOLUME_DIRTY;
        }
        if (sfx->flags & SFX_HANDLE_FXMIX_DIRTY) {
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            alSndpSetFXMix(sSndPlayer, sfx->fxMix);
            sfx->flags &= ~SFX_HANDLE_FXMIX_DIRTY;
        }
        if (sfx->flags & SFX_HANDLE_PAN_DIRTY) {
            if (gAudioMono & 1) {
                alSndpSetSound(sSndPlayer, sfx->sndpId);
                alSndpSetPan(sSndPlayer, 0x40);
            } else {
                vol = sfx->pan + sfx->scriptPan - 0x40;
                if (vol < 0) {
                    vol = 0;
                }
                if (vol >= 0x80) {
                    vol = 0x7F;
                }
                alSndpSetSound(sSndPlayer, sfx->sndpId);
                alSndpSetPan(sSndPlayer, vol);
            }
            sfx->flags &= ~SFX_HANDLE_PAN_DIRTY;
        }
    }
}

void Sfx_Update(void) {
    SfxHandle *sfx;
    s16 prevSound;
    s16 i;

    prevSound = alSndpGetSound(sSndPlayer);
    sSfxActiveCount = 0;
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->sndpId >= 0) {
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            sfx->state = sfx->playerState = alSndpGetState(sSndPlayer);
            switch (sfx->state) {
            case 0:
                alSndpDeallocate(sSndPlayer, sfx->sndpId);
                sfx->sndpId = -1;
                sfx->flags &= ~SFX_HANDLE_KILL;
                break;
            case 2:
                if (sfx->flags & SFX_HANDLE_START_PENDING) {
                    sfx->state = 1;
                }
                sfx->flags &= ~SFX_HANDLE_KILL;
                sSfxActiveCount++;
                break;
            case 1:
                if (sfx->flags & SFX_HANDLE_KILL) {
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
        if ((sfx->flags & SFX_HANDLE_START_PENDING) && sfx->sndpId < 0) {
            Sfx_StartHandle(i);
            sSfxActiveCount++;
        }
        if (sfx->flags & (SFX_HANDLE_PITCH_DIRTY | SFX_HANDLE_VOLUME_DIRTY | SFX_HANDLE_PAN_DIRTY | SFX_HANDLE_FXMIX_DIRTY)) {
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
    SfxEcho *echo;

    if (sEchoSlotCount != 0) {
        for (i = 0; i < sEchoSlotCount; i++) {
            echo = &sEchoSlots[i];
            if (echo->soundId != sSfxHandles[handle].soundId) {
                continue;
            }
            if (echo->handle == handle) {
                echo->soundId = -1;
                return;
            }
        }
    }
}

void Sfx_ClearEchoes(void) {
    s32 i;

    if (sEchoSlotCount != 0) {
        for (i = 0; i < sEchoSlotCount; i++) {
            sEchoSlots[i].soundId = -1;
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
        SfxEcho *echo;
        SfxHandle *sfx;

        if (sSfxHandles[handle].flags & SFX_HANDLE_IS_ECHO) {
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
                if (echo->soundId >= 0 && echo->handle == handle) {
                    slot = i;
                    break;
                }
            }
            if (vol == 0) {
                if (i < sEchoSlotCount) {
                    sEchoSlots[slot].soundId = -1;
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
        echo->soundId = sfx->soundId;
        echo->handle = handle;
        echo->volume = sfx->volume;
        echo->distanceVolume = sfx->distanceVolume;
        echo->pan = sfx->pan;
        echo->firstVolume = vol;
        echo->delay = sEchoDelay;
        echo->count = sEchoCount;
    }
}

void Sfx_UpdateEchoes(void) {
    s32 i;
    SfxEcho *echo;
    s16 handle;
    s16 newHandle;
    s32 isShared;

    if (sEchoSlotCount != 0) {
        for (i = 0; i < sEchoSlotCount; i++) {
            echo = &sEchoSlots[i];
            if (echo->soundId < 0) {
                continue;
            }
            echo->delay--;
            if (echo->delay != 0) {
                continue;
            }
            echo->count--;
            if (echo->count == 0) {
                echo->soundId = -1;
                continue;
            }
            handle = echo->handle;
            if (sSfxSharedHandleCount >= 2 && handle < sSfxSharedHandleCount) {
                isShared = 1;
            } else {
                isShared = 0;
            }
            if (!isShared && (sSfxHandles[handle].flags & SFX_HANDLE_START_PENDING)) {
                echo->soundId = -1;
                continue;
            }
            if (echo->count + 1 == sEchoCount) {
                echo->volume = echo->volume * sEchoFirstDecay * echo->firstVolume / 127.0f;
            } else {
                echo->volume = echo->volume * sEchoDecay;
            }
            if (echo->volume >= 6) {
                if (isShared) {
                    sSfxHandles[handle].priority++;
                    newHandle = Sfx_Play(echo->soundId);
                    sSfxHandles[handle].priority--;
                } else {
                    newHandle = Sfx_Play(echo->soundId);
                }
                if (newHandle < 0) {
                    echo->soundId = -1;
                    continue;
                }
                Sfx_SetVolume(newHandle, echo->volume);
                Sfx_SetPan(newHandle, echo->pan);
                sSfxHandles[newHandle].distanceVolume = echo->distanceVolume;
                echo->delay = sEchoDelay;
                sSfxHandles[newHandle].flags |= SFX_HANDLE_IS_ECHO;
            } else {
                echo->soundId = -1;
            }
        }
    }
}

void Sfx_StartScript(s16 scriptId, s16 handle, s8 mode) {
    SfxScript *script;
    u16 *offsets;

    if (sSfxScriptBank != NULL) {
        script = &sSfxScripts[handle];
        if (mode != 3) {
            script->parent = -1;
        }
        script->flags = 0;
        script->scriptId = scriptId;
        if (scriptId >= 0) {
            offsets = sSfxScriptBank->scriptOffsets;
            script->pc = (u8 *) sSfxScriptBank + offsets[scriptId];
            script->wait = 0;
            script->childCount = 0;
            script->loopCount = 0;
            script->sweepOn = 0;
            script->pitch = 0;
            script->volume = 0x7F;
            script->pan = 0x40;
            script->skipCount = 0;
            script->vibratoScale = 1.0f;
            script->envScale = 1.0f;
        }
    }
}

void Sfx_RunScript(s16 handle) {
    SfxScript *script;
    SfxHandle *sfx;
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
    if (script->scriptId < 0) {
        return;
    }
    if (sSfxScriptFrameSkip != 0) {
        if (script->skipCount != 0) {
            script->skipCount--;
            return;
        }
        script->skipCount = sSfxScriptFrameSkip;
    }
    sfx = &sSfxHandles[handle];
    pc = script->pc;
    while (script->wait == 0) {
        op = pc[0];
        script->wait = (pc[1] << 8) + pc[2];
        pc += 3;
        switch (op - 0x80) {
        case SFX_SCRIPT_OP_WAIT - 0x80:
            break;
        case SFX_SCRIPT_OP_PLAY_CHILD - 0x80:
            n = (pc[0] << 8) + pc[1];
            pc += 2;
            if (n == sfx->soundId) {
                break;
            }
            if (script->parent >= 0) {
                break;
            }
            if (script->childCount >= 3) {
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
            script->children[script->childCount] = n;
            script->childCount++;
            sSfxHandles[n].scriptRole = 3;
            sSfxScripts[n].parent = handle;
            sSfxHandles[n].volume = sfx->volume;
            sSfxHandles[n].distanceVolume = sfx->distanceVolume;
            sSfxHandles[n].pan = sfx->pan;
            sSfxHandles[n].pitch = sfx->pitch;
            sSfxHandles[n].fxMix = sfx->fxMix;
            break;
        case SFX_SCRIPT_OP_LOOP - 0x80:
            loopCount = &script->loopCount;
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
        case SFX_SCRIPT_OP_JUMP - 0x80:
            pc = pc + (s16) ((pc[0] << 8) + pc[1]) - 3;
            break;
        case SFX_SCRIPT_OP_SET_VIBRATO - 0x80:
            script->vibratoShape = pc[0];
            script->vibratoRate = pc[1];
            script->vibratoDepth = pc[2];
            pc += 3;
            break;
        case SFX_SCRIPT_OP_SET_VIBRATO_SCALE - 0x80:
            n = (pc[0] << 8) + pc[1];
            pc += 2;
            script->vibratoScale = n / 100.0f;
            break;
        case SFX_SCRIPT_OP_SET_VOLUME - 0x80:
            script->volume = *pc++;
            break;
        case SFX_SCRIPT_OP_ADD_VOLUME - 0x80:
            script->volume += (s8) *pc++;
            break;
        case SFX_SCRIPT_OP_SET_PAN - 0x80:
            script->pan = *pc++;
            break;
        case SFX_SCRIPT_OP_ADD_PAN - 0x80:
            script->pan += (s8) *pc++;
            break;
        case SFX_SCRIPT_OP_PAN_SWEEP - 0x80:
            op = *pc++;
            if (op & 1) {
                script->flags |= 8;
            } else {
                script->flags |= 0x10;
            }
            script->panSweepFrames = (pc[0] << 8) + pc[1];
            pc += 2;
            script->panSweepValue = script->panSweepFrames * script->pan / 127;
            break;
        case SFX_SCRIPT_OP_SET_PITCH - 0x80:
            script->pitch = (pc[0] << 8) + pc[1];
            pc += 2;
            break;
        case SFX_SCRIPT_OP_ADD_PITCH - 0x80:
            script->pitch += (s16) ((pc[0] << 8) + pc[1]);
            pc += 2;
            break;
        case SFX_SCRIPT_OP_VIBRATO - 0x80:
            op = *pc++;
            if (op != 0) {
                script->vibratoPhase = 0;
                script->randomValue = -200.0f;
                script->vibratoPeriod = 0x105 - script->vibratoRate;
                script->vibratoCents = Audio_DepthToCents(script->vibratoDepth);
                script->vibratoTime = 0;
                script->flags |= 2;
            } else {
                script->flags &= ~2;
            }
            break;
        case SFX_SCRIPT_OP_PITCH_SWEEP - 0x80:
            script->sweepOn = pc[0];
            script->sweepCents = (pc[1] << 8) + pc[2];
            script->sweepFrames = (pc[3] << 8) + pc[4];
            script->sweepTime = 0;
            pc += 5;
            break;
        case SFX_SCRIPT_OP_PITCH_ENVELOPE - 0x80:
            script->envStart = script->envPc = sSfxScriptBank->envelopes + ((u16 *) sSfxScriptBank->envelopes)[pc[0]];
            script->envDelay = (pc[1] << 8) + pc[2];
            script->envBase = (pc[3] << 8) + pc[4];
            script->envCount = 0;
            script->envValue = 0;
            script->flags |= 0x20;
            pc += 5;
            break;
        case SFX_SCRIPT_OP_PITCH_ENVELOPE_SCALE - 0x80:
            n = (pc[0] << 8) + pc[1];
            pc += 2;
            script->envScale = n / 100.0f;
            break;
        case SFX_SCRIPT_OP_PITCH_ENVELOPE_OFF - 0x80:
            script->flags &= ~0x20;
            break;
        case SFX_SCRIPT_OP_SET_FXMIX - 0x80:
            sfx->fxMix = *pc++;
            sfx->flags |= SFX_HANDLE_FXMIX_DIRTY;
            break;
        case SFX_SCRIPT_OP_END_ALL - 0x80:
            script->flags |= 0x100;
        case SFX_SCRIPT_OP_END - 0x80:
            script->flags |= 0x200;
            script->scriptId = -1;
            script->wait = 1;
            break;
        default:
            script->flags |= 0x300;
            script->scriptId = -1;
            script->wait = 1;
            break;
        }
    }
    script->wait--;
    script->pc = pc;
    Sfx_ScriptUpdatePitch(sfx, script);
    Sfx_ScriptUpdatePan(sfx, script);
    Sfx_ScriptUpdateVolume(sfx, script);
    if (script->flags & 0x100) {
        while (script->childCount > 0) {
            script->childCount--;
            n = script->children[script->childCount];
            if (sSfxScripts[n].parent != handle) {
                continue;
            }
            sfx = &sSfxHandles[n];
            if (sfx->state != 1) {
                continue;
            }
            if (sfx->flags & SFX_HANDLE_START_PENDING) {
                sfx->flags &= ~SFX_HANDLE_START_PENDING;
                sfx->state = sfx->playerState;
            } else if (sfx->sndpId >= 0) {
                alSndpSetSound(sSndPlayer, sfx->sndpId);
                alSndpStop(sSndPlayer);
                sfx->flags |= SFX_HANDLE_KILL;
            }
            sfx->scriptRole = 0;
            Sfx_StopScript(n);
        }
        sfx = &sSfxHandles[handle];
        if (sfx->sndpId >= 0) {
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            alSndpStop(sSndPlayer);
            sfx->flags |= SFX_HANDLE_KILL;
        }
        sfx->scriptRole = 0;
    }
}

s16 Sfx_PeekHandle(s16 soundId) {
    SfxParams params;
    s16 handle;

    if (soundId >= sSfxTable->count || soundId < 0) {
        return -1;
    }
    Sfx_GetParams(soundId, &params);
    handle = Sfx_AllocHandle(&params, 1);
    return handle;
}

void Sfx_StopScript(s16 handle) {
    SfxScript *script;

    script = &sSfxScripts[handle];
    script->scriptId = -1;
    script->flags = 0;
}

void Sfx_ScriptUpdatePitch(SfxHandle *sfx, SfxScript *script) {
    f32 cents;
    f32 t;
    f32 half;
    s16 phase;
    s32 d;

    cents = 0.0f;
    if (script->flags & 2) {
        switch (script->vibratoShape) {
        case VIBRATO_SINE:
            script->vibratoTime += 2;
            if (script->vibratoTime >= script->vibratoPeriod) {
                script->vibratoTime = 0;
            } else {
                t = (f32) script->vibratoTime / script->vibratoPeriod;
                cents = __sinf(t * 6.2831853) * script->vibratoCents * script->vibratoScale;
            }
            break;
        case VIBRATO_TRIANGLE:
            d = script->vibratoPeriod / 4;
            if (script->vibratoTime >= d) {
                script->vibratoPhase++;
                if (script->vibratoPhase >= 4) {
                    script->vibratoPhase = 0;
                }
                script->vibratoTime = 0;
                d = script->vibratoPeriod / 4;
            }
            t = (f32) script->vibratoTime / d;
            phase = script->vibratoPhase;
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
            cents = script->vibratoCents * t * script->vibratoScale;
            script->vibratoTime += 2;
            break;
        case VIBRATO_SAW:
            if (script->vibratoTime >= script->vibratoPeriod) {
                script->vibratoTime = 0;
            }
            half = script->vibratoPeriod * 0.5f;
            t = script->vibratoTime - half;
            cents = script->vibratoCents * (t / half) * script->vibratoScale;
            script->vibratoTime += 2;
            break;
        case VIBRATO_SQUARE:
            if (script->vibratoTime >= script->vibratoPeriod) {
                script->vibratoTime = 0;
                script->vibratoPhase = ~script->vibratoPhase;
            }
            if (script->vibratoPhase == 0) {
                cents = script->vibratoCents * script->vibratoScale;
            } else {
                cents = script->vibratoCents * -script->vibratoScale;
            }
            script->vibratoTime += 2;
            break;
        case VIBRATO_RANDOM:
            if (script->vibratoTime >= script->vibratoPeriod / 2 || script->randomValue == -200.0f) {
                script->vibratoTime = 0;
                script->randomValue = (f32) (100 - guRandom() % 200) / 100.0f;
            }
            cents = script->vibratoCents * script->randomValue * script->vibratoScale;
            script->vibratoTime += 2;
            break;
        }
    }
    if (script->sweepOn == 1) {
        script->sweepTime++;
        if (script->sweepTime >= script->sweepFrames) {
            script->sweepOn = 0;
            script->pitch += script->sweepCents;
            cents = 0.1f;
        } else {
            t = (f32) script->sweepTime / script->sweepFrames;
            cents = script->sweepCents * t + cents;
        }
    }
    if (script->flags & 0x20) {
        if (script->envDelay != 0) {
            script->envDelay--;
        } else {
            if (script->envCount == 0) {
                script->envCount = (s8) script->envPc[0];
                if (script->envCount == 0) {
                    script->envPc = script->envStart;
                    script->envCount = (s8) script->envPc[0];
                }
                script->envStep = (script->envPc[1] << 8) + script->envPc[2];
                script->envStep = script->envStep * script->envScale;
                script->envPc += 3;
            }
            if (script->envCount == -0x80) {
                cents += script->envBase + script->envValue;
            } else if (script->envCount > 0) {
                script->envCount--;
                script->envValue = script->envStep;
                cents += script->envBase + script->envStep;
            } else {
                script->envCount++;
                script->envValue += script->envStep;
                cents += script->envBase + script->envValue;
            }
        }
    }
    cents += script->pitch;
    if (cents > 1200.0f) {
        cents = 1200.0f;
    }
    d = cents;
    if (sfx->scriptPitch != (s16) d) {
        sfx->scriptPitch = d;
        sfx->flags |= SFX_HANDLE_PITCH_DIRTY;
    }
}

void Sfx_ScriptUpdatePan(SfxHandle *sfx, SfxScript *script) {
    s16 pan;

    Audio_ClampS16(&script->pan, 0x7F);
    if (script->flags & 0x18) {
        if (script->flags & 8) {
            script->panSweepValue++;
            if (script->panSweepValue >= script->panSweepFrames) {
                script->panSweepValue = script->panSweepFrames;
                script->flags &= ~8;
            }
        } else {
            script->panSweepValue--;
            if (script->panSweepValue <= 0) {
                script->panSweepValue = 0;
                script->flags &= ~0x10;
            }
        }
        pan = script->panSweepValue * 127.0f / script->panSweepFrames;
        Audio_ClampS16(&pan, 0x7F);
        script->pan = (u8) pan;
    }
    if (sfx->scriptPan != script->pan) {
        sfx->scriptPan = script->pan;
        sfx->flags |= SFX_HANDLE_PAN_DIRTY;
    }
}

void Sfx_ScriptUpdateVolume(SfxHandle *sfx, SfxScript *script) {
    s16 vol;

    Audio_ClampS16(&script->volume, 0x7F);
    vol = Audio_ExpandVolume(script->volume);
    if (vol != sfx->baseVolume) {
        sfx->baseVolume = vol;
        sfx->flags |= SFX_HANDLE_VOLUME_DIRTY;
    }
}

void Sfx_SetChildrenVolume(s16 handle, s8 vol) {
    SfxScript *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->childCount;
    while (i > 0) {
        i--;
        child = script->children[i];
        if (sSfxScripts[child].parent == handle) {
            Sfx_SetVolume(child, vol);
        }
    }
}

void Sfx_SetChildrenPan(s16 handle, u8 pan) {
    SfxScript *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->childCount;
    while (i > 0) {
        i--;
        child = script->children[i];
        if (sSfxScripts[child].parent == handle) {
            Sfx_SetPan(child, pan);
        }
    }
}

void Sfx_SetChildrenPitch(s16 handle, s16 pitch) {
    SfxScript *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->childCount;
    while (i > 0) {
        i--;
        child = script->children[i];
        if (sSfxScripts[child].parent == handle) {
            Sfx_SetPitch(child, pitch);
        }
    }
}

void Sfx_SetChildrenFxMix(s16 handle, s8 fxMix) {
    SfxScript *script;
    s16 i;
    s16 child;

    script = &sSfxScripts[handle];
    i = script->childCount;
    while (i > 0) {
        i--;
        child = script->children[i];
        if (sSfxScripts[child].parent == handle) {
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
    SfxHandle *sfx;
    SfxPosition *pos;
    SfxParams params;
    s16 handle;

    if (sSfxBankRom == 0) {
        return -1;
    }
    if (soundId >= sSfxTable->count || soundId < 0) {
        return -1;
    }
    Sfx_GetParams(soundId, &params);
    if (sSfxTable->type == SFX_TABLE_T1 || sSfxTable->type == SFX_TABLE_T2 || sSfxTable->type == SFX_TABLE_T3) {
        handle = Sfx_AllocHandle(&params, 0);
        if (handle < 0) {
            return -1;
        }
    } else {
        handle = params.priority & 0xF;
    }
    sfx = &sSfxHandles[handle];
    if (sfx->state == 1 && !(sfx->flags & SFX_HANDLE_START_PENDING)) {
        Sfx_Kill(handle);
    } else {
        sfx->flags = 0;
    }
    sfx->soundId = soundId;
    sfx->volume = sSfxDefaultVolume;
    sfx->baseVolume = Audio_ExpandVolume(params.volume);
    sfx->distanceVolume = 0x7F;
    sfx->pan = sSfxDefaultPan;
    sfx->scriptPan = params.pan;
    sfx->pitch = sSfxDefaultPitch;
    sfx->scriptPitch = 0;
    sfx->pitchRatio = 1.0f;
    sfx->basePitch = params.basePitch;
    sfx->state = 1;
    sfx->priority = (params.priority >> 4) & 0xF;
    if (params.fxMix != 0) {
        sfx->fxMix = params.fxMix;
    } else {
        sfx->fxMix = sSfxDefaultFxMix;
    }
    pos = &sSfxPositions[handle];
    pos->sourceSpeed = 0.0f;
    pos->listenerSpeed = 0.0f;
    pos->minVolume = params.minVolume;
    pos->lastDist = -1.0f;
    if (params.scriptId < 0) {
        sfx->scriptRole = 1;
    } else {
        sfx->scriptRole = 2;
    }
    sfx->flags = sfx->flags | SFX_HANDLE_START_PENDING | params.flags;
    return handle;
}

void Sfx_Kill(s16 handle) {
    SfxHandle *sfx;
    SfxScript *script;
    s16 child;

    sfx = &sSfxHandles[handle];
    if (sfx->sndpId >= 0) {
        alSndpSetSound(sSndPlayer, sfx->sndpId);
        alSndpStop(sSndPlayer);
        sfx->flags = SFX_HANDLE_KILL;
        if (sfx->scriptRole == 2) {
            script = &sSfxScripts[handle];
            while (script->childCount > 0) {
                script->childCount--;
                child = script->children[script->childCount];
                if (sSfxScripts[child].parent != handle) {
                    continue;
                }
                sfx = &sSfxHandles[child];
                if (sfx->state != 1) {
                    continue;
                }
                if (sfx->flags & SFX_HANDLE_START_PENDING) {
                    sfx->flags &= ~SFX_HANDLE_START_PENDING;
                    sfx->state = sfx->playerState;
                } else if (sfx->sndpId >= 0) {
                    alSndpSetSound(sSndPlayer, sfx->sndpId);
                    alSndpStop(sSndPlayer);
                    sfx->flags |= SFX_HANDLE_KILL;
                }
                sfx->scriptRole = 0;
                Sfx_StopScript(child);
            }
        }
        sSfxHandles[handle].scriptRole = 0;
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
    SfxHandle *sfx;

    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 0 && sfx->soundId == soundId) {
            return i;
        }
    }
    return -1;
}


s32 Sfx_GetActiveCount(void) {
    return sSfxActiveCount;
}

s32 Sfx_GetHandleState(s16 handle) {
    SfxHandle *sfx;

    sfx = &sSfxHandles[handle];
    if (sSfxPaused != 0 && sfx->state != 0) {
        return 0x100;
    }
    if (sfx->flags & SFX_HANDLE_START_PENDING) {
        return 0x200;
    }
    return sfx->state;
}



s16 Sfx_GetCount(void) {
    if (sSfxBankRom == 0) {
        return 0;
    }
    return sSfxTable->count;
}

void Sfx_StopAll(void) {
    s16 i;
    SfxHandle *sfx;

    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        if (sfx->flags & SFX_HANDLE_START_PENDING) {
            sfx->flags &= ~SFX_HANDLE_START_PENDING;
            sfx->state = sfx->playerState;
        } else if (sfx->sndpId >= 0) {
            alSndpSetSound(sSndPlayer, sfx->sndpId);
            alSndpStop(sSndPlayer);
            sfx->flags |= SFX_HANDLE_KILL;
        }
        if (sSfxScriptBank != NULL) {
            Sfx_StopScript(i);
        }
        sfx->scriptRole = 0;
    }
    Sfx_ClearEchoes();
}

void Sfx_Stop(s16 handle) {
    SfxHandle *sfx;
    SfxScript *script;
    s16 child;

    sfx = &sSfxHandles[handle];
    if (sfx->state == 1) {
        if (sfx->flags & SFX_HANDLE_START_PENDING) {
            sfx->flags &= ~SFX_HANDLE_START_PENDING;
            sfx->state = sfx->playerState;
        } else {
            if (sfx->sndpId >= 0) {
                alSndpSetSound(sSndPlayer, sfx->sndpId);
                alSndpStop(sSndPlayer);
                sfx->flags |= SFX_HANDLE_KILL;
            }
            if (sfx->scriptRole == 2) {
                script = &sSfxScripts[handle];
                while (script->childCount > 0) {
                    script->childCount--;
                    child = script->children[script->childCount];
                    if (sSfxScripts[child].parent != handle) {
                        continue;
                    }
                    sfx = &sSfxHandles[child];
                    if (sfx->state != 1) {
                        continue;
                    }
                    if (sfx->flags & SFX_HANDLE_START_PENDING) {
                        sfx->flags &= ~SFX_HANDLE_START_PENDING;
                        sfx->state = sfx->playerState;
                    } else if (sfx->sndpId >= 0) {
                        alSndpSetSound(sSndPlayer, sfx->sndpId);
                        alSndpStop(sSndPlayer);
                        sfx->flags |= SFX_HANDLE_KILL;
                    }
                    sfx->scriptRole = 0;
                    Sfx_StopScript(child);
                }
            }
        }
        sSfxHandles[handle].scriptRole = 0;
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
    SfxHandle *sfx;

    if (sSfxPaused == 0) {
        sSfxPaused = 1;
        for (i = 0; i < sSfxHandleCount; i++) {
            sfx = &sSfxHandles[i];
            if (sfx->state != 1) {
                continue;
            }
            if (sfx->flags & SFX_HANDLE_STOP_ON_PAUSE) {
                Sfx_Stop(i);
            } else if (sfx->sndpId >= 0) {
                alSndpSetSound(sSndPlayer, sfx->sndpId);
                alSndpSetVol(sSndPlayer, 0);
            }
        }
    }
}

void Sfx_Resume(s16 fadeInFrames) {
    s32 i;
    SfxHandle *sfx;

    if (sSfxPaused != 0) {
        for (i = 0; i < sSfxHandleCount; i++) {
            sfx = &sSfxHandles[i];
            if (sfx->state != 1) {
                continue;
            }
            sfx->flags |= SFX_HANDLE_VOLUME_DIRTY;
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
    SfxHandle *sfx;
    SfxPosition *pos;
    f32 d;
    s16 vol;
    u8 pan;
    f32 sourceSpeed;

    pos = &sSfxPositions[handle];
    sfx = &sSfxHandles[handle];
    if (sfx->state == 1) {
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
            if (vol < (pos->minVolume & 0x7F)) {
                if (pos->minVolume & 0x80) {
                    vol = pos->minVolume & 0x7F;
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
        if (pos->listenerSpeed + pos->sourceSpeed != 0.0f) {
            d = pos->listenerSpeed * sSfxDopplerScale;
            sourceSpeed = pos->sourceSpeed * sSfxDopplerScale;
            if (pos->lastDist >= 0.0f && pos->lastDist < dist) {
                d *= -1.0f;
                sourceSpeed *= -1.0f;
                if (pos->rampCount < sSfxDopplerRampFrames) {
                    pos->rampCount += dist - pos->lastDist;
                    sourceSpeed += -sourceSpeed * 2 * ((f32) (sSfxDopplerRampFrames - pos->rampCount) / sSfxDopplerRampFrames);
                }
            } else {
                pos->rampCount = 0;
            }
            d = (sSpeedOfSound - d) / (sSpeedOfSound - sourceSpeed);
            Sfx_SetPitchRatio(handle, d);
        }
        pos->lastDist = dist;
    }
}

void Sfx_SetDistanceVolume(s16 handle, s8 vol) {
    SfxHandle *sfx;
    SfxScript *script;
    s16 i;
    s16 child;

    sfx = &sSfxHandles[handle];
    if (!(sfx->flags & SFX_HANDLE_START_PENDING)) {
        sfx->flags |= SFX_HANDLE_VOLUME_DIRTY;
        if (sfx->scriptRole == 2) {
            script = &sSfxScripts[handle];
            i = script->childCount;
            while (i > 0) {
                i--;
                child = script->children[i];
                if (sSfxScripts[child].parent == handle) {
                    sSfxHandles[child].distanceVolume = vol;
                    sSfxHandles[child].flags |= SFX_HANDLE_VOLUME_DIRTY;
                }
            }
        }
    }
    sfx->distanceVolume = vol;
}

void Sfx_SetPitchRatio(s16 handle, f32 ratio) {
    SfxHandle *sfx;
    SfxScript *script;
    s16 i;
    s16 child;

    if (ratio < 0.0f) {
        return;
    }
    sfx = &sSfxHandles[handle];
    if (!(sfx->flags & SFX_HANDLE_START_PENDING)) {
        sfx->flags |= SFX_HANDLE_PITCH_DIRTY;
        if (sfx->scriptRole == 2) {
            script = &sSfxScripts[handle];
            i = script->childCount;
            while (i > 0) {
                i--;
                child = script->children[i];
                if (sSfxScripts[child].parent == handle) {
                    sSfxHandles[child].pitchRatio = ratio;
                    sSfxHandles[child].flags |= SFX_HANDLE_PITCH_DIRTY;
                }
            }
        }
    }
    sfx->pitchRatio = ratio;
}

void Sfx_SetDopplerSpeeds(s16 handle, f32 listenerSpeed, f32 sourceSpeed) {
    sSfxPositions[handle].listenerSpeed = listenerSpeed;
    if (sourceSpeed < 0.0f) {
        sSfxPositions[handle].sourceSpeed = -sourceSpeed;
    } else {
        sSfxPositions[handle].sourceSpeed = sourceSpeed;
    }
}

void Sfx_SetVolume(s16 handle, s8 vol) {
    SfxHandle *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->state == 1) {
        if (!(sfx->flags & SFX_HANDLE_START_PENDING)) {
            sfx->flags |= SFX_HANDLE_VOLUME_DIRTY;
            if (sfx->scriptRole == 2) {
                Sfx_SetChildrenVolume(handle, vol);
            }
        }
        sfx->volume = vol;
    }
}

void Sfx_SetPan(s16 handle, u8 pan) {
    SfxHandle *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->state == 1) {
        if (pan >= 0x80) {
            pan = 0x7F;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING)) {
            sfx->flags |= SFX_HANDLE_PAN_DIRTY;
            if (sfx->scriptRole == 2) {
                Sfx_SetChildrenPan(handle, pan);
            }
        }
        sfx->pan = pan;
    }
}

void Sfx_SetPitch(s16 handle, s16 pitch) {
    SfxHandle *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->state == 1) {
        if (pitch > 0x4B0) {
            pitch = 0x4B0;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING)) {
            sfx->flags |= SFX_HANDLE_PITCH_DIRTY;
            if (sfx->scriptRole == 2) {
                Sfx_SetChildrenPitch(handle, pitch);
            }
        }
        sfx->pitch = pitch;
    }
}

void Sfx_SetFxMix(s16 handle, s8 fxMix) {
    SfxHandle *sfx;

    sfx = &sSfxHandles[handle];
    if (sfx->state == 1 && !(sfx->flags & SFX_HANDLE_FXMIX_LOCKED)) {
        if (fxMix < 0) {
            fxMix = 0;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING)) {
            sfx->flags |= SFX_HANDLE_FXMIX_DIRTY;
            if (sfx->scriptRole == 2) {
                Sfx_SetChildrenFxMix(handle, fxMix);
            }
        }
        sfx->fxMix = fxMix;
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
    SfxHandle *sfx;

    sSfxDefaultVolume = vol;
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING) && sfx->volume != sSfxDefaultVolume) {
            sfx->flags |= SFX_HANDLE_VOLUME_DIRTY;
        }
        sfx->volume = sSfxDefaultVolume;
    }
}

void Sfx_SetDefaultPan(u8 pan) {
    s32 i;
    SfxHandle *sfx;

    if (pan >= 0x80) {
        pan = 0x7F;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING) && sfx->pan != pan) {
            sfx->flags |= SFX_HANDLE_PAN_DIRTY;
        }
        sfx->pan = pan;
    }
    sSfxDefaultPan = pan;
}

void Sfx_SetDefaultPitch(s16 pitch) {
    s32 i;
    SfxHandle *sfx;

    if (pitch > 0x4B0) {
        pitch = 0x4B0;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING) && pitch != sfx->pitch) {
            sfx->flags |= SFX_HANDLE_PITCH_DIRTY;
        }
        sfx->pitch = pitch;
    }
    sSfxDefaultPitch = pitch;
}

void Sfx_SetDefaultFxMix(s8 fxMix) {
    s32 i;
    SfxHandle *sfx;

    if (fxMix < 0) {
        fxMix = 0;
    }
    for (i = 0; i < sSfxHandleCount; i++) {
        sfx = &sSfxHandles[i];
        if (sfx->state != 1) {
            continue;
        }
        if (sfx->flags & SFX_HANDLE_FXMIX_LOCKED) {
            continue;
        }
        if (!(sfx->flags & SFX_HANDLE_START_PENDING) && sfx->fxMix != (u8) fxMix) {
            sfx->flags |= SFX_HANDLE_FXMIX_DIRTY;
        }
        sfx->fxMix = fxMix;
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
    SfxParams params;
    s32 ret;

    if (sSfxBankRom == 0) {
        return -1;
    }
    if (soundId >= sSfxTable->count || soundId < 0) {
        return -1;
    }
    Sfx_GetParams(soundId, &params);
    ret = (params.flags & SFX_PARAM_RETRIGGER_DELAY) ? 1 : 0;
    return ret;
}
