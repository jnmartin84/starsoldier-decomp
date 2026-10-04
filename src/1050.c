#include "common.h"

/* The cut-scene ships: the course file, a matrix, the script number, two objects and two
 * animation players (each ship is a course script driving the player's position, started by the
 * camera scenes; worker c, names phase A). */
struct S_D_80087FD8 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ f32 unk4[4][4];
    /* 0x044 */ s16 unk44;
    /* 0x046 */ char pad46[2];
    /* 0x048 */ Obj unk48[2];
    /* 0x6E8 */ AnimPlayer unk6E8[2];
};
/* A cut-scene ship script (0x10 bytes). */
struct S_1050_2 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8[2];
};
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
};
struct S_D_8009F670 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ struct S_D_8009F674 *unk4;
};
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x4C];
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ u16 unk4E;
};
struct S_D_800A3580 {
    /* 0x00 */ char pad0[0x44];
    /* 0x44 */ Vec3 unk44;
    /* 0x50 */ char pad50[0xC];
    /* 0x5C */ Vec3 unk5C;
    /* 0x68 */ char pad68[0x2C];
    /* 0x94 */ f32 unk94;
    /* 0x98 */ char pad98[0x14];
    /* 0xAC */ s32 unkAC;
};
extern struct S_D_8009F670 gGfx;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 gPlayer;
extern u16 D_800A94FC;
extern f32 gMatrixStack[4][4];
extern u8 D_7D4480[];
extern u8 D_7DEDD0[];

void CutsceneShip_Stop(void);
void CutsceneShip_UpdateMatrix(void);
extern s32 D_800886C0;
extern s32 D_800886D4;
void CutsceneShip_Free(void);

extern u8 D_9DA470[];
extern u8 D_A06900[];
/* The cut-scene ship scripts: the course file (ROM range) and two offsets in it. */
struct S_1050_2 sCutsceneShipScripts[26] = {
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000000, 0x0100007C } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000088, 0x010001BC } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000264, 0x01000270 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000330, 0x0100033C } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000434, 0x01000608 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000674, 0x01000678 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000734, 0x01000770 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000838, 0x0100083C } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x010008B4, 0x010008F8 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000980, 0x01000AE0 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000B60, 0x01000B6C } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000C3C, 0x01000CEC } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000DE8, 0x01000E98 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000F18, 0x01000F24 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01000FCC, 0x01001114 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01001184, 0x01001354 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x010013B8, 0x010013C4 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x010014CC, 0x010014D8 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x010015B4, 0x010015B8 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x0100160C, 0x01001610 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01001670, 0x01001674 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01001714, 0x01001718 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x0100175C, 0x01001768 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x01001870, 0x01001874 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x010018F0, 0x010018F4 } },
    { (s32) D_9DA470, (s32) D_A06900, { 0x010019B0, 0x010019B4 } },
};
/* No code names these 8 bytes (the boot code clears .bss from their address). */
u8 D_80087FD0[8];
struct S_D_80087FD8 sCutsceneShip;

void CutsceneShip_Stop(void) {
    s16 i;

    for (i = 0; i < 2; i++) {
        if (sCutsceneShip.unk48[i].thrusters != NULL) {
            Mem_FreeDeferred(sCutsceneShip.unk48[i].thrusters);
        }
        sCutsceneShip.unk48[i].thrusters = NULL;
    }
    if (sCutsceneShip.unk0 != NULL) {
        File_Release(sCutsceneShip.unk0);
    }
    sCutsceneShip.unk0 = NULL;
    sCutsceneShip.unk44 = -1;
}

void CutsceneShip_Start(s16 index) {
    struct S_1050_2 *desc;
    s16 i;

    gStage.unk4C |= 0x8000;
    if (index < 0) {
        CutsceneShip_Stop();
        return;
    }
    desc = &sCutsceneShipScripts[index];
    sCutsceneShip.unk44 = index;
    sCutsceneShip.unk0 = File_Load(desc->unk0, desc->unk4);
    for (i = 0; i < 2; i++) {
        Obj_Reset((Obj *) &sCutsceneShip.unk48[i]);
        sCutsceneShip.unk48[i].file = sCutsceneShip.unk0;
        sCutsceneShip.unk48[i].flags |= 0x80000000;
        Script_Start(&sCutsceneShip.unk48[i].script, desc->unk8[i], (s32) sCutsceneShip.unk0);
    }
}

void CutsceneShip_UpdateMatrix(void) {
    Vec3 pos;

    pos = sCutsceneShip.unk48[0].pos;
    Obj_AddOscillation(&pos, (Obj *) &sCutsceneShip.unk48[0]);
    Math_MtxFIdentity(sCutsceneShip.unk4);
    Math_MtxFTranslate(sCutsceneShip.unk4, pos.x, pos.y, pos.z);
    Math_MtxFRotateOrdered(sCutsceneShip.unk4, &sCutsceneShip.unk48[0].rot, sCutsceneShip.unk48[0].rotOrder);
}

