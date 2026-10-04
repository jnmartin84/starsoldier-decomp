#include "common.h"

/* An effect slot of an object (0x24 bytes, eleven at 0x184): a timer at 0x1C, negative when free. */
struct S_B6B0_3 {
    /* 0x00 */ char pad0[0x1C];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
/* The object as ObjTask_RampAlpha sees it: children at 0x20 (unk34B of them) share its 0x150. */
struct S_B6B0_6 {
    /* 0x000 */ char pad0[0x20];
    /* 0x020 */ struct S_B6B0_6 **unk20;
    /* 0x024 */ char pad24[0x12C];
    /* 0x150 */ f32 unk150;
    /* 0x154 */ char pad154[0x1F7];
    /* 0x34B */ s8 unk34B;
};
/* A slot turning a vector of angles towards a target (ObjTask_TurnTo). */
struct S_B6B0_7 {
    /* 0x00 */ Vec3 *unk0;
    /* 0x04 */ char pad4[0xC];
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
/* A slot viewed as two vectors (ObjTask_Wobble). */
struct S_B6B0_4 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[0x4];
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_B6B0_0 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x4];
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0x40];
    /* 0x064 */ f32 unk64;
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ char pad70[0xC];
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ char pad94[0xB0];
    /* 0x144 */ f32 unk144;
    /* 0x148 */ char pad148[0x4];
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ char pad154[0x4];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x18];
    /* 0x174 */ f32 unk174;
    /* 0x178 */ f32 unk178;
    /* 0x17C */ f32 unk17C;
    /* 0x180 */ char pad180[0x2];
    /* 0x182 */ s16 unk182;
    /* 0x184 */ struct S_B6B0_3 unk184[11];
    /* 0x310 */ char pad310[0x3B];
    /* 0x34B */ s8 unk34B;
    /* 0x34C */ char pad34C[0x4B4];
};
struct S_B6B0_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u16 unk8;
    /* 0x00A */ s8 unkA;
    /* 0x00B */ s8 unkB;
    /* 0x00C */ s8 unkC;
    /* 0x00D */ char padD[0xF];
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0x7DC];
};
struct S_B6B0_2 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ char pad1[0xF];
    /* 0x010 */ f32 unk10;
    /* 0x014 */ char pad14[0x8];
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ char pad24[0x7DC];
};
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
void ObjTask_Push(struct S_B6B0_0 *obj, struct S_B6B0_0 *task);
void ObjTask_Oscillate(s32 obj, struct S_B6B0_0 *task);
void ObjTask_SpawnBurst(s32 obj, struct S_B6B0_1 *task);
void ObjTask_BlendAnimation(s32 obj, struct S_B6B0_2 *task);
void ObjTask_SetAnimation(struct S_B6B0_0 *obj, struct S_B6B0_2 *task);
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

void ObjTask_TurnTo(struct S_B6B0_0 *obj, struct S_B6B0_7 *task);
/* The sprite command handlers. */
void (*sObjTaskHandlers[12])(struct S_B6B0_0 *, struct S_B6B0_3 *) = {
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_Wobble,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_TurnTo,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_Push,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_SplineSpeed,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_Oscillate,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_SplineDepth,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_SpawnBurst,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_BlendAnimation,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_Move,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_RampAlpha,
    (void (*)(struct S_B6B0_0 *, struct S_B6B0_3 *)) ObjTask_SetAnimation,
    NULL,
};

void ObjTask_Wobble(struct S_B6B0_0 *obj, struct S_B6B0_4 *task) {
    Vec3 *rot;
    f32 wave;

    if (obj->unk158 & 0x20010) {
        rot = &obj->unk88;
    } else {
        rot = &obj->unk7C;
    }
    task->unk1C += 9.0f;
    if (task->unk1C > 360.0f) {
        task->unk1C = -1.0f;
        *rot = task->unk0;
        return;
    }
    wave = __sinf(task->unk1C * 0.017453292519943295) * (1.0f - task->unk1C / 450.0f) * 2;
    rot->x = task->unk0.x + wave * task->unk10.x;
    rot->y = task->unk0.y + wave * task->unk10.y;
    rot->z = task->unk0.z + wave * task->unk10.z;
}

void ObjTask_TurnTo(struct S_B6B0_0 *obj, struct S_B6B0_7 *task) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = task->unk10.x - task->unk0->x;
    while (dx > 180.0f) {
        dx -= 360.0f;
    }
    while (dx < -180.0f) {
        dx += 360.0f;
    }
    if (((dx < 0) ? -dx : dx) > obj->unk14C) {
        dx = ((dx < 0) ? -1 : 1) * obj->unk14C;
    }
    task->unk0->x += dx;
    dy = task->unk10.y - task->unk0->y;
    while (dy > 180.0f) {
        dy -= 360.0f;
    }
    while (dy < -180.0f) {
        dy += 360.0f;
    }
    if (((dy < 0) ? -dy : dy) > obj->unk14C) {
        dy = ((dy < 0) ? -1 : 1) * obj->unk14C;
    }
    task->unk0->y += dy;
    dz = task->unk10.z - task->unk0->z;
    while (dz > 180.0f) {
        dz -= 360.0f;
    }
    while (dz < -180.0f) {
        dz += 360.0f;
    }
    if (((dz < 0) ? -dz : dz) > obj->unk14C) {
        dz = ((dz < 0) ? -1 : 1) * obj->unk14C;
    }
    task->unk0->z += dz;
    if (dx == 0.0f && dy == 0.0f && dz == 0.0f) {
        task->unk1C = -1.0f;
    }
}


