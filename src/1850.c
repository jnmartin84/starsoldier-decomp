#include "common.h"

extern u8 D_9F130[];
extern u8 D_205280[];
extern u8 D_8039F300[];
f32 __cosf(f32);
void Sound_StopTracked(s16 soundId);

void Sound_ClearTracked(void);
void Sound_ClearFading(void);
void Sound_ClearPanning(void);
void Sound_ClearDucking(void);
void Sound_StopAll(void);

SoundCooldown sSoundCooldowns[SFX_HANDLE_COUNT];
TrackedSound sTrackedSounds[TRACKED_SOUND_COUNT];
FadingSound sFadingSounds[FADING_SOUND_COUNT];
PanningSound sPanningSounds[PANNING_SOUND_COUNT];
s16 sDuckingSounds[DUCKING_SOUND_COUNT];

u8 Sound_GetMusicChannelVolume(u8 chan) {
    MusicChannelState info;

    info.volume = 0;
    Music_GetChannelState(chan, &info);
    return info.volume;
}

void Sound_ClearCooldowns(void) {
    SoundCooldown *entry;
    s16 i;

    entry = sSoundCooldowns;
    for (i = 0; i < SFX_HANDLE_COUNT; i++, entry++) {
        entry->soundId = SFX_NONE;
        entry->frames = 0;
    }
}

void Sound_UpdateCooldowns(void) {
    SoundCooldown *entry;
    s16 i;

    entry = sSoundCooldowns;
    for (i = 0; i < SFX_HANDLE_COUNT; i++) {
        if (entry->frames > 0) {
            entry->frames -= TIME_STEP;
        }
        entry++;
    }
}

void Sound_StartCooldown(s16 soundId) {
    s16 handle;
    SoundCooldown *entry;

    handle = Sfx_FindHandle(soundId);
    if (handle >= 0 && handle < SFX_HANDLE_COUNT) {
        entry = &sSoundCooldowns[handle];
        entry->soundId = soundId;
        if (Sfx_HasRetriggerDelay(soundId) != 0) {
            entry->frames = 6;
        } else {
            entry->frames = 0;
        }
    }
}

void Sound_Play(s16 soundId) {

    s16 handle;


    handle = Sfx_FindHandle(soundId);
    if (handle == -1 || sSoundCooldowns[handle].frames <= 0) {
        if (soundId == SFX_LOOP_1D8 || soundId == SFX_LOOP_1D9 || soundId == SFX_LOOP_246) {
            handle = Sfx_FindHandle(soundId);
            if (handle >= 0 && handle < SFX_HANDLE_COUNT && soundId == sSoundCooldowns[handle].soundId) {
                return;
            }
        }
        Sfx_Play(soundId);
        Sound_StartCooldown(soundId);
    }
}

void Sound_GetPanAndDistance(Vec3 *pos, f32 *outPan, f32 *outDist, f32 *prevPan) {
    f32 pan;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 dist;
    s32 sign;

    x = pos->x;
    y = pos->y;
    z = pos->z;
    w = gGfx.viewProjMtx[0][3] * x + gGfx.viewProjMtx[1][3] * y + gGfx.viewProjMtx[2][3] * z + gGfx.viewProjMtx[3][3];
    if (w == 0) {
        w = 0;
    } else {
        w = 1.0f / w;
    }
    pan = (gGfx.viewProjMtx[0][0] * x + gGfx.viewProjMtx[1][0] * y + gGfx.viewProjMtx[2][0] * z + gGfx.viewProjMtx[3][0]) * w;
    if ((pan < 0.0f ? -pan : pan) > 1.0f) {
        if (prevPan != NULL) {
            pan = *prevPan / 90.0f;
        } else {
            sign = (pan < 0.0f) ? -1 : 1;
            pan = sign;
        }
    }
    pan *= 90.0f;
    dist = Math_Sqrtf(Math_Vec3DistSq(&gGfx.position, pos));
    *outPan = pan;
    *outDist = dist;
}

void Sound_PlayAt(s16 soundId, Vec3 *pos) {
    s16 handle;
    f32 pan;
    f32 dist;

    handle = Sfx_FindHandle(soundId);
    if (handle == -1 || sSoundCooldowns[handle].frames <= 0) {
        Sound_GetPanAndDistance(pos, &pan, &dist, NULL);
        Sfx_PlayAt(soundId, pan, dist);
        Sound_StartCooldown(soundId);
    }
}

void Sound_SetDistanceModel(f32 volNear, f32 volFar, f32 panNear, f32 panFar) {
    Sfx_SetDistanceModel(0x5A, volNear, volFar, panNear, panFar);
}

void Sound_PlayTracked(s16 soundId, Vec3 *pos) {
    s16 i;
    TrackedSound *slot;

    Sound_StopTracked(soundId);
    slot = sTrackedSounds;
    for (i = 0; i < TRACKED_SOUND_COUNT; i++, slot++) {
        if (slot->soundId == SFX_NONE) {
            slot->soundId = soundId;
            slot->handle = -1;
            slot->pos = pos;
            slot->lastDist = Math_Sqrtf(Math_Vec3DistSq(&gGfx.position, pos));
            slot->pan = 360.0f;
            return;
        }
    }
}

