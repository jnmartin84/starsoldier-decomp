#include "common.h"

void Math_LookAtReflectF(f32 mf[4][4], LookAt *l, Vec3 *p) {
    Vec3 axes[3];

    Math_LookAtReflectAxesF(mf, l, p, axes);
}

void Math_AlignF(f32 mf[4][4], f32 a, Vec3 *v) {
    f32 s, c, h, hinv, m, x, y, z;

    m = Math_Sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (m != 0.0f) {
        m = 1.0f / m;
        x = v->x * m;
        y = v->y * m;
        z = v->z * m;
        h = Math_Sqrtf(x * x + z * z);
        Math_SinCosDeg(a, &s, &c);
        if (h != 0.0f) {
            hinv = 1.0f / h;
            mf[0][0] = (-z * c - s * y * x) * hinv;
            mf[1][0] = (z * s - c * y * x) * hinv;
            mf[2][0] = -x;
            mf[0][1] = s * h;
            mf[1][1] = c * h;
            mf[2][1] = -y;
            mf[0][2] = (c * x - s * y * z) * hinv;
            mf[1][2] = (-s * x - c * y * z) * hinv;
            mf[2][2] = -z;
        } else {
            mf[0][0] = c;
            mf[1][0] = -s;
            mf[2][0] = 0.0f;
            mf[0][1] = 0.0f;
            mf[1][1] = 0.0f;
            mf[2][1] = -y;
            mf[0][2] = s * y;
            mf[1][2] = c * y;
            mf[2][2] = 0.0f;
        }
        mf[3][0] = 0.0f;
        mf[3][1] = 0.0f;
        mf[3][2] = 0.0f;
        mf[0][3] = 0.0f;
        mf[1][3] = 0.0f;
        mf[2][3] = 0.0f;
        mf[3][3] = 1.0f;
    }
}
