#include "common.h"

void DebugObjectSelect_Exit(void);
void DebugObjectSelect_Draw();
int sprintf(char *, const char *, ...);
void DebugStageSelect_Draw();
void DebugStageSelect_Exit(void);
s32 DebugObjectSelect_Update(void);

extern u8 D_9DA470[];
extern u8 D_A06900[];

/* This unit's .data, 0x80077950-0x8007C3E0: the debug stage list and the debug sound list. Their
   strings open the unit's .rodata at 0x80083D00, before the functions' own. */
DebugStage sDebugStageList[28] = {
    { STAGE_CARAVAN_2_MINUTES, 0, "D B caravan 2" },
    { STAGE_CARAVAN_5_MINUTES, 0, "D B caravan 5" },
    { STAGE_MISSION_1, 0, "DSB stage 1" },
    { STAGE_MISSION_2, ROUTE_MISSION_2_MAIN, "DSB stage 2A" },
    { STAGE_MISSION_2, ROUTE_COND_MISSION_2_SECRET, "DS  stage 2B" },
    { STAGE_MISSION_3, ROUTE_MISSION_3_MAIN, "DSB stage 3A" },
    { STAGE_MISSION_3, ROUTE_COND_MISSION_3_SECRET, "DS  stage 3B" },
    { STAGE_MISSION_4, 0, "DSB stage 4A" },
    { STAGE_MISSION_4, ROUTE_COND_MISSION_4_PARTS | ROUTE_MISSION_4_SECRET, "DS  stage 4B" },
    { STAGE_MISSION_5, 0, "DSB stage 5" },
    { STAGE_MISSION_6, 0, "DSB stage 6" },
    { STAGE_FINAL_MISSION, 0, "DSB stage 7" },
    { STAGE_SPECIAL_MISSION_1, 0, "DSB stage 11" },
    { STAGE_SPECIAL_MISSION_2, 0, "DSB stage 12" },
    { STAGE_SPECIAL_MISSION_3, 0, "DSB stage 13" },
    { STAGE_BOSS_DEVAIN_DEVICE, 0, "M DEVAIN DEVICE" },
    { STAGE_BOSS_DEATH_INTEGRATE, 0, "M DEATH INTEGRATE" },
    { STAGE_BOSS_INTRUDER, 0, "M INTRUDER" },
    { STAGE_BOSS_BANDED_HELL, 0, "M BANDED HELL" },
    { STAGE_BOSS_FOLKEN, 0, "M FOLKEN" },
    { STAGE_BOSS_DOGUE_BEYHAVEN, 0, "M DOGUE BEYHAVEN SN.9023" },
    { STAGE_BOSS_DARK_FORCE, 0, "M DARK FORCE" },
    { STAGE_BOSS_STAR_BRAIN_MK3, 0, "M STAR BRAIN MK3" },
    { STAGE_BOSS_BIG_STAR_BRAIN_MAXIMA, 0, "M BIG STAR BRAIN MAXIMA" },
    { STAGE_BOSS_DUOSSCORE_VER_3_3C, 0, "M DUOSSCORE VER-3.3C" },
    { STAGE_BOSS_DUOSSCORE_VER_9_8, 0, "M DUOSSCORE VER-9.8" },
    { STAGE_BOSS_DUOSSCORE_COMPLETE, 0, "M DUOSSCORE COMPLETE" },
    { STAGE_BOSS_DUOSSCORE_HALF_DEST, 0, "M DUOSSCORE HALF DEST" },
};
DebugObjectEntry gDebugObjectList[0x189] = {
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002BB0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_1c", 4 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002BE0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002E08, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002E38, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_4c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01004824, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "05_1c", 5 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x010048FC, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "05_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01004D3C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01004D64, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "05_4c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01006264, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "08_1c", 6 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01006350, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "08_2c", 6 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100A81C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_1c", 7 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0100A844, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0e_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 0x10, D_9DA470, D_A06900, 0x0100ACB0, { 0.0f, 0.0f, 0.0f }, 10, -1, 0 }, "0e_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0100BD1C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0f_1c", 8 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100BDC8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0f_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100BEA0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0f_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100ECFC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_1c", 9 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010100B8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_1c", 10 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 0xF, D_9DA470, D_A06900, 0x01010204, { 0.0f, 0.0f, 0.0f }, 10, -1, 0 }, "12_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010DE8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_1c", 11 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010FC4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01015628, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "1d_1c", 12 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01015968, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01015A04, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01015A24, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1d_4c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01015C9C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_6c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01015D74, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_7c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01016074, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_8c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01016138, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_9c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0101616C, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "1d_10c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01016230, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "1d_11c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101A69C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_1c", 14 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101A6CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101A93C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101A96C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_4c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0101D450, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "24_1c", 15 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101D598, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "24_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101D9C0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "24_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101F854, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "27_1c", 16 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101FBA0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101FC18, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101FEF8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_4c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01021398, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_1c", 17 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01022E90, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_1c", 18 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010232DC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x010238E4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010242D0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_1c", 19 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01024638, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01024674, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_3c ", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01024808, { 0.0f, 0.0f, 0.0f }, 60, -1, 0 }, "2a_4c ", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010249FC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_5c ", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01024B60, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_6c ", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01026374, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_1c", 21 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010264B8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_2c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010265E4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_3c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01026710, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_4c", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01027ADC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_1c", 22 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01003210, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01003210, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1998 4 14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01003210, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01001B78, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "00_1", 64 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01001C98, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "01_1", 65 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01001D44, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "01_2", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01001E7C, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "02_1", 67 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01002010, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "03_1", 69 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01002338, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "04_1", OBJ_KIND_BARLONG },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010024F0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "04_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002800, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002878, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010028A8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002928, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002958, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01002988, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "04_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01003210, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "05_1", OBJ_KIND_PARANIRANG },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x010032E8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "05_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010034C4, { 1e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "05_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010035B4, { 25.0f, 0.0f, 0.0f }, 10, -1, 0 }, "05_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010037A0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01003B74, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01003C30, { 2e+01f, 0.0f, 0.0f }, 0, -1, 0 }, "05_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01003D2C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01003D5C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01003E98, { 15.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01003F44, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "05_15", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100401C, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "05_16", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010040DC, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "05_17", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x01004280, { 2e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "05_19", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x01004460, { 15.0f, 0.0f, 0.0f }, 0, -1, 0 }, "05_20", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01005164, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "06_1", OBJ_KIND_KASUTANE },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100533C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "06_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100551C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "06_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01005710, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "06_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01005948, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "06_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01005A68, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "06_6", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01005CD0, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "07", 36 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01005EA0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "08_1", OBJ_KIND_DIRK },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01005F8C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "08_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0100607C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "08_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01006168, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "08_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01006784, { 0.0f, 0.0f, 0.0f }, 100, -1, 0 }, "09_1", OBJ_KIND_JAMBIIYA },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006870, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006AC0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006C48, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006C78, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006E2C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006E8C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01006FE8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01007018, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010071CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "09_10", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x010072DC, { 0.0f, 0.0f, 0.0f }, 0, 1, OBJ_FLAG_ON_COURSE }, "0a_1", 75 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010076B4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0b_1", OBJ_KIND_FUSET },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x0100785C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0b_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01007B1C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0b_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01007CC4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0b_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01007F44, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0b_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x010080CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0b_6", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01008190, { 0.0f, 0.0f, 5e+01f }, 0, 1, OBJ_FLAG_ON_COURSE }, "0c", OBJ_KIND_4D },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01008428, { 0.0f, 0.0f, 0.0f }, 100, -1, 0 }, "0d_1", OBJ_KIND_WAMARA },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010084FC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0d_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100882C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0d_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010089D0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0d_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01008B8C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0d_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01008BC8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0d_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01008CE0, { 6e+01f, 0.0f, 0.0f }, 50, -1, 0 }, "0d_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01008EB0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0d_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01008FAC, { 0.0f, 0.0f, 0.0f }, 150, -1, 0 }, "0d_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01009440, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_1", OBJ_KIND_ZAFARUTAKIE },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x010095AC, { 2e+01f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010096AC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01009770, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01009AEC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01009B14, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01009B44, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x01009B8C, { 2e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "0e_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01009C3C, { 2e+01f, 0.0f, 0.0f }, 30, -1, 0 }, "0e_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01009D38, { 15.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01009DDC, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0e_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01009EFC, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0e_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01009FA8, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "0e_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100A1D8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100A350, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_15", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x0100A46C, { 2e+01f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_16", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100A4FC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0e_17", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0100A52C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "0e_18", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0100AF10, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0f_1", OBJ_KIND_KATORAS },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100B1C8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0f_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100B4B4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0f_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100B750, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0f_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100B8B8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "0f_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100B8E0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "0f_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100BA54, { 3e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "0f_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100BBA0, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "0f_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100C560, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "10_1", OBJ_KIND_BERDISHE },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100C644, { 0.0f, 0.0f, 0.0f }, 80, -1, 0 }, "10_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100CA20, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "10_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0100CE08, { 0.0f, 0.0f, 0.0f }, 100, -1, 0 }, "10_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100D1CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "10_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100D454, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "10_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100D6FC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "10_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100D74C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "10_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100DBDC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_1", OBJ_KIND_KUKRI },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0100DD08, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100DDC4, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100DEA4, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100DF84, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100E064, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100E144, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100E394, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100E3C4, { 3e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "11_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100E4DC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100E5F4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100E864, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100E894, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100E8C4, { 3e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "11_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0100EAAC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "11_15", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100EB78, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "11_16", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100EF8C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "12_1", OBJ_KIND_KATAR },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100F0E4, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100F21C, { 0.0f, 0.0f, 0.0f }, 10, -1, 0 }, "12_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100F2F8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100F3D4, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "12_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100F52C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 0xF, D_9DA470, D_A06900, 0x0100F718, { 0.0f, 0.0f, 0.0f }, 10, -1, 0 }, "12_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0100F7A8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x0100F998, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "12_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100FBC8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "12_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100FC60, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100FD28, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "12_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100FDF0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "12_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0100FF4C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "12_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x0100EF8C, { 3e+01f, 0.0f, 0.0f }, 20, -1, 0 }, "12_15", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010660, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_1", OBJ_KIND_FLAMBERGE },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010690, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010790, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010958, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010994, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010AA4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010AD4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01010C80, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "13_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01011184, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "14_1", 48 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101148C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "14_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010114B4, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "14_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x010115F4, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "14_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x010116D4, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "14_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x010117D8, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "14_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x010118D0, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "14_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01011A50, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "15_1", 49 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01011BB8, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "15_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01011D50, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "15_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010121C8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "15_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x010121F0, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "15_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01012738, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "15_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01012760, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "16_1", 50 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01012834, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "16_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01012A20, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "16_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01012B48, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "16_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01012B70, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "16_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01012C14, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "16_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01012DBC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "17_1", 51 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01012E8C, { 0.0f, 0.0f, 0.0f }, 15, -1, 0 }, "18_1", 52 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01013000, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "19_1", 53 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010130D0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1a_1", 55 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x010132A8, { 0.0f, 0.0f, 0.0f }, 0, 1, OBJ_FLAG_ON_COURSE }, "1b_1G", OBJ_KIND_SPONTOON },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01013404, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1b_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x010134A4, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "1b_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101355C, { 0.0f, 0.0f, 0.0f }, 50, -1, 0 }, "1b_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101370C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1b_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x010137C8, { 0.0f, -5e+01f, 0.0f }, 0, -1, 0 }, "1b_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 6, D_9DA470, D_A06900, 0x010138C4, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "1b_7", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01013994, { 0.0f, 0.0f, 0.0f }, 0, 1, OBJ_FLAG_ON_COURSE }, "1b_11G", -1 },
    { { 0, 0, 1, D_9DA470, D_A06900, 0x01013A70, { 0.0f, 0.0f, 0.0f }, 0, 1, OBJ_FLAG_ON_COURSE }, "1b_12G", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01013D44, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1c_1", OBJ_KIND_CHAKRAM },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01013DF8, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1c_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01013EE4, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "1c_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01013FBC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1c_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x010140C0, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "1c_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x010143B4, { 2e+01f, 0.0f, 0.0f }, 0, -1, 0 }, "1c_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01014560, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1c_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x010145F0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "1c_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01014788, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "1c_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01014FF0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_3", OBJ_KIND_BAGUNAK },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0101522C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01015300, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1d_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x010153DC, { 5e+01f, 0.0f, 0.0f }, 40, -1, 0 }, "1d_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0101554C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "1d_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101640C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1e_1", OBJ_KIND_KUREWANG },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01016528, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1e_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01016644, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1e_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x010167A8, { 0.0f, 0.0f, 0.0f }, 60, -1, 0 }, "1e_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01016C4C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1f_1", OBJ_KIND_CORSEQUE },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01016FC0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "1f_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01017270, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "20_1", OBJ_KIND_FRANCISCA },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01017460, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "20_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x0101762C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "20_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010176F4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "20_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01017890, { 0.0f, 0.0f, 0.0f }, 50, -1, 0 }, "20_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01017BFC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "20_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01017E74, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "20_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01017FE0, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "20_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01018078, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "20_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01018188, { 0.0f, 0.0f, 0.0f }, 50, -1, 0 }, "20_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x01018368, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "20_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01018408, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "20_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01018548, { 0.0f, 0.0f, 0.0f }, 50, -1, 0 }, "20_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01018C90, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "21_1", OBJ_KIND_MONDRAGON },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01018EB0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "21_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010190A4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "21_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010192C0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "21_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010197F8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "22_1", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010198D4, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "22_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01019B48, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01019BD4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01019C04, { 4e+01f, 0.0f, 0.0f }, 30, -1, 0 }, "22_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01019CE4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01019EF8, { 2e+01f, 0.0f, 0.0f }, 0, -1, 0 }, "22_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01019FBC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "22_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101A20C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "22_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x0101A398, { 2e+01f, 0.0f, 0.0f }, 0, -1, 0 }, "22_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101ABB0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_1", OBJ_KIND_HALBERD },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101AD04, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101AE58, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101AF98, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101B0D8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101B228, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101B378, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "23_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0101B958, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "24_1", OBJ_KIND_PATISUTANAYA },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101BEF0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "24_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0101C25C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "24_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x0101C4C8, { 0.0f, 0.0f, 0.0f }, 100, -1, 0 }, "24_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101C4F8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "24_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0101C974, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "24_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101CD40, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "24_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0101CDD0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "24_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x0101D0C8, { 0.0f, 0.0f, 0.0f }, 100, -1, 0 }, "24_9a", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0101D220, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "24_10a", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101DB8C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "25_1", OBJ_KIND_GARAND },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101DD2C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "25_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x0101E0B4, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "25_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101E178, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "26_1", OBJ_KIND_KALTHOFF },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101E740, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "26_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0101E8F0, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "26_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101E968, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "26_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101EA88, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "26_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101EB88, { 0.0f, 0.0f, 0.0f }, 40, -1, 0 }, "26_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101ED48, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "27_1", OBJ_KIND_MAKAHNA },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101EE3C, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "27_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101F000, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "27_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x0101F100, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "27_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101F274, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101F5CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x0101F664, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0101F78C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "27_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020154, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_1", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020154, { 0.0f, 0.0f, 0.0f }, 0, -1, OBJ_FLAG_MIRRORED }, "28_1", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010202F0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010202F0, { 0.0f, 0.0f, 0.0f }, 0, -1, OBJ_FLAG_MIRRORED }, "28_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020470, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020620, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010207D0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020998, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020DA0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020DD0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020E00, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01020FD4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010211F8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01021220, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "28_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01021220, { 0.0f, 0.0f, 0.0f }, 0, -1, OBJ_FLAG_MIRRORED }, "28_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x010219A4, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "29_1", OBJ_KIND_JEDOBARAD },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01021E6C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010220D0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102235C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01022588, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010225B0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01022738, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "29_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01023C38, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_1", OBJ_KIND_CODARA },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01023DBC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01023F2C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01024080, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010240BC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2a_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01024C34, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2b_1", OBJ_KIND_TARUWAHRU },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01024DEC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2b_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010252DC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2c_1", OBJ_KIND_TARUWAHRU },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010254F8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2c_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01025644, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2c_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01025788, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2c_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010259F4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2c_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01025A24, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2c_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01025B48, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_1", OBJ_KIND_HOUSEVEIL },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01025C74, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01025F48, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010260E0, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102611C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01026248, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2d_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01026818, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2e_1", OBJ_KIND_GEBEIRU },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01026EF8, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_1", OBJ_KIND_ESUTOK },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01026FDC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102720C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0102723C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102736C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102739C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010273CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0102744C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x0102747C, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010274AC, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01027578, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "2f_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010276B8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01027730, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01027760, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_14", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01027790, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "2f_15", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 8, D_9DA470, D_A06900, 0x01027838, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "2f_16", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x010279D8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_17", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01027A34, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "2f_18a", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01027C38, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "30_1", OBJ_KIND_AMENTAM },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x01027F4C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "30_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x01027FB0, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "30_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x010284CC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "30_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01028574, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "30_5", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 2, D_9DA470, D_A06900, 0x010286C8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "30_6", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x010289A4, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "30_7", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01028A44, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "30_8", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 3, D_9DA470, D_A06900, 0x01028BA8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "30_9", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01028C80, { 0.0f, 0.0f, 0.0f }, 30, -1, 0 }, "30_10", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 5, D_9DA470, D_A06900, 0x01028D94, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "30_11", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 7, D_9DA470, D_A06900, 0x01028EA8, { 0.0f, 0.0f, 0.0f }, 20, -1, 0 }, "30_12", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 4, D_9DA470, D_A06900, 0x01028F64, { 0.0f, 0.0f, 0.0f }, 50, -1, 0 }, "30_13", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102A858, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "80_1", 128 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102A8DC, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "80_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102ABC4, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "80_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102AC9C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "80_4", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102AF4C, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "81_1", 45 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102B050, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "81_2", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102B0F8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "81_3", -1 },
    { { 0, SPAWN_HOLD_UNTIL_CLEAR, 1, D_9DA470, D_A06900, 0x0102B1B8, { 0.0f, 0.0f, 0.0f }, 0, -1, 0 }, "81_4", -1 },
};

