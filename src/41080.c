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
extern struct S_D_800A1810 D_800A1810[];
extern struct S_D_80077940 D_80077940;
void func_80040480(u8 arg0, u32 arg1);
u32 func_80040510(u8 arg0);

void func_80040480(u8 arg0, u32 arg1) {
    struct S_D_800A1810 *m;

    m = &D_800A1810[arg0];
    m->unk9C4 = 1;
    m->unk0 = arg1;
    m->unk4[0] = arg1;
    for (; m->unk9C4 < 0x270; m->unk9C4++) {
        m->unk4[m->unk9C4] = m->unk4[m->unk9C4 - 1] * 69069;
    }
}

u32 func_80040510(u8 arg0) {
    struct S_D_800A1810 *m;
    struct S_D_80077940 mag01;
    u32 y;
    s16 kk;

    m = &D_800A1810[arg0];
    mag01 = D_80077940;
    if (m->unk9C4 >= 0x270) {
        if (m->unk9C4 == 0x271) {
            func_80040480(arg0, 4357);
        }
        for (kk = 0; kk < 0x270 - 0x18D; kk++) {
            y = (m->unk4[kk] & 0x80000000) | (m->unk4[kk + 1] & 0x7FFFFFFF);
            m->unk4[kk] = m->unk4[kk + 0x18D] ^ (y >> 1) ^ mag01.unk0[y & 1];
        }
        for (; kk < 0x270 - 1; kk++) {
            y = (m->unk4[kk] & 0x80000000) | (m->unk4[kk + 1] & 0x7FFFFFFF);
            m->unk4[kk] = m->unk4[kk + (0x18D - 0x270)] ^ (y >> 1) ^ mag01.unk0[y & 1];
        }
        y = (m->unk4[0x270 - 1] & 0x80000000) | (m->unk4[0] & 0x7FFFFFFF);
        m->unk4[0x270 - 1] = m->unk4[0x18D - 1] ^ (y >> 1) ^ mag01.unk0[y & 1];
        m->unk9C4 = 0;
    }
    y = m->unk4[m->unk9C4++];
    y ^= y >> 11;
    y ^= (y >> 7) & 0x9D2C5680;
    y ^= (y >> 15) & 0xEFC60000;
    y ^= y >> 18;
    return y;
}

s32 func_800406E8(u8 arg0, s32 arg1) {
    u32 r;
    s32 sr;

    if (arg1 == 0) {
        return 0;
    }
    r = func_80040510(arg0);
    sr = r;
    if (arg1 < 0) {
        return sr % arg1;
    }
    return r % arg1;
}
