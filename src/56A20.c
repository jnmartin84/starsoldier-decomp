#include "common.h"
#include "libultra/audio/synthInternals.h"


void alSynSetPan(ALSynth *synth, ALVoice *v, u8 pan) {
    ALParam *update;
    ALFilter *f;

    if (v->pvoice) {
        update = __allocParam();
        if (update == 0) {
            return;
        }
        update->delta = synth->paramSamples + v->pvoice->offset;
        update->type = AL_FILTER_SET_PAN;
        if (gAudioMono & 1) {
            update->data.i = AL_PAN_CENTER;
        } else {
            update->data.i = pan;
        }
        update->next = 0;
        f = v->pvoice->channelKnob;
        (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
    }
}
