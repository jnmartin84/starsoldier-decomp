#include "common.h"

extern GfxGlobals gGfx;
extern StageState gStage;
extern Player gPlayer;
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
CutsceneShipScript sCutsceneShipScripts[26] = {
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
CutsceneShip sCutsceneShip;

void CutsceneShip_Stop(void) {
    s16 i;

    for (i = 0; i < 2; i++) {
        if (sCutsceneShip.objects[i].thrusters != NULL) {
            Mem_FreeDeferred(sCutsceneShip.objects[i].thrusters);
        }
        sCutsceneShip.objects[i].thrusters = NULL;
    }
    if (sCutsceneShip.file != NULL) {
        File_Release(sCutsceneShip.file);
    }
    sCutsceneShip.file = NULL;
    sCutsceneShip.index = -1;
}

void CutsceneShip_Start(s16 index) {
    CutsceneShipScript *desc;
    s16 i;

    gStage.flags |= 0x8000;
    if (index < 0) {
        CutsceneShip_Stop();
        return;
    }
    desc = &sCutsceneShipScripts[index];
    sCutsceneShip.index = index;
    sCutsceneShip.file = File_Load(desc->romStart, desc->romEnd);
    for (i = 0; i < 2; i++) {
        Obj_Reset((Obj *) &sCutsceneShip.objects[i]);
        sCutsceneShip.objects[i].file = sCutsceneShip.file;
        sCutsceneShip.objects[i].flags |= 0x80000000;
        Script_Start(&sCutsceneShip.objects[i].script, desc->script[i], (s32) sCutsceneShip.file);
    }
}

void CutsceneShip_UpdateMatrix(void) {
    Vec3 pos;

    pos = sCutsceneShip.objects[0].pos;
    Obj_AddOscillation(&pos, (Obj *) &sCutsceneShip.objects[0]);
    Math_MtxFIdentity(sCutsceneShip.mtx);
    Math_MtxFTranslate(sCutsceneShip.mtx, pos.x, pos.y, pos.z);
    Math_MtxFRotateOrdered(sCutsceneShip.mtx, &sCutsceneShip.objects[0].rot, sCutsceneShip.objects[0].rotOrder);
}

void CutsceneShip_Init(void) {
    s16 i;

    sCutsceneShip.anims[0].model = Model_LoadCompressed(0x10143D4, D_7D4480, D_7DEDD0);
    sCutsceneShip.anims[0].rootPart = -1;
    sCutsceneShip.anims[0].anim = -1;
    sCutsceneShip.anims[1].model = Model_LoadCompressed(0x100CEA0, D_7D4480, D_7DEDD0);
    sCutsceneShip.anims[1].rootPart = -1;
    sCutsceneShip.anims[1].anim = -1;
    for (i = 0; i < 2; i++) {
        sCutsceneShip.objects[i].flags = 0;
        sCutsceneShip.objects[i].thrusters = NULL;
    }
    sCutsceneShip.file = NULL;
    sCutsceneShip.index = -1;
}


void CutsceneShip_Free(void) {
    CutsceneShip_Stop();
    Model_Free(D_800886C0);
    Model_Free(D_800886D4);
}

void CutsceneShip_Draw(void) {
    if (sCutsceneShip.index == -1) {
        return;
    }
    if (sCutsceneShip.objects[0].script.cmd == 0) {
        return;
    }
    if (D_800A94FC & 0x8000) {
        return;
    }
    Math_MtxFMul(sCutsceneShip.mtx, gGfx.disp->viewMtxF, gMatrixStack);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, 0xFFFFFF00);
    if (gPlayer.flags & 0x200) {
        AnimPlayer_Draw(&sCutsceneShip.anims[1]);
    } else {
        AnimPlayer_Draw(&sCutsceneShip.anims[0]);
    }
}

s32 CutsceneShip_Update(void) {
    s16 i;
    u8 done;
    Vec3 target;
    Vec3 delta;
    Obj *obj;

    if (sCutsceneShip.index == -1) {
        return 0;
    }
    done = 0;
    for (i = 0; i < 2; i++) {
        obj = &sCutsceneShip.objects[i];
        Script_Run((Obj *) obj);
        Obj_UpdateMotion((Obj *) obj);
        if (sCutsceneShip.objects[i].script.cmd == 0) {
            done++;
        } else if ((gStage.flags2 & 0x200) && (gStage.flags2 & 0x10)) {
            Entity_FadeOwned((Obj *) obj, -1);
            done++;
        }
        sCutsceneShip.objects[i].worldPos = sCutsceneShip.objects[i].pos;
        if (i == 1) {
            if (gStage.flags & 0x20) {
                target = sCutsceneShip.objects[0].pos;
                delta.x = target.x - obj->pos.x;
                delta.y = target.y - obj->pos.y;
                delta.z = target.z - obj->pos.z;
                if (-1.0f != gPlayer.stepLimit) {
                    if (gPlayer.stepLimit < Math_Vec3Length(&delta)) {
                        Math_Vec3Normalize(&delta);
                        delta.x = gPlayer.stepLimit * delta.x;
                        delta.y = gPlayer.stepLimit * delta.y;
                        delta.z = gPlayer.stepLimit * delta.z;
                    } else {
                        gPlayer.stepLimit = -1.0f;
                    }
                }
                obj->pos.x += delta.x;
                obj->pos.y += delta.y;
                obj->pos.z += delta.z;
                gPlayer.rot = sCutsceneShip.objects[0].rot;
            } else {
                gPlayer.rot = obj->rot;
            }
            gPlayer.pos = obj->pos;
        }
    }
    if (gPlayer.flags & 0x400) {
        sCutsceneShip.objects[0].pos = sCutsceneShip.objects[1].pos;
        sCutsceneShip.objects[0].rot = sCutsceneShip.objects[1].rot;
    }
    if (done == 2) {
        CutsceneShip_Stop();
        return 0;
    }
    if (sCutsceneShip.objects[0].script.cmd != 0) {
        CutsceneShip_UpdateMatrix();
        if (gPlayer.flags & 0x200) {
            AnimPlayer_Update(&sCutsceneShip.anims[1]);
        } else {
            AnimPlayer_Update(&sCutsceneShip.anims[0]);
        }
        obj = &sCutsceneShip.objects[0];
        if (sCutsceneShip.objects[0].flags & 0x100) {
            for (i = 0; i < obj->thrusterCount; i++) {
                Effect_AddThruster((Thruster *) ((u8 *) obj->thrusters + i * 0x1C), sCutsceneShip.mtx);
            }
        }
    }
    return 1;
}
