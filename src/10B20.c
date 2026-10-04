#include "common.h"

Effect *Effect_Alloc(void);
void Effect_LoadModel(Effect *effect, s32 modelOffset, s16 rootPart);
void Effect_AllocVertices(Effect *effect, u16 count);
void Effect_StepAnim(Effect *effect);
void Effect_KillKind(s8 kind);
void Effect_SpawnFlashRing(Vec3 *pos, u8 rate, u8 r, u8 g, u8 b);
void Particle_UpdateAll(void);
void Particle_ClearAll(void);
void Particle_DrawAll(void);
void Effect_DrawSprites(void);
void Effect_DrawThrusters(void);
void Effect_LoadImage(Effect *effect, u8 *romStart, u8 *romEnd);
void Effect_SpawnShockwave(Vec3 *pos, f32 scale);
/* declared with a parenthesised name: tools/trycc.sh picks -mips1 for any column-0 line that
 * names a vector-math function followed by "(" */
void (Math_MtxFMul)(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
f32 (Math_Sqrtf)(f32);
extern u8 D_7B5A30[];
extern u8 D_7BC030[];
extern u8 D_7BDDE0[];
extern u8 D_7BC030_end[];
void Effect_ResetThrusters(void);
void Effect_SpawnScreenNoise(f32 duration, u8 lines);
void Effect_SpawnShakeRamp(f32 start, f32 end, f32 step);
void Effect_Free(Effect *effect);
void Effect_BeginFrame(void);

/* A textured square (two units across), copied into the vertex buffers. */
Vtx sEffectQuadVtx[4] = {
    { { { 1, -1, 0 }, 0, { 1024, 0 }, { 0, 0, 127, 255 } } },
    { { { 1, 1, 0 }, 0, { 1024, 1024 }, { 0, 0, 127, 255 } } },
    { { { -1, 1, 0 }, 0, { 0, 1024 }, { 0, 0, 127, 255 } } },
    { { { -1, -1, 0 }, 0, { 0, 0 }, { 0, 0, 127, 255 } } },
};
Vec3 sSpriteCorners[4] = { { 10.0f, -10.0f, 0.0f }, { 10.0f, 10.0f, 0.0f }, { -10.0f, 10.0f, 0.0f }, { -10.0f, -10.0f, 0.0f } };
Vec3 sParticleCorners[4] = { { 10.0f, -10.0f, -10.0f }, { -10.0f, -10.0f, -10.0f }, { 0.0f, 10.0f, -10.0f }, { 0.0f, 0.0f, 10.0f } };
SpriteTexture sEffectSprites[94] = {
    { 0, 2, 32, 32, 0x01000008, 0x01000210, 0 },
    { 0, 2, 32, 32, 0x01000220, 0x01000428, 0 },
    { 0, 2, 32, 32, 0x01000450, 0x01000658, 0 },
    { 0, 2, 32, 32, 0x01000680, 0x01000888, 0 },
    { 0, 2, 32, 32, 0x010008B0, 0x01000AB8, 0 },
    { 0, 2, 32, 32, 0x01000AE0, 0x01000CE8, 0 },
    { 0, 2, 32, 32, 0x01000D10, 0x01000F18, 0 },
    { 0, 2, 32, 32, 0x01000F40, 0x01001148, 0 },
    { 0, 2, 32, 32, 0x01001170, 0x01001378, 0 },
    { 0, 2, 32, 32, 0x010013A0, 0x010015A8, 0 },
    { 0, 2, 32, 32, 0x010015D0, 0x010017D8, 0 },
    { 0, 2, 32, 32, 0x01001800, 0x01001A08, 0 },
    { 0, 2, 32, 32, 0x01001A30, 0x01001C38, 0 },
    { 0, 2, 32, 32, 0x01001C60, 0x01001E68, 0 },
    { 0, 2, 32, 32, 0x01001E88, 0x01002090, 0 },
    { 0, 2, 32, 32, 0x010020B8, 0x010022C0, 0 },
    { 0, 2, 32, 32, 0x010022E0, 0x010024E8, 0 },
    { 0, 2, 32, 32, 0x01002508, 0x01002710, 0 },
    { 0, 2, 32, 32, 0x01002738, 0x01002940, 0 },
    { 0, 2, 32, 32, 0x01002968, 0x01002B70, 0 },
    { 0, 2, 32, 32, 0x01002B98, 0x01002DA0, 0 },
    { 0, 2, 32, 32, 0x01002DC8, 0x01002FD0, 0 },
    { 0, 2, 32, 32, 0x01002FF0, 0x010031F8, 0 },
    { 0, 2, 32, 32, 0x01003218, 0x01003420, 0 },
    { 0, 2, 32, 32, 0x01003448, 0x01003650, 0 },
    { 0, 2, 32, 32, 0x01003678, 0x01003880, 0 },
    { 0, 2, 32, 32, 0x010038A8, 0x01003AB0, 0 },
    { 0, 2, 32, 32, 0x01003AD8, 0x01003CE0, 0 },
    { 0, 2, 32, 32, 0x01003D08, 0x01003F10, 0 },
    { 0, 2, 32, 32, 0x01003F38, 0x01004140, 0 },
    { 0, 2, 32, 32, 0x01004160, 0x01004368, 0 },
    { 0, 2, 32, 32, 0x01004390, 0x01004598, 0 },
    { 0, 2, 32, 32, 0x010045C0, 0x010047C8, 0 },
    { 0, 2, 32, 32, 0x010047F0, 0x010049F8, 0 },
    { 0, 2, 32, 32, 0x01004A20, 0x01004C28, 0 },
    { 0, 2, 32, 32, 0x01004C50, 0x01004E58, 0 },
    { 0, 2, 32, 32, 0x01004E80, 0x01005088, 0 },
    { 0, 2, 32, 32, 0x010050B0, 0x010052B8, 0 },
    { 0, 2, 32, 32, 0x010052E0, 0x010054E8, 0 },
    { 0, 2, 32, 32, 0x01005510, 0x01005718, 0 },
    { 0, 2, 32, 32, 0x01005740, 0x01005948, 0 },
    { 0, 2, 32, 32, 0x01005970, 0x01005B78, 0 },
    { 0, 2, 32, 32, 0x01005BA0, 0x01005DA8, 0 },
    { 0, 2, 32, 32, 0x01005DD0, 0x01005FD8, 0 },
    { 0, 2, 32, 32, 0x01006000, 0x01006208, 0 },
    { 0, 2, 32, 32, 0x01006230, 0x01006438, 0 },
    { 0, 2, 32, 32, 0x01006460, 0x01006668, 0 },
    { 0, 2, 32, 32, 0x01006690, 0x01006898, 0 },
    { 0, 2, 32, 32, 0x010068C0, 0x01006AC8, 0 },
    { 0, 2, 32, 32, 0x01006AF0, 0x01006CF8, 0 },
    { 0, 2, 32, 32, 0x01006D20, 0x01006F28, 0 },
    { 0, 2, 32, 32, 0x01006F50, 0x01007158, 0 },
    { 0, 2, 32, 32, 0x01007180, 0x01007388, 0 },
    { 0, 2, 32, 32, 0x010073A8, 0x010075B0, 0 },
    { 0, 2, 32, 32, 0x010075D8, 0x010077E0, 0 },
    { 0, 2, 32, 32, 0x01007808, 0x01007A10, 0 },
    { 0, 2, 32, 32, 0x01007A38, 0x01007C40, 0 },
    { 0, 2, 32, 32, 0x01007C60, 0x01007E68, 0 },
    { 0, 2, 32, 32, 0x01007E90, 0x01008098, 0 },
    { 0, 2, 32, 32, 0x010080B8, 0x010082C0, 0 },
    { 0, 2, 32, 32, 0x010082E8, 0x010084F0, 0 },
    { 0, 2, 32, 32, 0x01008518, 0x01008720, 0 },
    { 0, 2, 32, 32, 0x01008748, 0x01008950, 0 },
    { 0, 2, 32, 32, 0x01008970, 0x01008B78, 0 },
    { 0, 2, 32, 32, 0x01008BA0, 0x01008DA8, 0 },
    { 0, 2, 32, 32, 0x01008DD0, 0x01008FD8, 0 },
    { 0, 2, 32, 32, 0x01009000, 0x01009208, 0 },
    { 0, 2, 32, 32, 0x01009230, 0x01009438, 0 },
    { 0, 2, 32, 32, 0x01009458, 0x01009660, 0 },
    { 0, 2, 32, 32, 0x01009678, 0x01009880, 0 },
    { 0, 2, 32, 32, 0x01009898, 0x01009AA0, 0 },
    { 0, 2, 32, 32, 0x01009AC0, 0x01009CC8, 0 },
    { 0, 2, 32, 32, 0x01009CF0, 0x01009EF8, 0 },
    { 0, 2, 32, 32, 0x01009F20, 0x0100A128, 0 },
    { 0, 2, 32, 32, 0x0100A150, 0x0100A358, 0 },
    { 0, 2, 32, 32, 0x0100A378, 0x0100A580, 0 },
    { 0, 2, 32, 32, 0x0100A5A8, 0x0100A7B0, 0 },
    { 0, 2, 32, 32, 0x0100A7C0, 0x0100A9C8, 0 },
    { 0, 2, 32, 32, 0x0100A9F0, 0x0100ABF8, 0 },
    { 0, 2, 32, 32, 0x0100AC18, 0x0100AE20, 0 },
    { 0, 2, 32, 32, 0x0100AE30, 0x0100B038, 0 },
    { 0, 2, 32, 32, 0x0100B050, 0x0100B258, 0 },
    { 0, 2, 32, 32, 0x0100B280, 0x0100B488, 0 },
    { 0, 2, 32, 32, 0x0100B4B0, 0x0100B6B8, 0 },
    { 0, 2, 32, 32, 0x0100B6E0, 0x0100B8E8, 0 },
    { 0, 2, 32, 32, 0x0100B910, 0x0100BB18, 0 },
    { 0, 2, 32, 32, 0x0100BB40, 0x0100BD48, 0 },
    { 0, 2, 32, 32, 0x0100BD70, 0x0100BF78, 0 },
    { 0, 2, 32, 32, 0x0100BFA0, 0x0100C1A8, 0 },
    { 0, 2, 32, 32, 0x0100C1D0, 0x0100C3D8, 0 },
    { 0, 2, 32, 32, 0x0100C400, 0x0100C608, 0 },
    { 0, 2, 32, 32, 0x0100C630, 0x0100C838, 0 },
    { 0, 2, 32, 32, 0x0100C860, 0x0100CA68, 0 },
    { 0, 2, 32, 32, 0x0100CA90, 0x0100CC98, 0 },
};
AnimRange sEffectAnims[22] = {
    { 1, 1 }, { 2, 2 }, { 3, 3 }, { 4, 4 }, { 5, 5 }, { 6, 13 }, { 14, 21 }, { 24, 25 }, { 26, 33 }, { 34, 39 }, { 40, 45 }, { 46, 51 }, { 52, 53 }, { 54, 55 }, { 56, 58 }, { 59, 61 }, { 62, 69 }, { 70, 75 }, { 76, 79 }, { 80, 80 }, { 81, 88 }, { 92, 93 },
};
u8 sShockwaveFrames[2] = { 0x16, 0x17 };
Vec3 sThrusterCorners[4] = { { 8.0f, -8.0f, 0.0f }, { 8.0f, 8.0f, 0.0f }, { -8.0f, 8.0f, 0.0f }, { -8.0f, -8.0f, 0.0f } };
u8 sThrusterColors[9] = { 255, 255, 255, 0, 128, 255, 0, 0, 255 };
u8 *sScreenImageRoms[20] = {
    (u8 *) 0x7910F0, (u8 *) 0x791AC0, (u8 *) 0x791AC0, (u8 *) 0x792520, (u8 *) 0x792520, (u8 *) 0x792E40, (u8 *) 0x792E40, (u8 *) 0x793750, (u8 *) 0x793750, (u8 *) 0x794070, (u8 *) 0x794070, (u8 *) 0x794B50, (u8 *) 0x794B50, (u8 *) 0x795670, (u8 *) 0x795670, (u8 *) 0x796370, (u8 *) 0x796370, (u8 *) 0x796E30, (u8 *) 0x796E30, (u8 *) 0x797BC0,
};
StripImage sScreenImages[10] = {
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
    { 0x01000008, 0x01009610, 1.0f, 0, 0, 320, 240, 12 },
};
u8 sDelayedShotTemplate[0x38] = {
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x41, 0xA0, 0x0, 0x0, 0x0, 0x0, 0x1, 0x0, 0x0, 0x1, 0x0, 0x80, 0x2, 0x51, 0x1D, 0xFF, 0x8, 0x0, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x0, 0x0, 0x0, 0x0, 0x0,
};
void (*sEffectUpdateFuncs[EFFECT_KIND_COUNT])(Effect *) = {
    Effect_UpdateSprite, Effect_UpdateDelayedShot, Effect_UpdateDebris, Effect_UpdateExplosion, Effect_UpdateShockwave, NULL, Effect_UpdateCharge, Effect_UpdateTimedCharge, Effect_UpdateRipple, Effect_UpdateFlashRing, Effect_UpdatePlayerAura, Effect_UpdateVortex, Effect_UpdateTube, Effect_UpdateBigVortex, Effect_UpdateVortex2, Effect_UpdateVortex3, Effect_UpdateVortex4, Effect_UpdateGlow, Effect_UpdateSlowRing, Effect_UpdateRingStack, Effect_UpdateDriftModel, Effect_UpdateBeam, Effect_UpdateLensFlare, Effect_UpdateText, Effect_UpdateTextLarge, Effect_UpdateScreenNoise, Effect_UpdateShakeRamp, Effect_UpdateScreenImage,
};
void (*sEffectDrawFuncs[EFFECT_KIND_COUNT])(Effect *) = {
    NULL, NULL, NULL, NULL, NULL, NULL, Effect_DrawCharge, Effect_DrawCharge, Effect_DrawRipple, Effect_DrawFlashRing, Effect_DrawPlayerAura, Effect_DrawVortex, Effect_DrawTube, Effect_DrawVortex, Effect_DrawVortex, Effect_DrawVortex, Effect_DrawVortex, Effect_DrawGlow, Effect_DrawSlowRing, Effect_DrawRingStack, Effect_DrawDriftModel, Effect_DrawBeam, Effect_DrawLensFlare, Effect_DrawTextSmall, Effect_DrawTextLarge, Effect_DrawScreenNoise, NULL, NULL,
};
/* The object state: the header, the object table (+0x2C) and the particle table
 * (+0x19AC) in one block (both start at 4 mod 8, so neither is a definition of its own). */
EffectState sEffects;
Vtx sSpriteVtxBuffer[0x480];

void Particle_ClearAll(void) {
    Particle *p;
    s16 i;

    p = sEffects.particles;
    for (i = 0; i < PARTICLE_POOL_SIZE; i++) {
        p->alpha = -1;
        p++;
    }
}

void Particle_UpdateAll(void) {
    Particle *p;
    s16 i;

    p = sEffects.particles;
    for (i = 0; i < PARTICLE_POOL_SIZE; i++, p++) {
        if (p->alpha >= 0) {
            p->alpha -= p->fadeRate;
            p->pos.x += 2 * p->vel.x;
            p->pos.y += 2 * p->vel.y;
            p->pos.z += 2 * p->vel.z;
            p->vel.x *= 0.9f;
            p->vel.y *= 0.9f;
            p->vel.z *= 0.9f;
        }
    }
}

void Particle_DrawAll(void) {
    Particle *p;
    f32 angle;
    s16 i;
    s16 j;
    Vtx *base;
    Vtx *v;
    f32 m[4][4];
    Vec3 tmp;
    s16 count;
    s16 n;
    DisplayState *dispState;

    angle = Rand_Int(RAND_GEN_SYSTEM, 360);
    v = base = &sEffects.particleVtx[gGfx.disp->slot * 0x180];
    count = 0;
    p = sEffects.particles;
    for (i = 0; i < PARTICLE_POOL_SIZE; i++, p++) {
        if (p->alpha < 0) {
            continue;
        }
        Math_MtxFIdentity(m);
        Math_MtxFTranslate(m, p->pos.x, p->pos.y, p->pos.z);
        Math_MtxFRotateZ(m, angle);
        Math_MtxFScale(m, p->scale, p->scale, p->scale);
        for (j = 0; j < 4; j++) {
            Math_MtxFTransformPoint(m, &sParticleCorners[j], &tmp);
            v->v.ob[0] = tmp.x;
            v->v.ob[1] = tmp.y;
            v->v.ob[2] = tmp.z;
            v->v.cn[0] = p->r;
            v->v.cn[1] = p->g;
            v->v.cn[2] = p->b;
            v->v.cn[3] = p->alpha;
            v++;
            count++;
        }
    }
    if (count != 0) {
        dispState = gGfx.disp;
        Math_MtxFToMtx(dispState->viewMtxF, &dispState->mtx[dispState->mtxCount]);
        dispState = gGfx.disp;
        gSPMatrix(dispState->gfxHead++, OS_K0_TO_PHYSICAL((dispState = gGfx.disp, &dispState->mtx[dispState->mtxCount])), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
        dispState = gGfx.disp;
        dispState->mtxCount++;
        dispState = gGfx.disp;
        gSPClearGeometryMode(dispState->gfxHead++, G_LIGHTING | G_CULL_BOTH);
        Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_SHADE);
        n = count;
        for (i = 0; i < count; i += 4) {
            if (!(i & 0x1F)) {
                if (n > 32) {
                    j = 32;
                } else {
                    j = n;
                }
                dispState = gGfx.disp;
                gSPVertex(dispState->gfxHead++, OS_K0_TO_PHYSICAL(&base[i]), j, 0);
                n -= j;
            }
            j = i - i / 32 * 32;
            dispState = gGfx.disp;
            gSP2Triangles(dispState->gfxHead++, j, j + 1, j + 2, 0, j + 1, j, j + 3, 0);
            dispState = gGfx.disp;
            gSP2Triangles(dispState->gfxHead++, j + 2, j + 3, j, 0, j + 2, j + 1, j + 3, 0);
        }
        dispState = gGfx.disp;
        gSPSetGeometryMode(dispState->gfxHead++, G_LIGHTING | G_CULL_BACK);
    }
}

void Particle_Spawn(Vec3 *pos, Vec3 *rot, f32 speed, f32 scale, f32 fadeRate, u8 r, u8 g, u8 b) {
    Particle *p;
    s16 i;
    f32 m[4][4];
    f32 dist;

    p = sEffects.particles;
    for (i = 0; i < PARTICLE_POOL_SIZE; i++, p++) {
        if (p->alpha < 0) {
            dist = Math_Sqrtf(Math_Vec3DistSq(&gGfx.position, pos));
            if (dist < 400.0f) {
                scale = (dist / 400.0f * 0.5f + 0.5f) * scale;
            }
            p->pos = *pos;
            p->r = r;
            p->g = g;
            p->b = b;
            p->alpha = 0xFF;
            p->fadeRate = fadeRate;
            p->scale = scale;
            dist = Rand_Int(RAND_GEN_SYSTEM, -0xC8);
            p->vel.x = 0.0f;
            p->vel.y = -speed * (dist / 1000.0f + 1.0f);
            p->vel.z = 0.0f;
            Math_MtxFIdentity(m);
            Math_MtxFRotateZ(m, rot->z);
            Math_MtxFRotateY(m, rot->y);
            Math_MtxFRotateX(m, rot->x);
            Math_MtxFTransformPoint(m, &p->vel, &p->vel);
            return;
        }
    }
}

void Effect_SpawnSprite(Vec3 *pos, Vec3 *scale, Vec3 *rot, f32 speed, f32 life, u8 anim) {
    Effect *p;
    f32 m[4][4];

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_SPRITE;
        p->alpha = 255.0f;
        p->anim = anim;
        p->frame = sEffectAnims[p->anim].first;
        p->data.life = life;
        if (life < 0.0f) {
            p->flags |= 0x18;
        }
        p->pos = *pos;
        p->scale = *scale;
        p->rot = *rot;
        p->vel.x = 0.0f;
        p->vel.y = -speed;
        p->vel.z = 0.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateZ(m, p->rot.z);
        Math_MtxFTransformPoint(m, &p->vel, &p->vel);
    }
}

