#include "common.h"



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
CameraScene sCameraScenes[CAMERA_SCENE_COUNT] = {
    { (s32) sScene0CamPos, (s32) sScene0CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene1CamPos, (s32) sScene1CamRot, 0, 0, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene2CamPos, (s32) sScene2CamRot, 0, 1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene3CamPos, (s32) sScene3CamRot, 0, 2, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { 0, 0, 0, 3, 0, 2, 1, 0 },
    { (s32) sScene5CamPos, (s32) sScene5CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene6CamPos, (s32) sScene6CamRot, 0, 4, 0, 2, 1, 0 },
    { (s32) sScene7CamPos, (s32) sScene7CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { 0, 0, 0, 5, 0, 2, 1, 0 },
    { (s32) sScene9CamPos, (s32) sScene9CamRot, 0, 6, 0, 2, 1, 0 },
    { 0, 0, 0, 7, 0, 2, 1, 0 },
    { (s32) sScene11CamPos, (s32) sScene11CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { 0, 0, 0, 8, 0, 2, 1, 0 },
    { 0, 0, 0, 9, 0, 2, 1, 0 },
    { (s32) sScene14CamPos, (s32) sScene14CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene15CamPos, (s32) sScene15CamRot, (s32) sScene15PlayerPos, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT | SCENE_FROM_CURRENT_PLAYER_POS, 2, 1, 0 },
    { 0, (s32) sScene16CamRot, 0, 10, SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene17CamPos, (s32) sScene17CamRot, 0, -1, 0, 2, 1, 0 },
    { 0, 0, 0, 11, 0, 2, 1, 0 },
    { (s32) sScene19CamPos, (s32) sScene19CamRot, 0, 12, 0, 2, 1, 0 },
    { (s32) sScene20CamPos, (s32) sScene20CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene21CamPos, (s32) sScene21CamRot, 0, 13, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { 0, 0, 0, 14, 0, 2, 1, 0 },
    { (s32) sScene23CamPos, 0, 0, 15, 0, 2, 1, 0 },
    { (s32) sScene24CamPos, (s32) sScene24CamRot, (s32) sScene24PlayerPos, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT | SCENE_FROM_CURRENT_PLAYER_POS, 2, 1, 0 },
    { 0, 0, 0, 16, 0, 2, 1, 0 },
    { 0, 0, 0, 17, 0, 2, 1, 0 },
    { (s32) sScene27CamPos, (s32) sScene27CamRot, 0, 18, 0, 2, 1, 0 },
    { 0, 0, 0, 19, 0, 2, 1, 0 },
    { 0, 0, 0, 20, 0, 2, 1, 0 },
    { 0, 0, 0, 21, 0, 2, 1, 0 },
    { (s32) sScene31CamPos, (s32) sScene31CamRot, 0, 22, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { 0, 0, 0, 23, 0, 2, 1, 0 },
    { (s32) sScene33CamPos, (s32) sScene33CamRot, 0, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT, 2, 1, 0 },
    { (s32) sScene34CamPos, (s32) sScene34CamRot, (s32) sScene34PlayerPos, -1, 0, 2, 1, 0 },
    { (s32) sScene35CamPos, (s32) sScene35CamRot, (s32) sScene35PlayerPos, -1, SCENE_FROM_CURRENT_CAMERA_POS | SCENE_FROM_CURRENT_CAMERA_ROT | SCENE_FROM_CURRENT_PLAYER_POS, 2, 1, 0 },
    { (s32) sScene36CamPos, (s32) sScene36CamRot, (s32) sScene36PlayerPos, -1, 0, 2, 1, 0 },
    { (s32) sScene37CamPos, (s32) sScene37CamRot, 0, 24, 0, 2, 1, 0 },
    { 0, 0, 0, 25, 0, 2, 1, 0 },
};
SceneChannel sSceneChannels[4];

void CameraScene_Start(s16 scene) {
    CameraScene *desc;
    SceneChannel *chan;
    s16 i;

    desc = &sCameraScenes[scene];
    chan = sSceneChannels;
    for (i = 0; i < 4; i++, chan++) {
        switch (i) {
        case SCENE_CHANNEL_CAMERA_POS:
            if ((chan->path = desc->camPos) != 0) {
                gStage.flags |= STAGE_FLAG_CAMERA_POS_PATH;
                chan->time = 0.0f;
                if (desc->fromCurrent & SCENE_FROM_CURRENT_CAMERA_POS) {
                    ((SplineKey *) chan->path)[0].value = gGfx.position;
                    ((SplineKey *) chan->path)[1].value = gGfx.position;
                }
            }
            break;
        case SCENE_CHANNEL_CAMERA_ROT:
            if ((chan->path = desc->camRot) != 0) {
                gStage.flags |= STAGE_FLAG_CAMERA_ROT_PATH;
                chan->time = 0.0f;
                if (desc->fromCurrent & SCENE_FROM_CURRENT_CAMERA_ROT) {
                    ((SplineKey *) chan->path)[0].value = gGfx.rotation;
                    ((SplineKey *) chan->path)[1].value = gGfx.rotation;
                }
            }
            break;
        case SCENE_CHANNEL_PLAYER_POS:
            if ((chan->path = desc->playerPos) != 0) {
                gStage.flags |= STAGE_FLAG_PLAYER_ON_PATH;
                chan->time = 0.0f;
                if (desc->fromCurrent & SCENE_FROM_CURRENT_PLAYER_POS) {
                    ((SplineKey *) chan->path)[0].value = gPlayer.pos;
                    ((SplineKey *) chan->path)[1].value = gPlayer.pos;
                }
            }
            break;
        case SCENE_CHANNEL_CUTSCENE_SHIP:
            if (desc->shipScript != -1) {
                gStage.flags |= STAGE_FLAG_CUTSCENE_SHIP;
                chan->path = desc->shipScript;
                chan->time = 0.0f;
                CutsceneShip_Start(desc->shipScript);
            }
            break;
        }
    }
    Camera_SetRotationOrder(desc->axisOrder[0], desc->axisOrder[1], desc->axisOrder[2]);
}

void CameraScene_Init(void) {
    SceneChannel *chan;
    s16 i;

    chan = sSceneChannels;
    for (i = 0; i < 4; i++, chan++) {
        if (i == SCENE_CHANNEL_CUTSCENE_SHIP) {
            chan->path = -1;
        } else {
            chan->path = 0;
        }
    }
    CutsceneShip_Init();
}


void CameraScene_Free(void) {
    CutsceneShip_Free();
}

void CameraScene_Update(void) {
    SceneChannel *chan;
    s16 i;

    chan = sSceneChannels;
    for (i = 0; i < 4; i++, chan++) {
        if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
            chan->time = 10000.0f;
        }
        switch (i) {
        case SCENE_CHANNEL_CAMERA_POS:
            if ((SplineKey *) chan->path != NULL && 1 == Spline_EvalVec3Keys((SplineKey *) chan->path, &gGfx.position, chan->time)) {
                chan->path = 0;
                gStage.flags &= ~STAGE_FLAG_CAMERA_POS_PATH;
            }
            break;
        case SCENE_CHANNEL_CAMERA_ROT:
            if ((SplineKey *) chan->path != NULL && 1 == Spline_EvalVec3Keys((SplineKey *) chan->path, &gGfx.rotation, chan->time)) {
                chan->path = 0;
                gStage.flags &= ~STAGE_FLAG_CAMERA_ROT_PATH;
            }
            break;
        case SCENE_CHANNEL_PLAYER_POS:
            if ((SplineKey *) chan->path != NULL && 1 == Spline_EvalVec3Keys((SplineKey *) chan->path, &gPlayer.pos, chan->time)) {
                chan->path = 0;
                gStage.flags &= ~STAGE_FLAG_PLAYER_ON_PATH;
            }
            break;
        case SCENE_CHANNEL_CUTSCENE_SHIP:
            if (chan->path >= 0 && CutsceneShip_Update() == 0) {
                chan->path = -1;
                gStage.flags &= ~STAGE_FLAG_CUTSCENE_SHIP;
            }
            break;
        }
        chan->time += TIME_STEP;
    }
    Camera_ApplyProjection();
}