void Sound_StopTracked(s16 soundId) {
    TrackedSound *slot;
    s16 i;
    s16 handle;

    slot = sTrackedSounds;
    for (i = 0; i < TRACKED_SOUND_COUNT; i++, slot++) {
        if (soundId == slot->soundId) {
            handle = Sfx_FindHandle(soundId);
            if (handle != -1) {
                Sfx_Stop(handle);
            }
            slot->soundId = SFX_NONE;
        }
    }
}

void Sound_UpdateTracked(void) {
    TrackedSound *slot;
    s16 i;
    f32 pan;
    f32 dist;
    f32 curDist;
    f32 diff;

    slot = sTrackedSounds;
    for (i = 0; i < TRACKED_SOUND_COUNT; i++, slot++) {
        if (slot->soundId == SFX_NONE) {
            continue;
        }
        if (slot->pan == 360.0f) {
            Sound_Play(slot->soundId);
            slot->lastDist = Math_Sqrtf(Math_Vec3DistSq(&gGfx.position, slot->pos));
        }
        if ((slot->handle = Sfx_FindHandle(slot->soundId)) == -1) {
            Sound_StopTracked(slot->soundId);
            continue;
        }
        curDist = Math_Sqrtf(Math_Vec3DistSq(&gGfx.position, slot->pos));
        Sfx_SetDopplerSpeeds(slot->handle, 0, curDist - slot->lastDist);
        slot->lastDist = curDist;
        Sound_GetPanAndDistance(slot->pos, &pan, &dist, (slot->pan == 360.0f) ? NULL : &slot->pan);
        if (slot->pan == 360.0f) {
            slot->pan = pan;
        } else {
            diff = (slot->pan < pan) ? -(slot->pan - pan) : slot->pan - pan;
            if (diff > 90.0f) {
                slot->pan += -((slot->pan < 0.0f) ? -1 : 1) * 10.0f;
                pan = slot->pan;
            }
        }
        Sfx_SetPosition(slot->handle, pan * 0.8f, dist);
    }
}

void Sound_SetDoppler(f32 scale, s16 rampFrames) {
    Sfx_SetDoppler(340.0f, scale, rampFrames);
}

void Sound_ClearTracked(void) {
    TrackedSound *slot;
    s16 i;

    slot = sTrackedSounds;
    for (i = 0; i < TRACKED_SOUND_COUNT; i++, slot++) {
        slot->soundId = SFX_NONE;
        slot->handle = -1;
    }
    Sound_SetDoppler(3.0f, 5);
}

void Sound_ClearFading(void) {
    FadingSound *slot;
    s16 i;

    slot = sFadingSounds;
    for (i = 0; i < FADING_SOUND_COUNT; i++, slot++) {
        slot->soundId = SFX_NONE;
        slot->handle = -1;
    }
}

void Sound_FadeOut(s16 soundId, s8 step) {
    s16 i;
    FadingSound *slot;

    slot = sFadingSounds;
    for (i = 0; i < FADING_SOUND_COUNT; i++, slot++) {
        if (slot->soundId == SFX_NONE) {
            if ((slot->handle = Sfx_FindHandle(soundId)) != -1) {
                slot->soundId = soundId;
                slot->volume = 0x7F;
                slot->step = step;
            }
            return;
        }
    }
}

void Sound_UpdateFading(void) {
    FadingSound *slot;
    s16 i;

    slot = sFadingSounds;
    for (i = 0; i < FADING_SOUND_COUNT; i++, slot++) {
        if (slot->soundId != SFX_NONE) {
            if ((slot->handle = Sfx_FindHandle(slot->soundId)) == -1) {
                slot->soundId = SFX_NONE;
            } else {
                slot->volume -= slot->step;
                if (slot->volume < 0) {
                    Sfx_Stop(slot->handle);
                    slot->soundId = SFX_NONE;
                } else {
                    Sfx_SetVolume(slot->handle, slot->volume);
                }
            }
        }
    }
}

void Sound_ClearPanning(void) {
    PanningSound *slot;
    s16 i;

    slot = sPanningSounds;
    for (i = 0; i < PANNING_SOUND_COUNT; i++, slot++) {
        slot->soundId = SFX_NONE;
        slot->handle = -1;
    }
}

void Sound_PlayPanning(s16 soundId, f32 angle, f32 step) {
    s16 i;
    PanningSound *slot;

    slot = sPanningSounds;
    for (i = 0; i < PANNING_SOUND_COUNT; i++, slot++) {
        if (slot->soundId == SFX_NONE) {
            Sound_Play(soundId);
            if ((slot->handle = Sfx_FindHandle(soundId)) != -1) {
                slot->soundId = soundId;
                slot->angle = angle;
                slot->step = step;
                Sfx_SetPan(slot->handle, __cosf(angle * 0.017453292519943295) * 63.0f + 64.0f);
            }
            return;
        }
    }
}