void Effect_UpdateSprite(Effect *effect) {
    effect->pos.x += 2 * effect->vel.x;
    effect->pos.y += 2 * effect->vel.y;
    effect->pos.z += 2 * effect->vel.z;
    if (!(effect->flags & 8)) {
        effect->frame++;
        if (!(effect->flags & 0x10)) {
            effect->data.life -= TIME_STEP;
            if (effect->data.life < 0.0f) {
                Effect_Free(effect);
            } else {
                if (effect->frame >= sEffectAnims[effect->anim].end) {
                    effect->frame = sEffectAnims[effect->anim].first;
                }
                effect->pos.x += 2 * effect->vel.x;
                effect->pos.y += 2 * effect->vel.y;
                effect->pos.z += 2 * effect->vel.z;
            }
        }
    } else {
        effect->flags &= ~8;
    }
    effect->alpha *= 0.9f;
}

void Effect_SpawnDelayedShot(owner) s32 owner; {
    Effect *p;
    f32 radius;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_DELAYED_SHOT;
        p->anim = 0x12;
        p->alpha = 255.0f;
        p->frame = sEffectAnims[p->anim].first;
        p->rot.z = 60.0f;
        p->data.i = owner;
        radius = Rand_Int(RAND_GEN_STAGE, 0x32);
        p->pos.x = __sinf(Rand_Int(RAND_GEN_STAGE, 0x168) * 0.017453292519943295) * radius + gPlayer.pos.x;
        p->pos.y = __sinf(Rand_Int(RAND_GEN_STAGE, 0x168) * 0.017453292519943295) * radius + gPlayer.pos.y;
        p->pos.z = gPlayer.pos.z;
        p->scale.z = p->scale.y = p->scale.x = 10.0f;
    }
}

