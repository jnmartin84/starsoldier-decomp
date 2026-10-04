#include "common.h"

/* The perspective parameters func_800571D0 reads. */
struct S_57D70_0 {
    /* 0x00 */ f32 fovy;
    /* 0x04 */ f32 aspect;
    /* 0x08 */ f32 near;
    /* 0x0C */ f32 far;
    /* 0x10 */ f32 scale;
};

extern s32 D_800C17C0;
f32 func_80057540(f32);
f32 func_80056250(f32);

void func_80057170(f32 angle, f32 *s, f32 *c) {
    f32 t;

    t = func_80057540(angle);
    *s = t;
    *c = func_80056250(1.0f - t * t) * D_800C17C0;
}

void func_800571D0(f32 mf[4][4], u16 *perspNorm, struct S_57D70_0 *p) {
    f32 cot;
    f32 sum;
    f32 f;
    f32 s, c;

    func_80057170(p->fovy * 0.5f, &s, &c);
    cot = c / s * p->scale;
    f = p->scale / (p->near - p->far);
    sum = p->near + p->far;
    mf[0][0] = cot / p->aspect;
    mf[1][1] = cot;
    mf[2][2] = sum * f;
    mf[2][3] = -p->scale;
    mf[3][2] = 2.0f * p->near * p->far * f;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[3][0] = mf[3][1] = mf[3][3] = 0.0f;

    if (perspNorm != NULL) {
        if (sum <= 2.0f) {
            *perspNorm = 0xFFFF;
        } else {
            *perspNorm = (u32) (131072.0f / sum);
            if (*perspNorm == 0) {
                *perspNorm = 1;
            }
        }
    }
}

void func_80057380(f32 mf[4][4], Vec3 *p, Vec3 *axes) {
    s32 pad;


    func_80057700(&axes[2], &p[0], &p[1]);
    func_800561D0(&axes[2]);
    func_80057740(&axes[0], &p[2], &axes[2]);
    func_800561D0(&axes[0]);
    func_80057740(&axes[1], &axes[2], &axes[0]);
    func_800561D0(&axes[1]);

    mf[0][0] = axes[0].x;
    mf[1][0] = axes[0].y;
    mf[2][0] = axes[0].z;
    mf[3][0] = -(p[0].z * axes[0].z + (p[0].y * axes[0].y + axes[0].x * p[0].x));

    mf[0][1] = axes[1].x;
    mf[1][1] = axes[1].y;
    mf[2][1] = axes[1].z;
    mf[3][1] = -(p[0].z * axes[1].z + (p[0].y * axes[1].y + axes[1].x * p[0].x));

    mf[0][2] = axes[2].x;
    mf[1][2] = axes[2].y;
    mf[2][2] = axes[2].z;
    mf[3][2] = -(p[0].z * axes[2].z + (p[0].y * axes[2].y + axes[2].x * p[0].x));

    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}
