#include "common.h"

/* An animation table entry (src/23060.c, 0xC bytes); only the offset at 0x8 is used here. */
struct S_23060_5 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0x2];
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ u32 unk8;
};
/* A model (src/23060.c); only the fields used here. */
struct S_23060_0 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ struct S_23060_5 *unk4;
    /* 0x08 */ char pad8[0x18];
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ char pad24[0xA];
    /* 0x2E */ u8 unk2E;
};
/* A 0x18-byte placement record of the scene (D_800A0C30.unk14): a position and the index of
 * its 0x28-byte path record. */
struct S_18EC0_10 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[0xA];
    /* 0x16 */ s16 unk16;
};
/* A 0x28-byte path record of the scene (D_800A0C30.unk10): flags at 0x24. */
struct S_18EC0_11 {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x3];
};
/* The scene state (src/1C530.c, src/3C010.c have other views). */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x10];
    /* 0x010 */ struct S_18EC0_11 *unk10;
    /* 0x014 */ struct S_18EC0_10 *unk14;
    /* 0x018 */ char pad18[0x64];
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ char pad80[0x70];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
};
/* The animation player (src/23060.c). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
struct S_18EC0_3 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};
/* A 0x38-byte spawn template (src/45860.c). */
struct S_D_800A9470 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char padC[0x2C];
};
/* (src/29F40.c's layout) */
struct S_D_800A0C20 {
    /* 0x00 */ f32 *unk0;
    /* 0x04 */ f32 *unk4[4];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ char pad18[0x8];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char pad24[0x8];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ char pad32[0x2];
};
/* An object in the 64-entry pool at gObjPool + 0x18 (0x350 bytes each). The byte triple at
 * 0x0 in the old placeholder was Obj_SetMirror's byte triple, now struct S_18EC0_7. */
/* An emitter record of a pool object (0x24 bytes, a list ended by unk22 == -1): an offset,
 * a rotation, two floats, a joint index and a kind. */
struct S_18EC0_8 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s8 unk22;
    /* 0x23 */ char pad23[0x1];
};
/* A 0x1C-byte record Effect_AddThruster updates. */
struct S_18EC0_9 {
    /* 0x00 */ char pad0[0x1C];
};
struct S_18EC0_0 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ struct S_18EC0_2 *unk10;
    /* 0x014 */ struct S_18EC0_8 *unk14;
    /* 0x018 */ struct S_18EC0_9 *unk18;
    /* 0x01C */ struct S_18EC0_0 *unk1C;
    /* 0x020 */ struct S_18EC0_0 **unk20;
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ Vec3 unk94;
    /* 0x0A0 */ Vec3 unkA0;
    /* 0x0AC */ Vec3 unkAC;
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ Vec3 unkC4;
    /* 0x0D0 */ Vec3 unkD0;
    /* 0x0DC */ f32 unkDC;
    /* 0x0E0 */ Vec3 unkE0;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ char padF0[0x50];
    /* 0x140 */ s8 unk140;
    /* 0x141 */ char pad141[0x3];
    /* 0x144 */ f32 unk144;
    /* 0x148 */ char pad148[0x4];
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ u16 unk164;
    /* 0x166 */ s16 unk166;
    /* 0x168 */ s16 unk168;
    /* 0x16A */ s16 unk16A;
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ struct S_23060_2 unk170;
    /* 0x184 */ char pad184[0x6C];
    /* 0x1F0 */ struct S_18EC0_3 unk1F0[7];
    /* 0x2EC */ char pad2EC[0x24];
    /* 0x310 */ struct S_D_800A0C20 unk310;
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ u8 unk347;
    /* 0x348 */ u8 unk348;
    /* 0x349 */ u8 unk349;
    /* 0x34A */ u8 unk34A;
    /* 0x34B */ s8 unk34B;
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ s8 unk34D;
    /* 0x34E */ char pad34E[0x2];
};
/* An object definition (the tables at sTimedSpawnDef and sTimedSpawnDef2, 0x28 bytes each). */
struct S_18EC0_5 {
    /* 0x00 */ char pad0[0x8];
    /* 0x08 */ void *unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ char pad20[0x2];
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s32 unk24;
};
/* (0x2C bytes) */
struct S_D_80070380 {
    /* 0x00 */ char pad0[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char pad14[0x2];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char pad24[0x1];
    /* 0x25 */ u8 unk25;
    /* 0x26 */ s8 unk26;
    /* 0x27 */ char pad27[0x5];
};
/* A byte triple (Obj_SetMirror sets one; callers pass the address of one inside an object). */
struct S_18EC0_7 {
    /* 0x0 */ s8 unk0;
    /* 0x1 */ s8 unk1;
    /* 0x2 */ s8 unk2;
};
struct S_18EC0_2 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};
struct S_18EC0_6 {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char pad28[0x2];
    /* 0x2A */ s16 unk2A;
};
/* The object pool. */
struct S_D_80090BF0 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ void *unk4;
    /* 0x0008 */ void *unk8;
    /* 0x000C */ s16 unkC;
    /* 0x000E */ s16 unkE;
    /* 0x0010 */ f32 unk10;
    /* 0x0014 */ f32 unk14;
    /* 0x0018 */ struct S_18EC0_0 unk18[64];
    /* 0xD418 */ struct S_18EC0_0 *unkD418[64];
    /* 0xD518 */ char padD518[0x4];
    /* 0xD51C */ struct S_18EC0_0 *unkD51C;
    /* 0xD520 */ s32 unkD520;
    /* 0xD524 */ char padD524[0x8];
    /* 0xD52C */ s16 unkD52C;
    /* 0xD52E */ s16 unkD52E;
    /* 0xD530 */ s16 unkD530;
    /* 0xD532 */ u8 unkD532;
    /* 0xD533 */ u8 unkD533;
    /* 0xD534 */ u8 unkD534;
    /* 0xD535 */ u8 unkD535;
    /* 0xD536 */ u8 unkD536;
    /* 0xD537 */ char padD537[0x1];
};
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2B8];
    /* 0xE358 */ u32 unkE358;
};
/* An entity (src/483C0.c); only the fields used here. */
struct S_483C0_0 {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ char pad20[0x24];
    /* 0x44 */ Vec3 unk44;
    /* 0x50 */ char pad50[0x34];
    /* 0x84 */ s32 unk84;
};
/* The graphics globals (src/1FCA0.c); only the display state pointer is used here. */
struct S_D_8009F670 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ struct S_D_8009F674 *unk4;
};
struct S_18EC0_1 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ char padC[0x7F4];
};
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;                          /* inferred */
    /* 0x04E */ u16 unk4E;                          /* inferred */
    /* 0x050 */ s16 unk50;                          /* inferred */
    /* 0x052 */ char pad52[6];                      /* maybe part of unk50[4]s32 */
    /* 0x058 */ s16 unk58;                          /* inferred */
    /* 0x05A */ s16 unk5A;                          /* inferred */
    /* 0x05C */ s16 unk5C;                          /* inferred */
    /* 0x05E */ char pad5E[0xB];                    /* maybe part of unk5C[6]s32 */
    /* 0x069 */ s8 unk69;                           /* inferred */
    /* 0x06A */ char pad6A[0x796];                  /* maybe part of unk69[0x797]s32 */
};                                                  /* size = 0x800 */
s32 Obj_Destroy();
struct S_18EC0_0 *Obj_Spawn(struct S_18EC0_5 *def);
extern s8 D_800A3649;
extern s8 D_800A3658;
extern struct S_D_800A94B0 gStage;
extern s16 D_800A0CB2;
extern s16 D_800A9500;
extern s8 D_800A9519;
extern u8 D_800A9517;
extern struct S_D_800A0C30 D_800A0C30;
extern Vec3 D_800A0D38;
extern Vec3 D_800A0C88;
extern u8 D_800A0CB8[3];
extern f32 D_800A0E00;
extern f32 D_800A0D40;
extern s16 D_800702C0[];
extern f32 gPartMatrix[4][4];
void Obj_UpdateMatrix(struct S_18EC0_0 *obj);
void Obj_UpdateMotion(struct S_18EC0_0 *obj);
extern u8 D_9A8850[];
extern u8 D_9D5FD0[];
extern u8 D_9DA470[];
extern u8 D_A06900[];
void *File_LoadCompressed(void *, void *);
extern struct S_D_8009F674 *D_8009F674;
extern struct S_D_8009F670 gGfx;
extern f32 gMatrixStack[4][4];
void Obj_SetHitLight(struct S_18EC0_0 *obj);
s32 ObjTask_ClearAll(struct S_18EC0_0 *);
void *memcpy(void *, void *, s32);
extern struct S_D_800A9470 gSpawnTemplate;
void Obj_Reset(struct S_18EC0_0 *obj);
s32 Obj_TakeDamage(struct S_18EC0_0 *obj, s32 damage, struct S_483C0_0 *shot);
u32 Obj_ScaleHitPoints(s16 kind, f32 hp);
extern struct S_D_80070380 gObjKinds[];
int sprintf(char *, const char *, ...);
extern char gTextBuffer[];
extern s16 D_800A950A;
extern s16 gMatrixStackTop;
void Obj_SetMirror(struct S_18EC0_0 *obj, u8 x, u8 y, u8 z);
void Obj_MirrorVector(struct S_18EC0_0 *obj, struct S_18EC0_1 *vec);
s32 Obj_DestroyCallback(struct S_18EC0_0 *obj);
void Obj_UpdateTimedSpawns(void);