void Effect_UpdateDelayedShot(Effect *effect) {
    Effect_StepAnim(effect);
    effect->rot.z -= TIME_STEP;
    if (effect->rot.z < 0.0f) {
        memcpy(&gSpawnTemplate, sDelayedShotTemplate, 0x38);
        Entity_Spawn(effect->data.image, &effect->pos, 0, 0);
        Effect_Free(effect);
    }
}

void Effect_SpawnDebris(Vec3 *pos, f32 size, s8 anim) {
    s16 i;
    f32 m[4][4];
    Effect *p;

    for (i = 0; i < 3; i++) {
        if (sEffects.debrisCount >= 8) {
            break;
        }
        p = Effect_Alloc();
        if (p == NULL) {
            break;
        }
        sEffects.debrisCount++;
        p->kind = EFFECT_KIND_DEBRIS;
        p->alpha = 255.0f;
        if (anim < 0) {
            p->anim = Rand_Int(RAND_GEN_SYSTEM, 3) + 8;
        } else {
            p->anim = anim;
        }
        p->frame = sEffectAnims[p->anim].first;
        p->flags |= 8;
        p->pos = *pos;
        p->scale.x = size * 6.0f; p->scale.y = size * 6.0f; p->scale.z = size * 6.0f;
        p->vel.x = 0.0f; p->vel.y = -10.0f; p->vel.z = -2.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateZ(m, Rand_Int(RAND_GEN_SYSTEM, 0x168));
        Math_MtxFTransformPoint(m, &p->vel, &p->vel);
        p->vel.x = (size * 1.0f) * p->vel.x;
        p->vel.y = (size * 1.0f) * p->vel.y;
        p->vel.z = (size * 1.0f) * p->vel.z;
    }
}

void Effect_UpdateDebris(Effect *effect) {
    f64 k;

    if (!(effect->flags & 8)) {
        if (++effect->frame == sEffectAnims[effect->anim].end) {
            effect->frame = sEffectAnims[effect->anim].first;
            effect->alpha -= 1.0f;
        }
        if (effect->alpha != 255.0f) {
            effect->alpha -= 24.0f;
            if (effect->alpha < 0.0f) {
                Effect_Free(effect);
                return;
            }
        }
    } else {
        effect->flags &= ~8;
    }
    effect->pos.x += effect->vel.x; effect->pos.y += effect->vel.y; effect->pos.z += effect->vel.z;
    
    effect->vel.x *= 0.95;
    effect->vel.y *= 0.95;
    effect->vel.z *= 1.05;
}

void Effect_SpawnBlast(Vec3 *pos, Vec3 *vel, f32 scale, f32 spread, s16 sfx, s16 anim) {
    f32 m[4][4];
    Vec3 off;
    Effect *p;

    if (sEffects.blastCount < 0x18) {
        p = Effect_Alloc();
        if (p != NULL) {
            if (sfx != SFX_NONE) {
                Sound_Play(sfx);
            }
            sEffects.blastCount++;
            p->kind = EFFECT_KIND_BLAST;
            p->alpha = 128.0f;
            p->anim = anim;
            p->frame = sEffectAnims[p->anim].first;
            off.z = 0.0f;
            off.x = 0.0f;
            off.y = spread;
            Math_MtxFIdentity(m);
            Math_MtxFRotateZ(m, Rand_Int(RAND_GEN_SYSTEM, 0x168));
            Math_MtxFTransformPoint(m, &off, &off);
            p->pos = *pos;
            p->vel = *vel;
            p->scale.z = p->scale.y = p->scale.x = scale;
            p->pos.x += off.x; p->pos.y += off.y; p->pos.z += off.z;
        }
    }
}

void Effect_SpawnExplosion(Vec3 *pos, Vec3 *vel, f32 scale, f32 spread, s16 sfx) {
    Effect *p;
    f32 m[4][4];
    Vec3 off;
    s16 i;

    if (pos == &gPlayer.pos && sEffects.blastCount >= 0x18) {
        p = sEffects.slots;
        for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
            if (p->kind == 3) {
                Effect_Free(p);
                break;
            }
        }
    }
    if (pos == &gPlayer.pos || sEffects.blastCount < 0x18) {
        p = Effect_Alloc();
        if (p != NULL) {
            if (sfx != SFX_NONE) {
                Sound_PlayAt(sfx, pos);
            }
            sEffects.blastCount++;
            p->kind = EFFECT_KIND_BLAST;
            p->alpha = 255.0f;
            p->anim = Rand_Int(RAND_GEN_SYSTEM, 2) + 5;
            p->frame = sEffectAnims[p->anim].first;
            off.z = 0.0f;
            off.x = 0.0f;
            off.y = spread;
            Math_MtxFIdentity(m);
            Math_MtxFRotateZ(m, Rand_Int(RAND_GEN_SYSTEM, 0x168));
            Math_MtxFTransformPoint(m, &off, &off);
            p->pos = *pos;
            p->vel = *vel;
            p->scale.x = scale; p->scale.y = scale; p->scale.z = scale;
            p->pos.x += off.x; p->pos.y += off.y; p->pos.z += off.z;
            Effect_SpawnShockwave(pos, scale);
        }
    }
}

void Effect_UpdateExplosion(Effect *effect) {
    f32 k;

    if (effect->frame == sEffectAnims[effect->anim].end) {
        effect->alpha -= 32.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
            return;
        }
    } else if (!(gGfx.disp->frameCount & 1)) {
        effect->frame++;
    }
    k = 1.05f;
    effect->scale.x *= k;
    effect->scale.y *= k;
    effect->scale.z *= k;
    effect->pos.x += effect->vel.x; effect->pos.y += effect->vel.y; effect->pos.z += effect->vel.z;
}

void Effect_SpawnShockwave(Vec3 *pos, f32 scale) {
    Effect *p;

    if (Rand_Int(RAND_GEN_SYSTEM, 2) == 0 && sEffects.shockwaveCount < 8) {
        p = Effect_Alloc();
        if (p != NULL) {
            sEffects.shockwaveCount++;
            p->kind = EFFECT_KIND_SHOCKWAVE;
            p->alpha = 128.0f;
            p->frame = sShockwaveFrames[Rand_Int(RAND_GEN_SYSTEM, 2)];
            p->pos = *pos;
            p->scale.z = p->scale.y = p->scale.x = scale * 2.0f;
        }
    }
}

void Effect_UpdateShockwave(Effect *effect) {
    f32 k;

    effect->alpha -= 32.0f;
    if (effect->alpha < 0.0f) {
        Effect_Free(effect);
        return;
    }
    k = 1.3f;
    effect->scale.x *= k;
    effect->scale.y *= k;
}

void Effect_DrawSprites(void) {
    u8 flags[0x5E];
    u8 *fl;
    s16 f;
    s16 count;
    s16 total;
    s16 i;
    s16 first;
    s16 j;
    s16 n;
    f32 m[4][4];
    Vec3 tmp;
    Vtx *base;
    SpriteTexture *tex;
    Effect *p;
    s16 c;

    fl = flags;
    for (f = 0; f < 0x5E; f++) {
        *fl++ = 0;
    }
    p = sEffects.slots;
    for (c = 0; c < EFFECT_POOL_SIZE; c++, p++) {
        if (p->kind != EFFECT_KIND_NONE && p->kind < EFFECT_KIND_THRUSTER) {
            flags[p->frame] = 1;
        }
    }
    gSPSegment(gGfx.disp->gfxHead++, 1, OS_K0_TO_PHYSICAL(sEffects.spriteBlock));
    Gfx_SetupSpriteMode(GFX_COMBINER_MODULATEIA);
    Gfx_SetRenderMode(GFX_RENDER_MODE_ZB_XLU, GFX_COMBINER_KEEP);
    Math_MtxFToMtx(gGfx.disp->viewMtxF, &gGfx.disp->mtx[gGfx.disp->mtxCount]);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.disp->mtxCount++;
    total = 0;
    base = sEffects.spriteHead;
    tex = &sEffectSprites[1];
    fl = &flags[1];
    for (f = 1; f < 0x5E; f++, tex++, fl++) {
        count = 0;
        p = sEffects.slots;
        if (*fl == 0) {
            continue;
        }
        first = -1;
        for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
            if (p->kind == EFFECT_KIND_NONE || p->kind >= EFFECT_KIND_THRUSTER || f != p->frame) {
                continue;
            }
            if (first == -1) {
                first = total;
            }
            Math_MtxFIdentity(m);
            Math_MtxFTranslate(m, p->pos.x, p->pos.y, p->pos.z);
            Math_MtxFScale(m, p->scale.x * 0.1f, p->scale.y * 0.1f, p->scale.z * 0.1f);
            Math_MtxFMul(gGfx.billboardMtx, m, m);
            for (j = 0; j < 4; j++) {
                Math_MtxFTransformPoint(m, &sSpriteCorners[j], &tmp);
                sEffects.spriteHead->v.ob[0] = tmp.x;
                sEffects.spriteHead->v.ob[1] = tmp.y;
                sEffects.spriteHead->v.ob[2] = tmp.z;
                sEffects.spriteHead->v.cn[3] = p->alpha;
                sEffects.spriteHead++;
                total++;
                count++;
            }
            if ((p->flags & 0x10) && p->frame == sEffectAnims[p->anim].end) {
                Effect_Free(p);
            }
        }
        if (first == -1) {
            continue;
        }
        Gfx_LoadSprite(tex, sEffects.spriteBlock, 2, 0, 0);
        n = count;
        for (i = 0; i < count; i += 4) {
            if (!(i & 0x1F)) {
                if (n > 32) {
                    j = 32;
                } else {
                    j = n;
                }
                gSPVertex(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&base[first + i]), j, 0);
                n -= j;
            }
            c = i - i / 32 * 32;
            gSP1Quadrangle(gGfx.disp->gfxHead++, c, c + 1, c + 2, c + 3, 0);
        }
    }
}

