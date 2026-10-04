#include "common.h"

/* A Mersenne Twister generator (0x9C8 bytes): the seed, the 624-word state and its index. */
struct S_D_800A1810 {
    /* 0x000 */ u32 unk0;
    /* 0x004 */ u32 unk4[0x270];
    /* 0x9C4 */ s16 unk9C4;
};
/* The twister's constant pair {0, 0x9908B0DF}, copied into a local by func_80040510. */
struct S_D_80077940 {
    /* 0x0 */ u32 unk0[2];
};
void func_80040480(u8 gen, u32 seed);
u32 func_80040510(u8 gen);

struct S_D_800A1810 D_800A1810[3];

void func_80040480(u8 gen, u32 seed) {
    struct S_D_800A1810 *state;

    state = &D_800A1810[gen];
    state->unk9C4 = 1;
    state->unk0 = seed;
    state->unk4[0] = seed;
    for (; state->unk9C4 < 0x270; state->unk9C4++) {
        state->unk4[state->unk9C4] = state->unk4[state->unk9C4 - 1] * 69069;
    }
}

u32 func_80040510(u8 gen) {
    struct S_D_800A1810 *state;
    struct S_D_80077940 mag01 = { { 0, 0x9908B0DF } };
    u32 y;
    s16 kk;

    state = &D_800A1810[gen];
    if (state->unk9C4 >= 0x270) {
        if (state->unk9C4 == 0x271) {
            func_80040480(gen, 4357);
        }
        for (kk = 0; kk < 0x270 - 0x18D; kk++) {
            y = (state->unk4[kk] & 0x80000000) | (state->unk4[kk + 1] & 0x7FFFFFFF);
            state->unk4[kk] = state->unk4[kk + 0x18D] ^ (y >> 1) ^ mag01.unk0[y & 1];
        }
        for (; kk < 0x270 - 1; kk++) {
            y = (state->unk4[kk] & 0x80000000) | (state->unk4[kk + 1] & 0x7FFFFFFF);
            state->unk4[kk] = state->unk4[kk + (0x18D - 0x270)] ^ (y >> 1) ^ mag01.unk0[y & 1];
        }
        y = (state->unk4[0x270 - 1] & 0x80000000) | (state->unk4[0] & 0x7FFFFFFF);
        state->unk4[0x270 - 1] = state->unk4[0x18D - 1] ^ (y >> 1) ^ mag01.unk0[y & 1];
        state->unk9C4 = 0;
    }
    y = state->unk4[state->unk9C4++];
    y ^= y >> 11;
    y ^= (y >> 7) & 0x9D2C5680;
    y ^= (y >> 15) & 0xEFC60000;
    y ^= y >> 18;
    return y;
}

s32 func_800406E8(u8 gen, s32 range) {
    u32 r;
    s32 sr;

    if (range == 0) {
        return 0;
    }
    r = func_80040510(gen);
    sr = r;
    if (range < 0) {
        return sr % range;
    }
    return r % range;
}