/* This unit's .data, 0x80070210-0x80070380 (MEASURED 2026-10-04: tools/unitchk.py; the four
   strings sGroupBonusNames points at open the unit's .rodata at 0x800827C0). D_800702BC and
   D_800702C0, which code addresses inside sExplosionSounds, are linker aliases (undefined_syms.txt). */
char *sGroupBonusNames[4] = { "ANNIHILATION", "SIMULTANEOUS", "LAZARO", "ZEG" };
struct S_18EC0_5 sTimedSpawnDef = { { 0, 0, 0, 0, 0, 0, 0, 1 }, D_9DA470, D_A06900, 0x01001A78, { 0.0f, 0.0f, 0.0f }, { 0, 0 }, -1, 8 };
struct S_18EC0_5 sTimedSpawnDef2 = { { 0, 0, 0, 0, 0, 0, 0, 1 }, D_9DA470, D_A06900, 0x01001AF8, { 0.0f, 0.0f, 0.0f }, { 0, 0 }, -1, 8 };
f32 sSpinScales[13] = { 0.5f, 0.2f, 0.3f, 0.2f, 0.2f, 0.3f, 0.2f, 0.3f, 0.3f, 0.25f, 0.21f, 1.0f, 1.0f };
s16 D_800702A4[10] = { 0x46, 0xCE, 0xD1, 0x45, 0xCF, 0xD2, 0x44, 0xD0, 0xD3, 0 };
s16 sExplosionSounds[40] = {
    0x68, 0x60, 0x58, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70,
    0x68, 0x60, 0x58, 0x98, 0x90, 0x88, 0xB0, 0xA8, 0xA0, 0x80, 0x78, 0x70, 0x68, 0x60, 0x58,
    0x68, 0x60, 0x58, 0x98, 0x90, 0x88, 0x68, 0x60, 0x58, 0,
};
s16 sCycledSounds[10] = { 0xC5, 0xC2, 0xC8, 0xC6, 0xC3, 0xC9, 0xC7, 0xC4, 0xCA, 0 };
Vec3 sKindA7DeathScale = { 20.0f, 20.0f, 20.0f };
Vec3 sZeroRotation = { 0.0f, 0.0f, 0.0f };
struct S_D_800A9470 sSpiralShotTemplate = {
    { 0, 0, 0, 0, 0, 0, 0, 0 }, 0.0f,
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x40, 0x40, 0x00, 0x00, 0x40, 0x80, 0x00, 0x00,
      0x00, 0x10, 0x02, 0x10, 0x00, 0x01, 0x00, 0xFF, 0x00, 0x02, 0x04, 0xFF, 0x66, 0x13, 0xFF, 0xFF,
      0xFF, 0xFF, 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00 },
};
void Obj_DrawDamageGlow(struct S_18EC0_0 *obj);
void (*sObjDrawModes[4])(struct S_18EC0_0 *) = { Obj_DrawParentPart, Obj_DrawTinted, Obj_DrawDamageFrame, Obj_DrawDamageGlow };

/* src/1C530.c's sixteen pending spawns (its gSpawnList + 0x1C). */
extern struct S_18EC0_6 D_8009E14C[16];
struct S_D_80090BF0 gObjPool;

void Obj_CountGroupKill(struct S_18EC0_0 *obj, u8 byPlayer) {
    struct S_18EC0_0 *parent;

    obj->unk158 &= ~0x10000;
    parent = obj->unk1C;
    obj->unk1C = NULL;
    parent->unk10->unkA++;
    if (byPlayer) {
        parent->unk10->unkB++;
    }
}

