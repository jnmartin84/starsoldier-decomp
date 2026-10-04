#include "common.h"

s32 SpawnList_SpawnOne(ObjDef *desc, s16 remaining);
void SpawnList_SetLists(s32 list0, s32 list1, s32 list2);
void SpawnList_ClearPending(void);
void SpawnList_Queue(ObjDef *desc);
void SpawnList_UpdatePending(void);
s32 SpawnList_CanAdvance(u8 list);
void SpawnList_Free(void);

ObjKind gObjKinds[OBJ_KIND_COUNT] = {
    { 0x01051B90, (void *) 0x81A2D0, (void *) 0x854310, 10000, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "12 " },
    { 0x01052410, (void *) 0x81A2D0, (void *) 0x854310, 10000, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "14 " },
    { 0x01052A70, (void *) 0x81A2D0, (void *) 0x854310, 10000, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "16 " },
    { 0x010531D8, (void *) 0x81A2D0, (void *) 0x854310, 10000, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "17 " },
    { 0x01053F80, (void *) 0x81A2D0, (void *) 0x854310, 200, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c04" },
    { 0x010548C0, (void *) 0x81A2D0, (void *) 0x854310, 100, 4, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c05" },
    { 0x010555C8, (void *) 0x81A2D0, (void *) 0x854310, 100, 4, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c08" },
    { 0x01055EE8, (void *) 0x81A2D0, (void *) 0x854310, 100, 12, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c0e" },
    { 0x01057020, (void *) 0x81A2D0, (void *) 0x854310, 100, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c0f" },
    { 0x01057DC8, (void *) 0x81A2D0, (void *) 0x854310, 100, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c11" },
    { 0x010580A0, (void *) 0x81A2D0, (void *) 0x854310, 200, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c12" },
    { 0x0105A09C, (void *) 0x81A2D0, (void *) 0x854310, 500, 200, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c13" },
    { 0x0105B720, (void *) 0x81A2D0, (void *) 0x854310, 200, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c1d" },
    { 0x0105CB80, (void *) 0x81A2D0, (void *) 0x854310, 200, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c1d" },
    { 0x0105E0E4, (void *) 0x81A2D0, (void *) 0x854310, 500, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c22" },
    { 0x0105FB90, (void *) 0x81A2D0, (void *) 0x854310, 200, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c24" },
    { 0x01060BA8, (void *) 0x81A2D0, (void *) 0x854310, 200, 50, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c27" },
    { 0x0106735C, (void *) 0x81A2D0, (void *) 0x854310, 1000, 1000, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c28" },
    { 0x01068B60, (void *) 0x81A2D0, (void *) 0x854310, 300, 50, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c29" },
    { 0x0106A698, (void *) 0x81A2D0, (void *) 0x854310, 500, 200, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c2a" },
    { 0x0106BDBC, (void *) 0x81A2D0, (void *) 0x854310, 300, 150, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c2c" },
    { 0x0106D6C0, (void *) 0x81A2D0, (void *) 0x854310, 300, 40, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c2d" },
    { 0x0106DF80, (void *) 0x81A2D0, (void *) 0x854310, 200, 25, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "c2f" },
    { 0x0106E648, (void *) 0x81A2D0, (void *) 0x854310, 500, 5, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "95 " },
    { 0x0106ED18, (void *) 0x81A2D0, (void *) 0x854310, 500, 5, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "96 " },
    { 0x0106F460, (void *) 0x81A2D0, (void *) 0x854310, 1000, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "97 " },
    { 0x0106FBE8, (void *) 0x81A2D0, (void *) 0x854310, 2000, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "99 " },
    { 0x01070120, (void *) 0x81A2D0, (void *) 0x854310, 2000, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "9a " },
    { 0x01070E50, (void *) 0x81A2D0, (void *) 0x854310, 5000, 100, -1, -3, 9.0f, 8.0f, 0.8f, 1, 1, OBJ_DRAW_MODE_DAMAGE_GLOW, 0, "9b " },
    { 0x01070638, (void *) 0x81A2D0, (void *) 0x854310, 1000, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "9c " },
    { 0x01030724, (void *) 0x855490, (void *) 0x86F5F0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "90 " },
    { 0x01030D2C, (void *) 0x855490, (void *) 0x86F5F0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "91 " },
    { 0x010314B4, (void *) 0x855490, (void *) 0x86F5F0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "92 " },
    { 0x01032830, (void *) 0x855490, (void *) 0x86F5F0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 1, OBJ_DRAW_MODE_MODEL, 0, "94 " },
    { 0x01033A10, (void *) 0x855490, (void *) 0x86F5F0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 1, OBJ_DRAW_MODE_MODEL, 0, "98 " },
    { 0x0102FEC0, (void *) 0x86FF40, (void *) 0x88B7B0, 0, 0, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "07a" },
    { 0x01030358, (void *) 0x86FF40, (void *) 0x88B7B0, 500, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "07 " },
    { 0x010307F0, (void *) 0x86FF40, (void *) 0x88B7B0, 0, 0, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "07c" },
    { 0x01031098, (void *) 0x86FF40, (void *) 0x88B7B0, 0, 0, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "07d" },
    { 0x0105CE54, (void *) 0x903C90, (void *) 0x93C9D0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "40 " },
    { 0x0105DA90, (void *) 0x903C90, (void *) 0x93C9D0, 50000, 1, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "45 " },
    { 0x0105DF80, (void *) 0x903C90, (void *) 0x93C9D0, 50000, 1, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "46 " },
    { 0x0105FE18, (void *) 0x903C90, (void *) 0x93C9D0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "48 " },
    { 0x01062530, (void *) 0x903C90, (void *) 0x93C9D0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "5b " },
    { 0x010641C8, (void *) 0x903C90, (void *) 0x93C9D0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "71 " },
    { 0x0101AD38, (void *) 0x952A00, (void *) 0x9627B0, 1000, 80, -1, 416, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "81 " },
    { 0x0101B5A0, (void *) 0x952A00, (void *) 0x9627B0, 5000, 250, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "82 " },
    { 0x0101BB60, (void *) 0x952A00, (void *) 0x9627B0, 0, 0, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "83 " },
    { 0x0100D4A8, (void *) 0x962DA0, (void *) 0x96F6F0, 100, 12, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "14 " },
    { 0x0100DC08, (void *) 0x962DA0, (void *) 0x96F6F0, 100, 6, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "15 " },
    { 0x0100E268, (void *) 0x962DA0, (void *) 0x96F6F0, 200, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "16 " },
    { 0x0100E9D0, (void *) 0x962DA0, (void *) 0x96F6F0, 300, 8, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "17 " },
    { 0x0100F0E0, (void *) 0x962DA0, (void *) 0x96F6F0, 100, 12, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "18 " },
    { 0x0100F530, (void *) 0x962DA0, (void *) 0x96F6F0, 300, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "19a" },
    { 0x0100FC38, (void *) 0x962DA0, (void *) 0x96F6F0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "19b" },
    { 0x01013390, (void *) 0x962DA0, (void *) 0x96F6F0, 5000, 600, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1a " },
    { 0x01013578, (void *) 0x962DA0, (void *) 0x96F6F0, 300, 15, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "74 " },
    { 0x01013B78, (void *) 0x962DA0, (void *) 0x96F6F0, 0, 0, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "74a" },
    { 0x01013EE0, (void *) 0x962DA0, (void *) 0x96F6F0, 300, 15, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "75 " },
    { 0x01014248, (void *) 0x962DA0, (void *) 0x96F6F0, 300, 15, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "76 " },
    { 0x01014430, (void *) 0x962DA0, (void *) 0x96F6F0, 300, 15, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "77 " },
    { 0x01014688, (void *) 0x962DA0, (void *) 0x96F6F0, 500, 25, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "78 " },
    { 0x01014CD8, (void *) 0x962DA0, (void *) 0x96F6F0, 0, 0, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "78a" },
    { 0x01016724, (void *) 0x962DA0, (void *) 0x96F6F0, 1000, 100, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_DAMAGE_FRAME, 0, "79 " },
    { 0x01000478, (void *) 0x9A8850, (void *) 0x9D5FD0, 20000, 1, -1, 71, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "00 " },
    { 0x01000F28, (void *) 0x9A8850, (void *) 0x9D5FD0, 10000, 1, -1, 71, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "01 " },
    { 0x01001510, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, 71, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "01b" },
    { 0x01002458, (void *) 0x9A8850, (void *) 0x9D5FD0, 10000, 1, -1, 71, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "02 " },
    { 0x01002888, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, 71, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "02b" },
    { 0x01003608, (void *) 0x9A8850, (void *) 0x9D5FD0, 10000, 1, -1, 71, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "03 " },
    { 0x010043B0, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "04 " },
    { 0x01004CE0, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 4, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "05 " },
    { 0x01006568, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "06 " },
    { 0x01007270, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 6, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "08 " },
    { 0x010099D8, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 150, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "09 " },
    { 0x0100A2C8, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 10, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "0a " },
    { 0x0100AB18, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "0b " },
    { 0x0100AE90, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 20, -1, 255, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "0c " },
    { 0x0100CD74, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 120, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "0d " },
    { 0x0100D680, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 12, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "0e " },
    { 0x0100E598, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "0f " },
    { 0x0100FFB0, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 100, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "10 " },
    { 0x0100FFB0, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 100, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "10 " },
    { 0x0100FFB0, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 100, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "10 " },
    { 0x01010B30, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "11 " },
    { 0x010116A8, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "112" },
    { 0x01011DC8, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "12 " },
    { 0x01013544, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 250, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "13 " },
    { 0x01014A68, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1b " },
    { 0x010155C0, (void *) 0x9A8850, (void *) 0x9D5FD0, 250, 25, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1c " },
    { 0x01016C48, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1d " },
    { 0x01016C48, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1da" },
    { 0x01018698, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 130, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1e " },
    { 0x01019090, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "1f " },
    { 0x0101A7A4, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 80, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "20 " },
    { 0x0101C9C0, (void *) 0x9A8850, (void *) 0x9D5FD0, 2000, 400, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "21 " },
    { 0x0101DAD4, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "22 " },
    { 0x0101FD50, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 200, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "23 " },
    { 0x010213A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "24 " },
    { 0x010213A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "24 " },
    { 0x010213A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "24 " },
    { 0x010213A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "24 " },
    { 0x010213A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "24 " },
    { 0x010220C0, (void *) 0x9A8850, (void *) 0x9D5FD0, 100, 10, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "25 " },
    { 0x01022E18, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "26 " },
    { 0x01023E30, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "27 " },
    { 0x0102A5E4, (void *) 0x9A8850, (void *) 0x9D5FD0, 1000, 250, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "28 " },
    { 0x0102B568, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 50, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "29 " },
    { 0x0102D0A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 200, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "2a " },
    { 0x0102E2A8, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 50, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "2b " },
    { 0x0102F9CC, (void *) 0x9A8850, (void *) 0x9D5FD0, 300, 150, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "2c " },
    { 0x010312D0, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 40, -1, -3, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "2d " },
    { 0x01031FC8, (void *) 0x9A8850, (void *) 0x9D5FD0, 1000, 60, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "2e " },
    { 0x01032888, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 20, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "2f " },
    { 0x01033408, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 30, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "30 " },
    { 0x010346A0, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 1, OBJ_DRAW_MODE_MODEL, 0, "52 " },
    { 0x010350B0, (void *) 0x9A8850, (void *) 0x9D5FD0, 50000, 1, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "53 " },
    { 0x01035C48, (void *) 0x9A8850, (void *) 0x9D5FD0, 50000, 1, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "54 " },
    { 0x010362D0, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "55 " },
    { 0x010368E8, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "56 " },
    { 0x01036F08, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "57 " },
    { 0x01037590, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "58 " },
    { 0x01039228, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, 269, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "6b " },
    { 0x0103A990, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 50, -1, 291, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "6c " },
    { 0x0103B790, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, 291, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "6d " },
    { 0x0103BED0, (void *) 0x9A8850, (void *) 0x9D5FD0, 500, 50, -1, 291, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "6e " },
    { 0x0103C570, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, 291, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "6f " },
    { 0x01040DD0, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "73 " },
    { 0x01033E18, (void *) 0x9A8850, (void *) 0x9D5FD0, 200, 25, -1, 418, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "80 " },
    { 0x01042CB8, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "8a " },
    { 0x01044808, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "8b " },
    { 0x01046610, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "8c " },
    { 0x01048690, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 0, -1, -2, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "8d " },
    { 0x01009128, (void *) 0xA0D7B0, (void *) 0xA13280, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "100" },
    { 0x01009128, (void *) 0xA0D7B0, (void *) 0xA13280, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "100" },
    { 0x0101ED70, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "101" },
    { 0x0101F7F8, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "102" },
    { 0x0101FDF8, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "103" },
    { 0x01020050, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "104" },
    { 0x010204F8, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 0, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "105" },
    { 0x01049BB0, (void *) 0x9A8850, (void *) 0x9D5FD0, 0, 999999, -1, -4, 6.0f, 5.0f, 0.5f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "xx " },
    { 0x01006F60, (void *) 0x9D5FD0, (void *) 0x9DA470, 0, 0, -1, -1, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "ip " },
    { 0x01007538, (void *) 0x9D5FD0, (void *) 0x9DA470, 0, 0, -1, -1, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "ir " },
    { 0x010012A8, (void *) 0x9D5FD0, (void *) 0x9DA470, 100000, 1000, -1, -1, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_TINTED, 0, "bc " },
    { 0x01006980, (void *) 0x9D5FD0, (void *) 0x9DA470, 100000, 5000, -1, -1, 12.0f, 12.0f, 1.2f, 1, 0, OBJ_DRAW_MODE_TINTED, 0, "bc2" },
    { 0x01005E20, (void *) 0xA06900, (void *) 0xA0C3F0, 45000, 4500, -1, 557, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b01" },
    { 0x0100A9C0, (void *) 0xA06900, (void *) 0xA0C3F0, 0, 9999, -1, 557, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b01" },
    { 0x0100AD48, (void *) 0xA06900, (void *) 0xA0C3F0, 0, 9999, -1, 557, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b01" },
    { 0x01008990, (void *) 0xA0D7B0, (void *) 0xA13280, 50000, 5000, -1, 492, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b02" },
    { 0x0100C034, (void *) 0xA14C00, (void *) 0xA1C780, 45000, 4500, -1, 510, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b03" },
    { 0x0100DDF0, (void *) 0xA14C00, (void *) 0xA1C780, 30000, 3000, -1, 510, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b03" },
    { 0x0100DDF0, (void *) 0xA14C00, (void *) 0xA1C780, 30000, 3000, -1, 510, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b03" },
    { 0x0100A610, (void *) 0xA1EA70, (void *) 0xA252F0, 50000, 5000, -1, 622, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b04" },
    { 0x0100BAF4, (void *) 0xA1EA70, (void *) 0xA252F0, 8000, 800, -1, 622, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b04" },
    { 0x0100BFD8, (void *) 0xA1EA70, (void *) 0xA252F0, 0, 9999, -1, 622, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b04" },
    { 0x01011E34, (void *) 0xA27070, (void *) 0xA2F130, 50000, 5000, -1, 523, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b05" },
    { 0x0101D780, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 9999, -1, 641, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b06" },
    { 0x0100EF40, (void *) 0xA408F0, (void *) 0xA476C0, 50000, 5000, -1, 517, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b07" },
    { 0x01007838, (void *) 0xA491E0, (void *) 0xA4D7D0, 40000, 4000, -1, 652, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b08" },
    { 0x010080FC, (void *) 0xA491E0, (void *) 0xA4D7D0, 8000, 800, -1, 652, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b08" },
    { 0x01007EAC, (void *) 0xA4F0D0, (void *) 0xA541F0, 40000, 4000, -1, 652, 9.0f, 8.0f, 0.8f, 1, 1, OBJ_DRAW_MODE_MODEL, 0, "b09" },
    { 0x01008270, (void *) 0xA4F0D0, (void *) 0xA541F0, 8000, 800, -1, 652, 9.0f, 8.0f, 0.8f, 1, 1, OBJ_DRAW_MODE_MODEL, 0, "b09" },
    { 0x01008D1C, (void *) 0xA4F0D0, (void *) 0xA541F0, 8000, 800, -1, 652, 9.0f, 8.0f, 0.8f, 1, 1, OBJ_DRAW_MODE_MODEL, 0, "b09" },
    { 0x0101C784, (void *) 0xA55590, (void *) 0xA60CB0, 30000, 3000, -1, 474, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b10" },
    { 0x0100E3AC, (void *) 0xA61F90, (void *) 0xA6B160, 65000, 6500, -1, 556, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b11" },
    { 0x0100F298, (void *) 0xA61F90, (void *) 0xA6B160, 15000, 150, -1, 556, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b11" },
    { 0x01015CA0, (void *) 0xA6D000, (void *) 0xA77FF0, 70000, 7000, -1, 608, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b12" },
    { 0x01057ADC, (void *) 0xA79430, (void *) 0xA8F990, 75000, 7500, -1, 606, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b13" },
    { 0x0101D780, (void *) 0xA312E0, (void *) 0xA3EC90, 0, 9999, -1, 641, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b06" },
    { 0x0101C784, (void *) 0xA55590, (void *) 0xA60CB0, 200000, 2000, -1, 474, 9.0f, 8.0f, 0.8f, 1, 0, OBJ_DRAW_MODE_MODEL, 0, "b10" },
    { 0x00000000, NULL, NULL, 20000, 2000, 7, 557, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "fs " },
    { 0x00000000, NULL, NULL, 20000, 2000, 9, 557, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls " },
    { 0x00000000, NULL, NULL, 20000, 2000, 8, 557, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 8000, 800, 1, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lf1" },
    { 0x00000000, NULL, NULL, 8000, 800, 2, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lf2" },
    { 0x00000000, NULL, NULL, 8000, 800, 3, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lf3" },
    { 0x00000000, NULL, NULL, 8000, 800, 4, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rf1" },
    { 0x00000000, NULL, NULL, 8000, 800, 5, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rf2" },
    { 0x00000000, NULL, NULL, 8000, 800, 6, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rf3" },
    { 0x00000000, NULL, NULL, 0, 0, 1, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "egn" },
    { 0x00000000, NULL, NULL, 20000, 2000, 7, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lw " },
    { 0x00000000, NULL, NULL, 5000, 500, 6, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lc " },
    { 0x00000000, NULL, NULL, 0, 0, 3, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lc2" },
    { 0x00000000, NULL, NULL, 5000, 500, 5, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lm " },
    { 0x00000000, NULL, NULL, 8000, 800, 9, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ll " },
    { 0x00000000, NULL, NULL, 20000, 2000, 16, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rw " },
    { 0x00000000, NULL, NULL, 5000, 500, 15, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rc " },
    { 0x00000000, NULL, NULL, 0, 0, 12, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rc2" },
    { 0x00000000, NULL, NULL, 5000, 500, 13, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rm " },
    { 0x00000000, NULL, NULL, 8000, 800, 18, 492, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rl " },
    { 0x00000000, NULL, NULL, 20000, 2000, 2, 510, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lg " },
    { 0x00000000, NULL, NULL, 20000, 2000, 1, 510, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rg " },
    { 0x00000000, NULL, NULL, 0, 0, 4, 510, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ckp" },
    { 0x00000000, NULL, NULL, 0, 0, 0, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "hed" },
    { 0x00000000, NULL, NULL, 0, 0, 4, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lsr" },
    { 0x00000000, NULL, NULL, 0, 0, 7, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la1" },
    { 0x00000000, NULL, NULL, 10000, 1000, 8, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la2" },
    { 0x00000000, NULL, NULL, 0, 0, 6, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la3" },
    { 0x00000000, NULL, NULL, 0, 0, 10, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra1" },
    { 0x00000000, NULL, NULL, 10000, 1000, 11, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra2" },
    { 0x00000000, NULL, NULL, 0, 0, 9, 622, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra3" },
    { 0x00000000, NULL, NULL, 0, 0, 1, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "brs" },
    { 0x00000000, NULL, NULL, 25000, 2500, 2, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lbt" },
    { 0x00000000, NULL, NULL, 25000, 2500, 7, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls " },
    { 0x00000000, NULL, NULL, 35000, 3500, 8, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la " },
    { 0x00000000, NULL, NULL, 1000, 100, 4, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lb " },
    { 0x00000000, NULL, NULL, 25000, 2500, 3, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rbt" },
    { 0x00000000, NULL, NULL, 25000, 2500, 9, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 35000, 3500, 10, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra " },
    { 0x00000000, NULL, NULL, 1000, 100, 5, 523, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rb " },
    { 0x00000000, NULL, NULL, 50000, 5000, 13, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "bdy" },
    { 0x00000000, NULL, NULL, 1000, 100, 14, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "hed" },
    { 0x00000000, NULL, NULL, 1000, 100, 11, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "wng" },
    { 0x00000000, NULL, NULL, 1000, 100, 12, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "amr" },
    { 0x00000000, NULL, NULL, 10000, 1000, 2, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls " },
    { 0x00000000, NULL, NULL, 10000, 1000, 15, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 12000, 1200, 3, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la1" },
    { 0x00000000, NULL, NULL, 12000, 1200, 4, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la2" },
    { 0x00000000, NULL, NULL, 25000, 2500, 16, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra " },
    { 0x00000000, NULL, NULL, 8000, 800, 17, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "acd" },
    { 0x00000000, NULL, NULL, 8000, 800, 20, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "acu" },
    { 0x00000000, NULL, NULL, 8000, 800, 18, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "all" },
    { 0x00000000, NULL, NULL, 8000, 800, 19, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "alr" },
    { 0x00000000, NULL, NULL, 0, 0, 6, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "mn " },
    { 0x00000000, NULL, NULL, 0, 0, 5, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "mns" },
    { 0x00000000, NULL, NULL, 0, 0, 7, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lg " },
    { 0x00000000, NULL, NULL, 0, 0, 8, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lgs" },
    { 0x00000000, NULL, NULL, 5000, 500, 2, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ll " },
    { 0x00000000, NULL, NULL, 0, 0, 1, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lls" },
    { 0x00000000, NULL, NULL, 0, 0, 9, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rg " },
    { 0x00000000, NULL, NULL, 0, 0, 10, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rgs" },
    { 0x00000000, NULL, NULL, 5000, 500, 19, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rl " },
    { 0x00000000, NULL, NULL, 0, 0, 18, 503, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rls" },
    { 0x00000000, NULL, NULL, 8000, 800, 4, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lrb" },
    { 0x00000000, NULL, NULL, 8000, 800, 3, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rrb" },
    { 0x00000000, NULL, NULL, 8000, 800, 6, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls " },
    { 0x00000000, NULL, NULL, 8000, 800, 1, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 0, 0, 7, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls2" },
    { 0x00000000, NULL, NULL, 0, 0, 8, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs2" },
    { 0x00000000, NULL, NULL, 8000, 800, 9, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lfb" },
    { 0x00000000, NULL, NULL, 8000, 800, 11, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rfb" },
    { 0x00000000, NULL, NULL, 0, 0, 10, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lf2" },
    { 0x00000000, NULL, NULL, 0, 0, 12, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rf2" },
    { 0x00000000, NULL, NULL, 8000, 800, 5, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lp " },
    { 0x00000000, NULL, NULL, 8000, 800, 2, 652, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rp " },
    { 0x00000000, NULL, NULL, 8000, 800, 2, 652, 9.0f, 8.0f, 0.8f, 0, 1, OBJ_DRAW_MODE_PARENT_PART, 0, "lfp" },
    { 0x00000000, NULL, NULL, 8000, 800, 1, 652, 9.0f, 8.0f, 0.8f, 0, 1, OBJ_DRAW_MODE_PARENT_PART, 0, "rfp" },
    { 0x00000000, NULL, NULL, 8000, 800, 6, 652, 9.0f, 8.0f, 0.8f, 0, 1, OBJ_DRAW_MODE_PARENT_PART, 0, "lrp" },
    { 0x00000000, NULL, NULL, 8000, 800, 5, 652, 9.0f, 8.0f, 0.8f, 0, 1, OBJ_DRAW_MODE_PARENT_PART, 0, "rrp" },
    { 0x00000000, NULL, NULL, 8000, 800, 4, 652, 9.0f, 8.0f, 0.8f, 0, 1, OBJ_DRAW_MODE_PARENT_PART, 0, "lb " },
    { 0x00000000, NULL, NULL, 8000, 800, 3, 652, 9.0f, 8.0f, 0.8f, 0, 1, OBJ_DRAW_MODE_PARENT_PART, 0, "rb " },
    { 0x00000000, NULL, NULL, 0, 0, 1, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "brs" },
    { 0x00000000, NULL, NULL, 15000, 1500, 5, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "sld" },
    { 0x00000000, NULL, NULL, 8000, 800, 10, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "gun" },
    { 0x00000000, NULL, NULL, 0, 0, 6, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la " },
    { 0x00000000, NULL, NULL, 0, 0, 7, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra1" },
    { 0x00000000, NULL, NULL, 0, 0, 8, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra2" },
    { 0x00000000, NULL, NULL, 0, 0, 9, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra3" },
    { 0x00000000, NULL, NULL, 0, 0, 5, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "brs" },
    { 0x00000000, NULL, NULL, 20000, 2000, 9, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lb " },
    { 0x00000000, NULL, NULL, 20000, 2000, 6, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rb " },
    { 0x00000000, NULL, NULL, 10000, 1000, 10, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lbo" },
    { 0x00000000, NULL, NULL, 10000, 1000, 7, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rbo" },
    { 0x00000000, NULL, NULL, 0, 0, 12, 556, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "if " },
    { 0x00000000, NULL, NULL, 10000, 1000, 0, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "brs" },
    { 0x00000000, NULL, NULL, 10000, 1000, 4, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lbc" },
    { 0x00000000, NULL, NULL, 10000, 1000, 5, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rbc" },
    { 0x00000000, NULL, NULL, 30000, 3000, 11, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lsc" },
    { 0x00000000, NULL, NULL, 30000, 3000, 16, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rsc" },
    { 0x00000000, NULL, NULL, 30000, 3000, 9, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lc1" },
    { 0x00000000, NULL, NULL, 30000, 3000, 14, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rc1" },
    { 0x00000000, NULL, NULL, 0, 0, 10, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "lc2" },
    { 0x00000000, NULL, NULL, 0, 0, 15, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rc2" },
    { 0x00000000, NULL, NULL, 0, 0, 8, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls " },
    { 0x00000000, NULL, NULL, 0, 0, 13, 608, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 20000, 2000, 2, 606, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "brs" },
    { 0x00000000, NULL, NULL, 30000, 3000, 23, 606, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 300000, 3000, 13, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "bdy" },
    { 0x00000000, NULL, NULL, 100000, 1000, 14, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "hed" },
    { 0x00000000, NULL, NULL, 100000, 1000, 11, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "wng" },
    { 0x00000000, NULL, NULL, 100000, 1000, 12, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "amr" },
    { 0x00000000, NULL, NULL, 100000, 1000, 2, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ls " },
    { 0x00000000, NULL, NULL, 100000, 1000, 15, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "rs " },
    { 0x00000000, NULL, NULL, 150000, 1500, 3, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la1" },
    { 0x00000000, NULL, NULL, 150000, 1500, 4, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la2" },
    { 0x00000000, NULL, NULL, 250000, 2500, 16, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra " },
    { 0x00000000, NULL, NULL, 100000, 1000, 17, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "acd" },
    { 0x00000000, NULL, NULL, 100000, 1000, 20, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "acu" },
    { 0x00000000, NULL, NULL, 100000, 1000, 18, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "all" },
    { 0x00000000, NULL, NULL, 100000, 1000, 19, 641, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "alr" },
    { 0x00000000, NULL, NULL, 0, 0, 1, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "brs" },
    { 0x00000000, NULL, NULL, 500000, 1500, 5, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "sld" },
    { 0x00000000, NULL, NULL, 300000, 800, 10, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "gun" },
    { 0x00000000, NULL, NULL, 0, 0, 6, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "la " },
    { 0x00000000, NULL, NULL, 0, 0, 7, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra1" },
    { 0x00000000, NULL, NULL, 0, 0, 8, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra2" },
    { 0x00000000, NULL, NULL, 0, 0, 9, 474, 9.0f, 8.0f, 0.8f, 0, 0, OBJ_DRAW_MODE_PARENT_PART, 0, "ra3" },
};
SpawnList gSpawnList;

s32 SpawnList_CanAdvance(u8 list) {
    switch (list) {
    case SPAWN_LIST_SEQUENTIAL:
        if (gSpawnList.holdFlags & SPAWN_HOLD_RESTART_SEQUENTIAL) {
            gSpawnList.list0 = gSpawnList.list0Start;
            gSpawnList.holdFlags &= ~SPAWN_HOLD_RESTART_SEQUENTIAL;
            return 0;
        }
        if (gSpawnList.holdFlags & SPAWN_HOLD_UNTIL_CLEAR) {
            Obj_CountEnemies();
            if (gObjPool.enemyCount != 0) {
                return 0;
            }
            gSpawnList.holdFlags &= ~SPAWN_HOLD_UNTIL_CLEAR;
        }
        break;
    case SPAWN_LIST_DISTANCE:
        if (gSpawnList.holdFlags & SPAWN_HOLD_DISTANCE) {
            return 0;
        }
        break;
    case SPAWN_LIST_NODE:
        if (gSpawnList.holdFlags & SPAWN_HOLD_NODE) {
            return 0;
        }
        if (gSpawnList.holdFlags & SPAWN_HOLD_LOOP_COURSE) {
            if (gCourse.nodeCount != gCourse.curNode + 1) {
                return 0;
            }
            gCourse.obj.pos.x = 0.0f;
            gCourse.obj.pos.y = 0.0f;
            gCourse.distance = 0;
            gSpawnList.list2 = gSpawnList.list2Start;
            gSpawnList.holdFlags &= ~SPAWN_HOLD_LOOP_COURSE;
            return 0;
        }
        break;
    }
    return 1;
}



s32 SpawnList_SpawnOne(ObjDef *desc, s16 remaining) {
    Obj *obj;

    obj = Obj_Spawn(desc);
    if (obj == NULL) {
        return 0;
    }
    obj->spawnIndex = desc->count - remaining;
    return 1;
}

void SpawnList_ClearPending(void) {
    PendingSpawn *p;
    s16 i;

    p = gSpawnList.pending;
    for (i = 0; i < SPAWN_PENDING_COUNT; i++) {
        p->remaining = -1;
        p++;
    }
}

void SpawnList_Queue(ObjDef *desc) {
    PendingSpawn *p;
    s16 i;

    if (desc->count == 1 && SpawnList_SpawnOne(desc, desc->count) == 1) {
        return;
    }
    p = gSpawnList.pending;
    for (i = 0; i < SPAWN_PENDING_COUNT; i++, p++) {
        if (p->remaining == -1) {
            p->remaining = desc->count;
            p->timer = 0;
            memcpy(p, desc, 0x28);
            return;
        }
    }
}

void SpawnList_UpdatePending(void) {
    PendingSpawn *p;
    s16 i;

    p = gSpawnList.pending;
    for (i = 0; i < SPAWN_PENDING_COUNT; i++, p++) {
        if (p->remaining != -1) {
            while ((p->timer -= TIME_STEP) < 0) {
                if (SpawnList_SpawnOne((ObjDef *) p, p->remaining) == 0) {
                    p->timer = p->def.interval;
                    break;
                }
                if (--p->remaining > 0) {
                    p->timer = p->def.interval;
                } else {
                    p->remaining = -1;
                    break;
                }
            }
        }
    }
}

void SpawnList_SetLists(s32 list0, s32 list1, s32 list2) {
    if (list0 != 0) {
        gSpawnList.list0 = gSpawnList.list0Start = (ObjDef *) ((list0 & SCRIPT_ADDR_OFFSET_MASK) + gSpawnList.file);
        gSpawnList.holdFlags &= ~SPAWN_HOLD_RESTART_SEQUENTIAL;
    }
    if (list1 != 0) {
        gSpawnList.list1 = (ObjDef *) ((list1 & SCRIPT_ADDR_OFFSET_MASK) + gSpawnList.file);
        gSpawnList.holdFlags &= ~SPAWN_HOLD_DISTANCE;
    }
    if (list2 != 0) {
        gSpawnList.list2 = gSpawnList.list2Start = (ObjDef *) ((list2 & SCRIPT_ADDR_OFFSET_MASK) + gSpawnList.file);
        gSpawnList.holdFlags &= ~SPAWN_HOLD_NODE;
    }
}

void SpawnList_Init(void) {
    StageSpawnFile *file;
    DebugObjectEntry *entry;

    file = &gStage.info->spawnFile;
    gSpawnList.file = File_Load(file->romStart, file->romEnd);
    SpawnList_SetLists(file->list0, file->list1, file->list2);
    gSpawnList.holdFlags = 0;
    SpawnList_ClearPending();
    if (gStage.stage == STAGE_DEBUG) {
        entry = &gDebugObjectList[gDebugMenu.objectCursor];
        if (entry->def.objFlags & OBJ_FLAG_ON_COURSE) {
            memcpy(gSpawnList.list2Start, entry, 0x28);
        } else {
            memcpy(gSpawnList.list0Start, entry, 0x28);
        }
    }
}


void SpawnList_Free(void) {
    File_Release(gSpawnList.file);
}

void SpawnList_Update(void) {
    s16 n;

    if (gStage.flags & (STAGE_FLAG_CAMERA_POS_PATH | STAGE_FLAG_CAMERA_ROT_PATH | STAGE_FLAG_SPAWN_HOLD)) {
        return;
    }
    while (SpawnList_CanAdvance(SPAWN_LIST_SEQUENTIAL)) {
        if (gSpawnList.list0->script != 0) {
            SpawnList_Queue(gSpawnList.list0);
        }
        gSpawnList.holdFlags |= gSpawnList.list0->listFlags;
        gSpawnList.list0++;
    }
    while (SpawnList_CanAdvance(SPAWN_LIST_DISTANCE)) {
        if (gSpawnList.list1->script != 0) {
            if (gCourse.totalDistance < gSpawnList.list1->distance) {
                break;
            }
            SpawnList_Queue(gSpawnList.list1);
        }
        gSpawnList.holdFlags |= gSpawnList.list1->listFlags;
        gSpawnList.list1++;
    }
    while (SpawnList_CanAdvance(SPAWN_LIST_NODE)) {
        if (gSpawnList.list2->script != 0) {
            n = gSpawnList.list2->pathNode;
            if (n < gCourse.curNode || n >= gCourse.curNode + gCourse.nodesDrawn) {
                break;
            }
            SpawnList_Queue(gSpawnList.list2);
        }
        gSpawnList.holdFlags |= gSpawnList.list2->listFlags;
        gSpawnList.list2++;
    }
    SpawnList_UpdatePending();
}
