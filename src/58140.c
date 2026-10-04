#include "common.h"

extern f32 D_800807D0[];
extern s32 D_800C17C0;

#pragma GLOBAL_ASM("asm/nonmatchings/58140/func_80057540.s")

void func_80057700(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2) {
    arg0->x = arg1->x - arg2->x;
    arg0->y = arg1->y - arg2->y;
    arg0->z = arg1->z - arg2->z;
}

void func_80057740(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2) {
    arg0->x = (arg1->y * arg2->z) - (arg1->z * arg2->y);
    arg0->y = (arg1->z * arg2->x) - (arg1->x * arg2->z);
    arg0->z = (arg1->x * arg2->y) - (arg1->y * arg2->x);
}