void Effect_ResetThrusters(void) {
    Effect *p;
    s16 i;

    p = sEffects.slots;
    for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
        if (p->kind == EFFECT_KIND_THRUSTER) {
            p->kind = EFFECT_KIND_NONE;
            sEffects.thrusterCount--;
        }
    }
    sEffects.flickerPhase += 32.0f;
    if (sEffects.flickerPhase >= 360.0f) {
        sEffects.flickerPhase = 0.0f;
    }
    sEffects.flicker = __sinf(sEffects.flickerPhase * 0.017453292519943295) * 0.05f + 1.0f;
    sEffects.thrusterHead = &sEffects.thrusterVtx[gGfx.disp->slot * 0x120];
    sEffects.thrusterCount = 0;
}

void Effect_AddThruster(Thruster *emitter, f32 mtx[4][4]) {
    Effect *p;
    Vtx *v;
    Vec3 tmp;
    Vec3 pos;
    f32 m[4][4];
    f32 scale;
    s16 i;
    s16 j;

    if (sEffects.thrusterCount < 0x18) {
        p = Effect_Alloc();
        if (p != NULL) {
            p->kind = EFFECT_KIND_THRUSTER;
            if (emitter->angle < 180.0f) {
                emitter->angle += emitter->angleStep;
            }
            if (emitter->flags & 8) {
                if (emitter->angle > 180.0f) {
                    emitter->angle = 180.0f;
                }
            } else if (emitter->angle > 150.0f) {
                emitter->angle = 150.0f;
            }
            scale = __sinf(emitter->angle * 0.017453292519943295) * emitter->size * sEffects.flicker;
            pos = emitter->offset;
            for (i = 0; i < 3; i++) {
                v = &sEffects.thrusterHead[i * 0x48 + sEffects.thrusterCount * 4];
                Math_MtxFTransformPoint(mtx, &pos, &tmp);
                Math_MtxFIdentity(m);
                Math_MtxFTranslate(m, tmp.x, tmp.y, tmp.z);
                Math_MtxFScale(m, scale, scale, scale);
                Math_MtxFMul(gGfx.billboardMtx, m, m);
                for (j = 0; j < 4; j++) {
                    Math_MtxFTransformPoint(m, &sThrusterCorners[j], &tmp);
                    v->v.ob[0] = tmp.x;
                    v->v.ob[1] = tmp.y;
                    v->v.ob[2] = tmp.z;
                    v++;
                }
                tmp = emitter->offset;
                scale *= 1.1;
                if (emitter->flags & 1) {
                    tmp.x = 0.0f;
                }
                if (emitter->flags & 2) {
                    tmp.y = 0.0f;
                }
                if (emitter->flags & 4) {
                    tmp.z = 0.0f;
                }
                Math_Vec3Normalize(&tmp);
                pos.x += 4.0f * scale * tmp.x;
                pos.y += 4.0f * scale * tmp.y;
                pos.z += 4.0f * scale * tmp.z;
            }
            sEffects.thrusterCount++;
        }
    }
}

void Effect_DrawThrusters(void) {
    s16 layer;
    s16 i;
    s16 n;
    s16 k;
    s16 j;
    u8 alpha;
    u8 *color;
    Vtx *v;

    if (sEffects.thrusterCount != 0) {
        Gfx_SetupSpriteMode(GFX_COMBINER_MODULATEIA_PRIM);
        Gfx_LoadSprite(sEffectSprites, sEffects.spriteBlock, 2, 0, 0);
        Math_MtxFToMtx(gGfx.disp->viewMtxF, &gGfx.disp->mtx[gGfx.disp->mtxCount]);
        gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
                  G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
        gGfx.disp->mtxCount++;
        Gfx_SetRenderMode(GFX_RENDER_MODE_ZB_XLU, GFX_COMBINER_KEEP);
        for (layer = 2; layer >= 0; layer--) {
            alpha = layer * 4 + 0x80;
            if (layer > 0 && (gGfx.disp->frameCount & layer)) {
                alpha /= 2U;
            }
            i = layer * 3;
            color = &sThrusterColors[i];
            Gfx_SetPrimColor(color[0], color[1], color[2], alpha);
            v = &sEffects.thrusterHead[layer * 0x48];
            n = sEffects.thrusterCount * 4;
            for (i = 0; i < sEffects.thrusterCount * 4; i += 4) {
                if (!(i & 0x1F)) {
                    if (n > 32) {
                        k = 32;
                    } else {
                        k = n;
                    }
                    gSPVertex(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(v), k, 0);
                    n -= k;
                }
                v += 4;
                j = i - i / 32 * 32;
                gSP1Quadrangle(gGfx.disp->gfxHead++, j, j + 1, j + 2, j + 3, 0);
            }
        }
    }
}

void Effect_SpawnCharge(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_CHARGE;
        p->follow = pos;
        p->anim = 7;
        p->alpha = 0.0f;
        p->vel.z = 0.0f;
        p->scale.x = 1.0f;
        p->frame = sEffectAnims[p->anim].first;
        p->state = 0;
        p->pos = *pos;
        p->rot.x = 128.0f;
        p->rot.y = 64.0f;
        p->rot.z = 0.5f;
        Effect_LoadModel(p, 0x01000E34, -1);
    }
}

void Effect_UpdateCharge(Effect *effect) {
    Entity_DestroyEnemyShots();
    Effect_StepAnim(effect);
    effect->vel.z += 8.0f;
    switch (effect->state) {
    case 0:
        if (gObjPool.signals[2] != 0) {
            effect->state++;
            Effect_SpawnFlashRing(&effect->pos, 0x14, 0xFF, 0xFF, 0xFF);
        } else {
            effect->scale.x += 0.5f;
            if (effect->scale.x > 15.0f) {
                effect->scale.x = 15.0f;
            }
            effect->alpha += 6.0f;
            if (effect->alpha > 255.0f) {
                effect->alpha = 255.0f;
            }
            effect->pos = *effect->follow;
            gGfx.shake += 0.1f;
            if (gGfx.shake > 5.0f) {
                gGfx.shake = 5.0f;
            }
        }
        break;
    case 1:
        effect->alpha -= 4.0f;
        if (effect->alpha < 0.0f) {
            gGfx.shake = 0.0f;
            Effect_Free(effect);
        } else {
            effect->scale.x += 1.0f;
            effect->rot.x += 10.0f;
            if (effect->rot.x > 255.0f) {
                effect->rot.x = 255.0f;
            }
            effect->rot.y += 10.0f;
            if (effect->rot.y > 255.0f) {
                effect->rot.y = 255.0f;
            }
            effect->rot.z += 10.0f;
            if (effect->rot.z > 255.0f) {
                effect->rot.z = 255.0f;
            }
            gGfx.shake -= 0.1f;
            if (gGfx.shake < 0.0f) {
                gGfx.shake = 0.0f;
            }
        }
        break;
    }
}

void Effect_DrawCharge(Effect *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateZ(m, effect->vel.z);
    s = effect->scale.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(effect->rot.x, effect->rot.y, effect->rot.z, effect->alpha);
    Gfx_SetRenderMode(GFX_RENDER_MODE_ZB_XLU, GFX_COMBINER_MODULATEI_ALPHA_PRIM);
    Gfx_LoadSprite(&sEffectSprites[effect->frame], sEffects.spriteBlock, 2, 0, 0);
    AnimPlayer_Draw(effect->data.model);
}

void Effect_SpawnTimedCharge(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_TIMED_CHARGE;
        p->follow = pos;
        p->anim = 7;
        p->alpha = 0.0f;
        p->vel.z = 0.0f;
        p->scale.x = 1.0f;
        p->frame = sEffectAnims[p->anim].first;
        p->state = 0;
        p->pos = *pos;
        p->rot.x = 128.0f;
        p->rot.y = 64.0f;
        p->rot.z = 0.5f;
        Effect_LoadModel(p, 0x01000E34, -1);
    }
}

void Effect_UpdateTimedCharge(Effect *effect) {
    Effect_StepAnim(effect);
    effect->vel.z += 8.0f;
    switch (effect->state) {
    case 0:
        effect->pos = *effect->follow;
        gGfx.shake += 0.1f;
        if (gGfx.shake > 5.0f) {
            gGfx.shake = 5.0f;
        }
        effect->scale.x += 0.2f;
        if (effect->scale.x > 10.0f) {
            effect->scale.x = 10.0f;
        }
        effect->alpha += 6.0f;
        if (effect->alpha > 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
            Effect_SpawnFlashRing(&effect->pos, 0x14, 0xFF, 0xFF, 0xFF);
        }
        break;
    case 1:
        effect->alpha -= 4.0f;
        if (effect->alpha < 0.0f) {
            gGfx.shake = 0.0f;
            Effect_Free(effect);
        } else {
            effect->scale.x += 1.0f;
            effect->rot.x += 10.0f;
            if (effect->rot.x > 255.0f) {
                effect->rot.x = 255.0f;
            }
            effect->rot.y += 10.0f;
            if (effect->rot.y > 255.0f) {
                effect->rot.y = 255.0f;
            }
            effect->rot.z += 10.0f;
            if (effect->rot.z > 255.0f) {
                effect->rot.z = 255.0f;
            }
            gGfx.shake -= 0.1f;
            if (gGfx.shake < 0.0f) {
                gGfx.shake = 0.0f;
            }
        }
        break;
    }
}

