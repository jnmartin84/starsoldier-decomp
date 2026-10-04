#include "common.h"

void func_80056B60(f32 mf[4][4], LookAt *l, Vec3 *p) {
    Vec3 axes[3];

    func_80056EF0(mf, l, p, axes);
}

#pragma GLOBAL_ASM("asm/nonmatchings/57760/func_80056B80.s")
