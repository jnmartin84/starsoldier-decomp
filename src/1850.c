#include "common.h"

struct S_1850_0 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
};
struct S_2A70_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u8 unk6;
};
struct S_56E60_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
};
/* One of nine positional sound slots (sTrackedSounds). */
struct S_1850_2 {
    /* 0x0 */ struct S_56E60_0 *unk0;
    /* 0x4 */ f32 unk4;
    /* 0x8 */ f32 unk8;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
};
/* Four fading sounds (sFadingSounds). */
struct S_1850_3 {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s8 unk4;
    /* 0x5 */ s8 unk5;
};
/* Two swinging (panned) sounds (sPanningSounds). */
struct S_1850_4 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ f32 unk4;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x1A];
    /* 0x1A */ u8 unk1A;
    /* 0x1B */ u8 unk1B;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0xC8];
    /* 0x0C8 */ f32 unkC8[4][4];
};
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800ABC00 gGame;
extern u8 D_9F130[];
extern u8 D_205280[];
extern u8 gScheduler[];
extern u8 D_8039F300[];
extern struct S_56E60_0 D_8009F6A0;
f32 __cosf(f32);
void Sound_StopTracked(s16 soundId);

void Sound_ClearTracked(void);
void Sound_ClearFading(void);
void Sound_ClearPanning(void);
void Sound_ClearDucking(void);
extern s8 D_800ABC1A;
void Sound_StopAll(void);

struct S_1850_0 sSoundCooldowns[13];
struct S_1850_2 sTrackedSounds[9];
struct S_1850_3 sFadingSounds[4];
struct S_1850_4 sPanningSounds[2];
s16 sDuckingSounds[3];

u8 Sound_GetMusicChannelVolume(u8 chan) {
    struct S_2A70_1 info;

    info.unk4 = 0;
    Music_GetChannelState(chan, &info);
    return info.unk4;
}

void Sound_ClearCooldowns(void) {
    struct S_1850_0 *entry;
    s16 i;

    entry = sSoundCooldowns;
    for (i = 0; i < 13; i++, entry++) {
        entry->unk0 = -1;
        entry->unk2 = 0;
    }
}

void Sound_UpdateCooldowns(void) {
    struct S_1850_0 *entry;
    s16 i;

    entry = sSoundCooldowns;
    for (i = 0; i < 13; i++) {
        if (entry->unk2 > 0) {
            entry->unk2 -= 2;
        }
        entry++;
    }
}

void Sound_StartCooldown(s16 soundId) {
    s16 handle;
    struct S_1850_0 *entry;

    handle = Sfx_FindHandle(soundId);
    if (handle >= 0 && handle < 13) {
        entry = &sSoundCooldowns[handle];
        entry->unk0 = soundId;
        if (Sfx_HasRetriggerDelay(soundId) != 0) {
            entry->unk2 = 6;
        } else {
            entry->unk2 = 0;
        }
    }
}

void Sound_Play(s16 soundId) {

    s16 handle;


    handle = Sfx_FindHandle(soundId);
    if (handle == -1 || sSoundCooldowns[handle].unk2 <= 0) {
        if (soundId == 0x1D8 || soundId == 0x1D9 || soundId == 0x246) {
            handle = Sfx_FindHandle(soundId);
            if (handle >= 0 && handle < 13 && soundId == sSoundCooldowns[handle].unk0) {
                return;
            }
        }
        Sfx_Play(soundId);
        Sound_StartCooldown(soundId);
    }
}

void Sound_GetPanAndDistance(struct S_56E60_0 *pos, f32 *outPan, f32 *outDist, f32 *prevPan) {
    f32 pan;
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 dist;
    s32 sign;

    x = pos->unk0;
    y = pos->unk4;
    z = pos->unk8;
    w = D_8009F670.unkC8[0][3] * x + D_8009F670.unkC8[1][3] * y + D_8009F670.unkC8[2][3] * z + D_8009F670.unkC8[3][3];
    if (w == 0) {
        w = 0;
    } else {
        w = 1.0f / w;
    }
    pan = (D_8009F670.unkC8[0][0] * x + D_8009F670.unkC8[1][0] * y + D_8009F670.unkC8[2][0] * z + D_8009F670.unkC8[3][0]) * w;
    if ((pan < 0.0f ? -pan : pan) > 1.0f) {
        if (prevPan != NULL) {
            pan = *prevPan / 90.0f;
        } else {
            sign = (pan < 0.0f) ? -1 : 1;
            pan = sign;
        }
    }
    pan *= 90.0f;
    dist = Math_Sqrtf(Math_Vec3DistSq(&D_8009F6A0, pos));
    *outPan = pan;
    *outDist = dist;
}

