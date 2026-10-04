#include "common.h"

void func_80056DD0(Mtx *m, u16 *perspNorm, void *p) {
    f32 mf[4][4];

    func_800571D0(mf, perspNorm, p);
    func_80056670(mf, m);
}

void func_80056E00(f32 mf[4][4], Vec3 *p) {
    Vec3 axes[3];

    func_80057380(mf, p, axes);
}

void func_80056E20(f32 mf[4][4], Mtx *m) {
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
