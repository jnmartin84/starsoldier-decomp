#include "common.h"

void Math_LookAtReflectAxesF(f32 mf[4][4], LookAt *l, Vec3 *p, Vec3 *axes) {
    Math_LookAtAxesF(mf, p, axes);

    l->l[0].l.dir[0] = axes[0].x * 127.0f;
    l->l[0].l.dir[1] = axes[0].y * 127.0f;
    l->l[0].l.dir[2] = axes[0].z * 127.0f;
    l->l[1].l.dir[0] = axes[1].x * 127.0f;
    l->l[1].l.dir[1] = axes[1].y * 127.0f;
    l->l[1].l.dir[2] = axes[1].z * 127.0f;
    l->l[0].l.col[0] = 0x00;
    l->l[0].l.col[1] = 0x00;
    l->l[0].l.col[2] = 0x00;
    l->l[0].l.pad1 = 0x00;
    l->l[0].l.colc[0] = 0x00;
    l->l[0].l.colc[1] = 0x00;
    l->l[0].l.colc[2] = 0x00;
    l->l[0].l.pad2 = 0x00;
    l->l[1].l.col[0] = 0x00;
    l->l[1].l.col[1] = 0x80;
    l->l[1].l.col[2] = 0x00;
    l->l[1].l.pad1 = 0x00;
    l->l[1].l.colc[0] = 0x00;
    l->l[1].l.colc[1] = 0x80;
    l->l[1].l.colc[2] = 0x00;
    l->l[1].l.pad2 = 0x00;
}
