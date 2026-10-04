#include "common.h"

void CourseTween_UpdateHeadingZ(CourseTween *tween);
#define ABS(x) ((x) < 0 ? -(x) : (x))

/* The handlers src/course.c calls for each course object kind. */
void (*gCourseTweenHandlers[COURSE_TWEEN_COUNT + 1])(CourseTween *) = {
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

void CourseTween_UpdateSpeed(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->startValue;
    vals[2] = vals[3] = tween->endValue;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.speed = Spline_Interpolate(vals, times, tween->time);
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateScroll(CourseTween *tween) {
    f32 m[4][4];
    Vec3 v;

    Math_MtxFIdentity(m);
    Math_MtxFRotateX(m, gCourse.obj.heading.x);
    Math_MtxFRotateY(m, gCourse.obj.heading.y);
    Math_MtxFRotateZ(m, gCourse.obj.heading.z);
    v.x = 0.0f;
    v.z = 0.0f;
    v.y = gCourse.obj.speed * 2;
    Math_MtxFTransformPoint(m, &v, &v);
    gCourse.obj.pos.x += v.x;
    gCourse.obj.pos.y += v.y;
    gCourse.obj.pos.z += v.z;
    gCourse.distance += gCourse.obj.speed * 2;
    gCourse.totalDistance += ABS(gCourse.obj.speed) * 2;
    if (tween->duration != COURSE_TWEEN_FOREVER) {
        tween->duration -= TIME_STEP;
        if (tween->duration <= 0.0f) {
            tween->duration = COURSE_TWEEN_FREE;
        }
    }
}

void CourseTween_UpdateHeadingX(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->startValue;
    vals[2] = vals[3] = tween->endValue;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.heading.x = Spline_Interpolate(vals, times, tween->time);
    if (gCourse.flags & COURSE_FLAG_HEADING_TURNS_ROTATION) {
        vals[0] = vals[1] = tween->startValue2;
        vals[2] = vals[3] = tween->endValue;
        times[0] = -1.0f;
        times[1] = 0.0f;
        times[2] = tween->duration;
        times[3] = tween->duration + 1.0f;
        gCourse.obj.rot.x = Spline_Interpolate(vals, times, tween->time);
        gCourse.tilt = gCourse.obj.rot.x - tween->startValue2;
        if (ABS(gCourse.tilt) > 45.0f) {
            gCourse.tilt = ((gCourse.tilt < 0) ? -1 : 1) * 90.0f - gCourse.tilt;
        }
    }
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateRotationY(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->startValue;
    vals[2] = vals[3] = tween->endValue;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.rot.y = Spline_Interpolate(vals, times, tween->time);
    gCourse.rotYBase = gCourse.obj.rot.y;
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateHeadingZ(CourseTween *tween) {
    f32 d;
    f32 vals[5];
    f32 times[5];
    s32 k;
    s32 sign;

    vals[1] = d = tween->startValue;
    vals[0] = d;
    vals[3] = d = tween->endValue;
    vals[2] = d;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.heading.z = Spline_Interpolate(vals, times, tween->time);
    if (gCourse.flags & COURSE_FLAG_BANK) {
        vals[0] = vals[1] = 0.0f;
        vals[3] = vals[4] = 0.0f;
        vals[2] = tween->bank;
        times[1] = 0.0f;
        times[0] = -1.0f;
        times[2] = tween->duration * 0.5f;
        times[3] = tween->duration;
        times[4] = tween->duration + 1.0f;
        if (tween->time < tween->duration * 0.5f) {
            k = 0;
        } else {
            k = 1;
        }
        if (Spline_Interpolate(&vals[k], &times[k], tween->time) < 0) {
            d = -Spline_Interpolate(&vals[k], &times[k], tween->time);
        } else {
            d = Spline_Interpolate(&vals[k], &times[k], tween->time);
        }
        if (-tween->endValue < tween->startValue3) {
            sign = -1;
        } else {
            sign = 1;
        }
        gCourse.obj.rot.y = sign * d + gCourse.rotYBase;
        vals[1] = d = tween->startValue3;
        vals[0] = d;
        vals[3] = d = -tween->endValue;
        vals[2] = d;
        times[0] = -1.0f;
        times[1] = 0.0f;
        times[2] = tween->duration;
        times[3] = tween->duration + 1.0f;
        gCourse.obj.rot.z = Spline_Interpolate(vals, times, tween->time);
    }
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdatePosX(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->startValue;
    vals[2] = vals[3] = tween->endValue;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.pos.x = Spline_Interpolate(vals, times, tween->time);
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdatePosY(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->startValue;
    vals[2] = vals[3] = tween->endValue;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.pos.y = Spline_Interpolate(vals, times, tween->time);
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdatePosZ(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->startValue;
    vals[2] = vals[3] = tween->endValue;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = tween->duration;
    times[3] = tween->duration + 1.0f;
    gCourse.obj.pos.z = Spline_Interpolate(vals, times, tween->time);
    tween->time += TIME_STEP;
    if (tween->duration < tween->time) {
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateCameraPosX(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gGfx.position.x = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gGfx.position.x = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateCameraPosY(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gGfx.position.y = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gGfx.position.y = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateCameraPosZ(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gGfx.position.z = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gGfx.position.z = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateCameraAngleX(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gGfx.rotation.x = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gGfx.rotation.x = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateCameraAngleY(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gGfx.rotation.y = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gGfx.rotation.y = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateCameraAngleZ(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gGfx.rotation.z = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gGfx.rotation.z = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdatePosXByDistance(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gCourse.obj.pos.x = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gCourse.obj.pos.x = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdatePosZByDistance(CourseTween *tween) {
    f32 vals[4];
    f32 times[4];

    vals[0] = vals[1] = tween->from;
    vals[2] = vals[3] = tween->to;
    times[0] = tween->startDistance - 1.0f;
    times[1] = tween->startDistance;
    times[2] = tween->endDistance;
    times[3] = tween->endDistance + 1.0f;
    gCourse.obj.pos.z = Spline_Interpolate(vals, times, gCourse.distance);
    if (tween->endDistance < gCourse.distance) {
        gCourse.obj.pos.z = tween->to;
        tween->duration = COURSE_TWEEN_FREE;
    }
}

void CourseTween_UpdateTurnAtX(CourseTween *tween) {
    if (tween->startDistance == 1.0f) {
        if (ABS(gCourse.obj.pos.x - tween->from) < gCourse.obj.speed * tween->duration * 0.5f) {
            tween->startDistance = 0.0f;
        }
    } else {
        CourseTween_UpdateHeadingZ(tween);
        if (tween->duration == COURSE_TWEEN_FREE) {
            gCourse.tweens[COURSE_TWEEN_POS_X].startValue = gCourse.obj.pos.x;
            gCourse.tweens[COURSE_TWEEN_POS_X].duration = tween->endDistance;
        }
    }
}
