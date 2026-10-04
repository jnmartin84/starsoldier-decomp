#include "common.h"

/* An image drawn in strips (Gfx_DrawImageStripsCI4, Gfx_DrawImageCI8): CI texture and palette addresses, scale, position, size, strip height. */
struct S_B6B0_8 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 unk14;
};
/* A sprite (0x14 bytes, the tables gEntityTextures and sEffectSprites): 4-bit or 8-bit, size, texture, palette and segment base. */
struct S_B6B0_9 {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
};
f32 __sinf(f32);
s32 memcpy(s32 *, s32, s32);
extern s32 gSpawnTemplate;
void ObjTask_Push(Obj *obj, ObjTask *task);
void ObjTask_Oscillate(s32 obj, ObjTask *task);
void ObjTask_SpawnBurst(s32 obj, ObjTaskSpawnBurst *task);
void ObjTask_BlendAnimation(s32 obj, ObjTaskAnim *task);
void ObjTask_SetAnimation(Obj *obj, ObjTaskAnim *task);
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
};
extern struct S_D_8009F670 gGfx;
void Gfx_DrawImageStripsCI4(struct S_B6B0_8 *img, void *base);

void ObjTask_TurnTo(Obj *obj, ObjTaskTurnTo *task);
/* The sprite command handlers. */
void (*sObjTaskHandlers[12])(Obj *, ObjTask *) = {
    (void (*)(Obj *, ObjTask *)) ObjTask_Wobble,
    (void (*)(Obj *, ObjTask *)) ObjTask_TurnTo,
    (void (*)(Obj *, ObjTask *)) ObjTask_Push,
    (void (*)(Obj *, ObjTask *)) ObjTask_SplineSpeed,
    (void (*)(Obj *, ObjTask *)) ObjTask_Oscillate,
    (void (*)(Obj *, ObjTask *)) ObjTask_SplineDepth,
    (void (*)(Obj *, ObjTask *)) ObjTask_SpawnBurst,
    (void (*)(Obj *, ObjTask *)) ObjTask_BlendAnimation,
    (void (*)(Obj *, ObjTask *)) ObjTask_Move,
    (void (*)(Obj *, ObjTask *)) ObjTask_RampAlpha,
    (void (*)(Obj *, ObjTask *)) ObjTask_SetAnimation,
    NULL,
};

void ObjTask_Wobble(Obj *obj, ObjTask *task) {
    Vec3 *rot;
    f32 wave;

    if (obj->flags & 0x20010) {
        rot = &obj->heading;
    } else {
        rot = &obj->rot;
    }
    task->timer += 9.0f;
    if (task->timer > 360.0f) {
        task->timer = -1.0f;
        *rot = task->a;
        return;
    }
    wave = __sinf(task->timer * 0.017453292519943295) * (1.0f - task->timer / 450.0f) * 2;
    rot->x = task->a.x + wave * task->b.x;
    rot->y = task->a.y + wave * task->b.y;
    rot->z = task->a.z + wave * task->b.z;
}

void ObjTask_TurnTo(Obj *obj, ObjTaskTurnTo *task) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = task->target.x - task->angles->x;
    while (dx > 180.0f) {
        dx -= 360.0f;
    }
    while (dx < -180.0f) {
        dx += 360.0f;
    }
    if (((dx < 0) ? -dx : dx) > obj->turnRate) {
        dx = ((dx < 0) ? -1 : 1) * obj->turnRate;
    }
    task->angles->x += dx;
    dy = task->target.y - task->angles->y;
    while (dy > 180.0f) {
        dy -= 360.0f;
    }
    while (dy < -180.0f) {
        dy += 360.0f;
    }
    if (((dy < 0) ? -dy : dy) > obj->turnRate) {
        dy = ((dy < 0) ? -1 : 1) * obj->turnRate;
    }
    task->angles->y += dy;
    dz = task->target.z - task->angles->z;
    while (dz > 180.0f) {
        dz -= 360.0f;
    }
    while (dz < -180.0f) {
        dz += 360.0f;
    }
    if (((dz < 0) ? -dz : dz) > obj->turnRate) {
        dz = ((dz < 0) ? -1 : 1) * obj->turnRate;
    }
    task->angles->z += dz;
    if (dx == 0.0f && dy == 0.0f && dz == 0.0f) {
        task->timer = -1.0f;
    }
}


void ObjTask_Push(Obj *obj, ObjTask *task) {
    f32 angle;
    f32 scale;

    task->timer += 9.0f;
    angle = task->timer;
    if (angle >= 90.0f) {
        task->timer = -1.0f;
        return;
    }
    scale = 1.0f - __sinf((f32) ((f64) angle * 0.017453292519943295));
    obj->pos.x += scale * task->a.x;
    obj->pos.y += scale * task->a.y;
    obj->pos.z += scale * task->a.z;
}