void Sound_UpdatePanning(void) {
    PanningSound *slot;
    s16 i;
    f32 step;

    slot = sPanningSounds;
    for (i = 0; i < PANNING_SOUND_COUNT; i++, slot++) {
        if (slot->soundId != SFX_NONE) {
            if ((slot->handle = Sfx_FindHandle(slot->soundId)) == -1) {
                slot->soundId = SFX_NONE;
            } else {
                step = slot->step;
                slot->angle += step;
                if (step < 0.0f) {
                    if (slot->angle < 0.0f) {
                        slot->angle = 0.0f;
                        slot->step = -step;
                    }
                } else if (slot->angle > 180.0f) {
                    slot->angle = 180.0f;
                    slot->step = -step;
                }
                Sfx_SetPan(slot->handle, __cosf(slot->angle * 0.017453292519943295) * 63.0f + 64.0f);
            }
        }
    }
}

void Sound_ClearDucking(void) {
    s16 *slot;
    s16 i;

    slot = sDuckingSounds;
    for (i = 0; i < DUCKING_SOUND_COUNT; i++) {
        *slot = SFX_NONE;
        slot++;
    }
}

void Sound_PlayDucking(s16 soundId, u8 play) {
    s16 *slot;
    s16 i;
    s16 count;
    s16 handle;

    count = 0;
    slot = sDuckingSounds;
    for (i = 0; i < DUCKING_SOUND_COUNT; i++, slot++) {
        if (*slot != SFX_NONE) {
            count++;
        }
    }
    slot = sDuckingSounds;
    for (i = 0; i < DUCKING_SOUND_COUNT; i++, slot++) {
        if (*slot == SFX_NONE) {
            *slot = soundId;
            break;
        }
    }
    if (count == 0) {
        gGame.sfxCurVolume = gGame.sfxVolume * 0.875f;
        Sfx_SetDefaultVolume(gGame.sfxCurVolume);
    }
    if (play) {
        Sound_Play(soundId);
    }
    handle = Sfx_FindHandle(soundId);
    if (handle != -1) {
        Sfx_SetVolume(handle, gGame.sfxVolume);
    }
}

void Sound_UpdateDucking(void) {
    s16 *slot;
    s16 i;
    s16 count;

    slot = sDuckingSounds;
    for (i = 0; i < DUCKING_SOUND_COUNT; i++) {
        if (*slot != SFX_NONE && Sfx_FindHandle(*slot) == -1) {
            *slot = SFX_NONE;
        }
        slot++;
    }
    count = 0;
    slot = sDuckingSounds;
    for (i = 0; i < DUCKING_SOUND_COUNT; i++, slot++) {
        if (*slot != SFX_NONE) {
            count++;
        }
    }
    if (count == 0) {
        if (gGame.sfxVolume != gGame.sfxCurVolume) {
            gGame.sfxCurVolume += 2;
            if (gGame.sfxCurVolume >= gGame.sfxVolume) {
                gGame.sfxCurVolume = gGame.sfxVolume;
            }
            Sfx_SetDefaultVolume(gGame.sfxCurVolume);
        }
    }
}

s16 Sound_PlayFromList(s16 *ids, u8 mode, Vec3 *pos) {
    s16 id;

    id = SFX_NONE;
    if (pos == NULL) {
        mode = 0;
    }
    for (; *ids != SFX_NONE; ids++) {
        if (Sfx_FindHandle(*ids) == -1) {
            id = *ids;
            switch (mode) {
            case 0:
                Sound_Play(id);
                break;
            case 1:
                Sound_PlayAt(id, pos);
                break;
            case 2:
                Sound_PlayTracked(id, pos);
                break;
            }
            break;
        }
    }
    return id;
}


void Sound_StopAll(void) {
    Music_Stop();
    Sound_ClearTracked();
    Sound_ClearFading();
    Sound_ClearPanning();
    Sound_ClearDucking();
    Sfx_StopAll();
    Sfx_SetDefaultFxMix(0);
    Music_Resume(0);
    Sfx_Resume(0);
    Sfx_SetMasterVolume(gGame.sfxVolume);
    Sfx_SetDefaultVolume(gGame.sfxVolume);
}

void Sound_Init(void) {
    Sound_ClearCooldowns();
    Music_SetRom((s32) D_9F130, 0, 0, 0, 0);
    Sfx_SetRom((s32) D_205280, 0, 0, 0);
    Audio_Init(0xC, 4, (s32) &gScheduler, D_8039F300, AUDIO_HEAP_SIZE);
    gGame.sfxVolume = 0x7F;
    Music_SetMasterVolume(0x7F);
    Sfx_SetMasterVolume(0x7F);
    Sfx_SetDefaultVolume(0x7F);
    Sound_SetDistanceModel(30.0f, 700.0f, 0.0f, 2000.0f);
    Sound_ClearTracked();
    Sound_ClearFading();
    Sound_ClearPanning();
    Sound_ClearDucking();
}