void Effect_SpawnRipple(Vec3 *pos, Vec3 *vel, f32 angle, f32 width, u8 r, u8 g, u8 b) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_RIPPLE;
        p->alpha = 192.0f;
        p->follow = pos;
        Effect_LoadModel(p, 0x010012FC, -1);
        p->pos.x = 0.0f;
        p->pos.y = 0.0f;
        p->pos.z = 0.0f;
        p->vel = *vel;
        p->scale.x = r;
        p->scale.y = g;
        p->scale.z = b;
        p->rot.x = width * 0.15f;
        p->rot.y = 0.2f;
        p->rot.z = angle;
    }
}


void Effect_UpdateRipple(Effect *effect) {
    effect->pos.x += effect->vel.x;
    effect->pos.y += effect->vel.y;
    effect->pos.z += effect->vel.z;
    effect->rot.y += 0.2f;
    if (effect->rot.y > 1.0f) {
        effect->rot.y = 1.0f;
    }
    effect->alpha -= 8.0f;
    if (effect->alpha < 0.0f) {
        Effect_Free(effect);
    }
}

void Effect_DrawRipple(Effect *effect) {
    f32 m[4][4];
    f32 s;

    s = effect->rot.x * effect->rot.y;
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->follow->x + effect->pos.x, effect->follow->y + effect->pos.y, effect->follow->z + effect->pos.z);
    Math_MtxFRotateZ(m, effect->rot.z);
    Math_MtxFScale(m, s, 1.0f, s);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(effect->scale.x, effect->scale.y, effect->scale.z, effect->alpha);
    gSPClearGeometryMode(gGfx.disp->gfxHead++, G_CULL_BOTH);
    AnimPlayer_Draw(effect->data.model);
    gSPSetGeometryMode(gGfx.disp->gfxHead++, G_CULL_BACK);
}

void Effect_SpawnFlashRing(Vec3 *pos, u8 rate, u8 r, u8 g, u8 b) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_FLASH_RING;
        p->alpha = 255.0f;
        p->state = rate;
        p->pos = *pos;
        p->vel.x = r;
        p->vel.y = g;
        p->vel.z = b;
        p->scale.x = 0.0f;
        p->scale.y = 0.0f;
        p->scale.z = 0.0f;
        p->rot.x = 0.0f;
        p->rot.y = 0.0f;
        p->rot.z = 0.0f;
        Effect_LoadModel(p, 0x01000904, -1);
    }
}

void Effect_UpdateFlashRing(Effect *effect) {
    f32 t;

    t = effect->state >> 2;
    effect->scale.x += t;
    effect->scale.y += t;
    effect->scale.z += 2.0f;
    effect->vel.x += effect->state;
    if (effect->vel.x > 255.0f) {
        effect->vel.x = 255.0f;
    }
    effect->vel.y += effect->state;
    if (effect->vel.y > 255.0f) {
        effect->vel.y = 255.0f;
    }
    effect->vel.z += effect->state;
    if (effect->vel.z > 255.0f) {
        effect->vel.z = 255.0f;
    }
    effect->alpha -= effect->state;
    if (effect->alpha < 0.0f) {
        Effect_Free(effect);
    }
}

void Effect_DrawFlashRing(Effect *effect) {
    f32 m[4][4];

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateZ(m, effect->rot.z);
    Math_MtxFScale(m, effect->scale.x, effect->scale.y, effect->scale.z);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(effect->vel.x, effect->vel.y, effect->vel.z, effect->alpha);
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
    AnimPlayer_Draw(effect->data.model);
}

void Effect_SpawnPlayerAura(void) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_PLAYER_AURA);
    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_PLAYER_AURA;
        p->alpha = 0.0f;
        p->pos = gPlayer.pos;
        p->rot.z = 0.0f;
        p->rot.y = 0.0f;
        p->rot.x = 0.0f;
        p->scale.z = 3.5f;
        p->scale.x = 3.5f;
        p->scale.y = 2.5f;
        Effect_LoadModel(p, 0x010016B4, -1);
    }
}

void Effect_UpdatePlayerAura(Effect *effect) {
    if (gPlayer.flags & PLAYER_FLAG_ROLLING) {
        effect->pos = gPlayer.pos;
        effect->rot.y += gPlayer.rollSpeed * -2.0f;
        effect->alpha += 16.0f;
        if (effect->alpha > 96.0f) {
            effect->alpha = 96.0f;
        }
    } else {
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
    }
}

void Effect_DrawPlayerAura(Effect *effect) {
    f32 m[4][4];

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateY(m, effect->rot.y);
    Math_MtxFScale(m, effect->scale.x, effect->scale.y, effect->scale.z);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(0, 0, 0, effect->alpha);
    AnimPlayer_Draw(effect->data.model);
}

void Effect_SpawnVortex(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_VORTEX;
        p->state = 0;
        p->frame = 0x59;
        p->alpha = 0.0f;
        p->pos = *pos;
        p->vel.z = p->vel.y = p->vel.x = 0.0f;
        p->scale.z = p->scale.y = p->scale.x = 10.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->data.image, sEffects.modelBlock + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex(Effect *effect) {
    effect->vel.z += 32.0f;
    if (effect->vel.z > 2048.0f) {
        effect->vel.z -= 2048.0f;
    }
    switch (effect->state) {
    case 0:
        effect->scale.x += 0.2f;
        effect->scale.y += 0.2f;
        effect->scale.z += 0.2f;
        effect->alpha += 3.0f;
        if (effect->alpha >= 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
            effect->vel.x = 60.0f;
        }
        break;
    case 1:
        effect->vel.x -= TIME_STEP;
        if (effect->vel.x < 0.0f) {
            effect->state++;
        }
        break;
    case 2:
        effect->scale.x += 1.0f;
        effect->scale.y += 1.0f;
        effect->scale.z += 1.0f;
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawVortex(Effect *effect) {
    s16 i;
    SpriteTexture *tex;
    Vtx *src;
    Vtx *dst;
    f32 m[4][4];

    src = (Vtx *) (sEffects.modelBlock + 0x1908);
    dst = effect->data.verts;
    for (i = 0; i < 0x5D; i++) {
        dst->v.tc[1] = src->v.tc[1] + effect->vel.z;
        src++;
        dst++;
    }
    tex = &sEffectSprites[effect->frame];
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFScale(m, effect->scale.x, effect->scale.y, effect->scale.z);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Math_MtxFToMtx(gMatrixStack[0], &gGfx.disp->mtx[gGfx.disp->mtxCount]);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.disp->mtxCount++;
    Gfx_SetPrimColor(0, 0, 0, effect->alpha);
    gSPSegment(gGfx.disp->gfxHead++, 1, OS_K0_TO_PHYSICAL(sEffects.spriteBlock));
    Gfx_SetRenderMode(GFX_RENDER_MODE_ZB_XLU, GFX_COMBINER_MODULATEI_ALPHA_PRIM);
    gSPTexture(gGfx.disp->gfxHead++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_PERSP);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.disp->gfxHead++, 0, tex->palette);
    gDPLoadTextureBlock_4b(gGfx.disp->gfxHead++, tex->texture, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP | G_TX_NOMIRROR,
                           G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, 0xFFFFFF00);
    gSPVertex(gGfx.disp->gfxHead++, effect->data.verts, 32, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 4, 5, 1, 0, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 6, 7, 5, 4, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 8, 9, 7, 6, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 10, 11, 9, 8, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 12, 13, 11, 10, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 14, 15, 16, 17, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 18, 19, 15, 14, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 20, 21, 19, 18, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 22, 23, 21, 20, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 24, 25, 23, 22, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 26, 27, 25, 24, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 28, 29, 30, 0, 12, 31, 13, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 16, 29, 17, 0, 2, 29, 3, 0);
    gSP1Triangle(gGfx.disp->gfxHead++, 26, 31, 27, 0);
    gSPVertex(gGfx.disp->gfxHead++, effect->data.verts + 32, 32, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 4, 5, 1, 0, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 6, 7, 5, 4, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 8, 9, 7, 6, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 10, 11, 9, 8, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 12, 13, 11, 10, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 14, 15, 16, 17, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 18, 19, 15, 14, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 20, 21, 19, 18, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 22, 23, 21, 20, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 24, 25, 23, 22, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 26, 27, 25, 24, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 28, 29, 30, 0, 16, 29, 17, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 2, 29, 3, 0, 12, 31, 13, 0);
    gSP1Triangle(gGfx.disp->gfxHead++, 26, 31, 27, 0);
    gSPVertex(gGfx.disp->gfxHead++, effect->data.verts + 64, 29, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 4, 5, 1, 0, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 6, 7, 5, 4, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 8, 9, 7, 6, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 10, 11, 9, 8, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 12, 13, 11, 10, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 14, 15, 16, 17, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 18, 19, 15, 14, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 20, 21, 19, 18, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 22, 23, 21, 20, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 24, 25, 23, 22, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 26, 27, 25, 24, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 12, 28, 13, 0, 26, 28, 27, 0);
}

void Effect_SpawnTube(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_TUBE;
        p->state = 0;
        p->alpha = 255.0f;
        p->pos = *pos;
        p->scale.z = p->scale.y = p->scale.x = 10.0f;
        p->vel.z = 0.0f;
        p->rot.z = p->rot.y = p->rot.x = 0.0f;
        p->vel.x = 300.0f;
        p->vel.y = 32.0f;
        Effect_AllocVertices(p, 0x81);
        memcpy(p->data.verts, sEffects.modelBlock + 0x2140, 0x2B0);
        memcpy(p->data.verts + 0x2B, sEffects.modelBlock + 0x2140, 0x2B0);
        memcpy(p->data.verts + 0x56, sEffects.modelBlock + 0x2140, 0x2B0);
    }
}

void Effect_UpdateTube(Effect *effect) {
    effect->pos.y -= 6.0f;
    effect->vel.y += 0.5f;
    effect->rot.y += 2;
    effect->vel.z += effect->vel.y;
    if (effect->vel.z >= 2048.0f) {
        effect->vel.z -= 2048.0f;
    }
    switch (effect->state) {
    case 0:
        effect->vel.x -= 2.0f;
        if (effect->vel.x < 0.0f) {
            effect->state++;
            Fade_Start(FADE_IN, 0x10, 0xFF, 0xFF, 0xFF);
        }
        break;
    case 1:
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawTube(Effect *effect) {
    s16 i;
    Vtx *src;
    Vtx *dst;
    Vtx *v;
    f32 m[4][4];

    v = &effect->data.verts[gGfx.disp->slot * 0x2B];
    src = (Vtx *) (sEffects.modelBlock + 0x2140);
    dst = v;
    for (i = 0; i < 0x2B; i++) {
        dst->v.tc[1] = src->v.tc[1] + effect->vel.z;
        src++;
        dst++;
    }
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateY(m, effect->rot.y);
    Math_MtxFScale(m, effect->scale.x, effect->scale.y, effect->scale.z);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Math_MtxFToMtx(gMatrixStack[0], &gGfx.disp->mtx[gGfx.disp->mtxCount]);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.disp->mtxCount++;
    Gfx_SetPrimColor(0, 0, 0, effect->alpha);
    gSPSegment(gGfx.disp->gfxHead++, 1, OS_K0_TO_PHYSICAL(sEffects.modelBlock));
    Gfx_SetRenderMode(GFX_RENDER_MODE_ZB_XLU, GFX_COMBINER_MODULATEI_ALPHA_PRIM);
    gSPTexture(gGfx.disp->gfxHead++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gGfx.disp->gfxHead++, G_TP_PERSP);
    gDPSetTextureLUT(gGfx.disp->gfxHead++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gGfx.disp->gfxHead++, 0, 0x01002120);
    gDPLoadTextureBlock_4b(gGfx.disp->gfxHead++, 0x01001F18, G_IM_FMT_CI, 32, 32, 0, G_TX_WRAP | G_TX_NOMIRROR,
                           G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_1, 0xFFFFFF00);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, 0xFFFFFF00);
    gSPVertex(gGfx.disp->gfxHead++, v, 31, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 0, 1, 2, 3, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 4, 5, 6, 7, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 8, 9, 10, 11, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 12, 13, 14, 15, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 16, 17, 18, 19, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 20, 21, 22, 23, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 24, 25, 26, 27, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 0, 28, 1, 0, 29, 28, 30, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 24, 28, 25, 0, 20, 28, 21, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 16, 28, 17, 0, 12, 28, 13, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 8, 28, 9, 0, 4, 28, 5, 0);
    gSPVertex(gGfx.disp->gfxHead++, v + 31, 4, 0);
    gSP1Quadrangle(gGfx.disp->gfxHead++, 0, 1, 2, 3, 0);
    gDPSetCombineMode(gGfx.disp->gfxHead++, G_CC_SHADE, G_CC_SHADE);
    gSPVertex(gGfx.disp->gfxHead++, v + 35, 8, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 0, 1, 2, 0, 3, 4, 5, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 3, 5, 6, 0, 3, 6, 0, 0);
    gSP2Triangles(gGfx.disp->gfxHead++, 7, 3, 0, 0, 2, 7, 0, 0);
}

void Effect_SpawnBigVortex(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_BIG_VORTEX;
        p->state = 0;
        p->frame = 0x59;
        p->alpha = 0.0f;
        p->pos = *pos;
        p->vel.z = p->vel.y = p->vel.x = 0.0f;
        p->scale.z = p->scale.y = p->scale.x = 2.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->data.image, sEffects.modelBlock + 0x1908, 0x5D0);
        Effect_SpawnShakeRamp(0.0f, 5.0f, 0.1f);
        Sound_Play(SFX_BIG_VORTEX);
    }
}