void Sound_PlayAt(s16 soundId, struct S_56E60_0 *pos) {
    s16 handle;
    f32 pan;
    f32 dist;

    handle = Sfx_FindHandle(soundId);
    if (handle == -1 || sSoundCooldowns[handle].unk2 <= 0) {
        Sound_GetPanAndDistance(pos, &pan, &dist, NULL);
        Sfx_PlayAt(soundId, pan, dist);
        Sound_StartCooldown(soundId);
    }
}

void Sound_SetDistanceModel(f32 volNear, f32 volFar, f32 panNear, f32 panFar) {
    Sfx_SetDistanceModel(0x5A, volNear, volFar, panNear, panFar);
}

void Sound_PlayTracked(s16 soundId, struct S_56E60_0 *pos) {
    s16 i;
    struct S_1850_2 *slot;

    Sound_StopTracked(soundId);
    slot = sTrackedSounds;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->unkC == -1) {
            slot->unkC = soundId;
            slot->unkE = -1;
            slot->unk0 = pos;
            slot->unk4 = Math_Sqrtf(Math_Vec3DistSq(&D_8009F6A0, pos));
            slot->unk8 = 360.0f;
            return;
        }
    }
}

void Sound_StopTracked(s16 soundId) {
    struct S_1850_2 *slot;
    s16 i;
    s16 handle;

    slot = sTrackedSounds;
    for (i = 0; i < 9; i++, slot++) {
        if (soundId == slot->unkC) {
            handle = Sfx_FindHandle(soundId);
            if (handle != -1) {
                Sfx_Stop(handle);
            }
            slot->unkC = -1;
        }
    }
}

void Sound_UpdateTracked(void) {
    struct S_1850_2 *slot;
    s16 i;
    f32 pan;
    f32 dist;
    f32 curDist;
    f32 diff;

    slot = sTrackedSounds;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->unkC == -1) {
            continue;
        }
        if (slot->unk8 == 360.0f) {
            Sound_Play(slot->unkC);
            slot->unk4 = Math_Sqrtf(Math_Vec3DistSq(&D_8009F6A0, slot->unk0));
        }
        if ((slot->unkE = Sfx_FindHandle(slot->unkC)) == -1) {
            Sound_StopTracked(slot->unkC);
            continue;
        }
        curDist = Math_Sqrtf(Math_Vec3DistSq(&D_8009F6A0, slot->unk0));
        Sfx_SetDopplerSpeeds(slot->unkE, 0, curDist - slot->unk4);
        slot->unk4 = curDist;
        Sound_GetPanAndDistance(slot->unk0, &pan, &dist, (slot->unk8 == 360.0f) ? NULL : &slot->unk8);
        if (slot->unk8 == 360.0f) {
            slot->unk8 = pan;
        } else {
            diff = (slot->unk8 < pan) ? -(slot->unk8 - pan) : slot->unk8 - pan;
            if (diff > 90.0f) {
                slot->unk8 += -((slot->unk8 < 0.0f) ? -1 : 1) * 10.0f;
                pan = slot->unk8;
            }
        }
        Sfx_SetPosition(slot->unkE, pan * 0.8f, dist);
    }
}

void Sound_SetDoppler(f32 scale, s16 rampFrames) {
    Sfx_SetDoppler(340.0f, scale, rampFrames);
}

void Sound_ClearTracked(void) {
    struct S_1850_2 *slot;
    s16 i;

    slot = sTrackedSounds;
    for (i = 0; i < 9; i++, slot++) {
        slot->unkC = -1;
        slot->unkE = -1;
    }
    Sound_SetDoppler(3.0f, 5);
}

void Sound_ClearFading(void) {
    struct S_1850_3 *slot;
    s16 i;

    slot = sFadingSounds;
    for (i = 0; i < 4; i++, slot++) {
        slot->unk0 = -1;
        slot->unk2 = -1;
    }
}

void Sound_FadeOut(s16 soundId, s8 step) {
    s16 i;
    struct S_1850_3 *slot;

    slot = sFadingSounds;
    for (i = 0; i < 4; i++, slot++) {
        if (slot->unk0 == -1) {
            if ((slot->unk2 = Sfx_FindHandle(soundId)) != -1) {
                slot->unk0 = soundId;
                slot->unk4 = 0x7F;
                slot->unk5 = step;
            }
            return;
        }
    }
}

void Sound_UpdateFading(void) {
    struct S_1850_3 *slot;
    s16 i;

    slot = sFadingSounds;
    for (i = 0; i < 4; i++, slot++) {
        if (slot->unk0 != -1) {
            if ((slot->unk2 = Sfx_FindHandle(slot->unk0)) == -1) {
                slot->unk0 = -1;
            } else {
                slot->unk4 -= slot->unk5;
                if (slot->unk4 < 0) {
                    Sfx_Stop(slot->unk2);
                    slot->unk0 = -1;
                } else {
                    Sfx_SetVolume(slot->unk2, slot->unk4);
                }
            }
        }
    }
}