void Obj_AwardGroupBonus(u8 bonusName, s32 bonus, u8 total, u8 killed, f32 timeUsed) {
    if (timeUsed > 1.0f) {
        return;
    }
    if (total == killed) {
        func_80042510(bonus);
        sprintf(gTextBuffer, "%s\n BONUS %d", sGroupBonusNames[bonusName], bonus);
        func_800429A8(2, gTextBuffer);
        Sound_Play(0x31);
        if (bonusName != 3) {
            D_800A950A = 0;
        }
    }
}

s32 Obj_CheckGroupBonus(struct S_18EC0_0 *obj, f32 timeLimit) {
    switch (obj->unk10->unk8) {
    case 0:
        break;
    case 1:
        if (obj->unk10->unkA != 0) {
            obj->unk10->unk0 += 2.0f;
        }
        break;
    }
    if (obj->unk10->unkA != obj->unk10->unk9) {
        return 0;
    }
    switch (obj->unk10->unk8) {
    case 0:
        Obj_AwardGroupBonus(0, obj->unk10->unk4, obj->unk10->unk9, obj->unk10->unkB, 0.0f);
        break;
    case 1:
        Obj_AwardGroupBonus(1, obj->unk10->unk4, obj->unk10->unk9, obj->unk10->unkB, obj->unk10->unk0 / timeLimit);
        break;
    }
    return 1;
}

void Obj_EmitSpiral(struct S_18EC0_0 *obj) {
    if (gObjPool.unkD52C > 0.0f) {
        gObjPool.unkD52C -= 2;
        return;
    }
    gObjPool.unkD52E -= 2;
    if (gObjPool.unkD52E <= 0.0f) {
        gObjPool.unkD52E = 10;
        gObjPool.unkD530 += 22;
        if (gObjPool.unkD530 >= 360) {
            gObjPool.unkD530 -= 360;
        }
        memcpy(&gSpawnTemplate, &sSpiralShotTemplate, 0x38);
        gSpawnTemplate.unk8 = gObjPool.unkD530;
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
    }
}


void Obj_SetMirror(struct S_18EC0_0 *obj, u8 x, u8 y, u8 z) {
    ((struct S_18EC0_7 *)obj)->unk0 = x;
    ((struct S_18EC0_7 *)obj)->unk1 = y;
    ((struct S_18EC0_7 *)obj)->unk2 = z;
}



void Obj_MirrorVector(struct S_18EC0_0 *obj, struct S_18EC0_1 *vec) {
    if (obj->unk158 & 0x40) {
        if (obj->unk347 == 0) {
            vec->unk0 = -vec->unk0;
        }
        if (obj->unk348 == 0) {
            vec->unk4 = -vec->unk4;
        }
        if (obj->unk349 == 0) {
            vec->unk8 = -vec->unk8;
        }
    }
}

struct S_18EC0_0 *Obj_FindFree(void) {
    struct S_18EC0_0 *obj;
    s16 i;

    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if (!(obj->unk158 & 0x80000000)) {
            return obj;
        }
    }
    return NULL;
}

void Obj_Reset(struct S_18EC0_0 *obj) {
    obj->unk0 = 0;
    obj->unk8 = 0;
    obj->unkC = 0;
    obj->unk10 = NULL;
    obj->unk14 = 0;
    obj->unk18 = 0;
    obj->unk1C = NULL;
    obj->unk20 = NULL;
    obj->unk158 = 0;
    obj->unk164 = 0;
    obj->unk15C = 0;
    obj->unk160 = 0;
    obj->unk16A = 0;
    obj->unk34D = 0;
    obj->unk168 = -1;
    obj->unk34A = 0;
    obj->unk16C = 0;
    obj->unk16E = -1;
    obj->unk34C = 0;
    obj->unk144 = 0.0f;
    obj->unk14C = 0.0f;
    obj->unk154 = 1.0f;
    obj->unk64.x = 0.0f;
    obj->unk64.y = 0.0f;
    obj->unk64.z = 0.0f;
    obj->unk7C.x = 0.0f;
    obj->unk7C.y = 0.0f;
    obj->unk7C.z = 0.0f;
    obj->unk88.x = 0.0f;
    obj->unk88.y = 0.0f;
    obj->unk88.z = 0.0f;
    obj->unkB8.x = 0.0f;
    obj->unkB8.y = 0.0f;
    obj->unkB8.z = 0.0f;
    obj->unkC4.x = 0.0f;
    obj->unkC4.y = 0.0f;
    obj->unkC4.z = 0.0f;
    obj->unkD0.x = 0.0f;
    obj->unkD0.y = 0.0f;
    obj->unkD0.z = 0.0f;
    obj->unkDC = -2.0f;
    obj->unkE0.x = 0.0f;
    obj->unkE0.y = 0.0f;
    obj->unkE0.z = 0.0f;
    obj->unkEC = -2.0f;
    Math_SetAxisOrder(obj->unk344, 0, 1, 2);
    Obj_SetMirror(&obj->unk347, 2, 2, 2);
    ObjTask_ClearAll(obj);
}

struct S_18EC0_0 *Obj_Spawn(struct S_18EC0_5 *def) {
    struct S_18EC0_0 *obj;

    obj = Obj_FindFree();
    if (obj == NULL) {
        return NULL;
    }
    gObjPool.unkC++;
    Obj_Reset(obj);
    obj->unk158 |= 0x80000000;
    obj->unk158 |= def->unk24;
    obj->unk4 = File_Load(def->unk8, def->unkC);
    obj->unk170.unk0 = NULL;
    obj->unk94 = def->unk14;
    if (obj->unk158 & 4) {
        obj->unk166 = def->unk22;
    }
    func_80029370(&obj->unk310, def->unk10, obj->unk4);
    return obj;
}

void Obj_AddChild(struct S_18EC0_0 *parent, struct S_18EC0_0 *child) {
    child->unk1C = parent;
    parent->unk20[parent->unk140] = child;
    parent->unk140++;
}

void Obj_RemoveFromParent(struct S_18EC0_0 *obj) {
    struct S_18EC0_0 *parent;
    s16 i;

    if (obj->unk158 & 0x40000) {
        obj->unk158 &= ~0x40000;
        return;
    }
    parent = obj->unk1C;
    if (parent->unk20 != NULL) {
        for (i = 0; i < parent->unk34B; i++) {
            if (obj == parent->unk20[i]) {
                parent->unk20[i] = NULL;
                return;
            }
        }
    }
}

s32 Obj_Destroy(obj)
    struct S_18EC0_0 *obj;
{
    s16 i;