void ObjTask_SplineSpeed(Obj *obj, ObjTask *task) {
    f32 vals[4];
    f32 times[4];

    task->value += 2.0f;
    if (task->timer < task->value) {
        task->timer = -1.0f;
        return;
    }
    vals[0] = vals[1] = task->a.x;
    vals[2] = vals[3] = task->b.x;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = task->timer;
    times[3] = task->timer + 1.0f;
    obj->speed = Spline_Interpolate(vals, times, task->value);
}


void ObjTask_Oscillate(s32 obj, ObjTask *task) {
    f32 phase;

    task->timer += task->value;
    phase = task->timer;
    if (phase > 360.0f) {
        task->timer = phase - 360.0f;
    }
    if (task->b.x != 0.0f) {
        task->a.x = __sinf((f32) ((f64) task->timer * 0.017453292519943295)) * task->b.x;
    }
    if (task->b.y != 0.0f) {
        task->a.y = __sinf((f32) ((f64) task->timer * 0.017453292519943295)) * task->b.y;
    }
    if (task->b.z != 0.0f) {
        task->a.z = __sinf((f32) ((f64) task->timer * 0.017453292519943295)) * task->b.z;
    }
}

void ObjTask_SplineDepth(Obj *obj, ObjTask *task) {
    f32 vals[4];
    f32 times[4];

    task->value += 2.0f;
    if (task->timer < task->value) {
        task->timer = -1.0f;
        return;
    }
    vals[0] = vals[1] = task->a.x;
    vals[2] = vals[3] = task->b.x;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = task->timer;
    times[3] = task->timer + 1.0f;
    obj->pos.z = Spline_Interpolate(vals, times, task->value);
}


void ObjTask_SpawnBurst(s32 obj, ObjTaskSpawnBurst *task) {
    s32 tmpl;
    s8 repeats;

    task->timer -= 2.0f;
    if ((task->timer <= 0.0f) && (tmpl = task->cursor, task->cursor = tmpl + 0x38, memcpy(&gSpawnTemplate, tmpl, 0x38), Entity_QueueSpawn(obj, obj + 0x70, 0, 0, (s32) task->flags), task->left -= 1, task->timer = task->interval, (task->left <= 0))) {
        repeats = task->repeats;
        if (repeats != -1) {
            task->repeats = repeats - 1;
            if (task->repeats <= 0) {
                task->timer = -1.0f;
                return;
            }
        }
        task->cursor = task->list;
        task->left = task->perBurst;
    }
}


void ObjTask_BlendAnimation(s32 obj, ObjTaskAnim *task) {
    f32 remaining;

    task->timer -= 2.0f;
    remaining = task->timer;
    if (remaining < 0.0f) {
        task->timer = -1.0f;
        return;
    }
    AnimPlayer_BlendFromSaved(obj + 0x170, task->anim, 1.0f - (remaining / task->duration));
}

void ObjTask_Move(Obj *obj, ObjTask *task) {
    obj->pos.x += 2 * task->a.x;
    obj->pos.y += 2 * task->a.y;
    obj->pos.z += 2 * task->a.z;
}

void ObjTask_RampAlpha(Obj *obj, ObjTask *task) {
    s32 done = 0;
    s16 i;

    task->a.x += task->a.z * 2;
    obj->alpha = task->a.x;
    if (task->a.z < 0.0f) {
        if (task->a.x < task->a.y) {
            done = 1;
        }
    } else {
        if (task->a.y < task->a.x) {
            done = 1;
        }
    }
    if (done) {
        obj->alpha = task->a.y;
        task->timer = -1.0f;
    }
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            if (obj->children[i] != NULL) {
                obj->children[i]->alpha = obj->alpha;
            }
        }
    }
}



void ObjTask_SetAnimation(Obj *obj, ObjTaskAnim *task) {
    if (obj->anim.anim == -1) {
        obj->anim.frame = task->timer;
        obj->anim.endFrame = 0.0f;
        obj->anim.speed = task->speed;
        obj->anim.anim = (s16) task->anim;
        task->timer = -1.0f;
    }
}

void ObjTask_UpdateAll(Obj *obj) {
    s16 i;
    ObjTask *task = obj->tasks.slot;

    for (i = 0; i < 11; i++, task++) {
        if (task->timer >= 0.0f) {
            sObjTaskHandlers[i](obj, task);
        }
    }
}

void ObjTask_ClearAll(obj) Obj *obj; {
    s16 i;

    for (i = 0; i < 11; i++) {
        obj->tasks.slot[i].timer = -1.0f;
    }
}

void Gfx_DrawBlinkingRect(s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b, u8 a) {
    if ((gGfx.unk4->unkE358 & 0xF) < 13) {
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetPrimColor(r, g, b, a);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, x, y, x + w, y + h);
    gDPPipeSync(gGfx.unk4->unk8++);
    }
}