void CutsceneShip_Init(void) {
    s16 i;

    sCutsceneShip.unk6E8[0].model = Model_LoadCompressed(0x10143D4, D_7D4480, D_7DEDD0);
    sCutsceneShip.unk6E8[0].rootPart = -1;
    sCutsceneShip.unk6E8[0].anim = -1;
    sCutsceneShip.unk6E8[1].model = Model_LoadCompressed(0x100CEA0, D_7D4480, D_7DEDD0);
    sCutsceneShip.unk6E8[1].rootPart = -1;
    sCutsceneShip.unk6E8[1].anim = -1;
    for (i = 0; i < 2; i++) {
        sCutsceneShip.unk48[i].flags = 0;
        sCutsceneShip.unk48[i].thrusters = NULL;
    }
    sCutsceneShip.unk0 = NULL;
    sCutsceneShip.unk44 = -1;
}


void CutsceneShip_Free(void) {
    CutsceneShip_Stop();
    Model_Free(D_800886C0);
    Model_Free(D_800886D4);
}

void CutsceneShip_Draw(void) {
    if (sCutsceneShip.unk44 == -1) {
        return;
    }
    if (sCutsceneShip.unk48[0].script.cmd == 0) {
        return;
    }
    if (D_800A94FC & 0x8000) {
        return;
    }
    Math_MtxFMul(sCutsceneShip.unk4, gGfx.unk4->unkE060, gMatrixStack);
    gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    if (gPlayer.unkAC & 0x200) {
        AnimPlayer_Draw(&sCutsceneShip.unk6E8[1]);
    } else {
        AnimPlayer_Draw(&sCutsceneShip.unk6E8[0]);
    }
}

s32 CutsceneShip_Update(void) {
    s16 i;
    u8 done;
    Vec3 target;
    Vec3 delta;
    Obj *obj;

    if (sCutsceneShip.unk44 == -1) {
        return 0;
    }
    done = 0;
    for (i = 0; i < 2; i++) {
        obj = &sCutsceneShip.unk48[i];
        Script_Run((Obj *) obj);
        Obj_UpdateMotion((Obj *) obj);
        if (sCutsceneShip.unk48[i].script.cmd == 0) {
            done++;
        } else if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
            Entity_FadeOwned((Obj *) obj, -1);
            done++;
        }
        sCutsceneShip.unk48[i].worldPos = sCutsceneShip.unk48[i].pos;
        if (i == 1) {
            if (gStage.unk4C & 0x20) {
                target = sCutsceneShip.unk48[0].pos;
                delta.x = target.x - obj->pos.x;
                delta.y = target.y - obj->pos.y;
                delta.z = target.z - obj->pos.z;
                if (-1.0f != gPlayer.unk94) {
                    if (gPlayer.unk94 < Math_Vec3Length(&delta)) {
                        Math_Vec3Normalize(&delta);
                        delta.x = gPlayer.unk94 * delta.x;
                        delta.y = gPlayer.unk94 * delta.y;
                        delta.z = gPlayer.unk94 * delta.z;
                    } else {
                        gPlayer.unk94 = -1.0f;
                    }
                }
                obj->pos.x += delta.x;
                obj->pos.y += delta.y;
                obj->pos.z += delta.z;
                gPlayer.unk5C = sCutsceneShip.unk48[0].rot;
            } else {
                gPlayer.unk5C = obj->rot;
            }
            gPlayer.unk44 = obj->pos;
        }
    }
    if (gPlayer.unkAC & 0x400) {
        sCutsceneShip.unk48[0].pos = sCutsceneShip.unk48[1].pos;
        sCutsceneShip.unk48[0].rot = sCutsceneShip.unk48[1].rot;
    }
    if (done == 2) {
        CutsceneShip_Stop();
        return 0;
    }
    if (sCutsceneShip.unk48[0].script.cmd != 0) {
        CutsceneShip_UpdateMatrix();
        if (gPlayer.unkAC & 0x200) {
            AnimPlayer_Update(&sCutsceneShip.unk6E8[1]);
        } else {
            AnimPlayer_Update(&sCutsceneShip.unk6E8[0]);
        }
        obj = &sCutsceneShip.unk48[0];
        if (sCutsceneShip.unk48[0].flags & 0x100) {
            for (i = 0; i < obj->thrusterCount; i++) {
                Effect_AddThruster((Thruster *) ((u8 *) obj->thrusters + i * 0x1C), sCutsceneShip.unk4);
            }
        }
    }
    return 1;
}