    Entity_FadeOwned(obj, -1);
    Entity_DestroyOwnedKind35(obj);
    Entity_CancelQueuedSpawns(obj);
    if (obj->unk1C != NULL) {
        Obj_RemoveFromParent(obj);
    }
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL) {
                Obj_Destroy(obj->unk20[i]);
            }
        }
    }
    if (obj->unk158 & 0x10000) {
        Obj_CountGroupKill(obj, 0);
    }
    if (obj->unk0 != NULL) {
        Mem_FreeDeferred(obj->unk0);
    }
    if (obj->unk4 != NULL) {
        File_Release(obj->unk4);
    }
    if (obj->unk10 != NULL) {
        Mem_FreeDeferred(obj->unk10);
    }
    if (obj->unk18 != NULL) {
        Mem_FreeDeferred(obj->unk18);
    }
    if (obj->unk20 != NULL) {
        Mem_FreeDeferred(obj->unk20);
    }
    if (obj->unk170.unk0 != NULL) {
        Model_Free(obj->unk170.unk0);
    }
    obj->unk158 = 0;
    obj->unk164 = 0;
    obj->unk0 = NULL;
    obj->unk4 = NULL;
    obj->unk10 = NULL;
    obj->unk14 = 0;
    obj->unk18 = NULL;
    obj->unk1C = NULL;
    obj->unk20 = NULL;
    obj->unk170.unk0 = NULL;
    gObjPool.unkC--;
}

void Obj_DestroyKind(s16 kind) {
    struct S_18EC0_0 *obj;
    s16 i;

    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && (kind == obj->unk168)) {
            Entity_FadeOwned(obj, -1);
            Obj_Destroy(obj);
        }
    }
}

void Obj_CountEnemies(void) {
    struct S_18EC0_0 *obj;
    struct S_18EC0_6 *pending;
    s16 i;

    gObjPool.unkE = 0;
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && !(obj->unk158 & 0x40000C) && ((obj->unk158 & 0x1004) != 0x1004) &&
            !(obj->unk158 & 0x800)) {
            if (!(obj->unk158 & 2) || obj->unk16C < 3) {
                gObjPool.unkE++;
            }
        }
    }
    pending = D_8009E14C;
    for (i = 0; i < 16; i++, pending++) {
        if (pending->unk2A != -1 && !(pending->unk24 & 0x40000C)) {
            gObjPool.unkE += pending->unk2A;
        }
    }
}

void Obj_ApplySpinRotation(struct S_18EC0_0 *obj) {
    Vec3 rot;

    rot = obj->unk7C;
    switch (obj->unk34A) {
        case 0:
            break;
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        case 12:
            rot.z += gObjPool.unk14;
            break;
    }
    Math_MtxFRotateOrdered(obj->unk24, &rot, obj->unk344);
    obj->unk154 = sSpinScales[obj->unk34A];
}

void Obj_AddOscillation(Vec3 *pos, struct S_18EC0_0 *obj) {
    Vec3 *v = &obj->unk1F0[1].unk0;

    if (obj->unk1F0[1].unk1C >= 0.0f) {
        pos->x += v->x;
        pos->y += v->y;
        pos->z += v->z;
    }
}

void Obj_UpdateMatrix(struct S_18EC0_0 *obj) {
    s16 i;
    Vec3 v;
    f32 m[4][4];
    struct S_18EC0_10 *pl;
    struct S_18EC0_11 *path;
    struct S_18EC0_0 *child;
    Vec3 *src;

    if (!(obj->unk158 & 0x40000000)) {
        if ((obj->unk158 & 0x04000000) && obj->unk1C != NULL) {
            obj->unk70 = obj->unk1C->unk70;
            obj->unk7C = obj->unk1C->unk7C;
        }
        if (obj->unk158 & 4) {
            Math_MtxFIdentity(obj->unk24);
            Math_MtxFRotateOrdered(obj->unk24, &D_800A0D38, D_800A0CB8);
            pl = &D_800A0C30.unk14[obj->unk166];
            Math_MtxFTranslate(obj->unk24, -D_800A0C30.unkF0, -D_800A0C30.unkF4, D_800A0C30.unkF8);
            Math_MtxFTranslate(obj->unk24, pl->unk0.x, pl->unk0.y, pl->unk0.z);
            Math_MtxFTranslate(obj->unk24, obj->unk94.x, obj->unk94.y, obj->unk94.z);
            Math_MtxFTranslate(obj->unk24, obj->unk64.x, obj->unk64.y, obj->unk64.z);
            obj->unk70.x = 0.0f;
            obj->unk70.y = 0.0f;
            obj->unk70.z = 0.0f;
            Math_MtxFTransformPoint(obj->unk24, &obj->unk70, &obj->unk70);
        }
        return;
    }
    if (obj->unk170.unk0 != NULL) {
        obj->unk170.unk0->unk2E = 0;
    }
    Math_MtxFIdentity(obj->unk24);
    if (obj->unk158 & 4) {
        Math_MtxFRotateOrdered(obj->unk24, &D_800A0D38, D_800A0CB8);
        pl = &D_800A0C30.unk14[obj->unk166];
        path = &D_800A0C30.unk10[pl->unk16];
        Math_MtxFTranslate(obj->unk24, -D_800A0C30.unkF0, -D_800A0C30.unkF4, D_800A0C30.unkF8);
        Math_MtxFTranslate(obj->unk24, pl->unk0.x, pl->unk0.y, pl->unk0.z);
        if (path->unk24 & 0x40) {
            Math_MtxFRotateOrdered(obj->unk24, &D_800A0C88, D_800A0CB8);
        }
        Math_MtxFTranslate(obj->unk24, obj->unk94.x, obj->unk94.y, obj->unk94.z);
    }
    v = obj->unk64;
    if ((obj->unk158 & 0x04000000) && obj->unk1C != NULL) {
        v.x += obj->unk94.x;
        v.y += obj->unk94.y;
        v.z += obj->unk94.z;
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->unk1C->unk7C, obj->unk1C->unk344);
        Math_MtxFTransformPoint(m, &v, &v);
        v.x += obj->unk1C->unk70.x;
        v.y += obj->unk1C->unk70.y;
        v.z += obj->unk1C->unk70.z;
    }
    Obj_AddOscillation(&v, obj);
    Math_MtxFTranslate(obj->unk24, v.x, v.y, v.z);
    if (obj->unk168 == 0x8F || obj->unk168 == 0x90) {
        Obj_ApplySpinRotation(obj);
    } else {
        v = obj->unk7C;
        if ((obj->unk158 & 0x04000000) && obj->unk1C != NULL) {
            v.x += obj->unk1C->unk7C.x;
            v.y += obj->unk1C->unk7C.y;
            v.z += obj->unk1C->unk7C.z;
        }
        Math_MtxFRotateOrdered(obj->unk24, &v, obj->unk344);
    }
    obj->unk70 = obj->unkB8;
    Math_MtxFTransformPoint(obj->unk24, &obj->unk70, &obj->unk70);
    if (0.0f != D_800A0C30.unk7C) {
        Math_MtxFRotateX(obj->unk24, D_800A0C30.unk7C);
    }
    if (obj->unk154 != 1.0f) {
        Math_MtxFScale(obj->unk24, obj->unk154, obj->unk154, obj->unk154);
    }
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL && (child->unk158 & 0x02000000)) {
                memcpy(gMatrixStack, obj->unk24, 0x40);
                AnimPlayer_GetPartMatrix(&obj->unk170, child->unk170.unk10);
                memcpy(child->unk24, gPartMatrix, 0x40);
                Math_MtxFIdentity(m);
                if (child->unk64.x != 0.0f || child->unk64.y != 0.0f || child->unk64.z != 0.0f) {
                    Math_MtxFTranslate(m, child->unk64.x, child->unk64.y, child->unk64.z);
                }
                if (child->unk7C.x != 0.0f || child->unk7C.y != 0.0f || child->unk7C.z != 0.0f) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 0.0f;
                    Math_MtxFTransformPoint(child->unk24, &v, &v);
                    Math_MtxFTranslate(m, v.x, v.y, v.z);
                    Math_MtxFRotateOrdered(m, &child->unk7C, child->unk344);
                    Math_MtxFTranslate(m, -v.x, -v.y, -v.z);
                }
                Math_MtxFMul(child->unk24, m, child->unk24);
                src = (Vec3 *) ((obj->unk170.unk0->unk4[child->unk170.unk10].unk8 & 0xFFFFFF) + obj->unk170.unk0->unk20);
                v = *src;
                v.x += child->unkB8.x;
                v.y += child->unkB8.y;
                v.z += child->unkB8.z;
                Math_MtxFTransformPoint(child->unk24, &v, &child->unk70);
            }
        }
    }
}

