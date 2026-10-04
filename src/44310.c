#include "common.h"

void *memcpy(void *, const void *, size_t);


s16 sShotSoundBases[SHIP_COUNT] = { SFX_SHOT_VENIDIUM_0, SFX_SHOT_LATHYRUS_0, SFX_SHOT_WISTERIA_0 };
/* Two spawn descriptions (0x38 bytes, the layout of gSpawnTemplate), read by src/45860.c and src/483C0.c. */
EntityTemplate gShotBurstTemplate = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, ENTITY_FLAG_OWNER_BOUND, 4, 192, SFX_EXARMS_MISSILE_BURST, ENTITY_KIND_BURST, -1, 91, 17, 255, 255, 255, -1, -1, 0, 0 };
EntityTemplate gLightningTemplate = { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 200.0f, 1.0f, ENTITY_FLAG_OWNER_BOUND, 1, -255, SFX_NONE, ENTITY_KIND_LIGHTNING, -1, -1, -1, 64, 204, 64, 8, 1, 0, 0 };
ShotPattern sShotPatternType0[20] = {
    { 3, 0, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 2, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 0, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 2, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 3, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 3, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 2, { 0 }, { { 0.0f, 0.0f, 170.0f }, { 8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 1, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 2, { 0 }, { { 0.0f, 0.0f, 190.0f }, { -8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 1, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 4, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 4, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 2, { 0 }, { { 0.0f, 0.0f, 160.0f }, { 8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 3, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 2, { 0 }, { { 0.0f, 0.0f, 200.0f }, { -8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 3, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 2, 2, 2, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 1, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 3, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 5, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 3, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -6.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 5, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 3, 2, { 0 }, { { 0.0f, 0.0f, 170.0f }, { 8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 3, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 3, 2, { 0 }, { { 0.0f, 0.0f, 190.0f }, { -8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 3, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 3, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 3, 2, { 0 }, { { 0.0f, 0.0f, 160.0f }, { 10.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 2, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 3, 2, { 0 }, { { 0.0f, 0.0f, 200.0f }, { -10.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 2, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 2, 3, 2, { 0 }, { { 0.0f, 0.0f, 25.0f }, { 8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 1, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 2, 3, 2, { 0 }, { { 0.0f, 0.0f, -25.0f }, { -8.0f, 0.0f, 0.0f }, 10.0f, 4.0f, 0, 1, 255, SFX_NONE, ENTITY_KIND_BULLET, -1, 2, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { -1, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
};
ShotPattern sShotPatternType1[13] = {
    { 4, 0, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 9.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 4, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 1, 10, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 6.0f, 0.0f, 0.0f }, 9.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 4, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 1, 10, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -6.0f, 0.0f, 0.0f }, 9.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 4, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 2, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 9.5f, 4.0f, ENTITY_FLAG_OWNER_BOUND, 5, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 5, -1, 255, 255, 255, 4, 1, 0, 0 } },
    { 4, 2, 10, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 8.0f, 0.0f, 0.0f }, 8.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 5, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 2, 10, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -8.0f, 0.0f, 0.0f }, 8.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 5, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 6.0f, 0.0f, 0.0f }, 9.5f, 4.0f, ENTITY_FLAG_OWNER_BOUND, 5, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 5, -1, 255, 255, 255, 4, 1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -6.0f, 0.0f, 0.0f }, 9.5f, 4.0f, ENTITY_FLAG_OWNER_BOUND, 5, -255, SFX_NONE, ENTITY_KIND_TRAIL, -1, 5, -1, 255, 255, 255, 4, 1, 0, 0 } },
    { 4, 3, 10, { 0 }, { { 0.0f, 0.0f, 170.0f }, { 8.0f, 0.0f, 0.0f }, 9.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 4, -255, SFX_NONE, ENTITY_KIND_REVERSE_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 3, 10, { 0 }, { { 0.0f, 0.0f, 190.0f }, { -8.0f, 0.0f, 0.0f }, 9.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 4, -255, SFX_NONE, ENTITY_KIND_REVERSE_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 3, 10, { 0 }, { { 0.0f, 0.0f, 160.0f }, { 10.0f, 0.0f, 0.0f }, 8.5f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 2, -255, SFX_NONE, ENTITY_KIND_REVERSE_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { 4, 3, 10, { 0 }, { { 0.0f, 0.0f, 200.0f }, { -10.0f, 0.0f, 0.0f }, 8.5f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 2, -255, SFX_NONE, ENTITY_KIND_REVERSE_TRAIL, -1, 4, -1, 255, 255, 255, 2, 1, 0, 0 } },
    { -1, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
};
ShotPattern sShotPatternType2[24] = {
    { 3, 0, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 4, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 0, 8, { 0 }, { { 0.0f, 0.0f, 160.0f }, { 6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 4, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 0, 8, { 0 }, { { 0.0f, 0.0f, 200.0f }, { -6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 4, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 1, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 8, { 0 }, { { 0.0f, 0.0f, 135.0f }, { 6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 4, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 8, { 0 }, { { 0.0f, 0.0f, 225.0f }, { -6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 4, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 8, { 0 }, { { 0.0f, 0.0f, 90.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 3, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 1, 8, { 0 }, { { 0.0f, 0.0f, 270.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 3, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 2, 6, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 10.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 2, 6, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -10.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 8, { 0 }, { { 0.0f, 0.0f, 135.0f }, { 6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 8, { 0 }, { { 0.0f, 0.0f, 225.0f }, { -6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 8, { 0 }, { { 0.0f, 0.0f, 90.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 3, 2, 8, { 0 }, { { 0.0f, 0.0f, 270.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 6, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 6, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 20.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 6, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 180.0f }, { -20.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 6, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 150.0f }, { 6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 210.0f }, { -6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 120.0f }, { 6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 8, { 0 }, { { 0.0f, 0.0f, 240.0f }, { -6.0f, 0.0f, 0.0f }, 8.0f, 6.0f, 0, 5, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 6, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 6, { 0 }, { { 0.0f, 0.0f, 90.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 6, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 4, 3, 6, { 0 }, { { 0.0f, 0.0f, 270.0f }, { 0.0f, 0.0f, 0.0f }, 8.0f, 8.0f, 0, 6, -255, SFX_NONE, ENTITY_KIND_BULLET, -1, 7, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { -1, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
};
ShotPattern sSubShotPatternType0[3] = {
    { 16, EXARMS_ATTACK_1, 4, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 6.0f, 4.0f, ENTITY_FLAG_APPROACH_DEPTH, 4, 255, 451, ENTITY_KIND_EXARMS_MISSILE, -1, -1, -1, 255, 255, 255, 8, 1, 0, 0 } },
    { 16, EXARMS_ATTACK_2, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 100.0f, 30.0f, ENTITY_FLAG_OWNER_BOUND, 2, 192, 452, ENTITY_KIND_EXARMS_BURST, -1, 13, 1, 255, 255, 255, -1, -1, 0, 0 } },
    { -1, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
};
ShotPattern sSubShotPatternType1[3] = {
    { 1, EXARMS_ATTACK_1, 0, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, -20.0f, 0.0f }, 200.0f, 30.0f, ENTITY_FLAG_OWNER_BOUND, 34, 255, SFX_NONE, ENTITY_KIND_MEGA_LASER, -1, -1, -1, 32, 128, 255, -1, -1, 0, 0 } },
    { 32, EXARMS_ATTACK_2, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 10.0f, 2.0f, ENTITY_FLAG_OWNER_BOUND, 5, -255, SFX_NONE, ENTITY_KIND_SPARK_TRAIL, -1, 18, -1, 255, 255, 255, 6, 1, 0, 0 } },
    { -1, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
};
ShotPattern sSubShotPatternType2[3] = {
    { 32, EXARMS_ATTACK_1, 2, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 6.0f, 20.0f, ENTITY_FLAG_OWNER_BOUND, 7, 255, SFX_NONE, ENTITY_KIND_TINTED_MODEL, -1, -1, -1, 255, 255, 255, -1, -1, 0, 0 } },
    { 1, EXARMS_ATTACK_2, 0, { 0 }, { { 0.0f, 0.0f, 180.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 30.0f, ENTITY_FLAG_OWNER_BOUND, 4, 128, SFX_NONE, ENTITY_KIND_LIGHTNING_CORE, -1, 35, 6, 255, 255, 255, -1, -1, 0, 0 } },
    { -1, 0, 0, { 0 }, { { 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
};
/* The shot patterns per ship: Player_FireShots reads entries 0-2, Player_FireSubShots
 * entries 3-5. */
ShotPattern *sShotPatterns[6] = { sShotPatternType0, sShotPatternType1, sShotPatternType2, sSubShotPatternType0, sSubShotPatternType1, sSubShotPatternType2 };

void Player_FireShots(void) {
    ShotPattern *entry;
    s8 *counter;
    u8 fired;
    Entity *shot;

    if (gPlayer.fireCooldown >= 0) {
        return;
    }
    entry = sShotPatterns[gPlayer.ship];
    fired = 0;
    counter = (s8 *) gPlayer.shotCounters;
    for (; entry->limit >= 0; entry++) {
        if (gPlayer.power == entry->level) {
            if (*counter < entry->limit) {
                if (gPlayer.fireCooldown < entry->cooldown) {
                    gPlayer.fireCooldown = entry->cooldown;
                }
                memcpy(&gSpawnTemplate, &entry->tmpl, 0x38);
                gSpawnTemplate.side = 0;
                shot = Entity_Spawn(&gPlayer, &gPlayer.pos, counter, 0);
                if (shot != NULL) {
                    (*counter)++;
                    shot->flags |= ENTITY_FLAG_PLAYER_SHOT;
                }
                fired++;
            }
            counter++;
        }
    }
    if (fired != 0) {
        Sound_Play(sShotSoundBases[gPlayer.ship] + gPlayer.power);
    }
}

void Player_FireSubShots(void) {
    ShotPattern *entry;
    u8 fired;

    if (gPlayer.fireCooldown >= 0) {
        return;
    }
    entry = sShotPatterns[gPlayer.ship + SHIP_COUNT];
    fired = 0;
    for (; entry->limit >= 0; entry++) {
        if (gPlayer.exArmsVariant == entry->level) {
            if (gPlayer.exArmsShots < entry->limit) {
                if (gPlayer.fireCooldown < entry->cooldown) {
                    gPlayer.fireCooldown = entry->cooldown;
                }
                memcpy(&gSpawnTemplate, &entry->tmpl, 0x38);
                gSpawnTemplate.side = 0;
                if (gStage.stage == STAGE_OPENING) {
                    gSpawnTemplate.soundId = SFX_NONE;
                }
                if (Entity_Spawn(&gPlayer, &gPlayer.pos, &gPlayer.exArmsShots, 0) != NULL) {
                    gPlayer.exArmsShots++;
                }
                fired++;
            }
        }
    }
}
