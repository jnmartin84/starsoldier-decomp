#include "common.h"

/* The look-at and hilite parameters (eye, at, up, two light directions, texture size). */
struct S_D_800754FC {
    /* 0x00 */ Vec3 eye;
    /* 0x0C */ Vec3 at;
    /* 0x18 */ Vec3 up;
    /* 0x24 */ Vec3 l1;
    /* 0x30 */ Vec3 l2;
    /* 0x3C */ s32 twidth;
    /* 0x40 */ s32 theight;
};

extern f32 D_80086830; /* 0.01f */
extern f32 D_80086834; /* 0.01f */
f32 func_80056250(f32);

void func_800567B0(f32 mf[4][4], LookAt *l, Hilite *h, struct S_D_800754FC *p) {
    Vec3 axes[3];
    Vec3 hv;
    f32 len;

    func_80056EF0(mf, l, &p->eye, axes);

    func_800570A0(&hv, &axes[2], 1.0f / func_800561A0(&p->l1), &p->l1);
    len = func_80056EC0(&hv);
    if (len > D_80086830) {
        func_800570F0(&hv, 1.0f / func_80056250(len), &hv);
        h->h.x1 = (func_80057130(&hv, &axes[0]) + 2.0f) * p->twidth * 2.0f;
        h->h.y1 = (func_80057130(&hv, &axes[1]) + 2.0f) * p->theight * 2.0f;
    } else {
        h->h.x1 = p->twidth * 2.0f;
        h->h.y1 = p->theight * 2.0f;
    }

    func_800570A0(&hv, &axes[2], 1.0f / func_800561A0(&p->l2), &p->l2);
    len = func_80056EC0(&hv);
    if (len > D_80086834) {
        func_800570F0(&hv, 1.0f / func_80056250(len), &hv);
        h->h.x2 = (func_80057130(&hv, &axes[0]) + 2.0f) * p->twidth * 2.0f;
        h->h.y2 = (func_80057130(&hv, &axes[1]) + 2.0f) * p->theight * 2.0f;
    } else {
        h->h.x2 = p->twidth * 2.0f;
        h->h.y2 = p->theight * 2.0f;
    }
}