void Obj_UpdateVisibility(struct S_18EC0_0 *obj) {
    if (obj->unk158 & 0x01000000) {
        if (obj->unk166 < D_800A0CB2) {
            obj->unk158 |= 0x2000;
        }
    }
    if ((obj->unk158 & 2) && Camera_ClipPoint(&obj->unk70, 1.0f, 0) == 1) {
        obj->unk16C += 2;
        if (obj->unk16C >= 60.0f) {
            obj->unk158 |= 0x2000;
        }
    }
    if (obj->unk158 & 1) {
        if (Camera_ClipPoint(&obj->unk70, 1.0f, 0) == 0) {
            obj->unk158 &= ~1;
            if (!(obj->unk158 & 0x01000000)) {
                obj->unk158 |= 2;
                obj->unk16C = 0;
            }
        }
        if (!(obj->unk158 & 4)) {
            obj->unk16C += 2;
            if (obj->unk16C >= 180.0f) {
                Obj_Destroy(obj);
            }
        }
    }
}

void Obj_UpdateMotion(struct S_18EC0_0 *obj) {
    f32 d;
    Vec3 v;
    Vec3 dir;
    Vec3 off;
    Vec3 *rot;
    f32 m[4][4];

    if (obj->unk158 & 0x80) {
        obj->unk144 = (D_800A0E00 < 0.0f) ? -D_800A0E00 : D_800A0E00;
    }
    if (obj->unk158 & 0x20010) {
        rot = &obj->unk88;
    } else {
        rot = &obj->unk7C;
    }
    if (obj->unk158 & 0x20) {
        v = *func_80042788();
        dir.x = v.x - obj->unk70.x;
        dir.y = v.y - obj->unk70.y;
        dir.z = 0.0f;
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->unk7C, obj->unk344);
        Math_MtxFTransformPoint(m, &obj->unkC4, &off);
        d = Math_Atan2Deg(v.x - (obj->unk70.x + off.x), -(v.y - (obj->unk70.y + off.y))) - rot->z;
        if (obj->unk158 & 4) {
            d -= D_800A0D40;
        }
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->unk14C;
        }
        rot->z += d;
    }
    if (obj->unk144 != 0.0f) {
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->unk88, obj->unk344);
        dir.x = 0.0f;
        dir.y = -obj->unk144 * 2;
        dir.z = 0.0f;
        Math_MtxFTransformPoint(m, &dir, &dir);
        obj->unk64.x += dir.x;
        obj->unk64.y += dir.y;
        obj->unk64.z += dir.z;
    }
    if ((obj->unk158 & 0x200) && obj->unk144 != 0.0f) {
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, rot, obj->unk344);
        dir.x = 0.0f;
        dir.y = 0;
        dir.z = obj->unk144 * 2;
        Math_MtxFTransformPoint(m, &dir, &dir);
        dir.z = 0.0f;
        obj->unk64.x += dir.x;
        obj->unk64.y += dir.y;
        obj->unk64.z += dir.z;
    }
    if (obj->unk158 & 0x10) {
        {
        f32 d;

        d = obj->unk88.x - obj->unk7C.x;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->unk14C;
        }
        obj->unk7C.x += d;
        d = obj->unk88.y - obj->unk7C.y;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->unk14C;
        }
        obj->unk7C.y += d;
        d = obj->unk88.z - obj->unk7C.z;
        while (d > 180.0f) {
            d -= 360.0f;
        }
        while (d < -180.0f) {
            d += 360.0f;
        }
        if (obj->unk14C < ((d < 0.0f) ? -d : d)) {
            d = ((d < 0.0f) ? -1 : 1) * obj->unk14C;
        }
        obj->unk7C.z += d;
        }
    }
    if (obj->unkDC > -2.0f) {
        if (obj->unkDC != -1.0f && (obj->unkDC -= 2) < 0.0f) {
            obj->unkDC = -2.0f;
        } else {
            obj->unk7C.x += 2 * obj->unkD0.x;
            obj->unk7C.y += 2 * obj->unkD0.y;
            obj->unk7C.z += 2 * obj->unkD0.z;
        }
    }
    if (obj->unkEC == -3.0f) {
        dir.x = func_800406E8(0, obj->unkE0.x);
        dir.y = func_800406E8(0, obj->unkE0.y);
        dir.z = func_800406E8(0, obj->unkE0.z);
        obj->unk7C.x += 2 * dir.x;
        obj->unk7C.y += 2 * dir.y;
        obj->unk7C.z += 2 * dir.z;
    } else if (obj->unkEC > -2.0f) {
        if (obj->unkEC != -1.0f && (obj->unkEC -= 2) < 0.0f) {
            obj->unkEC = -2.0f;
        } else {
            obj->unk88.x += 2 * obj->unkE0.x;
            obj->unk88.y += 2 * obj->unkE0.y;
            obj->unk88.z += 2 * obj->unkE0.z;
        }
    }
    ObjTask_UpdateAll(obj);
}

