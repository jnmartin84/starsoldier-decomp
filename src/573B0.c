#include "common.h"



void Math_LookAtHiliteF(f32 mf[4][4], LookAt *l, Hilite *h, HiliteLookAt *p) {
    Vec3 axes[3];
    Vec3 hv;
    f32 len;

    Math_LookAtReflectAxesF(mf, l, &p->eye, axes);

    Math_Vec3AddScaled(&hv, &axes[2], 1.0f / Math_Vec3Length(&p->l1), &p->l1);
    len = Math_Vec3LengthSq(&hv);
    if (len > 0.01f) {
        Math_Vec3Scale(&hv, 1.0f / Math_Sqrtf(len), &hv);
        h->h.x1 = (Math_Vec3Dot(&hv, &axes[0]) + 2.0f) * p->twidth * 2.0f;
        h->h.y1 = (Math_Vec3Dot(&hv, &axes[1]) + 2.0f) * p->theight * 2.0f;
    } else {
        h->h.x1 = p->twidth * 2.0f;
        h->h.y1 = p->theight * 2.0f;
    }

    Math_Vec3AddScaled(&hv, &axes[2], 1.0f / Math_Vec3Length(&p->l2), &p->l2);
    len = Math_Vec3LengthSq(&hv);
    if (len > 0.01f) {
        Math_Vec3Scale(&hv, 1.0f / Math_Sqrtf(len), &hv);
        h->h.x2 = (Math_Vec3Dot(&hv, &axes[0]) + 2.0f) * p->twidth * 2.0f;
        h->h.y2 = (Math_Vec3Dot(&hv, &axes[1]) + 2.0f) * p->theight * 2.0f;
    } else {
        h->h.x2 = p->twidth * 2.0f;
        h->h.y2 = p->theight * 2.0f;
    }
}
