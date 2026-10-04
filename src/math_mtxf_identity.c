#include "common.h"

void Math_MtxFIdentity(f32 mf[4][4]) {
    mf[0][0] = mf[1][1] = mf[2][2] = mf[3][3] = 1.0f;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = mf[3][0] = mf[3][1] = mf[3][2] = 0.0f;
}

void Math_MtxFMul(f32 mf[4][4], f32 nf[4][4], f32 res[4][4]) {
    s32 i, j;
    f32 temp[4][4];

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            temp[i][j] = mf[i][0] * nf[0][j] + mf[i][1] * nf[1][j] + mf[i][2] * nf[2][j] + mf[i][3] * nf[3][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            res[i][j] = temp[i][j];
        }
    }
}