void Obj_UpdateLinks(struct S_18EC0_0 *obj) {
    s16 i;
    f32 m[4][4];
    Vec3 v;

    if (obj->unk16A > 0) {
        obj->unk16A -= 2;
        if (obj->unk16A < 0) {
            obj->unk16A = 0;
        }
    }
    if ((obj->unk158 & 0x08000000) && obj->unk1C != NULL) {
        Math_MtxFIdentity(m);
        Math_MtxFRotateOrdered(m, &obj->unk7C, obj->unk344);
        Math_MtxFTransformPoint(m, &obj->unk1C->unk94, &v);
        obj->unk1C->unk64.x = obj->unk70.x + v.x;
        obj->unk1C->unk64.y = obj->unk70.y + v.y;
        obj->unk1C->unk64.z = obj->unk70.z + v.z;
        switch (obj->unk168) {
            case 0x94:
            case 0x98:
            case 0x9B:
            case 0xA3:
            case 0xA4:
            case 0xA9:
                obj->unk1C->unk7C.y = obj->unk7C.z;
                break;
            case 0x95:
            case 0x9C:
            case 0xA7:
            case 0xA8:
                obj->unk1C->unk7C.z = obj->unk7C.z;
                break;
        }
    }
    if ((obj->unk168 == 0x8F || obj->unk168 == 0x90) && obj->unk34A == 0 && obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL) {
                obj->unk20[i]->unk64.x = obj->unk20[i]->unk94.x + obj->unk64.x;
                obj->unk20[i]->unk64.y = obj->unk20[i]->unk94.y + obj->unk64.y;
                obj->unk20[i]->unk64.z = obj->unk20[i]->unk94.z + obj->unk64.z;
            }
        }
    }
}

void Obj_StartDeath(struct S_18EC0_0 *obj) {
    obj->unk158 |= 0x88000;
    if (obj->unk8 != 0) {
        func_80029370(&obj->unk310, obj->unk8, obj->unk4);
        obj->unk8 = 0;
        obj->unkC = 0;
    } else {
        func_80029370(&obj->unk310, 0, 0);
        obj->unkC = 0;
        obj->unk158 |= 0x2000;
    }
    if (!(obj->unk158 & 0x2000000) && obj->unk1C != NULL) {
        Obj_RemoveFromParent(obj);
    }
}

s32 Obj_TakeDamage(struct S_18EC0_0 *obj, s32 damage, struct S_483C0_0 *shot) {
    s32 amount;
    Vec3 pos;
    Vec3 dir;

    if ((s32) shot != 0 && (shot->unk84 & 0x80)) {
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = func_800406E8(0, -20) + (shot->unk44.z + 180.0f);
        Particle_Spawn(&shot->unk14, &dir, 4.0f, 0.1f, 16.0f, 0xFF, 0xFF, 0xFF);
    }
    if (obj->unk158 & 0x87000) {
        switch (obj->unk168) {
            case 0xA7:
                pos = obj->unk70;
                pos.y -= 20.0f;
                Sound_Play(0x263);
                Effect_SpawnSprite(&pos, &sKindA7DeathScale, &sZeroRotation, 0.0f, -1.0f, 0x13);
                break;
            case 0xFC:
                Sound_Play(0x1D3);
                break;
        }
        return 0;
    }
    if (obj->unk168 >= 0x8F) {
        Sound_Play(0x1D0);
    }
    if (obj->unk168 == 0x1C) {
        Sound_Play(0x2F);
    }
    if (shot != NULL) {
        func_80042770();
    }
    amount = obj->unk160;
    obj->unk160 -= damage;
    if (obj->unk160 >= 0) {
        amount = damage;
    }
    func_800426E4(amount);
    if (obj->unk160 <= 0) {
        func_80042510(obj->unk15C);
        if (obj->unk158 & 0x10000) {
            Obj_CountGroupKill(obj, 1);
        }
        Obj_StartDeath(obj);
        return 1;
    }
    if (obj->unk16A == 0) {
        obj->unk16A = 8;
    }
    if (obj->unk158 & 0x10000000) {
        if (obj->unk8 != 0) {
            func_80029370(&obj->unk310, obj->unk8, obj->unk4);
        }
        obj->unk8 = 0;
        obj->unk158 &= ~0x10000000;
    }
    return 0;
}

void Obj_DamageAll(void) {
    struct S_18EC0_0 *obj;
    s16 i;

    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && !(obj->unk158 & 0x83000) && (!(obj->unk158 & 4) || !(obj->unk158 & 1)) &&
            ((obj->unk158 & 0x2000000) || (obj->unk158 & 0x40000000)) && !(obj->unk158 & 8)) {
            Obj_TakeDamage(obj, 3, 0);
        }
    }
}

s8 Obj_FindNearest(Vec3 *pos) {
    struct S_18EC0_0 *obj;
    f32 best;
    f32 dist;
    Vec3 d;
    s16 i;
    s16 found;

    best = 18446744073709551616.0f;
    found = -1;
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->unk158 & 0xC0083008) == 0xC0000000) {
            d.x = pos->x - obj->unk70.x;
            d.y = pos->y - obj->unk70.y;
            d.z = pos->z - obj->unk70.z;
            dist = Math_Vec3Length(&d);
            if (dist < best) {
                found = i;
                best = dist;
            }
        }
    }
    return found;
}


s32 Obj_DestroyCallback(struct S_18EC0_0 *obj) {
    Obj_Destroy(obj);
    return 1;
}



void Obj_UpdateTimedSpawns(void) {
    if ((gStage.unk4E & 0x80) && !(gStage.unk4C & 0x1E)) {
        gStage.unk5A -= 2;
        if (gStage.unk5A < 0) {
            gStage.unk58 *= 2;
            if (gStage.unk58 >= 0x709) {
                if (D_800A3658 != 3) {
                    gStage.unk58 = 0xB4;
                } else {
                    gStage.unk58 = 0x708;
                }
            }
            gStage.unk5A = gStage.unk58;
            if ((gStage.unk50 >= 3) && (gStage.unk69 == 1)) {
                gStage.unk5A *= 2;
            }
            if ((gStage.unk50 >= 3) && (gStage.unk69 == 2)) {
                gStage.unk5A *= 4;
            }
            Obj_Spawn(&sTimedSpawnDef);
        }
        if (gStage.unk50 >= 3) {
            gStage.unk5C -= 2;
            if (gStage.unk5C < 0) {
                gStage.unk5C = (((gStage.unk69 * 0xF) + (D_800A3649 * 0xA)) * 0x3C) + 0x384;
                Obj_Spawn(&sTimedSpawnDef2);
            }
        }
    }
}

