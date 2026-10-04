#include "common.h"

/* A camera-scene channel (8 bytes, four at sSceneChannels): the key path being played and its
 * age (camera scenes: key paths for the camera position, the camera rotation and the player's
 * position; worker c, names phase A). */
struct S_1CB70_1 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ f32 unk4;
};
/* (the path object a channel points to) */
struct S_1CB70_3 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[4];
    /* 0x10 */ Vec3 unk10;
};
/* A stage's camera-scene description (0x14 bytes). */
struct S_1CB70_2 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
};
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x4C];
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ u16 unk4E;
};
extern struct S_D_800A94B0 gStage;
extern Vec3 D_8009F6A0;
extern Vec3 D_8009F6AC;
extern Vec3 D_800A35C4;


void CameraScene_Free(void);

SplineKey sScenePathUnused[4] = { { { 0.0f, -100.0f, 200.0f }, -1.0f }, { { 0.0f, -100.0f, 200.0f }, 0.0f }, { { 0.0f, -100.0f, 200.0f }, 30.0f }, { { 0.0f, -100.0f, 200.0f }, -2.0f } };
SplineKey sScene0CamPos[5] = { { { -500.0f, -500.0f, 200.0f }, -1.0f }, { { -500.0f, -500.0f, 200.0f }, 0.0f }, { { -500.0f, -500.0f, 200.0f }, 300.0f }, { { 0.0f, -1000.0f, 200.0f }, 600.0f }, { { 0.0f, -1000.0f, 200.0f }, -2.0f } };
SplineKey sScene0CamRot[6] = { { { 90.0f, 0.0f, -90.0f }, -1.0f }, { { 90.0f, 0.0f, -90.0f }, 0.0f }, { { 90.0f, 0.0f, -90.0f }, 150.0f }, { { 90.0f, 0.0f, -90.0f }, 300.0f }, { { 90.0f, 0.0f, -180.0f }, 600.0f }, { { 90.0f, 0.0f, -180.0f }, -2.0f } };
SplineKey sScene1CamPos[4] = { { { 0.0f, 0.0f, 300.0f }, -1.0f }, { { 0.0f, 0.0f, 300.0f }, 0.0f }, { { 0.0f, 0.0f, 300.0f }, 206.0f }, { { 0.0f, 0.0f, 300.0f }, -2.0f } };
SplineKey sScene1CamRot[4] = { { { 0.0f, 0.0f, 0.0f }, -1.0f }, { { 0.0f, 0.0f, 0.0f }, 0.0f }, { { 0.0f, 0.0f, 0.0f }, 206.0f }, { { 0.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene2CamPos[8] = { { { -50.0f, 50.0f, 200.0f }, -1.0f }, { { -50.0f, 50.0f, 200.0f }, 0.0f }, { { -50.0f, 0.0f, 200.0f }, 120.0f }, { { -20.0f, -130.0f, 250.0f }, 240.0f }, { { -100.0f, -150.0f, 100.0f }, 360.0f }, { { -100.0f, -150.0f, 100.0f }, 420.0f }, { { -100.0f, -150.0f, 100.0f }, 540.0f }, { { -100.0f, -150.0f, 100.0f }, -2.0f } };
SplineKey sScene2CamRot[8] = { { { 35.0f, 0.0f, -135.0f }, -1.0f }, { { 35.0f, 0.0f, -135.0f }, 0.0f }, { { 35.0f, 0.0f, -80.0f }, 120.0f }, { { 35.0f, 0.0f, -10.0f }, 240.0f }, { { 90.0f, 0.0f, -50.0f }, 360.0f }, { { 90.0f, 0.0f, -50.0f }, 420.0f }, { { 90.0f, 0.0f, -10.0f }, 540.0f }, { { 90.0f, 0.0f, -10.0f }, -2.0f } };
SplineKey sScene3CamPos[5] = { { { -150.0f, -900.0f, 900.0f }, -1.0f }, { { -150.0f, -900.0f, 900.0f }, 0.0f }, { { -150.0f, -900.0f, 900.0f }, 180.0f }, { { -20.0f, -200.0f, 500.0f }, 360.0f }, { { -20.0f, -200.0f, 500.0f }, -2.0f } };
SplineKey sScene3CamRot[5] = { { { 20.0f, 0.0f, -40.0f }, -1.0f }, { { 20.0f, 0.0f, -40.0f }, 0.0f }, { { 20.0f, 0.0f, -40.0f }, 180.0f }, { { 20.0f, 0.0f, -40.0f }, 360.0f }, { { 20.0f, 0.0f, -40.0f }, -2.0f } };
SplineKey sScene5CamPos[6] = { { { 0.0f, 200.0f, 350.0f }, -1.0f }, { { 0.0f, 200.0f, 350.0f }, 0.0f }, { { -60.0f, 70.0f, 350.0f }, 120.0f }, { { 0.0f, 300.0f, 600.0f }, 240.0f }, { { 0.0f, 350.0f, 800.0f }, 600.0f }, { { 0.0f, 350.0f, 800.0f }, -2.0f } };
SplineKey sScene5CamRot[6] = { { { 130.0f, 0.0f, -180.0f }, -1.0f }, { { 130.0f, 0.0f, -180.0f }, 0.0f }, { { 55.0f, 0.0f, -60.0f }, 120.0f }, { { 50.0f, 0.0f, -180.0f }, 240.0f }, { { 140.0f, 0.0f, -180.0f }, 600.0f }, { { 140.0f, 0.0f, -180.0f }, -2.0f } };
SplineKey sScene6CamPos[8] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { -50.0f, -20.0f, 230.0f }, 240.0f }, { { 0.0f, 80.0f, 100.0f }, 480.0f }, { { 0.0f, 80.0f, 100.0f }, 540.0f }, { { 0.0f, 80.0f, 100.0f }, 600.0f }, { { 30.0f, -30.0f, 250.0f }, 840.0f }, { { 30.0f, -30.0f, 250.0f }, -2.0f } };
SplineKey sScene6CamRot[8] = { { { 35.0f, 0.0f, 0.0f }, -1.0f }, { { 35.0f, 0.0f, 0.0f }, 0.0f }, { { 60.0f, 0.0f, -70.0f }, 240.0f }, { { 140.0f, 0.0f, -180.0f }, 480.0f }, { { 140.0f, 0.0f, -180.0f }, 540.0f }, { { 140.0f, 0.0f, -180.0f }, 600.0f }, { { 35.0f, 0.0f, -340.0f }, 840.0f }, { { 35.0f, 0.0f, -340.0f }, -2.0f } };
SplineKey sScene7CamPos[8] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { -250.0f, 170.0f, 0.0f }, 240.0f }, { { -25.0f, 350.0f, 0.0f }, 480.0f }, { { 180.0f, 190.0f, 0.0f }, 720.0f }, { { -20.0f, 0.0f, 0.0f }, 960.0f }, { { -20.0f, 0.0f, 400.0f }, 1200.0f }, { { -20.0f, 0.0f, 400.0f }, -2.0f } };
SplineKey sScene7CamRot[8] = { { { 35.0f, 0.0f, 0.0f }, -1.0f }, { { 35.0f, 0.0f, 0.0f }, 0.0f }, { { 90.0f, 0.0f, -450.0f }, 240.0f }, { { 90.0f, 0.0f, -540.0f }, 480.0f }, { { 90.0f, 0.0f, -630.0f }, 720.0f }, { { 90.0f, 0.0f, -720.0f }, 960.0f }, { { 180.0f, 0.0f, -720.0f }, 1200.0f }, { { 180.0f, 0.0f, -720.0f }, -2.0f } };
SplineKey sScene9CamPos[6] = { { { -110.0f, -350.0f, 200.0f }, -1.0f }, { { -110.0f, -350.0f, 200.0f }, 0.0f }, { { -110.0f, -350.0f, 200.0f }, 240.0f }, { { -110.0f, -350.0f, 200.0f }, 242.0f }, { { 0.0f, -200.0f, 400.0f }, 420.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene9CamRot[7] = { { { 40.0f, 0.0f, -130.0f }, -1.0f }, { { 40.0f, 0.0f, -130.0f }, 0.0f }, { { 40.0f, 0.0f, -130.0f }, 240.0f }, { { 40.0f, 0.0f, -130.0f }, 242.0f }, { { 20.0f, 0.0f, -65.0f }, 330.0f }, { { 35.0f, 0.0f, 0.0f }, 420.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene11CamPos[4] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { 0.0f, -200.0f, 400.0f }, 60.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene11CamRot[4] = { { { 35.0f, 0.0f, 0.0f }, -1.0f }, { { 35.0f, 0.0f, 0.0f }, 0.0f }, { { 35.0f, 0.0f, 0.0f }, 60.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene14CamPos[8] = { { { -200.0f, 0.0f, 210.0f }, -1.0f }, { { -200.0f, 0.0f, 210.0f }, 0.0f }, { { -200.0f, -50.0f, 250.0f }, 90.0f }, { { -200.0f, -50.0f, 250.0f }, 210.0f }, { { -200.0f, -50.0f, 250.0f }, 212.0f }, { { -100.0f, -100.0f, 300.0f }, 360.0f }, { { 0.0f, -200.0f, 400.0f }, 450.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene14CamRot[8] = { { { 80.0f, 0.0f, -90.0f }, -1.0f }, { { 80.0f, 0.0f, -90.0f }, 0.0f }, { { 70.0f, 0.0f, -80.0f }, 90.0f }, { { 70.0f, 0.0f, -80.0f }, 210.0f }, { { 70.0f, 0.0f, -80.0f }, 212.0f }, { { 40.0f, 0.0f, -70.0f }, 360.0f }, { { 35.0f, 0.0f, 0.0f }, 450.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene15CamPos[6] = { { { 70.0f, 70.0f, 130.0f }, -1.0f }, { { 70.0f, 70.0f, 130.0f }, 0.0f }, { { 70.0f, 70.0f, 130.0f }, 120.0f }, { { 100.0f, -100.0f, 200.0f }, 240.0f }, { { 0.0f, -200.0f, 400.0f }, 360.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene15CamRot[6] = { { { 75.0f, 0.0f, 140.0f }, -1.0f }, { { 75.0f, 0.0f, 140.0f }, 0.0f }, { { 75.0f, 0.0f, 100.0f }, 120.0f }, { { 60.0f, 0.0f, 30.0f }, 240.0f }, { { 35.0f, 0.0f, 0.0f }, 360.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene15PlayerPos[4] = { { { 0.0f, -100.0f, 200.0f }, -1.0f }, { { 0.0f, -100.0f, 200.0f }, 0.0f }, { { 0.0f, -100.0f, 200.0f }, 360.0f }, { { 0.0f, -100.0f, 200.0f }, -2.0f } };
SplineKey sScene16CamRot[4] = { { { 90.0f, 0.0f, 0.0f }, -1.0f }, { { 90.0f, 0.0f, 0.0f }, 0.0f }, { { 90.0f, 0.0f, 0.0f }, 120.0f }, { { 90.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene17CamPos[7] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { 100.0f, 0.0f, 400.0f }, 120.0f }, { { 0.0f, 200.0f, 400.0f }, 240.0f }, { { -100.0f, 0.0f, 400.0f }, 360.0f }, { { 0.0f, -200.0f, 400.0f }, 480.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene17CamRot[7] = { { { 90.0f, 0.0f, 0.0f }, -1.0f }, { { 90.0f, 0.0f, 0.0f }, 0.0f }, { { 90.0f, 0.0f, 90.0f }, 120.0f }, { { 90.0f, 0.0f, 180.0f }, 240.0f }, { { 90.0f, 0.0f, 270.0f }, 360.0f }, { { 90.0f, 0.0f, 360.0f }, 480.0f }, { { 90.0f, 0.0f, 360.0f }, -2.0f } };
SplineKey sScene19CamPos[10] = { { { 150.0f, -200.0f, 400.0f }, -1.0f }, { { 150.0f, -200.0f, 400.0f }, 0.0f }, { { 150.0f, -200.0f, 400.0f }, 120.0f }, { { 0.0f, -300.0f, 200.0f }, -240.0f }, { { -300.0f, -200.0f, 450.0f }, -360.0f }, { { -300.0f, -200.0f, 450.0f }, -748.0f }, { { -300.0f, -200.0f, 450.0f }, 750.0f }, { { -100.0f, 0.0f, 300.0f }, 870.0f }, { { 0.0f, -200.0f, 400.0f }, 930.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene19CamRot[12] = { { { 40.0f, 0.0f, 55.0f }, -1.0f }, { { 40.0f, 0.0f, 55.0f }, 0.0f }, { { 40.0f, 0.0f, 55.0f }, 120.0f }, { { 110.0f, 0.0f, 10.0f }, -240.0f }, { { 70.0f, -10.0f, -75.0f }, 358.0f }, { { 70.0f, -10.0f, -75.0f }, 360.0f }, { { 70.0f, -10.0f, -55.0f }, -480.0f }, { { 70.0f, -10.0f, -55.0f }, -748.0f }, { { 70.0f, -10.0f, -55.0f }, 750.0f }, { { 55.0f, -10.0f, -45.0f }, 870.0f }, { { 35.0f, 0.0f, 0.0f }, 930.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene20CamPos[6] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { 0.0f, -200.0f, 180.0f }, 120.0f }, { { 450.0f, 100.0f, 180.0f }, 360.0f }, { { 0.0f, -200.0f, 400.0f }, 480.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene20CamRot[6] = { { { 35.0f, 0.0f, 0.0f }, -1.0f }, { { 35.0f, 0.0f, 0.0f }, 0.0f }, { { 70.0f, 0.0f, -55.0f }, 120.0f }, { { 60.0f, 0.0f, -50.0f }, 360.0f }, { { 35.0f, 0.0f, 0.0f }, 480.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene21CamPos[8] = { { { 0.0f, -200.0f, 200.0f }, -1.0f }, { { 0.0f, -200.0f, 200.0f }, 0.0f }, { { 0.0f, -200.0f, 200.0f }, 120.0f }, { { -100.0f, -100.0f, 200.0f }, 240.0f }, { { 0.0f, 0.0f, 200.0f }, 360.0f }, { { 100.0f, -100.0f, 200.0f }, 480.0f }, { { 0.0f, -200.0f, 200.0f }, 600.0f }, { { 0.0f, -200.0f, 200.0f }, -2.0f } };
SplineKey sScene21CamRot[8] = { { { 90.0f, 0.0f, 0.0f }, -1.0f }, { { 90.0f, 0.0f, 0.0f }, 0.0f }, { { 90.0f, 0.0f, 0.0f }, 120.0f }, { { 90.0f, 0.0f, -90.0f }, 240.0f }, { { 90.0f, 0.0f, -180.0f }, 360.0f }, { { 90.0f, 0.0f, -270.0f }, 480.0f }, { { 90.0f, 0.0f, -360.0f }, 600.0f }, { { 90.0f, 0.0f, -360.0f }, -2.0f } };
SplineKey sScene23CamPos[6] = { { { 0.0f, -200.0f, 300.0f }, -1.0f }, { { 0.0f, -200.0f, 300.0f }, 0.0f }, { { 0.0f, -200.0f, 300.0f }, 120.0f }, { { 0.0f, -200.0f, 350.0f }, 180.0f }, { { 0.0f, -200.0f, 400.0f }, 540.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene24CamPos[10] = { { { 0.0f, 0.0f, 300.0f }, -1.0f }, { { 0.0f, 0.0f, 300.0f }, 0.0f }, { { 0.0f, 0.0f, 300.0f }, 60.0f }, { { 0.0f, 0.0f, 300.0f }, 120.0f }, { { 0.0f, 0.0f, 400.0f }, 180.0f }, { { 0.0f, 0.0f, 400.0f }, 240.0f }, { { 0.0f, 0.0f, 400.0f }, 598.0f }, { { 0.0f, 0.0f, 400.0f }, 600.0f }, { { 0.0f, -200.0f, 400.0f }, 660.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene24CamRot[12] = { { { 0.0f, 0.0f, 0.0f }, -1.0f }, { { 0.0f, 0.0f, 0.0f }, 0.0f }, { { 0.0f, 0.0f, 0.0f }, 60.0f }, { { 0.0f, 0.0f, 0.0f }, 62.0f }, { { 0.0f, 0.0f, 0.0f }, 238.0f }, { { 0.0f, 0.0f, 0.0f }, 240.0f }, { { 111.0f, 0.0f, 0.0f }, 330.0f }, { { 111.0f, 0.0f, 0.0f }, 332.0f }, { { 111.0f, 0.0f, 0.0f }, 598.0f }, { { 111.0f, 0.0f, 0.0f }, 600.0f }, { { 35.0f, 0.0f, 0.0f }, 660.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene24PlayerPos[7] = { { { 0.0f, 0.0f, 200.0f }, -1.0f }, { { 0.0f, 0.0f, 200.0f }, 0.0f }, { { 0.0f, 0.0f, 200.0f }, 60.0f }, { { 0.0f, 0.0f, 200.0f }, 238.0f }, { { 0.0f, 0.0f, 200.0f }, 240.0f }, { { 0.0f, -100.0f, 200.0f }, 660.0f }, { { 0.0f, -100.0f, 200.0f }, -2.0f } };
SplineKey sScene27CamPos[8] = { { { 0.0f, -300.0f, 400.0f }, -1.0f }, { { 0.0f, -300.0f, 400.0f }, 0.0f }, { { 0.0f, -300.0f, 400.0f }, 120.0f }, { { -100.0f, -350.0f, 400.0f }, 240.0f }, { { 0.0f, -1200.0f, 400.0f }, 360.0f }, { { 50.0f, -200.0f, 200.0f }, 480.0f }, { { 0.0f, -200.0f, 400.0f }, 600.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene27CamRot[9] = { { { 70.0f, 0.0f, -50.0f }, -1.0f }, { { 70.0f, 0.0f, -50.0f }, 0.0f }, { { 70.0f, 0.0f, -50.0f }, 120.0f }, { { 65.0f, 0.0f, 40.0f }, 240.0f }, { { 80.0f, 0.0f, 0.0f }, 360.0f }, { { 90.0f, 0.0f, -180.0f }, 480.0f }, { { 35.0f, 0.0f, -300.0f }, 540.0f }, { { 35.0f, 0.0f, -360.0f }, 600.0f }, { { 35.0f, 0.0f, -360.0f }, -2.0f } };
SplineKey sScene31CamPos[4] = { { { 0.0f, -200.0f, 200.0f }, -1.0f }, { { 0.0f, -200.0f, 200.0f }, 0.0f }, { { 0.0f, -200.0f, 200.0f }, 120.0f }, { { 0.0f, -200.0f, 200.0f }, -2.0f } };
SplineKey sScene31CamRot[4] = { { { 90.0f, 0.0f, 0.0f }, -1.0f }, { { 90.0f, 0.0f, 0.0f }, 0.0f }, { { 90.0f, 0.0f, 0.0f }, 120.0f }, { { 90.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene33CamPos[4] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { 0.0f, -200.0f, 400.0f }, 240.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene33CamRot[4] = { { { 35.0f, 0.0f, 0.0f }, -1.0f }, { { 35.0f, 0.0f, 0.0f }, 0.0f }, { { 35.0f, 0.0f, 0.0f }, 240.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene34CamPos[6] = { { { 585.0f, -60.0f, 150.0f }, -1.0f }, { { 585.0f, -60.0f, 150.0f }, 0.0f }, { { 50.0f, -220.0f, 100.0f }, 180.0f }, { { 20.0f, -220.0f, 200.0f }, 240.0f }, { { 0.0f, -200.0f, 400.0f }, 360.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene34CamRot[6] = { { { 80.0f, 0.0f, 130.0f }, -1.0f }, { { 80.0f, 0.0f, 130.0f }, 0.0f }, { { 50.0f, 0.0f, 100.0f }, 180.0f }, { { 40.0f, 0.0f, 40.0f }, 240.0f }, { { 35.0f, 0.0f, 0.0f }, 360.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene34PlayerPos[5] = { { { 0.0f, -300.0f, 0.0f }, -1.0f }, { { 0.0f, -300.0f, 0.0f }, 0.0f }, { { 0.0f, -300.0f, 0.0f }, 60.0f }, { { 0.0f, -100.0f, 200.0f }, 360.0f }, { { 0.0f, -100.0f, 200.0f }, -2.0f } };
SplineKey sScene35CamPos[8] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { 0.0f, -200.0f, 400.0f }, 270.0f }, { { 0.0f, -200.0f, 400.0f }, 272.0f }, { { 0.0f, 0.0f, 700.0f }, 330.0f }, { { 0.0f, 0.0f, 700.0f }, 420.0f }, { { 0.0f, -200.0f, 400.0f }, 600.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene35CamRot[8] = { { { 35.0f, 0.0f, 0.0f }, -1.0f }, { { 35.0f, 0.0f, 0.0f }, 0.0f }, { { 55.0f, 0.0f, 0.0f }, 120.0f }, { { 55.0f, 0.0f, 0.0f }, 270.0f }, { { 100.0f, 0.0f, 0.0f }, 330.0f }, { { 100.0f, 0.0f, 0.0f }, 420.0f }, { { 35.0f, 0.0f, 0.0f }, 600.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene35PlayerPos[5] = { { { 0.0f, -100.0f, 200.0f }, -1.0f }, { { 0.0f, -100.0f, 200.0f }, 0.0f }, { { 0.0f, -100.0f, 200.0f }, 120.0f }, { { 0.0f, -100.0f, 200.0f }, 600.0f }, { { 0.0f, -100.0f, 200.0f }, -2.0f } };
SplineKey sScene36CamPos[6] = { { { 0.0f, -200.0f, 400.0f }, -1.0f }, { { 0.0f, -200.0f, 400.0f }, 0.0f }, { { 0.0f, -200.0f, 400.0f }, 180.0f }, { { -20.0f, -300.0f, 220.0f }, 360.0f }, { { 0.0f, -200.0f, 400.0f }, 540.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene36CamRot[6] = { { { 35.0f, 0.0f, -180.0f }, -1.0f }, { { 35.0f, 0.0f, -180.0f }, 0.0f }, { { 35.0f, 0.0f, -180.0f }, 180.0f }, { { 45.0f, 0.0f, -90.0f }, 360.0f }, { { 35.0f, 0.0f, 0.0f }, 540.0f }, { { 35.0f, 0.0f, 0.0f }, -2.0f } };
SplineKey sScene36PlayerPos[6] = { { { 0.0f, -500.0f, 200.0f }, -1.0f }, { { 0.0f, -500.0f, 200.0f }, 0.0f }, { { 0.0f, -300.0f, 200.0f }, 180.0f }, { { 0.0f, -300.0f, 200.0f }, 360.0f }, { { 0.0f, -100.0f, 200.0f }, 540.0f }, { { 0.0f, -100.0f, 200.0f }, -2.0f } };
SplineKey sScene37CamPos[8] = { { { 0.0f, -100.0f, 200.0f }, -1.0f }, { { 0.0f, -100.0f, 200.0f }, 0.0f }, { { 0.0f, -100.0f, 200.0f }, 300.0f }, { { 0.0f, -130.0f, 150.0f }, 420.0f }, { { 0.0f, -200.0f, 200.0f }, -540.0f }, { { 0.0f, -200.0f, 200.0f }, 660.0f }, { { 0.0f, -200.0f, 400.0f }, 780.0f }, { { 0.0f, -200.0f, 400.0f }, -2.0f } };
SplineKey sScene37CamRot[8] = { { { 90.0f, 0.0f, -180.0f }, -1.0f }, { { 90.0f, 0.0f, -180.0f }, 0.0f }, { { 90.0f, 0.0f, -180.0f }, 300.0f }, { { 180.0f, 0.0f, -180.0f }, 420.0f }, { { 270.0f, 0.0f, -180.0f }, 540.0f }, { { 270.0f, -180.0f, -180.0f }, 660.0f }, { { 215.0f, -180.0f, -180.0f }, 780.0f }, { { 215.0f, -180.0f, -180.0f }, -2.0f } };
struct S_1CB70_2 sCameraScenes[39] = {
    { (s32) sScene0CamPos, (s32) sScene0CamRot, 0, -1, 0x3, 2, 1, 0 },
    { (s32) sScene1CamPos, (s32) sScene1CamRot, 0, 0, 0x3, 2, 1, 0 },
    { (s32) sScene2CamPos, (s32) sScene2CamRot, 0, 1, 0x3, 2, 1, 0 },
    { (s32) sScene3CamPos, (s32) sScene3CamRot, 0, 2, 0x3, 2, 1, 0 },
    { 0, 0, 0, 3, 0x0, 2, 1, 0 },
    { (s32) sScene5CamPos, (s32) sScene5CamRot, 0, -1, 0x3, 2, 1, 0 },
    { (s32) sScene6CamPos, (s32) sScene6CamRot, 0, 4, 0x0, 2, 1, 0 },
    { (s32) sScene7CamPos, (s32) sScene7CamRot, 0, -1, 0x3, 2, 1, 0 },
    { 0, 0, 0, 5, 0x0, 2, 1, 0 },
    { (s32) sScene9CamPos, (s32) sScene9CamRot, 0, 6, 0x0, 2, 1, 0 },
    { 0, 0, 0, 7, 0x0, 2, 1, 0 },
    { (s32) sScene11CamPos, (s32) sScene11CamRot, 0, -1, 0x3, 2, 1, 0 },
    { 0, 0, 0, 8, 0x0, 2, 1, 0 },
    { 0, 0, 0, 9, 0x0, 2, 1, 0 },
    { (s32) sScene14CamPos, (s32) sScene14CamRot, 0, -1, 0x3, 2, 1, 0 },
    { (s32) sScene15CamPos, (s32) sScene15CamRot, (s32) sScene15PlayerPos, -1, 0x7, 2, 1, 0 },
    { 0, (s32) sScene16CamRot, 0, 10, 0x2, 2, 1, 0 },
    { (s32) sScene17CamPos, (s32) sScene17CamRot, 0, -1, 0x0, 2, 1, 0 },
    { 0, 0, 0, 11, 0x0, 2, 1, 0 },
    { (s32) sScene19CamPos, (s32) sScene19CamRot, 0, 12, 0x0, 2, 1, 0 },
    { (s32) sScene20CamPos, (s32) sScene20CamRot, 0, -1, 0x3, 2, 1, 0 },
    { (s32) sScene21CamPos, (s32) sScene21CamRot, 0, 13, 0x3, 2, 1, 0 },
    { 0, 0, 0, 14, 0x0, 2, 1, 0 },
    { (s32) sScene23CamPos, 0, 0, 15, 0x0, 2, 1, 0 },
    { (s32) sScene24CamPos, (s32) sScene24CamRot, (s32) sScene24PlayerPos, -1, 0x7, 2, 1, 0 },
    { 0, 0, 0, 16, 0x0, 2, 1, 0 },
    { 0, 0, 0, 17, 0x0, 2, 1, 0 },
    { (s32) sScene27CamPos, (s32) sScene27CamRot, 0, 18, 0x0, 2, 1, 0 },
    { 0, 0, 0, 19, 0x0, 2, 1, 0 },
    { 0, 0, 0, 20, 0x0, 2, 1, 0 },
    { 0, 0, 0, 21, 0x0, 2, 1, 0 },
    { (s32) sScene31CamPos, (s32) sScene31CamRot, 0, 22, 0x3, 2, 1, 0 },
    { 0, 0, 0, 23, 0x0, 2, 1, 0 },
    { (s32) sScene33CamPos, (s32) sScene33CamRot, 0, -1, 0x3, 2, 1, 0 },
    { (s32) sScene34CamPos, (s32) sScene34CamRot, (s32) sScene34PlayerPos, -1, 0x0, 2, 1, 0 },
    { (s32) sScene35CamPos, (s32) sScene35CamRot, (s32) sScene35PlayerPos, -1, 0x7, 2, 1, 0 },
    { (s32) sScene36CamPos, (s32) sScene36CamRot, (s32) sScene36PlayerPos, -1, 0x0, 2, 1, 0 },
    { (s32) sScene37CamPos, (s32) sScene37CamRot, 0, 24, 0x0, 2, 1, 0 },
    { 0, 0, 0, 25, 0x0, 2, 1, 0 },
};
struct S_1CB70_1 sSceneChannels[4];

void CameraScene_Start(s16 scene) {
    struct S_1CB70_2 *desc;
    struct S_1CB70_1 *chan;
    s16 i;

    desc = &sCameraScenes[scene];
    chan = sSceneChannels;
    for (i = 0; i < 4; i++, chan++) {
        switch (i) {
        case 0:
            if ((chan->unk0 = desc->unk0) != 0) {
                gStage.unk4C |= 2;
                chan->unk4 = 0.0f;
                if (desc->unkE & 1) {
                    ((struct S_1CB70_3 *) chan->unk0)->unk0 = D_8009F6A0;
                    ((struct S_1CB70_3 *) chan->unk0)->unk10 = D_8009F6A0;
                }
            }
            break;
        case 1:
            if ((chan->unk0 = desc->unk4) != 0) {
                gStage.unk4C |= 4;
                chan->unk4 = 0.0f;
                if (desc->unkE & 2) {
                    ((struct S_1CB70_3 *) chan->unk0)->unk0 = D_8009F6AC;
                    ((struct S_1CB70_3 *) chan->unk0)->unk10 = D_8009F6AC;
                }
            }
            break;
        case 2:
            if ((chan->unk0 = desc->unk8) != 0) {
                gStage.unk4C |= 0x10;
                chan->unk4 = 0.0f;
                if (desc->unkE & 4) {
                    ((struct S_1CB70_3 *) chan->unk0)->unk0 = D_800A35C4;
                    ((struct S_1CB70_3 *) chan->unk0)->unk10 = D_800A35C4;
                }
            }
            break;
        case 3:
            if (desc->unkC != -1) {
                gStage.unk4C |= 8;
                chan->unk0 = desc->unkC;
                chan->unk4 = 0.0f;
                CutsceneShip_Start(desc->unkC);
            }
            break;
        }
    }
    Camera_SetRotationOrder(desc->unk10, desc->unk11, desc->unk12);
}

void CameraScene_Init(void) {
    struct S_1CB70_1 *chan;
    s16 i;

    chan = sSceneChannels;
    for (i = 0; i < 4; i++, chan++) {
        if (i == 3) {
            chan->unk0 = -1;
        } else {
            chan->unk0 = 0;
        }
    }
    CutsceneShip_Init();
}


void CameraScene_Free(void) {
    CutsceneShip_Free();
}

void CameraScene_Update(void) {
    struct S_1CB70_1 *chan;
    s16 i;

    chan = sSceneChannels;
    for (i = 0; i < 4; i++, chan++) {
        if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
            chan->unk4 = 10000.0f;
        }
        switch (i) {
        case 0:
            if ((SplineKey *) chan->unk0 != NULL && 1 == Spline_EvalVec3Keys((SplineKey *) chan->unk0, &D_8009F6A0, chan->unk4)) {
                chan->unk0 = 0;
                gStage.unk4C &= ~2;
            }
            break;
        case 1:
            if ((SplineKey *) chan->unk0 != NULL && 1 == Spline_EvalVec3Keys((SplineKey *) chan->unk0, &D_8009F6AC, chan->unk4)) {
                chan->unk0 = 0;
                gStage.unk4C &= ~4;
            }
            break;
        case 2:
            if ((SplineKey *) chan->unk0 != NULL && 1 == Spline_EvalVec3Keys((SplineKey *) chan->unk0, &D_800A35C4, chan->unk4)) {
                chan->unk0 = 0;
                gStage.unk4C &= ~0x10;
            }
            break;
        case 3:
            if (chan->unk0 >= 0 && CutsceneShip_Update() == 0) {
                chan->unk0 = -1;
                gStage.unk4C &= ~8;
            }
            break;
        }
        chan->unk4 += 2.0f;
    }
    Camera_ApplyProjection();
}