DebugMenu gDebugMenu;

void DebugStageSelect_Init(void) {
    Stage_ResetRun();
}

void DebugStageSelect_Exit(void) {
}

void DebugStageSelect_Draw() {
    s16 i;
    s16 y;
    s16 x;
    DebugStage *entry;

    Gfx_BeginTask(GFX_UCODE_F3DLX);
    Gfx_ClearDepth();
    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Gfx_SetColorImage(1);
    Text_SetupSmallFont();
    x = 20;
    y = 12;
    entry = sDebugStageList;
    for (i = 0; i < 28; i++, y += 8, entry++) {
        if (i == 15) {
            x += 100;
            y = 12;
        }
        if (i == gDebugMenu.stageCursor) {
            Gfx_SetPrimColor(0, 0xFF, 0xFF, 0xFF);
        } else {
            Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
        }
        sprintf(gTextBuffer, "%s", entry->name);
        Text_DrawSmall(x, y, gTextBuffer);
    }
}

s32 DebugStageSelect_Update(void) {
    s32 buttons;

    if (gController.pressedAll & CONT_START) {
        gStage.stage = sDebugStageList[gDebugMenu.stageCursor].stage;
        gStage.continueLevel = 1;
        gPlayer.routeFlags |= sDebugStageList[gDebugMenu.stageCursor].routeFlags;
        DebugStageSelect_Exit();
        Game_ClearFrame();
        return GAME_MODE_SHIP_SELECT_INIT;
    }
    buttons = gController.pressedAll | gController.input.repeat;
    if (buttons & CONT_UP) {
        gDebugMenu.stageCursor -= 1;
    }
    if (buttons & CONT_DOWN) {
        gDebugMenu.stageCursor += 1;
    }
    if (gDebugMenu.stageCursor < 0) {
        gDebugMenu.stageCursor = 27;
    }
    if (gDebugMenu.stageCursor >= 28) {
        gDebugMenu.stageCursor = 0;
    }
    DebugStageSelect_Draw(buttons);
    return GAME_MODE_DEBUG_STAGE_SELECT;
}

