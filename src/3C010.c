#include "common.h"

/* A course event (0x30 bytes, seventeen at gCourse + 0x3DC; -2.0 at +0 marks a free
 * one): two keys (times at 4 and 8, values at 0xC and 0x10) for a spline. */
struct S_3C010_1 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ char pad14[0x4];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
};
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x70];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ u16 unk80;
    /* 0x082 */ char pad82[0x6E];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
    /* 0x0FC */ char padFC[0xC];
    /* 0x108 */ f32 unk108;
    /* 0x10C */ f32 unk10C;
    /* 0x110 */ f32 unk110;
    /* 0x114 */ f32 unk114;
    /* 0x118 */ f32 unk118;
    /* 0x11C */ f32 unk11C;
    /* 0x120 */ char pad120[0xB0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x208];
    /* 0x3DC */ struct S_3C010_1 unk3DC[17];
};
struct S_D_8009F670 {
    /* 0x00 */ char pad0[0x30];
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
};
extern struct S_D_800A0C30 gCourse;
extern struct S_D_8009F670 gGfx;
void CourseTween_UpdateHeadingZ(struct S_3C010_1 *tween);
#define ABS(x) ((x) < 0 ? -(x) : (x))

/* The handlers src/3B280.c calls for each course object kind. */
void (*gCourseTweenHandlers[18])(struct S_3C010_1 *) = {
    CourseTween_UpdateSpeed,
    CourseTween_UpdateScroll,
    CourseTween_UpdateHeadingX,
    CourseTween_UpdateRotationY,
    CourseTween_UpdateHeadingZ,
    CourseTween_UpdatePosX,
    CourseTween_UpdatePosY,
    CourseTween_UpdatePosZ,
    CourseTween_UpdateCameraPosX,
    CourseTween_UpdateCameraPosY,
    CourseTween_UpdateCameraPosZ,
    CourseTween_UpdateCameraAngleX,
    CourseTween_UpdateCameraAngleY,
    CourseTween_UpdateCameraAngleZ,
    CourseTween_UpdatePosXByDistance,
    CourseTween_UpdatePosZByDistance,
    CourseTween_UpdateTurnAtX,
    NULL,
};