void ObjTask_Push(struct S_B6B0_0 *obj, struct S_B6B0_0 *task) {
    f32 angle;
    f32 scale;

    task->unk1C += 9.0f;
    angle = task->unk1C;
    if (angle >= 90.0f) {
        task->unk1C = -1.0f;
        return;
    }
    scale = 1.0f - __sinf((f32) ((f64) angle * 0.017453292519943295));
    obj->unk64 += scale * task->unk0;
    obj->unk68 += scale * task->unk4;
    obj->unk6C += scale * task->unk8;
}

void ObjTask_SplineSpeed(struct S_B6B0_0 *obj, struct S_B6B0_0 *task) {
    f32 vals[4];
    f32 times[4];

    task->unk20 += 2.0f;
    if (task->unk1C < task->unk20) {
        task->unk1C = -1.0f;
        return;
    }
    vals[0] = vals[1] = task->unk0;
    vals[2] = vals[3] = task->unk10;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = task->unk1C;
    times[3] = task->unk1C + 1.0f;
    obj->unk144 = Spline_Interpolate(vals, times, task->unk20);
}


void ObjTask_Oscillate(s32 obj, struct S_B6B0_0 *task) {
    f32 phase;

    task->unk1C += task->unk20;
    phase = task->unk1C;
    if (phase > 360.0f) {
        task->unk1C = phase - 360.0f;
    }
    if (task->unk10 != 0.0f) {
        task->unk0 = __sinf((f32) ((f64) task->unk1C * 0.017453292519943295)) * task->unk10;
    }
    if (task->unk14 != 0.0f) {
        task->unk4 = __sinf((f32) ((f64) task->unk1C * 0.017453292519943295)) * task->unk14;
    }
    if (task->unk18 != 0.0f) {
        task->unk8 = __sinf((f32) ((f64) task->unk1C * 0.017453292519943295)) * task->unk18;
    }
}

void ObjTask_SplineDepth(struct S_B6B0_0 *obj, struct S_B6B0_0 *task) {
    f32 vals[4];
    f32 times[4];

    task->unk20 += 2.0f;
    if (task->unk1C < task->unk20) {
        task->unk1C = -1.0f;
        return;
    }
    vals[0] = vals[1] = task->unk0;
    vals[2] = vals[3] = task->unk10;
    times[0] = -1.0f;
    times[1] = 0.0f;
    times[2] = task->unk1C;
    times[3] = task->unk1C + 1.0f;
    obj->unk6C = Spline_Interpolate(vals, times, task->unk20);
}


void ObjTask_SpawnBurst(s32 obj, struct S_B6B0_1 *task) {
    s32 tmpl;
    s8 repeats;

    task->unk1C -= 2.0f;
    if ((task->unk1C <= 0.0f) && (tmpl = task->unk4, task->unk4 = tmpl + 0x38, memcpy(&gSpawnTemplate, tmpl, 0x38), Entity_QueueSpawn(obj, obj + 0x70, 0, 0, (s32) task->unk8), task->unkB -= 1, task->unk1C = task->unk20, (task->unkB <= 0))) {
        repeats = task->unkC;
        if (repeats != -1) {
            task->unkC = repeats - 1;
            if (task->unkC <= 0) {
                task->unk1C = -1.0f;
                return;
            }
        }
        task->unk4 = task->unk0;
        task->unkB = task->unkA;
    }
}


void ObjTask_BlendAnimation(s32 obj, struct S_B6B0_2 *task) {
    f32 remaining;

    task->unk1C -= 2.0f;
    remaining = task->unk1C;
    if (remaining < 0.0f) {
        task->unk1C = -1.0f;
        return;
    }
    AnimPlayer_BlendFromSaved(obj + 0x170, task->unk0, 1.0f - (remaining / task->unk20));
}

void ObjTask_Move(struct S_B6B0_0 *obj, struct S_B6B0_0 *task) {
    obj->unk64 += 2 * task->unk0;
    obj->unk68 += 2 * task->unk4;
    obj->unk6C += 2 * task->unk8;
}

void ObjTask_RampAlpha(struct S_B6B0_6 *obj, struct S_B6B0_0 *task) {
    s32 done = 0;
    s16 i;

    task->unk0 += task->unk8 * 2;
    obj->unk150 = task->unk0;
    if (task->unk8 < 0.0f) {
        if (task->unk0 < task->unk4) {
            done = 1;
        }
    } else {
        if (task->unk4 < task->unk0) {
            done = 1;
        }
    }
    if (done) {
        obj->unk150 = task->unk4;
        task->unk1C = -1.0f;
    }
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL) {
                obj->unk20[i]->unk150 = obj->unk150;
            }
        }
    }
}



void ObjTask_SetAnimation(struct S_B6B0_0 *obj, struct S_B6B0_2 *task) {
    if (obj->unk182 == -1) {
        obj->unk174 = task->unk1C;
        obj->unk178 = 0.0f;
        obj->unk17C = task->unk10;
        obj->unk182 = (s16) task->unk0;
        task->unk1C = -1.0f;
    }
}

void ObjTask_UpdateAll(struct S_B6B0_0 *obj) {
    s16 i;
    struct S_B6B0_3 *task = obj->unk184;

    for (i = 0; i < 11; i++, task++) {
        if (task->unk1C >= 0.0f) {
            sObjTaskHandlers[i](obj, task);
        }
    }
}

void ObjTask_ClearAll(obj) struct S_B6B0_0 *obj; {
    s16 i;

    for (i = 0; i < 11; i++) {
        obj->unk184[i].unk1C = -1.0f;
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
