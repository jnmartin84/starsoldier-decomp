#include "common.h"

void Math_Perspective(Mtx *m, u16 *perspNorm, void *params) {
    f32 mf[4][4];

    Math_PerspectiveF(mf, perspNorm, params);
    Math_MtxFToMtx(mf, m);
}

void Math_LookAtF(f32 mf[4][4], Vec3 *p) {
    Vec3 axes[3];

    Math_LookAtAxesF(mf, p, axes);
}

void Math_MtxToMtxF(f32 mf[4][4], Mtx *m) {
    s32 i, j;
    u16 *hi = (u16 *) m;
    u16 *lo = (u16 *) m + 16;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            mf[i][j * 2] = (s32) ((hi[0] << 16) | lo[0]) * (1.0f / 65536.0f);
            mf[i][j * 2 + 1] = (s32) ((hi[1] << 16) | lo[1]) * (1.0f / 65536.0f);
            hi += 2;
            lo += 2;
        }
    }
}