Vec3 *Obj_FindKindPosition(s16 kind) {
    struct S_18EC0_0 *obj;
    s16 i;

    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && (kind == obj->unk168)) {
            return &obj->unk70;
        }
    }
    return NULL;
}

void Obj_ClearPendingScript(void) {
    gObjPool.unkD51C = 0;
    gObjPool.unkD520 = 0;
}

s16 Obj_PlayCycledSound(u8 which) {
    s16 idx;
    s16 snd;
    s16 ret;

    idx = gObjPool.unkD536 * 3;
    gObjPool.unkD536++;
    if (gObjPool.unkD536 >= 3) {
        gObjPool.unkD536 = 0;
    }
    snd = sCycledSounds[idx];
    ret = sCycledSounds[idx + which + 1];
    Sound_Play(snd);
    return ret;
}

u32 Obj_ScaleHitPoints(s16 kind, f32 hp) {
    if (kind == 0x4D || kind == 0x5D || kind == 0x70) {
        return hp;
    }
    switch (D_800A9519) {
        case 0:
            hp *= 0.7f;
            break;
        case 2:
            hp *= 1.25f;
            break;
    }
    if (hp == 0.0f) {
        hp = 1.0f;
    }
    return hp;
}

void Obj_SetHitLight(struct S_18EC0_0 *obj) {
    u32 col;
    f32 d;

    if (obj->unk158 & 0x400) {
        col = 0xFFFFFF00;
    } else if (obj->unk16A > 4.0f) {
        col = 0;
    } else {
        d = (obj->unk70.z > 200.0f) ? -(200.0f - obj->unk70.z) : (200.0f - obj->unk70.z);
        if (d > 50.0f) {
            col = 0;
        } else {
            col = 191.0f - d / 50.0f * 191.0f;
            col |= (u8) col << 8;
            col |= (u8) col << 16;
            col |= (u8) col << 24;
            col &= ~0xFF;
        }
    }
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, col);
}

void Obj_Draw(struct S_18EC0_0 *obj, u8 setLight) {
    if (setLight) {
        Obj_SetHitLight(obj);
    }
    Math_MtxFMul(obj->unk24, D_8009F674->unkE060, gMatrixStack);
    AnimPlayer_Draw(&obj->unk170);
}

void Obj_DrawParentPart(struct S_18EC0_0 *obj) {
    Obj_SetHitLight(obj);
    gMatrixStackTop = 0;
    Math_MtxFMul(obj->unk24, D_8009F674->unkE060, gMatrixStack);
    gSPSegment(D_8009F674->unk8++, 1, (u32)obj->unk1C->unk170.unk0->unk20 + 0x80000000);
    Model_DrawPart(obj->unk1C->unk170.unk0, obj->unk170.unk10);
}

void Obj_DrawTinted(struct S_18EC0_0 *obj) {
    if (!(obj->unk158 & 0x1000)) {
        Gfx_SetPrimColor(gObjPool.unkD532, gObjPool.unkD533, gObjPool.unkD534, 0xFF);
        Obj_Draw(obj, 1);
    }
}

void Obj_DrawDamageFrame(struct S_18EC0_0 *obj) {
    struct S_D_80070380 *kindInfo;
    f32 total;

    kindInfo = &gObjKinds[obj->unk168];
    total = Obj_ScaleHitPoints(obj->unk168, kindInfo->unk10);
    obj->unk170.unk4 = (1.0f - (obj->unk160 < 0 ? 0.0f : (f32)obj->unk160) / total) * 60.0f;
    Obj_Draw(obj, 1);
}

void Obj_DrawDamageGlow(struct S_18EC0_0 *obj) {
    struct S_D_80070380 *kindInfo;
    f32 total;
    f32 t;
    f32 a;

    kindInfo = &gObjKinds[obj->unk168];
    total = Obj_ScaleHitPoints(obj->unk168, kindInfo->unk10);
    t = 1.0f - (obj->unk160 < 0 ? 0.0f : (f32) obj->unk160) / total;
    if (t < 0.2f) {
        a = 0.0f;
    } else {
        a = (t - 0.2f) * 1.25;
    }
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, a * 255.0f);
    Obj_Draw(obj, 1);
}

void Obj_ClearLateDraws(void) {
    struct S_18EC0_0 **p;
    s16 i;

    p = gObjPool.unkD418;
    for (i = 0; i < 64; i++) {
        *p++ = NULL;
    }
}

void Obj_AddLateDraw(struct S_18EC0_0 *obj) {
    struct S_18EC0_0 **p;
    s16 i;

    p = gObjPool.unkD418;
    for (i = 0; i < 64; i++, p++) {
        if (*p == NULL) {
            *p = obj;
            return;
        }
    }
}

void Obj_DrawLate(void) {
    struct S_18EC0_0 **pp;
    s16 i;
    struct S_D_80070380 *kindInfo;

    pp = gObjPool.unkD418;
    for (i = 0; i < 64; i++, pp++) {
        if (*pp != NULL) {
            if ((*pp)->unk164 & 2) {
                Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, (u32) (*pp)->unk150);
            }
            kindInfo = &gObjKinds[(*pp)->unk168];
            if (kindInfo->unk26 != -1) {
                sObjDrawModes[kindInfo->unk26](*pp);
            } else {
                Obj_Draw(*pp, 1);
            }
        }
    }
}

void Obj_InitPool(void) {
    struct S_18EC0_0 *obj;
    s16 i;

    if (D_800A9500 == 1 || D_800A9500 == 2 || D_800A9500 == 9) {
        gObjPool.unk0 = NULL;
    } else {
        gObjPool.unk0 = File_LoadCompressed(D_9A8850, D_9D5FD0);
    }
    gObjPool.unk4 = File_LoadCompressed(D_9D5FD0, D_9DA470);
    gObjPool.unk8 = File_Load((u32) D_9DA470, (u32) D_A06900);
    gObjPool.unkC = 0;
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        obj->unk158 = 0;
        obj->unk164 = 0;
        obj->unk0 = NULL;
        obj->unk4 = NULL;
        obj->unk10 = NULL;
        obj->unk14 = 0;
        obj->unk18 = NULL;
        obj->unk1C = NULL;
        obj->unk20 = NULL;
        obj->unk170.unk0 = NULL;
    }
    gObjPool.unk10 = 0.0f;
    gObjPool.unk14 = 0.0f;
    gObjPool.unkD535 = 0;
    gObjPool.unkD536 = 0;
    gObjPool.unkD532 = 0xFF;
    gObjPool.unkD533 = 0x88;
    gObjPool.unkD534 = 0xBC;
    Obj_ClearPendingScript();
}