void Effect_UpdateBigVortex(Effect *effect) {
    effect->vel.z += 32.0f;
    if (effect->vel.z > 2048.0f) {
        effect->vel.z -= 2048.0f;
    }
    switch (effect->state) {
    case 0:
        effect->scale.x += 0.1f;
        effect->scale.y += 0.1f;
        effect->scale.z += 0.1f;
        effect->alpha += 3.0f;
        if (effect->alpha >= 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
            effect->vel.x = 60.0f;
        }
        break;
    case 1:
        effect->vel.x -= TIME_STEP;
        if (effect->vel.x < 0.0f) {
            effect->state++;
            Effect_SpawnShakeRamp(5.0f, 0.0f, -0.1f);
            Fade_Start(FADE_IN, 0x10, 0xFF, 0xFF, 0xFF);
            Sound_Play(SFX_BIG_VORTEX_END);
        }
        break;
    case 2:
        effect->scale.x += 1.0f;
        effect->scale.y += 1.0f;
        effect->scale.z += 1.0f;
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnVortex2(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_VORTEX_2;
        p->state = 0;
        p->frame = 0x5A;
        p->alpha = 0.0f;
        p->pos = *pos;
        p->vel.z = p->vel.y = p->vel.x = 0.0f;
        p->scale.z = p->scale.y = p->scale.x = 1.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->data.image, sEffects.modelBlock + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex2(Effect *effect) {
    effect->vel.z += 32.0f;
    if (effect->vel.z > 2048.0f) {
        effect->vel.z -= 2048.0f;
    }
    switch (effect->state) {
    case 0:
        effect->scale.x += 0.05f;
        effect->scale.y += 0.05f;
        effect->scale.z += 0.05f;
        effect->alpha += 4.0f;
        if (effect->alpha >= 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
            effect->vel.x = 60.0f;
        }
        break;
    case 1:
        effect->vel.x -= TIME_STEP;
        if (effect->vel.x < 0.0f) {
            effect->state++;
        }
        break;
    case 2:
        effect->scale.x += 1.0f;
        effect->scale.y += 1.0f;
        effect->scale.z += 1.0f;
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnVortex3(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_VORTEX_3;
        p->state = 0;
        p->frame = 0x59;
        p->alpha = 0.0f;
        p->pos = *pos;
        p->vel.z = p->vel.y = p->vel.x = 0.0f;
        p->scale.z = p->scale.y = p->scale.x = 1.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->data.image, sEffects.modelBlock + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex3(Effect *effect) {
    effect->vel.z += 32.0f;
    if (effect->vel.z > 2048.0f) {
        effect->vel.z -= 2048.0f;
    }
    switch (effect->state) {
    case 0:
        effect->scale.x += 0.05f;
        effect->scale.y += 0.05f;
        effect->scale.z += 0.05f;
        effect->alpha += 4.0f;
        if (effect->alpha >= 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
            effect->vel.x = 60.0f;
        }
        break;
    case 1:
        effect->vel.x -= TIME_STEP;
        if (effect->vel.x < 0.0f) {
            effect->state++;
        }
        break;
    case 2:
        effect->scale.x += 1.0f;
        effect->scale.y += 1.0f;
        effect->scale.z += 1.0f;
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnVortex4(Vec3 *pos) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_VORTEX_4;
        p->state = 0;
        p->frame = 0x59;
        p->alpha = 0.0f;
        p->pos = *pos;
        p->vel.z = p->vel.y = p->vel.x = 0.0f;
        p->scale.z = p->scale.y = p->scale.x = 1.0f;
        Effect_AllocVertices(p, 0x5D);
        memcpy(p->data.image, sEffects.modelBlock + 0x1908, 0x5D0);
    }
}

void Effect_UpdateVortex4(Effect *effect) {
    effect->vel.z += 32.0f;
    if (effect->vel.z > 2048.0f) {
        effect->vel.z -= 2048.0f;
    }
    switch (effect->state) {
    case 0:
        effect->scale.x += 0.15f;
        effect->scale.y += 0.15f;
        effect->scale.z += 0.15f;
        effect->alpha += 4.0f;
        if (effect->alpha >= 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
            effect->vel.x = 60.0f;
        }
        break;
    case 1:
        effect->vel.x -= TIME_STEP;
        if (effect->vel.x < 0.0f) {
            effect->state++;
        }
        break;
    case 2:
        effect->scale.x += 1.0f;
        effect->scale.y += 1.0f;
        effect->scale.z += 1.0f;
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_SpawnGlow(Vec3 *pos) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_GLOW);
    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_GLOW;
        p->anim = 0x15;
        p->alpha = 0.0f;
        p->frame = sEffectAnims[p->anim].first;
        p->state = 0;
        p->pos = *pos;
        p->scale.z = p->scale.y = p->scale.x = 1.0f;
        Effect_LoadModel(p, 0x01000E34, -1);
    }
}

void Effect_UpdateGlow(Effect *effect) {
    Effect_StepAnim(effect);
    switch (effect->state) {
    case 0:
        effect->alpha += 16.0f;
        if (effect->alpha > 255.0f) {
            effect->alpha = 255.0f;
            effect->state++;
        }
        break;
    case 1:
        effect->alpha -= 16.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawGlow(Effect *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    s = effect->scale.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->alpha);
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_MODULATEI_ALPHA_PRIM);
    Gfx_LoadSprite(&sEffectSprites[effect->frame], sEffects.spriteBlock, 2, 0, 0);
    AnimPlayer_Draw(effect->data.model);
}

void Effect_SpawnSlowRing(Vec3 *pos) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_SLOW_RING);
    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_SLOW_RING;
        p->state = 0;
        p->follow = pos;
        p->alpha = 32.0f;
        p->rot.x = 540.0f;
        p->scale.x = 1.0f;
        p->pos = *pos;
        Effect_LoadModel(p, 0x01000904, -1);
    }
}

void Effect_UpdateSlowRing(Effect *effect) {
    effect->pos = *effect->follow;
    switch (effect->state) {
    case 0:
        effect->scale.x += 0.04f;
        effect->rot.x -= TIME_STEP;
        if (effect->rot.x < 0.0f) {
            Sound_Play(SFX_SLOW_RING_BURST);
            effect->state++;
        }
        break;
    case 1:
        effect->scale.x += 0.2f;
        effect->alpha += 3.0f;
        if (effect->alpha >= 255.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawSlowRing(Effect *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    s = effect->scale.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->alpha);
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
    AnimPlayer_Draw(effect->data.model);
}

void Effect_SpawnRingStack(Vec3 *pos) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_RING_STACK);
    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_RING_STACK;
        p->state = 0;
        p->alpha = 32.0f;
        p->scale.x = 0.1f;
        p->pos = *pos;
        Effect_LoadModel(p, 0x01000904, -1);
    }
}


void Effect_UpdateRingStack(Effect *effect) {
    u8 state;

    state = effect->state;
    switch (state) {                              /* irregular */
    case 0:
        effect->alpha += 8.0f;
        if (effect->alpha > 128.0f) {
            effect->alpha = 128.0f;
        }
        effect->scale.x += 0.02f;
        if (effect->scale.x > 1.0f) {
            effect->scale.x = 1.0f;
            effect->state += 1;
            return;
        }
        return;
    case 1:
        effect->alpha -= 8.0f;
        if (effect->alpha < 16.0f) {
            effect->alpha = 16.0f;
        }
        effect->scale.x -= 0.04f;
        if (effect->scale.x <= 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawRingStack(Effect *effect) {
    f32 s;
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    f32 dr;
    f32 db;
    f32 dg;
    f32 da;
    s16 i;
    f32 ds;
    f32 m[4][4];

    s = effect->scale.x;
    ds = (0.1f - s) / 15.0f;
    r = 0.0f;
    g = 255.0f;
    b = 0.0f;
    a = 16.0f;
    dr = (255.0f - r) / 15.0f;
    dg = (255.0f - g) / 15.0f;
    db = (255.0f - b) / 15.0f;
    da = (255.0f - a) / 15.0f;
    for (i = 0; i < 16; i++) {
        Math_MtxFIdentity(m);
        Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
        Math_MtxFScale(m, s, s, s);
        Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
        Gfx_SetPrimColor(r, g, b, a);
        Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
        AnimPlayer_Draw(effect->data.model);
        r += dr;
        b += db;
        s += ds;
        g += dg;
        a += da;
    }
}



void Effect_SpawnDriftModel(Vec3 *area, Vec3 *vel) {
    f32 scale;
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_DRIFT_MODEL;
        p->state = 0;
        p->alpha = 128.0f;
        Effect_LoadModel(p, 0x01002C24, -1);
        p->pos.x = 0.0f;
        p->pos.y = 0.0f;
        p->pos.z = 0.0f;
        p->pos.x = ((f32) Rand_Int(RAND_GEN_SYSTEM, -0x3E8) / 1000.0f) * area->x;
        p->pos.y = area->y;
        p->pos.z = (f32) Rand_Int(RAND_GEN_SYSTEM, (u32) area->z & 0xFFFF) + 200.0f;
        scale = ((f32) Rand_Int(RAND_GEN_SYSTEM, 0xC8) / 1000.0f) + 0.2f;
        p->scale.x = scale;
        p->scale.y = scale;
        p->scale.z = scale;
        p->vel.x = vel->x;
        p->vel.y = (((f32) Rand_Int(RAND_GEN_SYSTEM, 0x7D0) / 1000.0f) + 1.0f) * -vel->y;
        p->vel.z = vel->z;
        p->rot.z = (f32) Rand_Int(RAND_GEN_SYSTEM, 0x168);
        p->scale.x *= 10.0f;
        p->scale.y *= 10.0f;
        p->scale.z *= 10.0f;
    }
}

void Effect_UpdateDriftModel(Effect *effect) {
    effect->vel.z = gStage.ambientVel.z;
    effect->pos.x += effect->vel.x; effect->pos.y += effect->vel.y; effect->pos.z += effect->vel.z;
    if (effect->state == 0) {
        if (effect->pos.y < gGfx.position.y) {
            effect->state = 1;
        }
    } else {
        effect->alpha -= 8.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
    }
}

void Effect_DrawDriftModel(Effect *effect) {
    f32 m[4][4];
    f32 s;

    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateZ(m, effect->rot.z);
    s = effect->scale.x;
    Math_MtxFScale(m, s, s, s);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, gMatrixStack[0]);
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->alpha);
    AnimPlayer_Draw(effect->data.model);
}

void Effect_SpawnBeam(Vec3 *pos, Vec3 *color, f32 length, f32 width, f32 life) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_BEAM;
        p->alpha = 255.0f;
        p->follow = pos;
        p->data.life = life;
        p->rot.x = Rand_Int(RAND_GEN_SYSTEM, -0x14);
        p->rot.y = 0.0f;
        p->rot.z = Rand_Int(RAND_GEN_SYSTEM, 0xB4) * 2.0f;
        p->pos = *pos;
        p->scale.x = width * 0.1f;
        p->scale.y = length * 0.1f;
        p->scale.z = 0.1f;
        p->vel = *color;
    }
}

