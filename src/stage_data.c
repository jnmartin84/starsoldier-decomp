#include "common.h"
/* The stage data: a unit with no code, linked between src/credits.c and src/stage.c. Its .data is
   0x8007F4B0-0x8007FFC0 and its .rodata, the stage names, 0x80085CA0-0x80085D60 (MEASURED
   2026-10-04 with tools/unitchk.py). src/stage.c reads most of it; src/script.c reads
   gChainBonusScores and src/model.c gRankScores. */


u16 sHudGrayPalette[16] = { 0x0000, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF, 0x7BDF };
StripImage gHudImages[16] = {
    { 0x01000008, 0x01000090, 1.0f, 212, 20, 16, 16, 0x10 },
    { 0x01000298, 0x01000320, 1.0f, 212, 20, 16, 16, 0x10 },
    { 0x01000528, 0x010005B0, 1.0f, 212, 20, 16, 16, 0x10 },
    { 0x01000008, 0x01000090, 1.0f, 250, 28, 16, 16, 0x10 },
    { 0x01000298, 0x01000320, 1.0f, 250, 28, 16, 16, 0x10 },
    { 0x01000528, 0x010005B0, 1.0f, 250, 28, 16, 16, 0x10 },
    { 0x01000008, (u32) sHudGrayPalette, 1.0f, 212, 20, 16, 16, 0x10 },
    { 0x01000298, (u32) sHudGrayPalette, 1.0f, 212, 20, 16, 16, 0x10 },
    { 0x01000528, (u32) sHudGrayPalette, 1.0f, 212, 20, 16, 16, 0x10 },
    { 0x010007B8, 0x01000840, 1.0f, 236, 20, 16, 16, 0x10 },
    { 0x01000A48, 0x01000AD0, 1.0f, 260, 20, 16, 16, 0x10 },
    { 0x01000CD8, 0x01000E60, 1.0f, 20, 32, 96, 8, 0x08 },
    { 0x01001068, 0x01002330, 1.0f, 40, 100, 240, 40, 0x08 },
    { 0x01002538, 0x01002D40, 1.0f, 96, 104, 128, 32, 0x08 },
    { 0x01002F48, 0x01003D10, 1.0f, 72, 100, 176, 40, 0x08 },
    { 0x01003F18, 0x01004BA0, 1.0f, 214, 194, 80, 40, 0x14 },
};
StageRule gStageRules[16] = {
    { STAGE_CARAVAN_2_MINUTES, 0, 0, STAGE_CARAVAN_2_MINUTES, 0, GAME_MODE_RESULTS_INIT },
    { STAGE_CARAVAN_5_MINUTES, 0, 0, STAGE_CARAVAN_5_MINUTES, 0, GAME_MODE_RESULTS_INIT },
    { STAGE_MISSION_1, 0, 0, STAGE_MISSION_2, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_2, ROUTE_MISSION_2_MAIN, 0, STAGE_SPECIAL_MISSION_1, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_2, ROUTE_MISSION_2_MAIN, ROUTE_MISSION_2_MAIN, STAGE_MISSION_3, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_3, ROUTE_MISSION_3_MAIN, 0, STAGE_SPECIAL_MISSION_2, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_3, ROUTE_MISSION_3_MAIN, ROUTE_MISSION_3_MAIN, STAGE_MISSION_4, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_4, ROUTE_MISSION_4_SECRET, 0, STAGE_MISSION_5, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_4, ROUTE_MISSION_4_SECRET, ROUTE_MISSION_4_SECRET, STAGE_SPECIAL_MISSION_3, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_5, 0, 0, STAGE_MISSION_6, 0, GAME_MODE_STAGE_INIT },
    { STAGE_MISSION_6, 0, 0, STAGE_FINAL_MISSION, 0, GAME_MODE_STAGE_INIT },
    { STAGE_FINAL_MISSION, 0, 0, STAGE_FINAL_MISSION, 0, GAME_MODE_TITLE_INIT },
    { STAGE_SPECIAL_MISSION_1, 0, 0, STAGE_MISSION_3, 0, GAME_MODE_STAGE_INIT },
    { STAGE_SPECIAL_MISSION_2, 0, 0, STAGE_MISSION_4, 0, GAME_MODE_STAGE_INIT },
    { STAGE_SPECIAL_MISSION_3, 0, 0, STAGE_MISSION_5, 0, GAME_MODE_STAGE_INIT },
    { -1, 0, 0, 0, 0, 0x0 },
};
StageTimedCall sTimeCallouts[10] = {
    { 240000, SFX_VOICE_TIME_4_MINUTES },
    { 180000, SFX_VOICE_TIME_3_MINUTES },
    { 120000, SFX_VOICE_TIME_2_MINUTES },
    { 60000, SFX_VOICE_TIME_1_MINUTE },
    { 30000, SFX_VOICE_TIME_30_SECONDS },
    { 10000, SFX_VOICE_TIME_10_SECONDS },
    { 3000, SFX_VOICE_TIME_3 },
    { 2000, SFX_VOICE_TIME_2 },
    { 1000, SFX_VOICE_TIME_1 },
    { 0, SFX_NONE },
};
StageInfo gStageTable[STAGE_COUNT] = {
    { (void *) 0x7DEDD0, (void *) 0x818E10, (void *) 0x818E10, (void *) 0x81A2D0, 0x1000000, 0x1000E1C, -1, 0, (void *) 0x9982E0, (void *) 0x998360, 0x1000000, 0x1000028, 0x1000050, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x81A2D0, (void *) 0x854310, (void *) 0x854310, (void *) 0x855490, 0x1000000, 0x1001124, -1, 0, (void *) 0x998360, (void *) 0x99DB10, 0x1000000, 0x1001108, 0x1001130, (void *) 0xA55590, (void *) 0xA60CB0, (void *) 0xA312E0, (void *) 0xA3EC90, 120000 },
    { (void *) 0x81A2D0, (void *) 0x854310, (void *) 0x854310, (void *) 0x855490, 0x1000000, 0x100114C, -1, 0, (void *) 0x998360, (void *) 0x99DB10, 0x1000000, 0x1001108, 0x1001130, (void *) 0xA55590, (void *) 0xA60CB0, (void *) 0xA312E0, (void *) 0xA3EC90, 300000 },
    { (void *) 0x855490, (void *) 0x86F5F0, (void *) 0x86F5F0, (void *) 0x86FF40, 0x1000000, 0x1000814, -1, 0, (void *) 0x99DB10, (void *) 0x99E3B0, 0x1000000, 0x10000C8, 0x10000F0, (void *) 0xA55590, (void *) 0xA60CB0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x86FF40, (void *) 0x88B7B0, (void *) 0x88B7B0, (void *) 0x88CEF0, 0x1000000, 0x1001304, -1, 0, (void *) 0x99E3B0, (void *) 0x9A0020, 0x1000000, 0x1001068, 0x1001388, (void *) 0xA0D7B0, (void *) 0xA13280, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x88CEF0, (void *) 0x8B32A0, (void *) 0x8B32A0, (void *) 0x8B4C00, 0x1000024, 0x10017A4, -1, 0, (void *) 0x9A0020, (void *) 0x9A1540, 0x1000028, 0x1000460, 0x1000550, (void *) 0xA408F0, (void *) 0xA476C0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x8B4C00, (void *) 0x8E11C0, (void *) 0x8E11C0, (void *) 0x8E2560, 0x1000024, 0x1001014, -1, 0, (void *) 0x9A1540, (void *) 0x9A2830, 0x1000000, 0x1000B68, 0x1000DE8, (void *) 0xA14C00, (void *) 0xA1C780, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x8E2560, (void *) 0x902C30, (void *) 0x902C30, (void *) 0x903C90, 0x1000024, 0x1000D08, -1, 0, (void *) 0x9A2830, (void *) 0x9A3350, 0x1000000, 0x1000938, 0x1000A00, (void *) 0xA27070, (void *) 0xA2F130, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x903C90, (void *) 0x93C9D0, (void *) 0x93C9D0, (void *) 0x93E5D0, 0x1000000, 0x1001734, -1, 0, (void *) 0x9A3350, (void *) 0x9A4500, 0x1000028, 0x1000ED8, 0x1000F28, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x93E5D0, (void *) 0x93EE60, (void *) 0x93EE60, (void *) 0x93F400, 0x1000000, 0x1000510, -1, 0, (void *) 0x9A4500, (void *) 0x9A4580, 0x1000000, 0x1000028, 0x1000050, (void *) 0xA6D000, (void *) 0xA77FF0, (void *) 0xA79430, (void *) 0xA8F990, 120000 },
    { (void *) 0x93F400, (void *) 0x9522B0, (void *) 0x9522B0, (void *) 0x952A00, 0x1000000, 0x100059C, -1, 0, (void *) 0x9A4580, (void *) 0x9A5070, 0x1000000, 0x1000618, 0x1000668, (void *) 0xA1EA70, (void *) 0xA252F0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x952A00, (void *) 0x9627B0, (void *) 0x9627B0, (void *) 0x962DA0, 0x1000024, 0x10004BC, -1, 0, (void *) 0x9A5070, (void *) 0x9A5F50, 0x1000000, 0x1000848, 0x1000870, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x962DA0, (void *) 0x96F6F0, (void *) 0x96F6F0, (void *) 0x96FF60, 0x1000024, 0x1000700, -1, 0, (void *) 0x9A5F50, (void *) 0x9A7F60, 0x1000000, 0x1000898, 0x10008C0, (void *) 0xA491E0, (void *) 0xA4D7D0, (void *) 0xA4F0D0, (void *) 0xA541F0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A7F60, (void *) 0x9A8030, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8030, (void *) 0x9A80D0, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A80D0, (void *) 0x9A8170, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8170, (void *) 0x9A8210, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8210, (void *) 0x9A82B0, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A82B0, (void *) 0x9A8350, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8350, (void *) 0x9A83F0, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A83F0, (void *) 0x9A8490, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8490, (void *) 0x9A8530, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8530, (void *) 0x9A85D0, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A85D0, (void *) 0x9A8670, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8670, (void *) 0x9A8710, 0x1000000, 0x1000050, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A8710, (void *) 0x9A87B0, 0x1000000, 0x1000028, 0x1000078, 0, 0, 0, 0, STAGE_TIME_UNLIMITED },
    { (void *) 0x96FF60, (void *) 0x971A50, (void *) 0x971A50, (void *) 0x971BB0, 0x1000000, 0x10000D8, -1, 0, (void *) 0x9A87B0, (void *) 0x9A8850, 0x1000000, 0x1000028, 0x1000078, 0, 0, 0, 0, 120000 },
};
char *gStageNames[STAGE_NAME_COUNT] = {
    "2 MINUTES MODE", "5 MINUTES MODE", "MISSION 1", "MISSION 2",
    "MISSION 3", "MISSION 4", "MISSION 5", "MISSION 6", "FINAL MISSION",
    "SPECIAL MISSION 1", "SPECIAL MISSION 2", "SPECIAL MISSION 3", "DEBUG STAGE",
};
s32 gChainBonusScores[10] = { 10000, 20000, 40000, 80000, 160000, 320000, 640000, 1280000, 2560000, 5120000 };
u32 gRankScores[5] = { 30000000, 130000000, 250000000, 400000000, 550000000 };