void Obj_FreePool(void) {
    struct S_18EC0_0 *obj;
    s16 i;

    if (gObjPool.unk0 != NULL) {
        File_Release(gObjPool.unk0);
    }
    File_Release(gObjPool.unk4);
    File_Release(gObjPool.unk8);
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->unk158 & 0x80000000) {
            if (obj->unk0 != NULL) {
                Mem_FreeDeferred(obj->unk0);
            }
            if (obj->unk4 != 0) {
                File_Release(obj->unk4);
            }
            if (obj->unk10 != NULL) {
                Mem_FreeDeferred(obj->unk10);
            }
            if (obj->unk18 != NULL) {
                Mem_FreeDeferred(obj->unk18);
            }
            if (obj->unk20 != NULL) {
                Mem_FreeDeferred(obj->unk20);
            }
            if (obj->unk170.unk0 != NULL) {
                Model_Free(obj->unk170.unk0);
            }
        }
    }
}

void Obj_DrawAll(void) {
    struct S_18EC0_0 *obj;
    s16 i;

    Obj_ClearLateDraws();
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if ((obj->unk158 & 0x80000000) && (obj->unk158 & 0x42000000)) {
            if (gObjKinds[obj->unk168].unk25 != 0 || (obj->unk164 & 2)) {
                Obj_AddLateDraw(obj);
            } else if (gObjKinds[obj->unk168].unk26 != -1) {
                sObjDrawModes[gObjKinds[obj->unk168].unk26](obj);
            } else {
                Obj_Draw(obj, 1);
            }
        }
    }
}

void Obj_UpdateAll(void) {
    s16 i;
    f32 dist;
    struct S_18EC0_0 *obj;
    Vec3 pos;
    Vec3 rot;
    struct S_18EC0_8 *emitter;
    struct S_D_80070380 *kindInfo;
    s16 snd;
    s16 j;

    if (gObjPool.unkD51C != NULL && D_800A9517 == 5) {
        func_80029370(&gObjPool.unkD51C->unk310, gObjPool.unkD520, gObjPool.unkD51C->unk4);
        Obj_ClearPendingScript();
    }
    gObjPool.unk14 += 8.0f;
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->unk158 & 0x80000000) {
            obj->unkA0 = obj->unk70;
            func_80029420(obj);
            Obj_UpdateMotion(obj);
        }
    }
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->unk158 & 0x80000000) {
            Obj_UpdateLinks(obj);
        }
    }
    obj = gObjPool.unk18;
    for (i = 0; i < 64; i++, obj++) {
        if (obj->unk158 & 0x80000000) {
            if (obj->unk170.unk0 != NULL) {
                AnimPlayer_Update(&obj->unk170);
            }
            if (obj->unk158 & 0x20000000) {
                AnimPlayer_ScaleTranslations(&obj->unk170);
            }
            Obj_UpdateMatrix(obj);
            Obj_UpdateVisibility(obj);
            obj->unkAC.x = obj->unk70.x - obj->unkA0.x;
            obj->unkAC.y = obj->unk70.y - obj->unkA0.y;
            obj->unkAC.z = obj->unk70.z - obj->unkA0.z;
            if (obj->unk158 & 0x100) {
                for (j = 0; j < obj->unk34D; j++) {
                    Effect_AddThruster(&obj->unk18[j], obj->unk24);
                }
            }
            if (obj->unk164 & 1) {
                Obj_EmitSpiral(obj);
            }
            if (obj->unk14 != NULL && !(D_8009F674->unkE358 & 3)) {
                for (emitter = obj->unk14; emitter->unk22 != -1; emitter++) {
                    if (emitter->unk22 == 1) {
                        if (emitter->unk20 != -1) {
                            memcpy(gMatrixStack, obj->unk24, 0x40);
                            AnimPlayer_GetPartMatrix(&obj->unk170, emitter->unk20);
                            pos.x = 0.0f;
                            pos.y = 0.0f;
                            pos.z = 0.0f;
                            Math_MtxFTransformPoint(gPartMatrix, &pos, &pos);
                            pos.x += emitter->unk0.x;
                            pos.y += emitter->unk0.y;
                            pos.z += emitter->unk0.z;
                        } else {
                            Math_MtxFIdentity(gMatrixStack);
                            Math_MtxFRotateOrdered(gMatrixStack, &obj->unk7C, obj->unk344);
                            Math_MtxFTransformPoint(gMatrixStack, &emitter->unk0, &pos);
                            pos.x += obj->unk70.x;
                            pos.y += obj->unk70.y;
                            pos.z += obj->unk70.z;
                        }
                        rot = obj->unk7C;
                        rot.x += emitter->unkC.x;
                        rot.y += emitter->unkC.y;
                        rot.z += emitter->unkC.z;
                        Math_MtxFIdentity(gMatrixStack);
                        Math_MtxFRotateOrdered(gMatrixStack, &rot, obj->unk344);
                        rot.x = 0.0f;
                        rot.y = -emitter->unk18;
                        rot.z = 0.0f;
                        Math_MtxFTransformPoint(gMatrixStack, &rot, &rot);
                        Effect_SpawnBlast(&pos, &rot, emitter->unk1C, 2.0f, -1, 6);
                    }
                }
            }
            if (obj->unk168 != -1 && (obj->unk158 & 0x8000) &&
                (!(obj->unk158 & 0x800) || ((obj->unk158 & 0x800) && !(D_8009F674->unkE358 & 3)))) {
                kindInfo = &gObjKinds[obj->unk168];
                snd = kindInfo->unk16;
                if (snd < -1) {
                    snd = D_800702C0[gObjPool.unkD535 * 3 + snd];
                    snd += func_800406E8(0, 8);
                }
                Effect_SpawnExplosion(&obj->unk70, &obj->unkAC, kindInfo->unk18, kindInfo->unk1C, (obj->unk158 & 0x800) ? -1 : snd);
                Effect_SpawnDebris(&obj->unk70, kindInfo->unk20, -1);
                obj->unk158 |= 0x800;
            }
            dist = Math_Sqrtf(obj->unk70.x * obj->unk70.x + obj->unk70.y * obj->unk70.y + obj->unk70.z * obj->unk70.z);
            if (gObjPool.unk10 < dist) {
                gObjPool.unk10 = dist;
            }
            if (obj->unk158 & 0x2000) {
                Obj_Destroy(obj);
            }
        }
    }
}