void Effect_UpdateBeam(Effect *effect) {
    effect->pos = *effect->follow;
    if (effect->scale.z < 1.0f) {
        effect->scale.z += 0.2f;
    }
    if (effect->data.life < 0.0f) {
        effect->alpha -= 32.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
    } else {
        effect->data.life -= TIME_STEP;
    }
}

void Effect_DrawBeam(Effect *effect) {
    f32 m[4][4];
    f32 s;

    gSPSegment(gGfx.disp->gfxHead++, 1, OS_K0_TO_PHYSICAL(sEffects.modelBlock));
    Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateZ(m, effect->rot.z);
    Math_MtxFRotateX(m, effect->rot.x);
    Math_MtxFScale(m, effect->scale.x * effect->scale.z * 2.0f, effect->scale.y, effect->scale.x * effect->scale.z * 2.0f);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, m);
    Math_MtxFToMtx(m, &gGfx.disp->mtx[gGfx.disp->mtxCount]);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.disp->mtxCount++;
    Gfx_SetPrimColor(effect->vel.x, effect->vel.y, effect->vel.z, effect->alpha * 0.4f);
    gSPDisplayList(gGfx.disp->gfxHead++, 0x010001B0);
    Math_MtxFIdentity(m);
    Math_MtxFTranslate(m, effect->pos.x, effect->pos.y, effect->pos.z);
    Math_MtxFRotateZ(m, effect->rot.z);
    Math_MtxFRotateX(m, effect->rot.x);
    s = effect->scale.x * effect->scale.z * 0.5f;
    Math_MtxFScale(m, s, effect->scale.y, s);
    Math_MtxFMul(m, gGfx.disp->viewMtxF, m);
    Math_MtxFToMtx(m, &gGfx.disp->mtx[gGfx.disp->mtxCount]);
    gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    gGfx.disp->mtxCount++;
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->alpha);
    gSPDisplayList(gGfx.disp->gfxHead++, 0x010001B0);
}

void Effect_SpawnLensFlare(LensFlareDesc *desc) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_LENS_FLARE;
        p->alpha = 0.0f;
        p->state = desc->state;
        p->frame = desc->frame;
        p->pos = desc->pos;
        p->vel = desc->offset;
        p->scale = desc->scale;
    }
}

void Effect_UpdateLensFlare(Effect *effect) {
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 d;

    a[0] = gGfx.lookAt.a[0] + effect->vel.x; a[1] = gGfx.lookAt.a[1] + effect->vel.y; a[2] = gGfx.lookAt.a[2] + effect->vel.z;
    c[0] = a[0] - effect->pos.x; c[1] = a[1] - effect->pos.y; c[2] = a[2] - effect->pos.z;
    b[0] = a[0] - gGfx.eye.a[0]; b[1] = a[1] - gGfx.eye.a[1]; b[2] = a[2] - gGfx.eye.a[2];
    /* f32[3] locals, not Vec3: with Vec3 locals the dot product's loads come in another order */
    Math_Vec3Normalize((Vec3 *) c);
    Math_Vec3Normalize((Vec3 *) b);
    d = c[2] * b[2] + (c[1] * b[1] + b[0] * c[0]);
    if (d >= 0.0f) {
        effect->alpha = 0.0f;
    } else {
        effect->alpha = -d * 192.0f;
    }
}

void Effect_DrawLensFlare(Effect *effect) {
    s16 i;
    f32 m[4][4];
    f32 b[3];
    Vec3 pos;
    Vec3 scale;
    Vec3 step;

    if (effect->alpha != 0.0f) {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, effect->alpha);
        gSPSegment(gGfx.disp->gfxHead++, 1, OS_K0_TO_PHYSICAL(sEffects.modelBlock));
        Gfx_SetRenderMode(GFX_RENDER_MODE_XLU, GFX_COMBINER_PRIMITIVE);
        if (effect->frame != 0) {
            gDPFillRectangle(gGfx.disp->gfxHead++, 0, 0, gGfx.screenWidth - 1, gGfx.screenHeight - 1);
            gDPPipeSync(gGfx.disp->gfxHead++);
        }
        if (0) { step = pos; }
        pos = effect->pos;
        scale = effect->scale;
        b[0] = gGfx.lookAt.a[0] + effect->vel.x;
        b[1] = gGfx.lookAt.a[1] + effect->vel.y;
        b[2] = gGfx.lookAt.a[2] + effect->vel.z;
        step.x = b[0] - effect->pos.x;
        step.y = b[1] - effect->pos.y;
        step.z = b[2] - effect->pos.z;
        step.x *= 0.5f;
        step.y *= 0.5f;
        step.z *= 0.5f;
        pos.x += step.x;
        pos.y += step.y;
        pos.z += step.z;
        step.x = 1.0f / effect->state * step.x;
        step.y = 1.0f / effect->state * step.y;
        step.z = 1.0f / effect->state * step.z;
        for (i = 0; i < effect->state; i++) {
            Math_MtxFIdentity(m);
            Math_MtxFTranslate(m, pos.x, pos.y, pos.z);
            Math_MtxFScale(m, scale.x, scale.y, scale.z);
            Math_MtxFMul(m, gGfx.disp->viewMtxF, m);
            Math_MtxFToMtx(m, &gGfx.disp->mtx[gGfx.disp->mtxCount]);
            gSPMatrix(gGfx.disp->gfxHead++, OS_K0_TO_PHYSICAL(&gGfx.disp->mtx[gGfx.disp->mtxCount]),
                      G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
            gGfx.disp->mtxCount++;
            gSPDisplayList(gGfx.disp->gfxHead++, 0x01000780);
            pos.x += step.x;
            pos.y += step.y;
            pos.z += step.z;
            scale.x *= 1.1f;
            scale.y *= 1.1f;
            scale.z *= 1.1f;
        }
    }
}



void Effect_SpawnTextSmall(TextBox *box, f32 alpha) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_TEXT_SMALL;
        p->data.box = box;
        p->alpha = alpha;
        TextBox_Start(box);
    }
}

void Effect_UpdateText(Effect *effect) {
    if (effect->data.box->done != 0) {
        if (effect->alpha != -1.0f) {
            effect->alpha -= 2.0f;
            if (effect->alpha < 0.0f) {
                Effect_Free(effect);
            }
        }
    }
}


void Effect_DrawTextSmall(Effect *effect) {
    TextBox_DrawSmall(effect->data.box);
}



