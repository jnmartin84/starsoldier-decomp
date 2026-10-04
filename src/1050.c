#include "common.h"

extern u8 D_7D4480[];
extern u8 D_7DEDD0[];

void CutsceneShip_Stop(void);
void CutsceneShip_UpdateMatrix(void);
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
CutsceneShip gCutsceneShip;

void CutsceneShip_Stop(void) {
    s16 i;

    for (i = 0; i < 2; i++) {
        if (gCutsceneShip.objects[i].thrusters != NULL) {
            Mem_FreeDeferred(gCutsceneShip.objects[i].thrusters);
        }
        gCutsceneShip.objects[i].thrusters = NULL;
    }
    if (gCutsceneShip.file != NULL) {
        File_Release(gCutsceneShip.file);
    }
    gCutsceneShip.file = NULL;
    gCutsceneShip.index = -1;
}

void CutsceneShip_Start(s16 index) {
    CutsceneShipScript *desc;
    s16 i;

    gStage.flags |= STAGE_FLAG_HIDE_CUTSCENE_SHIP;
    if (index < 0) {
        CutsceneShip_Stop();
        return;
    }
    desc = &sCutsceneShipScripts[index];
    gCutsceneShip.index = index;
    gCutsceneShip.file = File_Load(desc->romStart, desc->romEnd);
    for (i = 0; i < 2; i++) {
        Obj_Reset(&gCutsceneShip.objects[i]);
        gCutsceneShip.objects[i].file = gCutsceneShip.file;
        gCutsceneShip.objects[i].flags |= OBJ_FLAG_LIVE;
        Script_Start(&gCutsceneShip.objects[i].script, desc->script[i], (s32) gCutsceneShip.file);
    }
}

void CutsceneShip_UpdateMatrix(void) {
    Vec3 pos;

    pos = gCutsceneShip.objects[0].pos;
    Obj_AddOscillation(&pos, &gCutsceneShip.objects[0]);
    Math_MtxFIdentity(gCutsceneShip.mtx);
    Math_MtxFTranslate(gCutsceneShip.mtx, pos.x, pos.y, pos.z);
    Math_MtxFRotateOrdered(gCutsceneShip.mtx, &gCutsceneShip.objects[0].rot, gCutsceneShip.objects[0].rotOrder);
}

void CutsceneShip_Init(void) {
    s16 i;

    gCutsceneShip.anims[0].model = Model_LoadCompressed(0x10143D4, D_7D4480, D_7DEDD0);
    gCutsceneShip.anims[0].rootPart = -1;
    gCutsceneShip.anims[0].anim = ANIM_NONE;
    gCutsceneShip.anims[1].model = Model_LoadCompressed(0x100CEA0, D_7D4480, D_7DEDD0);
    gCutsceneShip.anims[1].rootPart = -1;
    gCutsceneShip.anims[1].anim = ANIM_NONE;
    for (i = 0; i < 2; i++) {
        gCutsceneShip.objects[i].flags = 0;
        gCutsceneShip.objects[i].thrusters = NULL;
    }
    gCutsceneShip.file = NULL;
    gCutsceneShip.index = -1;
}


void CutsceneShip_Free(void) {
    CutsceneShip_Stop();
    Model_Free(gCutsceneShip.anims[0].model);
    Model_Free(gCutsceneShip.anims[1].model);
}

void CutsceneShip_Draw(void) {
    if (gCutsceneShip.index == -1) {
        return;
    }
    if (gCutsceneShip.objects[0].script.cmd == SCRIPT_CMD_HALT) {
        return;
    }
    if (gStage.flags & STAGE_FLAG_HIDE_CUTSCENE_SHIP) {
        return;
    }
    Math_MtxFMul(gCutsceneShip.mtx, gGfx.disp->viewMtxF, gMatrixStack[0]);
    gSPLightColor(gGfx.disp->gfxHead++, LIGHT_2, 0xFFFFFF00);
    if (gPlayer.flags & PLAYER_FLAG_CUTSCENE_SHIP_ALT) {
        AnimPlayer_Draw(&gCutsceneShip.anims[1]);
    } else {
        AnimPlayer_Draw(&gCutsceneShip.anims[0]);
    }
}

s32 CutsceneShip_Update(void) {
    s16 i;
    u8 done;
    Vec3 target;
    Vec3 delta;
    Obj *obj;

    if (gCutsceneShip.index == -1) {
        return 0;
    }
    done = 0;
    for (i = 0; i < 2; i++) {
        obj = &gCutsceneShip.objects[i];
        Script_Run(obj);
        Obj_UpdateMotion(obj);
        if (gCutsceneShip.objects[i].script.cmd == SCRIPT_CMD_HALT) {
            done++;
        } else if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
            Entity_FadeOwned(obj, -1);
            done++;
        }
        gCutsceneShip.objects[i].worldPos = gCutsceneShip.objects[i].pos;
        if (i == 1) {
            if (gStage.flags & STAGE_FLAG_PLAYER_FOLLOWS_SHIP) {
                target = gCutsceneShip.objects[0].pos;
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
                gPlayer.rot = gCutsceneShip.objects[0].rot;
            } else {
                gPlayer.rot = obj->rot;
            }
            gPlayer.pos = obj->pos;
        }
    }
    if (gPlayer.flags & PLAYER_FLAG_CUTSCENE_SHIP_FOLLOWS) {
        gCutsceneShip.objects[0].pos = gCutsceneShip.objects[1].pos;
        gCutsceneShip.objects[0].rot = gCutsceneShip.objects[1].rot;
    }
    if (done == 2) {
        CutsceneShip_Stop();
        return 0;
    }
    if (gCutsceneShip.objects[0].script.cmd != SCRIPT_CMD_HALT) {
        CutsceneShip_UpdateMatrix();
        if (gPlayer.flags & PLAYER_FLAG_CUTSCENE_SHIP_ALT) {
            AnimPlayer_Update(&gCutsceneShip.anims[1]);
        } else {
            AnimPlayer_Update(&gCutsceneShip.anims[0]);
        }
        obj = &gCutsceneShip.objects[0];
        if (gCutsceneShip.objects[0].flags & OBJ_FLAG_THRUSTERS) {
            for (i = 0; i < obj->thrusterCount; i++) {
                Effect_AddThruster((Thruster *) ((u8 *) obj->thrusters + i * 0x1C), gCutsceneShip.mtx);
            }
        }
    }
    return 1;
}