void Gfx_DrawRect(s16 x, s16 y, s16 w, s16 h, u8 r, u8 g, u8 b, u8 a) {
    gDPPipeSync(gGfx.unk4->unk8++);
    Gfx_SetPrimColor(r, g, b, a);
    Gfx_SetRenderMode(3, 2);
    gDPFillRectangle(gGfx.unk4->unk8++, x, y, x + w, y + h);
    gDPPipeSync(gGfx.unk4->unk8++);
}

void Gfx_SetupSpriteMode(u8 combiner) {
    Gfx_SetRenderMode(4, combiner);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_1, 0x7F7F7F00);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
}

void Gfx_LoadSprite(struct S_B6B0_9 *spr, s32 seg, u8 flags, u16 x, u16 y) {
    gDPPipeSync(gGfx.unk4->unk8++);
    gSPSegment(gGfx.unk4->unk8++, 1, (spr->unk10 == 0 ? seg : spr->unk10) + 0x80000000);
    gSPTexture(gGfx.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    if (flags & 2) {
        gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    } else {
        gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    }
    if (spr->unk2 == 2) {
        gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
        if (spr->unk0 == 0) {
            gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 0, spr->unkC);
            gDPLoadTextureBlock_4b(gGfx.unk4->unk8++, spr->unk8, G_IM_FMT_CI, spr->unk4, spr->unk6, 0, 0, 0,
                                   0, 0, 0, 0);
        } else {
            gDPLoadTLUT_pal256(gGfx.unk4->unk8++, spr->unkC);
            gDPLoadTextureBlock(gGfx.unk4->unk8++, spr->unk8, G_IM_FMT_CI, G_IM_SIZ_8b, spr->unk4, spr->unk6,
                                0, 0, 0, 0, 0, 0, 0);
        }
    }
    if (flags & 1) {
        gSPTextureRectangle(gGfx.unk4->unk8++, x << 2, y << 2, (x + spr->unk4) << 2, (y + spr->unk6) << 2,
                            G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    if (!(flags & 2)) {
        gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
    }
}

void Gfx_DrawImageStripsCI4(struct S_B6B0_8 *img, void *base) {
    s16 w;
    s16 y;
    s32 addr;
    s16 y0;
    s16 y1;

    gDPLoadTLUT_pal16(gGfx.unk4->unk8++, 15, img->unk4);
    w = img->unk10 * img->unk8;
    addr = img->unk0;
    for (y = 0; y <= img->unk12 - img->unk14; y += img->unk14, addr += img->unk10 * img->unk14 / 2) {
        y0 = y * img->unk8 + img->unkE;
        y1 = (y + img->unk14) * img->unk8 + img->unkE;
        gDPLoadTextureTile_4b(gGfx.unk4->unk8++, addr, G_IM_FMT_CI, img->unk10, 0, 0, 0, img->unk10,
                              img->unk14, 15, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(gGfx.unk4->unk8++, img->unkC << 2, y0 << 2, (img->unkC + w) << 2, y1 << 2,
                            G_TX_RENDERTILE, 0, 0, 1024.0f / img->unk8, 1024.0f / img->unk8);
    }
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
}

void Gfx_DrawImageCI4(void *img, void *base) {
    gSPSegment(gGfx.unk4->unk8++, 1, (u32)base + 0x80000000);
    Gfx_SetRenderMode(3, 4);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    Gfx_DrawImageStripsCI4(img, base);
}

void Gfx_DrawImageCI4Blend(void *img, void *base) {
    gSPSegment(gGfx.unk4->unk8++, 1, (u32)base + 0x80000000);
    Gfx_SetRenderMode(3, 9);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    Gfx_DrawImageStripsCI4(img, base);
}

void Gfx_DrawImageCI8(struct S_B6B0_8 *img, void *base) {
    s16 y;
    s16 w;
    s32 addr;
    s16 y0;
    s16 y1;

    gSPSegment(gGfx.unk4->unk8++, 1, (u32)base + 0x80000000);
    Gfx_SetRenderMode(3, 4);
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_NONE);
    gDPSetTextureLUT(gGfx.unk4->unk8++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gGfx.unk4->unk8++, img->unk4);
    w = img->unk10 * img->unk8;
    addr = img->unk0;
    for (y = 0; y <= img->unk12 - img->unk14; y += img->unk14, addr += img->unk10 * img->unk14) {
        y0 = y * img->unk8 + img->unkE;
        y1 = (y + img->unk14) * img->unk8 + img->unkE;
        gDPLoadTextureTile(gGfx.unk4->unk8++, addr, G_IM_FMT_CI, G_IM_SIZ_8b, img->unk10, 0, 0, 0,
                           img->unk10, img->unk14, 0, 0, 0, 0, 0, 0, 0);
        gSPTextureRectangle(gGfx.unk4->unk8++, img->unkC << 2, y0 << 2, (img->unkC + w) << 2, y1 << 2,
                            G_TX_RENDERTILE, 0, 0, 1024.0f / img->unk8, 1024.0f / img->unk8);
    }
    gDPSetTexturePersp(gGfx.unk4->unk8++, G_TP_PERSP);
}