void Sound_ClearPanning(void) {
    struct S_1850_4 *slot;
    s16 i;

    slot = sPanningSounds;
    for (i = 0; i < 2; i++, slot++) {
        slot->unk8 = -1;
        slot->unkA = -1;
    }
}

void Sound_PlayPanning(s16 soundId, f32 angle, f32 step) {
    s16 i;
    struct S_1850_4 *slot;

    slot = sPanningSounds;
    for (i = 0; i < 2; i++, slot++) {
        if (slot->unk8 == -1) {
            Sound_Play(soundId);
            if ((slot->unkA = Sfx_FindHandle(soundId)) != -1) {
                slot->unk8 = soundId;
                slot->unk0 = angle;
                slot->unk4 = step;
                Sfx_SetPan(slot->unkA, __cosf(angle * 0.017453292519943295) * 63.0f + 64.0f);
            }
            return;
        }
    }
}

void Sound_UpdatePanning(void) {
    struct S_1850_4 *slot;
    s16 i;
    f32 step;

    slot = sPanningSounds;
    for (i = 0; i < 2; i++, slot++) {
        if (slot->unk8 != -1) {
            if ((slot->unkA = Sfx_FindHandle(slot->unk8)) == -1) {
                slot->unk8 = -1;
            } else {
                step = slot->unk4;
                slot->unk0 += step;
                if (step < 0.0f) {
                    if (slot->unk0 < 0.0f) {
                        slot->unk0 = 0.0f;
                        slot->unk4 = -step;
                    }
                } else if (slot->unk0 > 180.0f) {
                    slot->unk0 = 180.0f;
                    slot->unk4 = -step;
                }
                Sfx_SetPan(slot->unkA, __cosf(slot->unk0 * 0.017453292519943295) * 63.0f + 64.0f);
            }
        }
    }
}

void Sound_ClearDucking(void) {
    s16 *slot;
    s16 i;

    slot = sDuckingSounds;
    for (i = 0; i < 3; i++) {
        *slot = -1;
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
    for (i = 0; i < 3; i++, slot++) {
        if (*slot != -1) {
            count++;
        }
    }
    slot = sDuckingSounds;
    for (i = 0; i < 3; i++, slot++) {
        if (*slot == -1) {
            *slot = soundId;
            break;
        }
    }
    if (count == 0) {
        gGame.unk1B = gGame.unk1A * 0.875f;
        Sfx_SetDefaultVolume(gGame.unk1B);
    }
    if (play) {
        Sound_Play(soundId);
    }
    handle = Sfx_FindHandle(soundId);
    if (handle != -1) {
        Sfx_SetVolume(handle, D_800ABC1A);
    }
}

void Sound_UpdateDucking(void) {
    s16 *slot;
    s16 i;
    s16 count;

    slot = sDuckingSounds;
    for (i = 0; i < 3; i++) {
        if (*slot != -1 && Sfx_FindHandle(*slot) == -1) {
            *slot = -1;
        }
        slot++;
    }
    count = 0;
    slot = sDuckingSounds;
    for (i = 0; i < 3; i++, slot++) {
        if (*slot != -1) {
            count++;
        }
    }
    if (count == 0) {
        if (gGame.unk1A != gGame.unk1B) {
            gGame.unk1B += 2;
            if (gGame.unk1B >= gGame.unk1A) {
                gGame.unk1B = gGame.unk1A;
            }
            Sfx_SetDefaultVolume(gGame.unk1B);
        }
    }
}

s16 Sound_PlayFromList(s16 *ids, u8 mode, struct S_56E60_0 *pos) {
    s16 id;

    id = -1;
    if (pos == NULL) {
        mode = 0;
    }
    for (; *ids != -1; ids++) {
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
    Sfx_SetMasterVolume(D_800ABC1A);
    Sfx_SetDefaultVolume(D_800ABC1A);
}

void Sound_Init(void) {
    Sound_ClearCooldowns();
    Music_SetRom((s32) D_9F130, 0, 0, 0, 0);
    Sfx_SetRom((s32) D_205280, 0, 0, 0);
    Audio_Init(0xC, 4, (s32) gScheduler, D_8039F300, 0x60D00);
    D_800ABC1A = 0x7F;
    Music_SetMasterVolume(0x7F);
    Sfx_SetMasterVolume(0x7F);
    Sfx_SetDefaultVolume(0x7F);
    Sound_SetDistanceModel(30.0f, 700.0f, 0.0f, 2000.0f);
    Sound_ClearTracked();
    Sound_ClearFading();
    Sound_ClearPanning();
    Sound_ClearDucking();
}
