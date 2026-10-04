#include "common.h"

void Rand_Seed(u8 gen, u32 seed);
u32 Rand_Next(u8 gen);

RandState sRandGenerators[3];

void Rand_Seed(u8 gen, u32 seed) {
    RandState *state;

    state = &sRandGenerators[gen];
    state->index = 1;
    state->seed = seed;
    state->mt[0] = seed;
    for (; state->index < 0x270; state->index++) {
        state->mt[state->index] = state->mt[state->index - 1] * 69069;
    }
}

u32 Rand_Next(u8 gen) {
    RandState *state;
    RandMag01 mag01 = { { 0, 0x9908B0DF } };
    u32 y;
    s16 kk;

    state = &sRandGenerators[gen];
    if (state->index >= 0x270) {
        if (state->index == 0x271) {
            Rand_Seed(gen, 4357);
        }
        for (kk = 0; kk < 0x270 - 0x18D; kk++) {
            y = (state->mt[kk] & 0x80000000) | (state->mt[kk + 1] & 0x7FFFFFFF);
            state->mt[kk] = state->mt[kk + 0x18D] ^ (y >> 1) ^ mag01.v[y & 1];
        }
        for (; kk < 0x270 - 1; kk++) {
            y = (state->mt[kk] & 0x80000000) | (state->mt[kk + 1] & 0x7FFFFFFF);
            state->mt[kk] = state->mt[kk + (0x18D - 0x270)] ^ (y >> 1) ^ mag01.v[y & 1];
        }
        y = (state->mt[0x270 - 1] & 0x80000000) | (state->mt[0] & 0x7FFFFFFF);
        state->mt[0x270 - 1] = state->mt[0x18D - 1] ^ (y >> 1) ^ mag01.v[y & 1];
        state->index = 0;
    }
    y = state->mt[state->index++];
    y ^= y >> 11;
    y ^= (y >> 7) & 0x9D2C5680;
    y ^= (y >> 15) & 0xEFC60000;
    y ^= y >> 18;
    return y;
}

s32 Rand_Int(u8 gen, s32 range) {
    u32 r;
    s32 sr;

    if (range == 0) {
        return 0;
    }
    r = Rand_Next(gen);
    sr = r;
    if (range < 0) {
        return sr % range;
    }
    return r % range;
}