void CourseTween_UpdateSpeed(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unk1D0 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateScroll(struct S_3C010_1 *tween) {
    f32 m[4][4];
    Vec3 v;

    Math_MtxFIdentity(m);
    Math_MtxFRotateX(m, gCourse.unk114);
    Math_MtxFRotateY(m, gCourse.unk118);
    Math_MtxFRotateZ(m, gCourse.unk11C);
    v.x = 0.0f;
    v.z = 0.0f;
    v.y = gCourse.unk1D0 * 2;
    Math_MtxFTransformPoint(m, (struct S_571D0_0 *) &v, (struct S_571D0_0 *) &v);
    gCourse.unkF0 += v.x;
    gCourse.unkF4 += v.y;
    gCourse.unkF8 += v.z;
    gCourse.unk70 += gCourse.unk1D0 * 2;
    gCourse.unk74 += ABS(gCourse.unk1D0) * 2;
    if (tween->unk0 != -1.0f) {
        tween->unk0 -= 2;
        if (tween->unk0 <= 0.0f) {
            tween->unk0 = -2.0f;
        }
    }
}

void CourseTween_UpdateHeadingX(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unk114 = Spline_Interpolate(vals, times, tween->unk20);
    if (gCourse.unk80 & 1) {
        vals[0] = vals[1] = tween->unk24;
        vals[2] = vals[3] = tween->unk1C;
        times[0] = -1.0f;
        times[1] = 0.0f;
        times[2] = tween->unk0;
        times[3] = tween->unk0 + 1.0f;
        gCourse.unk108 = Spline_Interpolate(vals, times, tween->unk20);
        gCourse.unk7C = gCourse.unk108 - tween->unk24;
        if (ABS(gCourse.unk7C) > 45.0f) {
            gCourse.unk7C = ((gCourse.unk7C < 0) ? -1 : 1) * 90.0f - gCourse.unk7C;
        }
    }
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateRotationY(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unk10C = Spline_Interpolate(vals, times, tween->unk20);
    gCourse.unk78 = gCourse.unk10C;
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateHeadingZ(struct S_3C010_1 *tween) {
    f32 d;
    f32 vals[5];
    f32 times[5];
    s32 k;
    s32 sign;

    vals[1] = d = tween->unk18;
    vals[0] = d;
    vals[3] = d = tween->unk1C;
    vals[2] = d;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unk11C = Spline_Interpolate(vals, times, tween->unk20);
    if (gCourse.unk80 & 2) {
        vals[0] = vals[1] = 0.0f;
        vals[3] = vals[4] = 0.0f;
        vals[2] = tween->unk28;
        times[1] = 0.0f;
        times[0] = -1.0f;
        times[2] = tween->unk0 * 0.5f;
        times[3] = tween->unk0;
        times[4] = tween->unk0 + 1.0f;
        if (tween->unk20 < tween->unk0 * 0.5f) {
            k = 0;
        } else {
            k = 1;
        }
        if (Spline_Interpolate(&vals[k], &times[k], tween->unk20) < 0) {
            d = -Spline_Interpolate(&vals[k], &times[k], tween->unk20);
        } else {
            d = Spline_Interpolate(&vals[k], &times[k], tween->unk20);
        }
        if (-tween->unk1C < tween->unk2C) {
            sign = -1;
        } else {
            sign = 1;
        }
        gCourse.unk10C = sign * d + gCourse.unk78;
        vals[1] = d = tween->unk2C;
        vals[0] = d;
        vals[3] = d = -tween->unk1C;
        vals[2] = d;
        times[0] = -1.0f;
        times[1] = 0.0f;
        times[2] = tween->unk0;
        times[3] = tween->unk0 + 1.0f;
        gCourse.unk110 = Spline_Interpolate(vals, times, tween->unk20);
    }
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdatePosX(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unkF0 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdatePosY(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unkF4 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdatePosZ(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unk18;
    vals[2] = vals[3] = tween->unk1C;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->unk0;
    times[3] = tween->unk0 + 1.0f;
    gCourse.unkF8 = Spline_Interpolate(vals, times, tween->unk20);
    tween->unk20 += 2.0f;
    if (tween->unk0 < tween->unk20) {
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateCameraPosX(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk30 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gGfx.unk30 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateCameraPosY(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk34 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gGfx.unk34 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateCameraPosZ(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk38 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gGfx.unk38 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateCameraAngleX(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk3C = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gGfx.unk3C = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateCameraAngleY(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk40 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gGfx.unk40 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateCameraAngleZ(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gGfx.unk44 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gGfx.unk44 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdatePosXByDistance(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gCourse.unkF0 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gCourse.unkF0 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdatePosZByDistance(struct S_3C010_1 *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->unkC;
    vals[2] = vals[3] = tween->unk10;
    times[0] = tween->unk4 - 1.0f;
    times[1] = tween->unk4;
    times[2] = tween->unk8;
    times[3] = tween->unk8 + 1.0f;
    gCourse.unkF8 = Spline_Interpolate(vals, times, gCourse.unk70);
    if (tween->unk8 < gCourse.unk70) {
        gCourse.unkF8 = tween->unk10;
        tween->unk0 = -2.0f;
    }
}

void CourseTween_UpdateTurnAtX(struct S_3C010_1 *tween) {
    if (tween->unk4 == 1.0f) {
        if (ABS(gCourse.unkF0 - tween->unkC) < gCourse.unk1D0 * tween->unk0 * 0.5f) {
            tween->unk4 = 0.0f;
        }
    } else {
        CourseTween_UpdateHeadingZ(tween);
        if (tween->unk0 == -2.0f) {
            gCourse.unk3DC[5].unk18 = gCourse.unkF0;
            gCourse.unk3DC[5].unk0 = tween->unk8;
        }
    }
}
