#include "common.h"

void Math_MtxFTransformPoint(f32 mtx[4][4], Vec3 *src, Vec3 *dst);




void Math_MtxFTransformPoint(f32 mtx[4][4], Vec3 *src, Vec3 *dst) {
    MtxFScalars *mf = (MtxFScalars *) mtx;
    f32 z;
    f32 x;
    f32 y;

    x = src->x;
    y = src->y;
    z = src->z;
    dst->x = mf->wx + ((mf->xx * x) + (mf->yx * y) + (mf->zx * z));
    dst->y = mf->wy + ((mf->xy * x) + (mf->yy * y) + (mf->zy * z));
    dst->z = mf->wz + ((mf->xz * x) + (mf->yz * y) + (mf->zz * z));
}

void Math_MtxFToMtx(f32 mf[4][4], Mtx *m) {
    s32 i, j;
    s32 e1, e2;
    s16 *hi = (s16 *) m;
    s16 *lo = (s16 *) m + 16;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            e1 = mf[i][j * 2] * 65536.0f;
            e2 = mf[i][j * 2 + 1] * 65536.0f;
            hi[0] = e1 >> 16;
            hi[1] = e2 >> 16;
            lo[0] = e1;
            lo[1] = e2;
            hi += 2;
            lo += 2;
        }
    }
}
