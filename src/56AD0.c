#include "common.h"
#include "libultra/audio/synthInternals.h"

extern u8 gAudioMono;

void alSynStartVoiceParams(ALSynth *s, ALVoice *v, ALWaveTable *w, f32 pitch, s16 vol, ALPan pan, u8 fxmix,
                           ALMicroTime t) {
    ALStartParamAlt *update;
    ALFilter *f;

    if (v->pvoice) {
        update = (ALStartParamAlt *) __allocParam();
        if (update == 0) {
            return;
        }
        if ((s8) fxmix < 0) {
            fxmix = -fxmix;
        }
        update->delta = s->paramSamples + v->pvoice->offset;
        update->next = 0;
        update->type = AL_FILTER_START_VOICE_ALT;
        update->unity = v->unityPitch;
        if (gAudioMono & 1) {
            update->pan = 0x40;
        } else {
            update->pan = pan;
        }
        update->volume = vol;
        update->fxMix = fxmix;
        update->pitch = pitch;
        update->samples = _timeToSamples(s, t);
        update->wave = w;
        f = v->pvoice->channelKnob;
        (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
    }
}