void DebugObjectSelect_Init(void) {
    Stage_ResetRun();
}

void DebugObjectSelect_Exit(void) {
}

void DebugObjectSelect_Draw() {
    s16 i;
    s16 y;
    DebugObjectEntry *entry;
    ObjKind *kind;

    Gfx_BeginTask(GFX_UCODE_F3DLX);
    Gfx_ClearDepth();
    Gfx_SetClearColor(CLEAR_COLOR_BLACK);
    Gfx_SetColorImage(1);
    Text_SetupSmallFont();
    Gfx_SetPrimColor(0xFF, 0xFF, 0xFF, 0xFF);
    y = 20;
    entry = &gDebugObjectList[gDebugMenu.objectCursor];
    for (i = gDebugMenu.objectCursor; i < 0x189U; i++, y += 8, entry++) {
        if (entry->kind != -1) {
            kind = &gObjKinds[entry->kind];
            sprintf(gTextBuffer, "%-6s %9d %3d", entry->label, kind->score, kind->hp);
        } else {
            sprintf(gTextBuffer, "%s", entry->label);
        }
        Text_DrawSmall(20, y, gTextBuffer);
        if (y > 180) {
            break;
        }
    }
}



s32 DebugObjectSelect_Update(void) {
    s32 buttons;

    if (gController.pressedAll & CONT_START) {
        gStage.stage = STAGE_DEBUG;
        gPlayer.ship = gPlayer.shipCursor;
        Player_Init();
        DebugObjectSelect_Exit();
        Game_ClearFrame();
        return GAME_MODE_SHIP_SELECT_INIT;
    }
    buttons = gController.pressedAll | gController.input.repeat;
    if (buttons & CONT_UP) {
        gDebugMenu.objectCursor -= 1;
    }
    if (buttons & CONT_DOWN) {
        gDebugMenu.objectCursor += 1;
    }
    if (gDebugMenu.objectCursor < 0) {
        gDebugMenu.objectCursor = 0x188;
    }
    if ((u32) gDebugMenu.objectCursor >= 0x189U) {
        gDebugMenu.objectCursor = 0;
    }
    DebugObjectSelect_Draw(buttons);
    return GAME_MODE_DEBUG_OBJECT_SELECT;
}