void Effect_SpawnTextLarge(TextBox *box, f32 alpha) {
    Effect *p;

    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_TEXT_LARGE;
        p->data.box = box;
        p->alpha = alpha;
        TextBox_Start(box);
    }
}

void Effect_UpdateTextLarge(Effect *effect) {
    if (effect->data.box->done != 0) {
        if (effect->alpha != -1.0f) {
            effect->alpha -= 2.0f;
            if (effect->alpha < 0.0f) {
                Effect_Free(effect);
            }
        }
    }
}


void Effect_DrawTextLarge(Effect *effect) {
    TextBox_DrawLarge(effect->data.box);
}



void Effect_SpawnScreenNoise(f32 duration, u8 lines) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_SCREEN_NOISE);
    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_SCREEN_NOISE;
        p->data.life = duration;
        p->state = lines;
    }
}


void Effect_UpdateScreenNoise(Effect *effect) {
    if (effect->data.life != -1.0f) {
        effect->data.life = effect->data.life - TIME_STEP;
        if (effect->data.life < 0.0f) {
            Effect_Free(effect);
        }
    }
}

void Effect_DrawScreenNoise(Effect *effect) {
    s16 i;
    s16 x0;
    s16 x1;
    s16 y;

    gDPPipeSync(gGfx.disp->gfxHead++);
    Gfx_SetRenderMode(GFX_RENDER_MODE_NOOP, GFX_COMBINER_KEEP);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_FILL);
    gDPSetFillColor(gGfx.disp->gfxHead++, 0xFFFFFFFF);
    for (i = 0; i < effect->state; i++) {
        x0 = 0xA0 - Rand_Int(RAND_GEN_SYSTEM, 0x96);
        x1 = Rand_Int(RAND_GEN_SYSTEM, 0x96) + 0xA0;
        y = Rand_Int(RAND_GEN_SYSTEM, 0xDC) + 0xA;
        gDPFillRectangle(gGfx.disp->gfxHead++, x0, y, x1, y);
    }
    gDPPipeSync(gGfx.disp->gfxHead++);
    gDPSetCycleType(gGfx.disp->gfxHead++, G_CYC_1CYCLE);
}



void Effect_SpawnShakeRamp(f32 start, f32 end, f32 step) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_SHAKE_RAMP);
    p = Effect_Alloc();
    if (p != NULL) {
        p->kind = EFFECT_KIND_SHAKE_RAMP;
        p->pos.x = start;
        p->pos.y = end;
        p->pos.z = step;
        gGfx.shake = start;
    }
}

void Effect_UpdateShakeRamp(Effect *effect) {
    s32 done;
    s32 dir;

    done = 0;
    effect->pos.x += effect->pos.z * 2;
    gGfx.shake = effect->pos.x;
    dir = (effect->pos.z < 0) ? -1 : 1;
    if (dir < 0.0f) {
        if (effect->pos.x <= effect->pos.y) {
            done = 1;
        }
    } else {
        if (effect->pos.y <= effect->pos.x) {
            done = 1;
        }
    }
    if (done) {
        gGfx.shake = effect->pos.y;
        Effect_Free(effect);
    }
}

void Effect_SpawnScreenImage(s16 image, s16 sfx) {
    Effect *p;

    Effect_KillKind(EFFECT_KIND_SCREEN_IMAGE);
    p = Effect_Alloc();
    if (p != NULL) {
        sEffects.screenImage = p;
        Effect_LoadImage(p, sScreenImageRoms[image * 2], sScreenImageRoms[image * 2 + 1]);
        p->kind = EFFECT_KIND_SCREEN_IMAGE;
        p->frame = image;
        p->state = 0;
        p->alpha = 255.0f;
        p->pos.x = 240.0f;
        Sound_Play(sfx);
    }
}

void Effect_UpdateScreenImage(Effect *effect) {
    if (gStage.flags2 & STAGE_EVENT_SKIPPING) {
        gStage.flags2 |= STAGE_EVENT_SCREEN_IMAGE_DONE;
        Effect_Free(effect);
        return;
    }
    switch (effect->state) {
    case 0:
        effect->pos.x -= TIME_STEP;
        if (effect->pos.x < 0.0f) {
            effect->state++;
        } else if (effect->pos.x < 6.0f) {
            gStage.flags2 |= STAGE_EVENT_SCREEN_IMAGE_DONE;
        }
        break;
    case 1:
        effect->alpha -= 8.0f;
        if (effect->alpha < 0.0f) {
            Effect_Free(effect);
        }
        break;
    }
}

void Effect_DrawScreenImage(void) {
    if (sEffects.screenImage != NULL) {
        Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, sEffects.screenImage->alpha);
        Gfx_DrawImageCI4Blend(&sScreenImages[sEffects.screenImage->frame], sEffects.screenImage->data.image);
    }
}

Effect *Effect_Alloc(void) {
    Effect *p;
    s16 i;

    p = sEffects.slots;
    for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
        if (p->kind == EFFECT_KIND_NONE) {
            p->flags = 0;
            p->data.image = NULL;
            return p;
        }
    }
    return NULL;
}



void Effect_Free(Effect *effect) {
    s8 kind;

    kind = effect->kind;
    switch (kind) {                              /* irregular */
    case EFFECT_KIND_DEBRIS:
        sEffects.debrisCount -= 1;
        break;
    case EFFECT_KIND_BLAST:
        sEffects.blastCount -= 1;
        break;
    case EFFECT_KIND_SHOCKWAVE:
        sEffects.shockwaveCount -= 1;
        break;
    case EFFECT_KIND_SCREEN_IMAGE:
        sEffects.screenImage = 0;
        break;
    }
    if (effect->flags & 1) {
        Model_Free(effect->data.model->model);
        Mem_FreeDeferred(effect->data.image);
    }
    if (effect->flags & 2) {
        Mem_FreeDeferred(effect->data.image);
    }
    if (effect->flags & 4) {
        File_Release(effect->data.image);
    }
    effect->kind = EFFECT_KIND_NONE;
    effect->flags = 0;
    effect->data.image = NULL;
}

void Effect_KillKind(s8 kind) {
    Effect *p;
    s16 i;

    p = sEffects.slots;
    for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
        if (p->kind == kind) {
            Effect_Free(p);
        }
    }
}

void Effect_LoadModel(Effect *effect, s32 modelOffset, s16 rootPart) {
    effect->flags |= 1;
    effect->data.model = Heap_Alloc(0x14);
    effect->data.model->model = Model_LoadCompressed(modelOffset, D_7BC030, D_7BDDE0);
    effect->data.model->rootPart = rootPart;
}

void Effect_AllocVertices(Effect *effect, u16 count) {
    effect->flags |= 2;
    effect->data.image = Heap_Alloc(count * 16);
}

void Effect_LoadImage(Effect *effect, u8 *romStart, u8 *romEnd) {
    effect->flags |= 4;
    effect->data.image = File_LoadCompressed(romStart, romEnd);
}

void Effect_StepAnim(Effect *effect) {
    if (++effect->frame > sEffectAnims[effect->anim].end) {
        effect->frame = sEffectAnims[effect->anim].first;
    }
}

void Effect_Init(void) {
    Effect *p;
    Vtx *src;
    Vtx *dst;
    s16 i;

    sEffects.spriteBlock = File_LoadCompressed(D_7B5A30, D_7BC030_end);
    sEffects.modelBlock = File_LoadCompressed(D_7BC030, D_7BDDE0);
    p = sEffects.slots;
    for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
        p->kind = EFFECT_KIND_NONE;
        p->flags = 0;
        p->data.image = NULL;
    }
    for (i = 0; i < 0x480; i += 4) {
        memcpy(&sSpriteVtxBuffer[i], sEffectQuadVtx, 0x40);
    }
    sEffects.screenImage = NULL;
    sEffects.debrisCount = 0;
    sEffects.blastCount = 0;
    sEffects.shockwaveCount = 0;
    sEffects.thrusterCount = 0;
    sEffects.flicker = 1.0f;
    sEffects.flickerPhase = 0.0f;
    sEffects.thrusterVtx = Heap_Alloc(0x3600);
    for (i = 0; i < 0x360; i += 4) {
        memcpy(&sEffects.thrusterVtx[i], sEffectQuadVtx, 0x40);
    }
    sEffects.particleVtx = Heap_Alloc(0x4800);
    src = (Vtx *) (sEffects.modelBlock + 0x240);
    dst = sEffects.particleVtx;
    for (i = 0; i < 0x480; i += 4) {
        memcpy(dst, src, 0x40);
        src += 4;
        dst += 4;
    }
    Particle_ClearAll();
}

void Effect_Destroy(void) {
    Effect *p;
    s16 i;

    sEffects.screenImage = NULL;
    p = sEffects.slots;
    for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
        if (p->flags & 1) {
            Model_Free(p->data.model->model);
            Mem_FreeDeferred(p->data.image);
        }
        if (p->flags & 2) {
            Mem_FreeDeferred(p->data.image);
        }
        if (p->flags & 4) {
            File_Release(p->data.image);
        }
    }
    File_Release(sEffects.spriteBlock);
    File_Release(sEffects.modelBlock);
    Mem_FreeDeferred(sEffects.thrusterVtx);
    Mem_FreeDeferred(sEffects.particleVtx);
}

void Effect_DrawAll(void) {
    Effect *p;
    s16 i;
    s16 kind;

    Particle_DrawAll();
    sEffects.spriteHead = &sSpriteVtxBuffer[gGfx.disp->slot * 0x180];
    Effect_DrawSprites();
    Effect_DrawThrusters();
    for (kind = 0; kind < EFFECT_KIND_COUNT; kind++) {
        if (sEffectDrawFuncs[kind] != NULL) {
            p = sEffects.slots;
            for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
                if (p->kind == kind) {
                    sEffectDrawFuncs[p->kind](p);
                }
            }
        }
    }
}


void Effect_BeginFrame(void) {
    Effect_ResetThrusters();
}

void Effect_UpdateAll(void) {
    Effect *p;
    s16 i;

    p = sEffects.slots;
    for (i = 0; i < EFFECT_POOL_SIZE; i++, p++) {
        if (p->kind != EFFECT_KIND_NONE && sEffectUpdateFuncs[p->kind] != NULL) {
            sEffectUpdateFuncs[p->kind](p);
        }
    }
    Particle_UpdateAll();
}
