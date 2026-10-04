#include "common.h"

struct S_D_800A0C20 {
    /* 0x00 */ f32 *unk0;
    /* 0x04 */ f32 *unk4[4];
    /* 0x14 */ s32 *unk14;
    /* 0x18 */ f32 *unk18[2];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24[2];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ char pad32[0x2];
};                                                  /* size = 0x34 */
struct S_29F40_8 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
};                                                  /* size = 0x10 */
struct S_29F40_2 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ Vec3 unk10;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_3 {
    /* 0x00 */ char pad0[0x22];
    /* 0x22 */ s8 unk22;
    /* 0x23 */ char pad23[0x1];
};                                                  /* size = 0x24 */
struct S_29F40_5 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ char pad19[0x3];
};                                                  /* size = 0x1C */
struct S_29F40_7 {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ char pad2[0xA];
};                                                  /* size = 0xC */
struct S_29F40_6 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ struct S_29F40_7 *unk4;
    /* 0x08 */ char pad8[0x20];
    /* 0x28 */ f32 unk28;
};
union U_29F40_140 {
    f32 f;
    s8 s;
};
struct S_29F40_11 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s8 unkA;
    /* 0x0B */ s8 unkB;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ char padD[0xF];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_12 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ char pad1[0x1B];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
};                                                  /* size = 0x24 */
struct S_29F40_13 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ u8 unk8;
    /* 0x9 */ u8 unk9;
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};                                                  /* size = 0xC */
struct S_45860_2 {
    /* 0x0 */ struct S_23060_2 *unk0;
    /* 0x4 */ f32 (*unk4)[4];
    /* 0x8 */ s16 unk8;
};
struct S_29F40_15 {
    /* 0x00 */ struct S_D_800A9470 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s8 unk16;
};                                                  /* size = 0x18 */
struct S_29F40_14 {
    /* 0x00 */ char pad0[0x6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char pad8[0xC];
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 unk2D;
};                                                  /* size = 0x30 */
struct S_29F40_0 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ struct S_29F40_13 *unk10;
    /* 0x014 */ struct S_29F40_3 *unk14;
    /* 0x018 */ struct S_29F40_5 *unk18;
    /* 0x01C */ struct S_29F40_0 *unk1C;
    /* 0x020 */ struct S_29F40_0 **unk20;
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ Vec3 unk94;
    /* 0x0A0 */ char padA0[0xC];
    /* 0x0AC */ Vec3 unkAC;
    /* 0x0B8 */ Vec3 unkB8;
    /* 0x0C4 */ Vec3 unkC4;
    /* 0x0D0 */ struct S_29F40_8 unkD0[7];
    /* 0x140 */ union U_29F40_140 unk140;
    /* 0x144 */ f32 unk144;
    /* 0x148 */ f32 unk148;
    /* 0x14C */ f32 unk14C;
    /* 0x150 */ f32 unk150;
    /* 0x154 */ f32 unk154;
    /* 0x158 */ s32 unk158;
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ s32 unk160;
    /* 0x164 */ u16 unk164;
    /* 0x166 */ s16 unk166;
    /* 0x168 */ s16 unk168;
    /* 0x16A */ char pad16A[0x2];
    /* 0x16C */ s16 unk16C;
    /* 0x16E */ s16 unk16E;
    /* 0x170 */ struct S_29F40_6 *unk170;
    /* 0x174 */ Vec3 unk174;
    /* 0x180 */ s16 unk180;
    /* 0x182 */ s16 unk182;
    /* 0x184 */ Vec3 unk184;
    /* 0x190 */ char pad190[0x4];
    /* 0x194 */ Vec3 unk194;
    /* 0x1A0 */ f32 unk1A0;
    /* 0x1A4 */ char pad1A4[0x4];
    /* 0x1A8 */ Vec3 *unk1A8;
    /* 0x1AC */ char pad1AC[0xC];
    /* 0x1B8 */ Vec3 unk1B8;
    /* 0x1C4 */ f32 unk1C4;
    /* 0x1C8 */ char pad1C8[0x4];
    /* 0x1CC */ Vec3 unk1CC;
    /* 0x1D8 */ char pad1D8[0x10];
    /* 0x1E8 */ f32 unk1E8;
    /* 0x1EC */ char pad1EC[0x4];
    /* 0x1F0 */ struct S_29F40_2 unk1F0[3];
    /* 0x25C */ struct S_29F40_11 unk25C;
    /* 0x280 */ struct S_29F40_12 unk280;
    /* 0x2A4 */ struct S_29F40_2 unk2A4[2];
    /* 0x2EC */ s8 unk2EC;
    /* 0x2ED */ char pad2ED[0xF];
    /* 0x2FC */ f32 unk2FC;
    /* 0x300 */ char pad300[0x8];
    /* 0x308 */ f32 unk308;
    /* 0x30C */ char pad30C[0x4];
    /* 0x310 */ struct S_D_800A0C20 unk310;
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ char pad347[0x3];
    /* 0x34A */ u8 unk34A;
    /* 0x34B */ s8 unk34B;
    /* 0x34C */ s8 unk34C;
    /* 0x34D */ s8 unk34D;
    /* 0x34E */ char pad34E[0x4B2];
};                                                  /* size = 0x800 */
struct S_29F40_1 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ char pad16[0x2];
};                                                  /* size = 0x18 */
struct S_D_80070380 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char pad18[0xC];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x7];
};                                                  /* size = 0x2C */
struct S_D_800702BC {
    /* 0x0 */ s16 unk0;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
};                                                  /* size = 0x6 */
struct S_29F40_9 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ Vec3 unk4;
    /* 0x10 */ char pad10[0x2];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char pad14[0x14];
};                                                  /* size = 0x28 */
struct S_29F40_4 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
};                                                  /* size = 0x30 */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x10];
    /* 0x010 */ struct S_29F40_9 *unk10;
    /* 0x014 */ struct S_29F40_1 *unk14;
    /* 0x018 */ char pad18[0x58];
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ char pad7C[0x4];
    /* 0x080 */ u16 unk80;
    /* 0x082 */ s16 unk82;
    /* 0x084 */ char pad84[0x8];
    /* 0x08C */ char unk8C[0x64];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
    /* 0x0FC */ char padFC[0xC];
    /* 0x108 */ f32 unk108;
    /* 0x10C */ f32 unk10C;
    /* 0x110 */ f32 unk110;
    /* 0x114 */ f32 unk114;
    /* 0x118 */ char pad118[0x4];
    /* 0x11C */ f32 unk11C;
    /* 0x120 */ char pad120[0xB0];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x208];
    /* 0x3DC */ struct S_29F40_4 unk3DC[17];
    /* 0x70C */ char pad70C[0x68];
    /* 0x774 */ f32 unk774;
    /* 0x778 */ f32 unk778;
    /* 0x77C */ f32 unk77C;
    /* 0x780 */ Vec3 unk780;
    /* 0x78C */ char pad78C[0x1C];
    /* 0x7A8 */ f32 unk7A8;
    /* 0x7AC */ f32 unk7AC;
    /* 0x7B0 */ char pad7B0[0x50];
};                                                  /* size = 0x800 */
struct S_D_80090BF0 {
    /* 0x000 */ char pad0[0xD524];
    /* 0xD524 */ s32 *unkD524;
    /* 0xD528 */ u8 unkD528;
    /* 0xD529 */ u8 unkD529;
    /* 0xD52A */ char padD52A[0x2];
    /* 0xD52C */ s16 unkD52C;
    /* 0xD52E */ s16 unkD52E;
    /* 0xD530 */ s16 unkD530;
    /* 0xD532 */ u8 unkD532;
    /* 0xD533 */ u8 unkD533;
    /* 0xD534 */ u8 unkD534;
    /* 0xD535 */ char padD535[0x3];
};                                                  /* size = 0xD538 */
struct S_D_80076410 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ Vec3 unk14;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[0x3];
};                                                  /* size = 0x28 */
struct S_D_800A9470 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[0xC];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ char pad1C[0x1C];
};                                                  /* size = 0x38 */
struct S_D_80087FD8 {
    /* 0x000 */ char pad0[0x6E8];
    /* 0x6E8 */ s32 unk6E8;
    /* 0x6EC */ Vec3 unk6EC;
    /* 0x6F8 */ char pad6F8[0x2];
    /* 0x6FA */ s16 unk6FA;
};
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0x44];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ char pad50[0x5C];
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ char padB0[0x750];
};                                                  /* size = 0x800 */
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x18];
    /* 0x018 */ u64 unk18;
    /* 0x020 */ char pad20[0xC];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ char pad50[0x2];
    /* 0x052 */ u16 unk52;
    /* 0x054 */ u16 unk54;
    /* 0x056 */ char pad56[0x2];
    /* 0x058 */ s16 unk58;
    /* 0x05A */ s16 unk5A;
    /* 0x05C */ s16 unk5C;
    /* 0x05E */ char pad5E[0xB];
    /* 0x069 */ s8 unk69;
    /* 0x06A */ char pad6A[0x2];
    /* 0x06C */ u8 unk6C;
    /* 0x06D */ char pad6D[0x3];
    /* 0x070 */ u8 unk70;
    /* 0x071 */ char pad71[0x3];
    /* 0x074 */ u8 unk74;
    /* 0x075 */ char pad75[0x78B];
};                                                  /* size = 0x800 */
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x2C];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ Vec3 unk30;
    /* 0x03C */ Vec3 unk3C;
    /* 0x048 */ char pad48[0x128];
    /* 0x170 */ s16 unk170;
    /* 0x172 */ char pad172[0x12];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0x67B];
};                                                  /* size = 0x800 */
extern s32 D_800A94C4;
extern s16 D_800A9500;
void func_80029370(struct S_D_800A0C20 *script, s32 addr, s32 base);
extern u16 D_800A94FC;
extern u8 D_8009E10A;
s32 Obj_Destroy();
extern s32 D_8009E10C;
extern s32 D_8009E110;
extern u8 D_800A9517;
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 D_800A3580;
extern Vec3 D_800A35C4;
extern f32 D_800A3614;
extern f32 D_800A1484;
extern struct S_D_80090BF0 gObjPool;
extern struct S_D_80070380 gObjKinds[];
extern struct S_D_800702BC D_800702BC[];
extern u64 D_800A9C70;
extern s32 gChainBonusScores[];
extern s8 D_800A9519;
extern u8 D_8009E125;
extern Vec3 D_800A13A4;
extern s16 D_800A9510;
extern s8 D_800A3649;
extern struct S_D_80087FD8 sCutsceneShip;
extern struct S_29F40_4 D_800A100C[];
void *File_LoadCompressed(s32, s32);
extern void *D_800A94B8;
extern void *D_800A94BC;
extern struct S_D_800A9470 gSpawnTemplate;
void *memcpy(void *, const void *, u32);
void Effect_SpawnDelayedShot();
extern f32 D_800A10FC;
extern f32 D_800A1114;
extern f32 D_800A1118;
extern f32 D_800A111C;
extern f32 D_800A112C;
extern f32 D_800A1144;
extern f32 D_800A1148;
extern f32 D_800A114C;
extern f32 D_800A115C;
extern f32 D_800A1174;
extern f32 D_800A1178;
extern f32 D_800A117C;
extern struct S_D_800A0C30 D_800A0C30;
extern s32 D_800A0C34;
s32 ObjTask_ClearAll();
extern s8 D_800A364D;
extern s32 D_800A362C;
extern s8 D_8009F7F4;
extern u16 D_800A94FE;
extern s32 D_8009E108;
extern u8 D_800A365D;
extern struct S_D_8009F670 gGfx;
u32 func_80029340(u32 addr, s32 base);
s32 func_800293C0(s32 *word);
s32 func_800293C8(s32 *scratch, s32 size);
void func_800293F4(s32 *scratch);
void func_80029670(s32 obj);
void func_80029F00(s32 obj);
void func_8002A290(s32 obj);
void func_8002A5D0(s32 obj);
void func_8002A600(s32 obj);
void func_8002A80C(struct S_29F40_0 *obj);
void func_8002A9EC(struct S_29F40_0 *obj);
void func_8002AAEC(struct S_29F40_0 *obj);
void func_8002ACD0(s32 obj);
void func_8002AD00(s32 obj);
void func_8002B1D4(s32 obj);
void func_8002B408(struct S_29F40_0 *obj);
void func_8002BB64(struct S_29F40_0 *obj);
void func_8002BC7C(void);
void func_8002BDC4(s32 obj);
void func_8002C61C(struct S_29F40_0 *obj);
void func_8002C640(s32 obj);
void func_8002C8C0(s32 obj);
void func_8002CB14(s32 obj);
void func_8002D02C(s32 obj);
void func_8002D164(s32 obj);
void func_8002ED04(struct S_29F40_0 *obj);
void func_8002F818(struct S_29F40_0 *obj);
void func_8002F9C0(struct S_29F40_0 *obj);
void func_8002F9FC(struct S_29F40_0 *obj);
void func_8002FA1C(struct S_29F40_0 *obj);
void func_8002FB4C(struct S_29F40_0 *obj);
void func_80030160(struct S_29F40_0 *obj);
void func_80031680(struct S_29F40_0 *obj);
void func_80033A00(s32 obj);
void func_80034700(s32 obj);
void func_800347EC(s32 obj);
void func_8003482C(s32 obj);
void func_80034980(s32 obj);
void func_800349B0(s32 obj);
void func_80035914(struct S_29F40_0 *obj);
void func_80036200(s32 obj);
void func_800368CC(s32 obj);
void func_800369BC(s32 obj);
void func_80037484(struct S_29F40_0 *obj);
void func_800374B4(struct S_29F40_0 *obj);
void func_800384E4(struct S_29F40_0 *obj);
void func_800387B4(s32 obj);
void func_8003A610(s32 obj);

/* The behaviours (D_800A0C20->unk2C indexes it). */
void (*D_80075B10[292])(struct S_29F40_0 *) = {
    (void (*)(struct S_29F40_0 *)) func_80029670,
    func_80029678,
    func_80029730,
    func_80029828,
    func_800298E4,
    func_80029AF4,
    func_80029B6C,
    func_80029BE4,
    func_80029CA8,
    func_80029D70,
    (void (*)(struct S_29F40_0 *)) func_80029F00,
    func_80029F8C,
    func_8002A078,
    func_8002A104,
    (void (*)(struct S_29F40_0 *)) func_8002A290,
    func_8002A2DC,
    (void (*)(struct S_29F40_0 *)) func_8002A5D0,
    (void (*)(struct S_29F40_0 *)) func_8002A600,
    func_8002A654,
    func_8002A68C,
    func_8002A748,
    func_8002A7AC,
    func_8002A80C,
    func_8002A864,
    func_8002A8F4,
    func_8002A93C,
    func_8002A98C,
    func_8002A9EC,
    func_8002AA4C,
    func_8002AAEC,
    func_8002AB14,
    func_8002AB94,
    func_8002AC3C,
    (void (*)(struct S_29F40_0 *)) func_8002ACD0,
    (void (*)(struct S_29F40_0 *)) func_8002AD00,
    func_8002AD30,
    func_8002AE34,
    func_8002B030,
    func_8002B0F8,
    (void (*)(struct S_29F40_0 *)) func_8002B1D4,
    func_8002B200,
    func_8002B2EC,
    func_8002B408,
    func_8002B47C,
    func_8002B50C,
    func_8002B5BC,
    func_8002B76C,
    func_8002B974,
    func_8002BA3C,
    func_8002BB64,
    func_8002BBAC,
    (void (*)(struct S_29F40_0 *)) func_8002BC7C,
    func_8002BCAC,
    func_8002BD38,
    (void (*)(struct S_29F40_0 *)) func_8002BDC4,
    func_8002BE14,
    func_8002BEE8,
    func_8002BFFC,
    func_8002C110,
    func_8002C1C8,
    func_8002C284,
    func_8002C394,
    func_8002C4A8,
    func_8002C560,
    func_8002C61C,
    (void (*)(struct S_29F40_0 *)) func_8002C640,
    func_8002C680,
    func_8002C6E8,
    func_8002C7AC,
    func_8002C874,
    (void (*)(struct S_29F40_0 *)) func_8002C8C0,
    func_8002C8EC,
    (void (*)(struct S_29F40_0 *)) func_8002CB14,
    func_8002CB40,
    func_8002CC04,
    func_8002CD70,
    func_8002CEDC,
    func_8002CFA4,
    (void (*)(struct S_29F40_0 *)) func_8002D02C,
    func_8002D058,
    (void (*)(struct S_29F40_0 *)) func_8002D164,
    func_8002D190,
    func_8002D304,
    func_8002D398,
    func_8002D428,
    func_8002D4B8,
    func_8002D548,
    func_8002D5E4,
    func_8002D680,
    func_8002D850,
    func_8002D9D0,
    func_8002DA40,
    func_8002DA9C,
    func_8002DC38,
    func_8002DDC0,
    func_8002DDFC,
    func_8002DE98,
    func_8002E060,
    func_8002E0AC,
    func_8002E2C4,
    func_8002E354,
    func_8002E414,
    func_8002E4A4,
    func_8002E534,
    func_8002E674,
    func_8002E88C,
    func_8002E9B4,
    func_8002EBB0,
    func_8002EC80,
    func_8002ED04,
    func_8002ED28,
    func_8002ED60,
    func_8002EFA8,
    func_8002F38C,
    func_8002F50C,
    func_8002F568,
    func_8002F644,
    func_8002F6E8,
    func_8002F7A0,
    func_8002F818,
    func_8002F848,
    func_8002F8C0,
    func_8002F944,
    func_8002F9C0,
    func_8002F9FC,
    func_8002FA1C,
    func_8002FA3C,
    func_8002FA6C,
    func_8002FB10,
    func_8002FB4C,
    func_8002FB6C,
    func_8002FD08,
    func_8002FEA0,
    func_80030160,
    func_800301C0,
    func_800302E4,
    func_80030488,
    func_800304BC,
    func_80030524,
    func_80030638,
    func_800306B4,
    func_80030734,
    func_800307B4,
    func_800308D4,
    func_80030A48,
    func_80030C74,
    func_80030E14,
    func_80031034,
    func_800312F8,
    func_800314A0,
    func_800314D0,
    func_800315B0,
    func_80031680,
    func_800316A0,
    func_80031818,
    func_80031960,
    func_80031A9C,
    func_80031BD4,
    func_80031D0C,
    func_80031DBC,
    func_800321A8,
    func_80032214,
    func_800322CC,
    func_800323F8,
    func_80032464,
    func_800325B4,
    func_800327C4,
    func_80032A18,
    func_80032ADC,
    func_80032BA0,
    func_80032C6C,
    func_80032D80,
    func_80032E94,
    func_80032FA8,
    func_800330BC,
    func_800331D0,
    func_800332E4,
    func_800334AC,
    func_80033674,
    func_80033954,
    (void (*)(struct S_29F40_0 *)) func_80033A00,
    func_80033A34,
    func_80033B34,
    func_80033B90,
    func_80033BE0,
    func_80033CB0,
    func_80033E38,
    func_80033E74,
    func_80033F48,
    func_80034100,
    func_8003420C,
    func_80034374,
    func_800344DC,
    func_80034514,
    func_800345D8,
    func_800346A0,
    (void (*)(struct S_29F40_0 *)) func_80034700,
    func_80034730,
    func_8003476C,
    func_800347A0,
    (void (*)(struct S_29F40_0 *)) func_800347EC,
    (void (*)(struct S_29F40_0 *)) func_8003482C,
    func_8003485C,
    func_800348B0,
    (void (*)(struct S_29F40_0 *)) func_80034980,
    (void (*)(struct S_29F40_0 *)) func_800349B0,
    func_800349E0,
    func_80034A60,
    func_80034B00,
    func_80034C28,
    func_80034F0C,
    func_80035124,
    func_800355B8,
    func_8003563C,
    func_800356E4,
    (void (*)(struct S_29F40_0 *)) func_80035780,
    func_800357B0,
    func_80035830,
    func_80035914,
    func_80035970,
    func_80035A58,
    func_80035DCC,
    (void (*)(struct S_29F40_0 *)) func_80036200,
    func_80036258,
    func_800363C4,
    func_80036420,
    func_800365E8,
    func_8003667C,
    func_80036710,
    func_800367A4,
    func_80036838,
    (void (*)(struct S_29F40_0 *)) func_800368CC,
    func_800368FC,
    (void (*)(struct S_29F40_0 *)) func_800369BC,
    func_800369EC,
    func_80036A80,
    func_80036B78,
    func_80036C64,
    func_80036D38,
    func_80036E0C,
    func_80036EDC,
    func_80037008,
    func_80037108,
    func_800371D8,
    func_800373AC,
    func_80037484,
    func_800374B4,
    func_800374F4,
    func_8003757C,
    func_80037604,
    func_8003768C,
    func_8003779C,
    func_800378B8,
    func_800379E4,
    func_80037A78,
    func_80037BA0,
    func_80037CD0,
    func_80037E70,
    func_80037F1C,
    func_80038020,
    func_800381A8,
    func_800383E4,
    func_800384E4,
    func_80038530,
    func_8003856C,
    func_8003864C,
    (void (*)(struct S_29F40_0 *)) func_800387B4,
    func_800387F4,
    func_800388D4,
    func_8003898C,
    func_80038A50,
    func_80038B64,
    func_80038C90,
    func_80038CE4,
    func_80038D78,
    func_80038F7C,
    func_8003907C,
    func_800391D0,
    func_800392F4,
    func_8003941C,
    func_800394BC,
    func_80039704,
    func_80039B2C,
    func_80039E58,
    func_80039FEC,
    func_8003A090,
    func_8003A150,
    func_8003A1E0,
    func_8003A428,
    func_8003A4F4,
    (void (*)(struct S_29F40_0 *)) func_8003A610,
    NULL,
};
/* Spawn templates (0x470 bytes) that no code names: the course scripts in the asset region
 * point into them (0x80075FA0, 0x80076090, 0x80076128, 0x800761A8, 0x8007627C, ...). */
u32 D_80075FA0[284] = {
    0x42D20000, 0x40A00000, 0x42D40000, 0x00000000,
    0x42220000, 0xC14B3333, 0x40A9999A, 0x40400000,
    0x40A00000, 0x42D40000, 0x3F800000, 0xC2220000,
    0xC14B3333, 0x40A9999A, 0x40400000, 0x40A00000,
    0x42D40000, 0x40000000, 0x416E6666, 0xC1D4CCCD,
    0xC141999A, 0x3FC00000, 0x40A00000, 0x42D40000,
    0x40400000, 0xC16E6666, 0xC1D4CCCD, 0xC141999A,
    0x3FC00000, 0x40A00000, 0x42D40000, 0x40800000,
    0x00000000, 0xC1A33333, 0xC1233333, 0x40400000,
    0x40A00000, 0x42D80000, 0xBF800000, 0x41C00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x40000000,
    0x40400000, 0x00102240, 0x000100FF, 0x00B804FF,
    0x65FFFFFF, 0xFFFFFF00, 0x00000000, 0x43140000,
    0x3F800000, (u32) &D_80075FA0[41], 0x41C00000, 0x00000000,
    0x42DC0000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x438B8000, (u32) &D_80075FA0[55], 0x43050000,
    0x426C0000, 0x48000C00, 0x430C0000, 0x00000000,
    0x00000000, 0xBF800000, 0x41E00000, 0x41200000,
    0x42680000, 0x46000000, 0x00000000, 0x42DC0000,
    0x00000000, 0x43170000, 0x420C0000, 0x43760000,
    0x438B8000, (u32) &D_80075FA0[55], 0x43050000, 0x426C0000,
    0x48000C00, 0x430C0000, 0x00000000, 0x00000000,
    0xBF800000, 0x41E00000, 0x41A00000, 0x42680000,
    0x46000000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x43050000, 0x426C0000, 0x48000C00,
    0x42DC0000, 0x00000000, 0x42E40000, 0x42AE0000,
    0xC2B40000, 0x00000000, 0x00000000, 0x43020000,
    0xBF800000, 0x40000000, 0x40800000, 0x40800000,
    0x00000000, 0x43090000, 0x41A00000, 0x40800000,
    0x41E00000, 0x41A00000, 0x43090000, 0x41A00000,
    0xC0800000, 0x41E00000, 0x41A00000, 0x42680000,
    0x46000000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x43050000, 0x426C0000, 0x48000C00,
    0x42DC0000, 0x00000000, 0x42E40000, 0x42AE0000,
    0xC2B40000, 0x00000000, 0x00000000, 0x43020000,
    0xBF800000, 0x40800000, 0x40C00000, 0x40C00000,
    0x00000000, 0x43090000, 0x41F00000, 0x40C00000,
    0x41E00000, 0x41F00000, 0x43090000, 0x41F00000,
    0xC0C00000, 0x41E00000, 0x41F00000, 0x42680000,
    0x46000000, 0x00000000, 0x43740000, 0x00000000,
    0x42200000, 0x3F800000, 0x42700000, 0x43530000,
    0x00000000, 0x00000000, 0x00000000, 0x42C80000,
    0x41F00000, 0x437F0000, 0x437F0000, 0x437F0000,
    0x00000000, 0x41E00000, 0x40000000, 0x42240000,
    0x3F800000, 0x41C00000, 0x00000000, 0x43050000,
    0x426C0000, 0x48000400, 0x430C0000, 0x00000000,
    0x00000000, 0xBF800000, 0x41E00000, 0x42700000,
    0x42680000, 0x46000000, 0x00000000, 0x41A00000,
    (u32) &D_80075FA0[183], 0x00000000, 0x43150000, 0x43050000,
    0x42DC0000, 0x00000000, 0x42F00000, 0x00000000,
    0x00000000, 0x00000000, 0x426C0000, 0x48000C00,
    0x42C20000, 0x40000000, 0x41C00000, 0x00000000,
    0x423C0000, 0x00000000, 0x43808000, 0x42DC0000,
    0x00000000, 0x43050000, 0x42F00000, 0x00000000,
    0x00000000, 0x00000000, 0x426C0000, 0x49280300,
    0x42680000, 0x4B004010, 0x42C20000, 0x3F800000,
    0x43070000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x41C00000, 0x00000000, 0x43150000,
    0x43808000, 0x426C0000, 0x48000C00, 0x430C0000,
    0x00000000, 0x00000000, 0xBF800000, 0x41E00000,
    0x42F00000, 0x43860000, (u32) &D_8009E10A, 0xBF800000,
    0x42680000, 0x46000000, 0x00000000, 0x43150000,
    0x43808000, 0x436B0000, 0x442C4000, 0x434C0000,
    0x42DC0000, 0x00000000, 0x430C0000, 0x00000000,
    0x00000000, 0xBDCCCCCD, 0x42200000, 0x00000000,
    0x41F00000, 0x43590000, 0x437F0000, 0x42800000,
    0x42000000, 0x43480000, 0x40800000, 0x41200000,
    0x41E00000, 0x40000000, 0x42240000, 0x00000000,
    0x421C0000, 0x436B0000, 0x442CC000, 0x41C00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
struct S_D_80076410 D_80076410[12] = {
    { 3.0f, 0.0f, 0.0f, 0.0f, 210.0f, { 0.0f, 0.0f, 200.0f }, -1, 0, 1, 2 },
    { 3.0f, 0.0f, 0.0f, 0.0f, 210.0f, { 0.0f, 0.0f, 200.0f }, -1, 0, 1, 2 },
    { 2.0f, 184.00002f, 0.0f, 1184.0001f, 0.0f, { 0.0f, -100.0f, 200.0f }, 1, 0, 1, 2 },
    { 16.0f, 1446.0f, 0.0f, 1446.0f, 100.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 4.0f, 2745.6f, 0.0f, 2745.6f, 0.0f, { 0.0f, -100.0f, 200.0f }, 5, 0, 1, 2 },
    { 10.0f, 1020.0f, -550.0f, 1020.0f, -80.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 0.0f, 0.0f, 0.0f, 0.0f, { 0.0f, -100.0f, 200.0f }, -1, 0, 1, 2 },
    { 4.0f, 1128.0f, 0.0f, -4.9e-05f, -1128.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 1268.0f, 0.0f, 1268.0f, 0.0f, { 0.0f, -120.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 724.0f, 0.0f, 1624.0f, -80.0f, { 0.0f, -100.0f, 200.0f }, 1, 0, 1, 2 },
    { 1.2f, 650.4005f, 0.0f, 1650.4066f, 0.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 0.0f, 0.0f, -1500.0f, 0.0f, { 0.0f, -100.0f, 200.0f }, -1, 0, 1, 2 },
};
struct S_D_800A0C20 *D_800A0C20;

u32 func_80029340(u32 addr, s32 base) {
    if (addr >= 0x80000000U) {
        return addr;
    }
    return base + (addr & 0xFFFFFF);
}

void func_80029370(struct S_D_800A0C20 *script, s32 addr, s32 base) {
    script->unk0 = (f32 *) func_80029340(addr, base);
    script->unk2C = -1;
    script->unk2E = 0;
    script->unk2F = -1;
    script->unk30 = -1;
    script->unk31 = 0;
}

s32 func_800293C0(s32 *word) {
    return *word;
}


s32 func_800293C8(s32 *scratch, s32 size) {
    return *scratch = func_8003ECB4(size);
}


void func_800293F4(s32 *scratch) {
    Mem_FreeDeferred(*scratch);
    *scratch = 0;
}

void func_80029420(struct S_29F40_0 *obj) {
    D_800A0C20 = &obj->unk310;
    if (D_800A0C20->unk0 != NULL) {
        do {
            if (D_800A0C20->unk0 == NULL || (obj->unk158 & 0x2000)) {
                break;
            }
            if (D_800A0C20->unk2C == -1) {
                D_800A0C20->unk2C = *D_800A0C20->unk0;
                D_800A0C20->unk0++;
                D_800A0C20->unk2E |= 1;
            }
            D_80075B10[D_800A0C20->unk2C](obj);
        } while (D_800A0C20->unk2C == -1);
    }
}

void func_80029508(struct S_29F40_0 *obj, struct S_29F40_8 *key, u8 fromScreen) {
    s16 i;
    Vec3 pos;

    for (i = 0; i < 3; i++) {
        memcpy(&obj->unkD0[i + 2], &obj->unkD0[i + 3], sizeof(struct S_29F40_8));
    }
    if (obj->unk158 & 0x40) {
        key->unk0.x = -key->unk0.x;
    }
    if (key->unkC >= 0.0f) {
        pos.z = key->unk0.z + 200.0f;
        if (fromScreen) {
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.y = Camera_SolveScreenY(&pos, key->unk0.y);
            pos.x = Camera_SolveScreenX(&pos, key->unk0.x);
        } else {
            pos.x = key->unk0.x;
            pos.y = key->unk0.y;
        }
        obj->unkD0[5].unk0 = pos;
        obj->unkD0[5].unkC = obj->unkD0[4].unkC + key->unkC;
    } else {
        obj->unkD0[5].unkC = -2.0f;
    }
    obj->unkD0[6].unk0 = obj->unkD0[5].unk0;
    obj->unkD0[6].unkC = -2.0f;
}

void func_80029670(s32 obj) {

}

void func_80029678(struct S_29F40_0 *obj) {
    obj->unk34A = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029730(struct S_29F40_0 *obj) {
    s16 cutscene;

    cutscene = (u16) *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        CameraScene_Start(cutscene);
    }
    D_800A0C20->unk2C = -1;
}

void func_80029828(struct S_29F40_0 *obj) {
    D_8009E125 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_800298E4(struct S_29F40_0 *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *D_800A0C20->unk0++;
    axis1 = *D_800A0C20->unk0++;
    axis2 = *D_800A0C20->unk0++;
    Camera_SetRotationOrder(axis0, axis1, axis2);
    D_800A0C20->unk2C = -1;
}

void func_80029AF4(struct S_29F40_0 *obj) {
    gGfx.unk30.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gGfx.unk30.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gGfx.unk30.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029B6C(struct S_29F40_0 *obj) {
    gGfx.unk3C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gGfx.unk3C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gGfx.unk3C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029BE4(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    gStage.unk4E |= flags;
    D_800A0C20->unk2C = -1;
}

void func_80029CA8(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    gStage.unk4E &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_80029D70(struct S_29F40_0 *obj) {
    u16 mask;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    mask = D_800A0C20->unk20;
    if (mask == (D_800A94FE & mask)) {
        D_800A0C20->unk2C = -1;
    }
}



void func_80029F00(s32 obj) {
    s32 listA;
    s32 listB;

    listA = func_800293C0(D_800A0C20->unk0++);
    listB = func_800293C0(D_800A0C20->unk0++);
    SpawnList_SetLists(listA, listB, func_800293C0(D_800A0C20->unk0++));
    D_800A0C20->unk2C = -1;
}

void func_80029F8C(struct S_29F40_0 *obj) {
    f32 scaleY;
    f32 scaleX;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 200.0f;
    }
    D_800A0C20->unk20 -= 1.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
    if (D_800A0C20->unk20 > 0.0f) {
        scaleX = scaleY = D_800A0C20->unk20;
    } else {
        scaleX = scaleY = 0.0f;
    }
    scaleX -= 100.0f;
    if (scaleX < 0.0f) {
        scaleX = 0.0f;
    }
    AnimPlayer_SpreadJoints(&obj->unk170, scaleX, scaleY);
}

void func_8002A078(struct S_29F40_0 *obj) {
    Obj_AwardGroupBonus(3, gChainBonusScores[gStage.unk70], 0, 0, 1.0f);
    gStage.unk70++;
    if (gStage.unk70 >= 10) {
        gStage.unk70 = 9;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A104(struct S_29F40_0 *obj) {
    u8 kind;
    u32 points;

    kind = *D_800A0C20->unk0++;
    points = *D_800A0C20->unk0++;
    if (obj->unk158 & 0x200000) {
        Obj_AwardGroupBonus(kind, points, 0, 0, 1.0f);
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A290(s32 obj) {
    D_800A94C4 = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_8002A2DC(struct S_29F40_0 *obj) {
    s32 text;
    u8 a;
    u8 b;
    u8 c;
    u8 d;

    text = func_800293C0(D_800A0C20->unk0++);
    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    d = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Ticker_AddMessage((u8 *) text, a, b, c, d);
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A5D0(s32 obj) {
    Ticker_Clear();
    D_800A0C20->unk2C = -1;
}



void func_8002A600(s32 obj) {
    if (D_800A9500 < 2) {
        Stage_PlayMusic(0x14);
    } else {
        Stage_PlayMusic(0x15);
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A654(struct S_29F40_0 *obj) {
    obj->unk154 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002A68C(struct S_29F40_0 *obj) {
    D_800A365D = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002A748(struct S_29F40_0 *obj) {
    obj->unk8 = func_800293C0(D_800A0C20->unk0++);
    obj->unk158 &= ~0x10000000;
    D_800A0C20->unk2C = -1;
}

void func_8002A7AC(struct S_29F40_0 *obj) {
    obj->unk8 = func_800293C0(D_800A0C20->unk0++);
    obj->unk158 |= 0x10000000;
    D_800A0C20->unk2C = -1;
}



void func_8002A80C(struct S_29F40_0 *obj) {
    s32 addr;

    if (obj->unk158 & 0x80000) {
        addr = obj->unk8;
        if (addr != 0) {
            func_80029370(D_800A0C20, addr, obj->unk4);
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A864(struct S_29F40_0 *obj) {
    s32 addr;

    addr = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(addr, obj->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002A8F4(struct S_29F40_0 *obj) {
    D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    D_800A0C20->unk2C = -1;
}

void func_8002A93C(struct S_29F40_0 *obj) {
    D_800A0C20->unk30 = -1;
    D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    D_800A0C20->unk2C = -1;
}

void func_8002A98C(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk30 < 0) {
        D_800A0C20->unk30 = -1;
        D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A9EC(struct S_29F40_0 *obj) {
    D_800A0C20->unk0 = (f32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002AA4C(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (D_800A0C20->unk20 != -1.0f) {
        D_800A0C20->unk20 -= 2.0f;
        if (D_800A0C20->unk20 < 0.0f) {
            D_800A0C20->unk2C = -1;
        }
    }
}



void func_8002AAEC(struct S_29F40_0 *obj) {
    if (!(obj->unk158 & 1)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AB14(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (D_800A0C30.unk82 == D_800A0C20->unk20) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AB94(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    D_800A0C20->unk20 -= (D_800A0C30.unk1D0 < 0) ? -D_800A0C30.unk1D0 : D_800A0C30.unk1D0;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AC3C(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (Obj_CheckGroupBonus(obj, D_800A0C20->unk20) == 1) {
        obj->unk158 |= 0x2000;
        D_800A0C20->unk2C = -1;
    }
}



void func_8002ACD0(s32 obj) {
    if (!(D_800A94FC & 6)) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8002AD00(s32 obj) {
    if (!(D_800A94FC & 8)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AD30(struct S_29F40_0 *obj) {
    struct S_29F40_0 *child;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        obj->unk140.s = (u8) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    child = obj->unk20[obj->unk140.s];
    if (child == NULL || (child->unk158 & 0x880000)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AE34(struct S_29F40_0 *obj) {
    u8 *buf;
    struct S_29F40_0 *parent;
    struct S_29F40_0 *child;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (u8 *) func_800293C8(&obj->unk0, 2);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (u8 *) obj->unk0;
    parent = obj->unk20[buf[0]];
    if (parent == NULL || (child = parent->unk20[buf[1]]) == NULL || (child->unk158 & 0x80000)) {
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B030(struct S_29F40_0 *obj) {
    s16 i;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL) {
                return;
            }
        }
        D_800A0C20->unk2C = -1;
    } else {
        for (i = 0; i < obj->unk34B; i++) {
            if (obj->unk20[i] != NULL && obj->unk20[i]->unk310.unk30 != -1) {
                return;
            }
        }
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B0F8(struct S_29F40_0 *obj) {
    s16 i;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        if (obj->unk1C != NULL) {
            for (i = 0; i < obj->unk1C->unk34B; i++) {
                if (obj->unk1C->unk20[i] != NULL) {
                    return;
                }
            }
        }
        D_800A0C20->unk2C = -1;
    } else {
        if (obj->unk1C != NULL) {
            for (i = 0; i < obj->unk1C->unk34B; i++) {
                if (obj->unk1C->unk20[i] != NULL && obj->unk1C->unk20[i]->unk310.unk30 != -1) {
                    return;
                }
            }
        }
        D_800A0C20->unk2C = -1;
    }
}



void func_8002B1D4(s32 obj) {
    if (D_8009E10A != 0) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B200(struct S_29F40_0 *obj) {
    s16 slot;
    f32 count;

    slot = (u16) *D_800A0C20->unk0++;
    count = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk18[slot] = D_800A0C20->unk0;
    D_800A0C20->unk24[slot] = count;
    D_800A0C20->unk2C = -1;
}

void func_8002B2EC(struct S_29F40_0 *obj) {
    s16 slot;

    slot = (u16) *D_800A0C20->unk0++;
    if (D_800A0C20->unk24[slot] == -1.0f || --D_800A0C20->unk24[slot] > 0.0f) {
        D_800A0C20->unk0 = D_800A0C20->unk18[slot];
    }
    D_800A0C20->unk2C = -1;
}



void func_8002B408(struct S_29F40_0 *obj) {
    D_800A0C20->unk14 = (s32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    D_800A0C20->unk2F = -1;
    D_800A0C20->unk30 = -1;
    D_800A0C20->unk2C = -1;
}

void func_8002B47C(struct S_29F40_0 *obj) {
    s32 i;

    i = obj->unk34C;
    if (i < 0) {
        i = 0;
    }
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[i], obj->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002B50C(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2F != -1) {
        D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
        D_800A0C20->unk31++;
        D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[D_800A0C20->unk2F], obj->unk4);
        D_800A0C20->unk30 = D_800A0C20->unk2F;
        D_800A0C20->unk2F = -1;
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B5BC(struct S_29F40_0 *obj) {
    s16 i;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk2F = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        return;
    }
    for (i = 0; i < obj->unk34B; i++) {
        if (obj->unk20[i] == NULL || obj->unk20[i]->unk310.unk30 == -1) {
            continue;
        }
        D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
        D_800A0C20->unk31++;
        D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[D_800A0C20->unk2F], obj->unk4);
        D_800A0C20->unk30 = D_800A0C20->unk2F;
        D_800A0C20->unk2F = -1;
        break;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002B76C(struct S_29F40_0 *obj) {
    u16 range;
    u16 sel;

    range = *D_800A0C20->unk0++;
    sel = Math_Sqrtf((func_800406E8(0, range) + 1) * (func_800406E8(1, range) + 1)) - 1.0f;
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[sel], obj->unk4);
    D_800A0C20->unk30 = sel;
    D_800A0C20->unk2F = -1;
    D_800A0C20->unk2C = -1;
}

void func_8002B974(struct S_29F40_0 *obj) {
    u8 flag;

    flag = *D_800A0C20->unk0++;
    if (flag) {
        obj->unkC = (s32) D_800A0C20->unk0;
    } else {
        obj->unkC = 0;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002BA3C(struct S_29F40_0 *obj) {
    s32 addr;
    struct S_29F40_0 *parent;
    struct S_29F40_0 *child;
    s16 i;

    addr = func_800293C0(D_800A0C20->unk0++);
    parent = obj->unk1C;
    if (parent != NULL && parent->unkC != 0) {
        func_80029370(&parent->unk310, addr, parent->unk4);
        for (i = 0; i < parent->unk34B; i++) {
            child = parent->unk20[i];
            if (child == NULL) {
                continue;
            }
            Entity_FadeOwned(child, -1);
            if (obj == child) {
                continue;
            }
            if (child->unk158 & 0x80000) {
                continue;
            }
            ObjTask_ClearAll(child);
            if (child->unkC != 0) {
                func_80029370(&child->unk310, child->unkC, child->unk4);
            }
        }
    }
    D_800A0C20->unk2C = -1;
}



void func_8002BB64(struct S_29F40_0 *obj) {
    s32 addr;

    addr = obj->unkC;
    if (addr != 0) {
        func_80029370(D_800A0C20, addr, obj->unk4);
    }
    D_800A0C20->unk2C = -1;
}

void func_8002BBAC(struct S_29F40_0 *obj) {
    Obj_DestroyKind((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_8002BC7C(void) {
    Obj_Destroy();
    D_800A0C20->unk2C = -1;
}

void func_8002BCAC(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        obj->unk140.f = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (obj->unk70.x < obj->unk140.f + D_800A35C4.x && D_800A35C4.x - obj->unk140.f < obj->unk70.x) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002BD38(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        obj->unk140.f = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (obj->unk70.y < obj->unk140.f + D_800A35C4.y && D_800A35C4.y - obj->unk140.f < obj->unk70.y) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8002BDC4(s32 obj) {
    D_8009E10C = obj;
    D_8009E110 = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_8002BE14(struct S_29F40_0 *obj) {
    s32 *buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (s32 *) func_800293C8(&obj->unk0, 8);
        buf[0] = func_800293C0(D_800A0C20->unk0++);
        buf[1] = func_800293C0(D_800A0C20->unk0++);
    }
    if (D_800A9517 >= 4) {
        buf = (s32 *) obj->unk0;
        func_80029370(D_800A0C20, buf[D_800A9517 - 4], obj->unk4);
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002BEE8(struct S_29F40_0 *obj) {
    f32 *buf;
    Vec3 *pos;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (f32 *) func_800293C8(&obj->unk0, 8);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (f32 *) obj->unk0;
    pos = Obj_FindKindPosition(buf[0]);
    if (pos != NULL && obj->unk70.x < buf[1] + pos->x && pos->x - buf[1] < obj->unk70.x) {
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002BFFC(struct S_29F40_0 *obj) {
    f32 *buf;
    Vec3 *pos;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (f32 *) func_800293C8(&obj->unk0, 8);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (f32 *) obj->unk0;
    pos = Obj_FindKindPosition(buf[0]);
    if (pos != NULL && obj->unk70.y < buf[1] + pos->y && pos->y - buf[1] < obj->unk70.y) {
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002C110(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    obj->unk158 |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C1C8(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    obj->unk158 &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C284(struct S_29F40_0 *obj) {
    u32 flags;
    s16 i;
    struct S_29F40_0 *child;

    flags = *D_800A0C20->unk0++;
    obj->unk158 |= flags;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk158 |= flags;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002C394(struct S_29F40_0 *obj) {
    u32 flags;
    s16 i;
    struct S_29F40_0 *child;

    flags = *D_800A0C20->unk0++;
    obj->unk158 &= ~flags;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk158 &= ~flags;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002C4A8(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    obj->unk164 |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C560(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    obj->unk164 &= ~flags;
    D_800A0C20->unk2C = -1;
}



void func_8002C61C(struct S_29F40_0 *obj) {
    obj->unk16C = 0;
    obj->unk158 |= 1;
    D_800A0C20->unk2C = -1;
}



void func_8002C640(s32 obj) {
    Stage_Clear();
    if ((s32) D_800A9517 > 0) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002C680(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    AnimPlayer_SetTranslationScale(&obj->unk170, value);
    obj->unk158 |= 0x20000000;
    D_800A0C20->unk2C = -1;
}

void func_8002C6E8(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    gStage.unk4C |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C7AC(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    gStage.unk4C &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C874(struct S_29F40_0 *obj) {
    gStage.unk2C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk4C |= 0x100;
    D_800A0C20->unk2C = -1;
}



void func_8002C8C0(s32 obj) {
    gStage.unk4C &= 0xFEFF;
    D_800A0C20->unk2C = -1;
}

void func_8002C8EC(struct S_29F40_0 *obj) {
    u8 r;
    u8 g;
    u8 b;
    s32 color;

    r = *D_800A0C20->unk0++;
    g = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    color = GPACK_RGBA5551(r, g, b, 1);
    gStage.unk48 = (color << 16) | color;
    gStage.unk4C |= 0x200;
    D_800A0C20->unk2C = -1;
}



void func_8002CB14(s32 obj) {
    gStage.unk4C &= 0xFDFF;
    D_800A0C20->unk2C = -1;
}

void func_8002CB40(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    gStage.unk54 |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002CC04(struct S_29F40_0 *obj) {
    u16 mask;
    u16 set;

    mask = *D_800A0C20->unk0++;
    set = *D_800A0C20->unk0++;
    if (mask == (mask & gStage.unk54)) {
        gStage.unk54 |= set;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002CD70(struct S_29F40_0 *obj) {
    u16 mask;
    u16 set;

    mask = *D_800A0C20->unk0++;
    set = *D_800A0C20->unk0++;
    if (!(mask & gStage.unk54)) {
        gStage.unk54 |= set;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002CEDC(struct S_29F40_0 *obj) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    gStage.unk54 &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_8002CFA4(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        osSetTime(0);
    } else {
        gStage.unk18 = D_800A9C70;
        gStage.unk4C &= ~0x80;
        gStage.unk4C |= 0x4000;
        D_800A0C20->unk2C = -1;
    }
}



void func_8002D02C(s32 obj) {
    gStage.unk4C |= 0x80;
    D_800A0C20->unk2C = -1;
}

void func_8002D058(struct S_29F40_0 *obj) {
    gStage.unk58 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk5A = gStage.unk58;
    gStage.unk5C = (gStage.unk69 * 15 + D_800A3649 * 10) * 60 + 900;
    gStage.unk4E |= 0x80;
    D_800A0C20->unk2C = -1;
}



void func_8002D164(s32 obj) {
    gStage.unk4E &= 0xFF7F;
    D_800A0C20->unk2C = -1;
}

void func_8002D190(struct S_29F40_0 *obj) {
    gStage.unk30.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk30.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk30.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk3C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk3C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk3C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk6C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gStage.unk4E |= 0x100;
    D_800A0C20->unk2C = -1;
}

void func_8002D304(struct S_29F40_0 *obj) {
    obj->unk64.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (obj->unk158 & 0x40) {
        obj->unk64.x = -obj->unk64.x;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002D398(struct S_29F40_0 *obj) {
    f32 range;
    f32 scale;

    range = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.x += func_800406E8(1, range) * scale;
    D_800A0C20->unk2C = -1;
}

void func_8002D428(struct S_29F40_0 *obj) {
    f32 range;
    f32 scale;

    range = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.y += func_800406E8(1, range) * scale;
    D_800A0C20->unk2C = -1;
}

void func_8002D4B8(struct S_29F40_0 *obj) {
    f32 range;
    f32 scale;

    range = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.z += func_800406E8(1, range) * scale;
    D_800A0C20->unk2C = -1;
}

void func_8002D548(struct S_29F40_0 *obj) {
    obj->unk7C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk7C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk7C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Obj_MirrorVector(obj, &obj->unk7C);
    D_800A0C20->unk2C = -1;
}

void func_8002D5E4(struct S_29F40_0 *obj) {
    obj->unk88.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk88.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk88.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Obj_MirrorVector(obj, &obj->unk88);
    D_800A0C20->unk2C = -1;
}

void func_8002D680(struct S_29F40_0 *obj) {
    u32 kind;
    struct S_D_80070380 *kindInfo;

    kind = *D_800A0C20->unk0++;
    kindInfo = &gObjKinds[kind];
    if (kindInfo->unk24 != 0) {
        obj->unk170 = Model_LoadCompressed(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    } else {
        obj->unk170 = Model_LoadRaw(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    }
    obj->unk168 = kind;
    obj->unk180 = kindInfo->unk14;
    obj->unk182 = -1;
    obj->unk15C = kindInfo->unkC;
    obj->unk160 = kindInfo->unk10;
    obj->unk158 |= 0x40000000;
    if (obj->unk168 == 0x8F && obj->unk34A == 10) {
        obj->unk160 = 1500;
    }
    obj->unk160 = Obj_ScaleHitPoints(obj->unk168, obj->unk160);
    D_800A0C20->unk2C = -1;
}

void func_8002D850(struct S_29F40_0 *obj) {
    u32 kind;
    struct S_D_80070380 *kindInfo;

    kind = *D_800A0C20->unk0++;
    kindInfo = &gObjKinds[kind];
    if (obj->unk170 != NULL) {
        Model_Free(obj->unk170);
    }
    if (kindInfo->unk24 != 0) {
        obj->unk170 = Model_LoadCompressed(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    } else {
        obj->unk170 = Model_LoadRaw(kindInfo->unk0, kindInfo->unk4, kindInfo->unk8);
    }
    obj->unk168 = kind;
    obj->unk180 = kindInfo->unk14;
    obj->unk182 = -1;
    obj->unk158 |= 0x40000000;
    D_800A0C20->unk2C = -1;
}

void func_8002D9D0(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (obj->unk158 & 0x40) {
        value = -value;
    }
    obj->unk64.x = Camera_SolveScreenX(&obj->unk64, value);
    D_800A0C20->unk2C = -1;
}

void func_8002DA40(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.y = Camera_SolveScreenY(&obj->unk64, value);
    D_800A0C20->unk2C = -1;
}

void func_8002DA9C(struct S_29F40_0 *obj) {
    u8 flag;
    f32 coord;

    coord = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    coord *= ((func_800406E8(1, 1000) < 0) ? -func_800406E8(1, 1000) : func_800406E8(1, 1000)) / 1000.0f;
    if (flag) {
        coord *= (func_800406E8(1, -100) < 0) ? -1 : 1;
    }
    if (obj->unk158 & 0x40) {
        coord = -coord;
    }
    obj->unk64.x = Camera_SolveScreenX(&obj->unk64, coord);
    D_800A0C20->unk2C = -1;
}

void func_8002DC38(struct S_29F40_0 *obj) {
    u8 flag;
    f32 coord;

    coord = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    coord *= ((func_800406E8(1, 1000) < 0) ? -func_800406E8(1, 1000) : func_800406E8(1, 1000)) / 1000.0f;
    if (flag) {
        coord *= (func_800406E8(1, -100) < 0) ? -1 : 1;
    }
    obj->unk64.y = Camera_SolveScreenY(&obj->unk64, coord);
    D_800A0C20->unk2C = -1;
}

void func_8002DDC0(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.z = 200.0f + value;
    D_800A0C20->unk2C = -1;
}

void func_8002DDFC(struct S_29F40_0 *obj) {
    Vec3 offset;

    offset = obj->unk94;
    if (obj->unk158 & 0x40) {
        offset.x = -offset.x;
    }
    obj->unk64.x += obj->unk34C * offset.x;
    obj->unk64.y += obj->unk34C * offset.y;
    obj->unk64.z += obj->unk34C * offset.z;
    D_800A0C20->unk2C = -1;
}

void func_8002DE98(struct S_29F40_0 *obj) {
    u8 flag;
    Vec3 delta;
    Vec3 *dst;

    delta.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    delta.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    delta.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    Obj_MirrorVector(obj, &delta);
    if (obj->unk158 & 0x20010) {
        dst = &obj->unk88;
    } else if (flag) {
        dst = &obj->unk88;
    } else {
        dst = &obj->unk7C;
    }
    dst->x += obj->unk34C * delta.x;
    dst->y += obj->unk34C * delta.y;
    dst->z += obj->unk34C * delta.z;
    D_800A0C20->unk2C = -1;
}

void func_8002E060(struct S_29F40_0 *obj) {
    obj->unk14C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk14C *= 2;
    D_800A0C20->unk2C = -1;
}

void func_8002E0AC(struct S_29F40_0 *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *D_800A0C20->unk0++;
    axis1 = *D_800A0C20->unk0++;
    axis2 = *D_800A0C20->unk0++;
    Math_SetAxisOrder(obj->unk344, axis0, axis1, axis2);
    D_800A0C20->unk2C = -1;
}

void func_8002E2C4(struct S_29F40_0 *obj) {
    obj->unk64.x += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.y += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk64.z += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002E354(struct S_29F40_0 *obj) {
    f32 delta[3];

    delta[0] = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    delta[1] = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    delta[2] = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (obj->unk158 & 0x40) {
        delta[0] = -delta[0];
    }
    obj->unk64.x += delta[0];
    obj->unk64.y += delta[1];
    obj->unk64.z += delta[2];
    D_800A0C20->unk2C = -1;
}

void func_8002E414(struct S_29F40_0 *obj) {
    obj->unk7C.x += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk7C.y += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk7C.z += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002E4A4(struct S_29F40_0 *obj) {
    obj->unk88.x += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk88.y += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk88.z += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002E534(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_4 *tween;
    struct S_D_80076410 *start;

    D_800A0C30.unk74 = 0.0f;
    func_80040480(1, 0x1105);
    Entity_DestroyAll();
    if (D_800A9500 > 0 && D_800A9500 < 13) {
        start = &D_80076410[D_800A9500 - 1];
        D_800A0C30.unk1D0 = start->unk0;
        D_800A0C30.unk70 = start->unk4;
        D_800A0C30.unkF0 = start->unk8;
        D_800A0C30.unkF4 = start->unkC;
        D_800A0C30.unkF8 = start->unk10;
        D_800A0C30.unk82 = start->unk20;
        func_8003A680(start->unk22, start->unk23, start->unk24);
        D_800A3580.unk44.x = start->unk14.x;
        D_800A3580.unk44.y = start->unk14.y;
        D_800A3580.unk44.z = start->unk14.z;
        tween = D_800A100C;
        for (i = 0; i < 17; i++, tween++) {
            if (i != 1 && tween->unk0 != -2.0f) {
                tween->unk0 = -2.0f;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002E674(struct S_29F40_0 *obj) {
    u8 keepX;
    u8 keepY;
    u8 keepZ;

    keepX = *D_800A0C20->unk0++;
    keepY = *D_800A0C20->unk0++;
    keepZ = *D_800A0C20->unk0++;
    Obj_SetMirror(&obj->unk344[3], keepX, keepY, keepZ);
    D_800A0C20->unk2C = -1;
}

void func_8002E88C(struct S_29F40_0 *obj) {
    s8 count;

    count = (u32) *D_800A0C20->unk0++;
    if (obj->unk18 == NULL || count != obj->unk34D) {
        if (obj->unk18 != NULL) {
            Mem_FreeDeferred((s32) obj->unk18);
        }
        obj->unk18 = (struct S_29F40_5 *) func_8003ECB4(count * 0x1C);
        obj->unk34D = count;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002E9B4(struct S_29F40_0 *obj) {
    s8 i;
    struct S_29F40_5 *thruster;

    i = (u32) *D_800A0C20->unk0++;
    thruster = &obj->unk18[i];
    thruster->unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    thruster->unk4 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    thruster->unk8 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    thruster->unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    thruster->unk18 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    thruster->unk10 = 0.0f;
    thruster->unk14 = 6.0f;
    D_800A0C20->unk2C = -1;
}

void func_8002EBB0(struct S_29F40_0 *obj) {
    u8 i;

    i = *D_800A0C20->unk0++;
    obj->unk18[i].unk18 |= 8;
    D_800A0C20->unk2C = -1;
}

void func_8002EC80(struct S_29F40_0 *obj) {
    s16 value;

    value = *D_800A0C20->unk0++;
    if (value != -1) {
        Sound_Play(value);
    }
    obj->unk158 |= 0x100;
    D_800A0C20->unk2C = -1;
}



void func_8002ED04(struct S_29F40_0 *obj) {
    obj->unk158 &= ~0x100;
    D_800A0C20->unk2C = -1;
}

void func_8002ED28(struct S_29F40_0 *obj) {
    obj->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002ED60(struct S_29F40_0 *obj) {
    obj->unk10 = func_8003ECB4(sizeof(struct S_29F40_13));
    obj->unk10->unk8 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk10->unk9 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk10->unk4 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk10->unkA = 0;
    obj->unk10->unkB = 0;
    obj->unk10->unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_8002EFA8(struct S_29F40_0 *obj) {
    struct S_29F40_14 *def;
    struct S_29F40_14 *buf;
    struct S_29F40_0 *child;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        def = (struct S_29F40_14 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
        buf = (struct S_29F40_14 *) func_800293C8(&obj->unk0, sizeof(struct S_29F40_14));
        buf->unk2C = *D_800A0C20->unk0++;
        buf->unk2D = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk2A = def->unk6;
        buf->unk28 = 0;
        memcpy(buf, def, 0x28);
        if (buf->unk2C) {
            buf->unk14 = obj->unk94;
        }
        if ((def->unk24 & 4) && obj != (struct S_29F40_0 *) D_800A0C30.unk8C) {
            buf->unk22 = obj->unk166;
        }
    }
    buf = (struct S_29F40_14 *) obj->unk0;
    if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
        buf->unk28 = 100;
        buf->unk2A = -1;
    }
    buf->unk28 -= 2;
    while (buf->unk28 < 0) {
        if ((gStage.unk4E & 0x200) && (gStage.unk4E & 0x10)) {
            buf->unk28 = 100;
            buf->unk2A = -1;
            break;
        }
        child = (struct S_29F40_0 *) Obj_Spawn(buf);
        if (child == NULL) {
            buf->unk28 = buf->unk20;
            break;
        }
        if (buf->unk2C) {
            if (obj->unk158 & 0x2000000) {
                child->unk64 = obj->unk70;
            } else {
                child->unk64 = obj->unk64;
            }
        }
        if (obj->unk10 != NULL) {
            child->unk1C = obj;
        }
        if (buf->unk2D && obj->unk20 != NULL) {
            Obj_AddChild(obj, child);
        }
        child->unk158 |= obj->unk158 & 0x40;
        child->unk34C = buf->unk6 - buf->unk2A;
        buf->unk2A--;
        if (buf->unk2A > 0) {
            buf->unk28 = buf->unk20;
        } else {
            buf->unk2A = -1;
            break;
        }
        buf->unk28 -= 2;
    }
    if (buf->unk2A == -1) {
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002F38C(struct S_29F40_0 *obj) {
    s32 addr;
    struct S_29F40_0 *child;
    struct S_29F40_0 *parent;
    u8 flag;

    addr = func_800293C0(D_800A0C20->unk0++);
    flag = *D_800A0C20->unk0++;
    child = Obj_Spawn(func_80029340(addr, obj->unk4));
    if (child != NULL) {
        child->unk64 = obj->unk64;
        if (flag) {
            child->unk64 = obj->unk70;
            parent = obj->unk1C;
            if (parent != NULL) {
                child->unk7C = parent->unk7C;
                child->unk88 = parent->unk7C;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002F50C(struct S_29F40_0 *obj) {
    Obj_UpdateMatrix(obj);
    obj->unk64 = obj->unk70;
    obj->unk158 &= ~4;
    D_800A0C20->unk2C = -1;
}

void func_8002F568(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_0 *child;

    Obj_UpdateMatrix(obj);
    obj->unk64 = obj->unk70;
    obj->unk158 &= ~4;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk64.x = 0.0f;
                child->unk64.y = 0.0f;
                child->unk64.z = 0.0f;
                child->unk158 &= ~4;
                child->unk94.x = 0.0f;
                child->unk94.y = 0.0f;
                child->unk94.z = 0.0f;
                child->unk158 |= 0x4000000;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002F644(struct S_29F40_0 *obj) {
    if ((obj->unk158 & 0x04000000) && obj->unk1C != NULL) {
        obj->unk7C.x += obj->unk1C->unk7C.x;
        obj->unk7C.y += obj->unk1C->unk7C.y;
        obj->unk7C.z += obj->unk1C->unk7C.z;
        obj->unk88 = obj->unk7C;
    }
    obj->unk64 = obj->unk70;
    obj->unk158 &= ~0x04000000;
    D_800A0C20->unk2C = -1;
}

void func_8002F6E8(struct S_29F40_0 *obj) {
    obj->unk34A = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002F7A0(struct S_29F40_0 *obj) {
    obj->unkB8.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unkB8.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unkB8.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}



void func_8002F818(struct S_29F40_0 *obj) {
    obj->unkB8.z = 200.0f - (obj->unk70.z - obj->unkB8.z);
    D_800A0C20->unk2C = -1;
}

void func_8002F848(struct S_29F40_0 *obj) {
    obj->unkC4.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unkC4.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unkC4.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002F8C0(struct S_29F40_0 *obj) {
    Vec3 offset;

    offset = obj->unk94;
    if (obj->unk158 & 0x40) {
        offset.x = -offset.x;
    }
    obj->unk64.x += offset.x;
    obj->unk64.y += offset.y;
    obj->unk64.z += offset.z;
    D_800A0C20->unk2C = -1;
}

void func_8002F944(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (Camera_SolveScreenX(&obj->unk64, value) < D_800A35C4.x) {
        obj->unk158 |= 0x40;
    }
    D_800A0C20->unk2C = -1;
}



void func_8002F9C0(struct S_29F40_0 *obj) {
    if (obj->unk70.x < D_800A35C4.x) {
        obj->unk158 ^= 0x40;
    }
    D_800A0C20->unk2C = -1;
}



void func_8002F9FC(struct S_29F40_0 *obj) {
    obj->unk64.x = D_800A35C4.x;
    D_800A0C20->unk2C = -1;
}



void func_8002FA1C(struct S_29F40_0 *obj) {
    obj->unk64.y = D_800A35C4.y;
    D_800A0C20->unk2C = -1;
}

void func_8002FA3C(struct S_29F40_0 *obj) {
    obj->unk158 &= ~2;
    obj->unk158 |= 0x1000000;
    D_800A0C20->unk2C = -1;
}

void func_8002FA6C(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_0 *child;

    obj->unk150 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk164 |= 2;
    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL) {
                child->unk150 = obj->unk150;
                child->unk164 |= 2;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002FB10(struct S_29F40_0 *obj) {
    obj->unk164 |= 1;
    gObjPool.unkD52C = 0x3840;
    gObjPool.unkD52E = 0;
    gObjPool.unkD530 = 0;
    D_800A0C20->unk2C = -1;
}



void func_8002FB4C(struct S_29F40_0 *obj) {
    obj->unk164 &= 0xFFFE;
    D_800A0C20->unk2C = -1;
}

void func_8002FB6C(struct S_29F40_0 *obj) {
    u8 flag;
    f32 duration;
    Vec3 rate;
    struct S_29F40_8 *dst;

    duration = *D_800A0C20->unk0++;
    rate.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rate.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rate.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    Obj_MirrorVector(obj, &rate);
    if (obj->unk158 & 0x20010) {
        dst = &obj->unkD0[1];
    } else if (flag) {
        dst = &obj->unkD0[1];
    } else {
        dst = &obj->unkD0[0];
    }
    dst->unk0.x = rate.x;
    dst->unk0.y = rate.y;
    dst->unk0.z = rate.z;
    dst->unkC = duration;
    D_800A0C20->unk2C = -1;
}

void func_8002FD08(struct S_29F40_0 *obj) {
    u8 flag;
    struct S_29F40_8 key;
    s16 i;

    key.unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    key.unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    key.unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    key.unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    obj->unk148 = 0.0f;
    for (i = 2; i < 5; i++) {
        obj->unkD0[i + 2].unk0.x = obj->unk64.x;
        obj->unkD0[i + 2].unk0.y = obj->unk64.y;
        obj->unkD0[i + 2].unk0.z = obj->unk64.z;
        obj->unkD0[i + 2].unkC = 0.0f;
    }
    obj->unkD0[4].unkC = -1.0f;
    func_80029508(obj, &key, flag);
    D_800A0C20->unk2C = -1;
}

void func_8002FEA0(struct S_29F40_0 *obj) {
    s16 i;
    u8 flag;
    struct S_29F40_8 key;
    f32 vals[4];
    f32 times[4];

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        key.unkC = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        key.unk0.x = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        key.unk0.y = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        key.unk0.z = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        flag = *D_800A0C20->unk0++;
        func_80029508(obj, &key, flag);
        D_800A0C20->unk20 = obj->unkD0[4].unkC - obj->unkD0[3].unkC;
    }
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
        return;
    }
    obj->unk148 += 2.0f;
    for (i = 0; i < 4; i++) {
        times[i] = obj->unkD0[i + 2].unkC;
    }
    for (i = 0; i < 4; i++) {
        vals[i] = obj->unkD0[i + 2].unk0.x;
    }
    obj->unk64.x = Spline_Interpolate(vals, times, obj->unk148);
    for (i = 0; i < 4; i++) {
        vals[i] = obj->unkD0[i + 2].unk0.y;
    }
    obj->unk64.y = Spline_Interpolate(vals, times, obj->unk148);
    for (i = 0; i < 4; i++) {
        vals[i] = obj->unkD0[i + 2].unk0.z;
    }
    obj->unk64.z = Spline_Interpolate(vals, times, obj->unk148);
}



void func_80030160(struct S_29F40_0 *obj) {
    ObjTask_ClearAll();
    obj->unkD0[0].unk0.x = 0.0f;
    obj->unkD0[0].unk0.y = 0.0f;
    obj->unkD0[0].unk0.z = 0.0f;
    obj->unkD0[1].unk0.x = 0.0f;
    obj->unkD0[1].unk0.y = 0.0f;
    obj->unkD0[1].unk0.z = 0.0f;
    obj->unkD0[0].unkC = -2.0f;
    obj->unkD0[1].unkC = -2.0f;
    D_800A0C20->unk2C = -1;
}

void func_800301C0(struct S_29F40_0 *obj) {
    u8 useHeading;
    Vec3 *angles;
    struct S_29F40_8 *rate;

    useHeading = *D_800A0C20->unk0++;
    if (obj->unk158 & 0x20010) {
        angles = &obj->unk88;
        rate = &obj->unkD0[1];
    } else if (useHeading != 0) {
        angles = &obj->unk88;
        rate = &obj->unkD0[1];
    } else {
        angles = &obj->unk7C;
        rate = &obj->unkD0[0];
    }
    obj->unk1A0 = 0.0f;
    obj->unk184 = *angles;
    obj->unk194.x = rate->unk0.x;
    obj->unk194.y = rate->unk0.y;
    obj->unk194.z = rate->unk0.z;
    D_800A0C20->unk2C = -1;
}

void func_800302E4(struct S_29F40_0 *obj) {
    u8 flag;
    Vec3 target;
    Vec3 *dst;

    target.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    target.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    target.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    Obj_MirrorVector(obj, &target);
    if (obj->unk158 & 0x20010) {
        dst = &obj->unk88;
        *dst = obj->unk7C;
    } else if (flag) {
        dst = &obj->unk88;
    } else {
        dst = &obj->unk7C;
    }
    obj->unk1C4 = 0.0f;
    obj->unk1A8 = dst;
    obj->unk1B8 = target;
    D_800A0C20->unk2C = -1;
}

void func_80030488(struct S_29F40_0 *obj) {
    obj->unk1E8 = 0.0f;
    obj->unk1CC = obj->unkAC;
    D_800A0C20->unk2C = -1;
}

void func_800304BC(struct S_29F40_0 *obj) {
    obj->unk1F0[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk1F0[0].unk20 = 0.0f;
    obj->unk1F0[0].unk0.x = obj->unk144;
    obj->unk1F0[0].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80030524(struct S_29F40_0 *obj) {
    struct S_29F40_2 *e = &obj->unk1F0[1];

    e->unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk10.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk10.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk20 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk1C = e->unk0.z = e->unk0.y = e->unk0.x = 0.0f;
    if (e->unk20 == 0.0f) {
        e->unk1C = -1.0f;
    }
    if (obj->unk158 & 0x40) {
        e->unk10.x *= -1.0f;
        e->unk10.y *= -1.0f;
        e->unk10.z *= -1.0f;
    }
    D_800A0C20->unk2C = -1;
}

void func_80030638(struct S_29F40_0 *obj) {
    obj->unk1F0[2].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk1F0[2].unk20 = 0.0f;
    obj->unk1F0[2].unk0.x = obj->unk64.z;
    obj->unk1F0[2].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk1F0[2].unk10.x += 200.0f;
    D_800A0C20->unk2C = -1;
}

void func_800306B4(struct S_29F40_0 *obj) {
    obj->unk2A4[0].unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2A4[0].unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2A4[0].unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2A4[0].unk1C = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80030734(struct S_29F40_0 *obj) {
    obj->unk2A4[1].unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2A4[1].unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2A4[1].unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2A4[1].unk1C = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800307B4(struct S_29F40_0 *obj) {
    obj->unk2EC = (u8) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk308 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk2FC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk174.x = 0.0f;
    obj->unk174.y = obj->unk308;
    obj->unk174.z = obj->unk2FC;
    obj->unk2FC = -obj->unk2FC;
    obj->unk182 = obj->unk2EC;
    D_800A0C20->unk2C = -1;
}

void func_800308D4(struct S_29F40_0 *obj) {
    s16 count;
    struct S_D_800A9470 *tmpl;
    s16 i;

    count = (u16) *D_800A0C20->unk0++;
    tmpl = (struct S_D_800A9470 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80030A48(struct S_29F40_0 *obj) {
    s16 count;
    s16 i;
    struct S_D_800A9470 *tmpl;
    struct S_45860_2 anim;

    count = (u16) *D_800A0C20->unk0++;
    tmpl = (struct S_D_800A9470 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    anim.unk0 = (struct S_23060_2 *) &obj->unk170;
    anim.unk4 = obj->unk24;
    anim.unk8 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, &anim, 0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80030C74(struct S_29F40_0 *obj) {
    struct S_29F40_11 *burst;

    obj->unk25C.unk1C = 0.0f;
    obj->unk25C.unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk25C.unkA = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk25C.unkB = obj->unk25C.unkA;
    burst = &obj->unk25C;
    burst->unk0 = func_800293C0(D_800A0C20->unk0++);
    burst->unk0 = func_80029340(burst->unk0, obj->unk4);
    burst->unk4 = burst->unk0;
    burst->unk20 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    burst->unk8 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80030E14(struct S_29F40_0 *obj) {
    s16 count;
    s32 addr;
    u16 flags;
    struct S_D_800A9470 *tmpl;
    s16 i;

    count = (u16) *D_800A0C20->unk0++;
    addr = func_800293C0(D_800A0C20->unk0++);
    flags = *D_800A0C20->unk0++;
    tmpl = (struct S_D_800A9470 *) func_80029340(addr, obj->unk4);
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, flags);
    }
    D_800A0C20->unk2C = -1;
}

void func_80031034(struct S_29F40_0 *obj) {
    struct S_29F40_15 *volley;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 0.0f;
        volley = (struct S_29F40_15 *) func_800293C8(&obj->unk0, sizeof(struct S_29F40_15));
        volley->unk16 = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk0 = (struct S_D_800A9470 *) func_800293C0(D_800A0C20->unk0++);
        volley->unk0 = (struct S_D_800A9470 *) func_80029340((u32) volley->unk0, obj->unk4);
        volley->unk14 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk4 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk8 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unkC = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk10 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    volley = (struct S_29F40_15 *) obj->unk0;
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        memcpy(&gSpawnTemplate, volley->unk0, sizeof(struct S_D_800A9470));
        gSpawnTemplate.unk18 *= volley->unk8;
        gSpawnTemplate.unk0.z = func_800406E8(1, volley->unk14) + volley->unk4;
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
        volley->unk8 += volley->unkC;
        D_800A0C20->unk20 = volley->unk10;
        volley->unk16--;
        if (volley->unk16 <= 0) {
            func_800293F4(&obj->unk0);
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_800312F8(struct S_29F40_0 *obj) {
    s16 count;
    struct S_D_800A9470 *tmpl;
    s16 i;

    count = (u16) *D_800A0C20->unk0++;
    tmpl = (struct S_D_800A9470 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    if (Math_Sqrtf(Math_Vec3DistSq((struct S_56E60_0 *) &obj->unk70, (struct S_56E60_0 *) &D_800A35C4)) > 80.0f) {
        for (i = 0; i < count; i++, tmpl++) {
            memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
            Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800314A0(struct S_29F40_0 *obj) {
    Entity_FadeOwned(obj, -1);
    D_800A0C20->unk2C = -1;
}

void func_800314D0(struct S_29F40_0 *obj) {
    u8 group;

    group = *D_800A0C20->unk0++;
    if (obj->unk1C != NULL) {
        Entity_FadeOwned(obj->unk1C, group);
    }
    D_800A0C20->unk2C = -1;
}

void func_800315B0(struct S_29F40_0 *obj) {
    u8 group;

    group = *D_800A0C20->unk0++;
    Entity_FadeOwned(obj, group);
    D_800A0C20->unk2C = -1;
}



void func_80031680(struct S_29F40_0 *obj) {
    obj->unk25C.unk1C = -1.0f;
    D_800A0C20->unk2C = -1;
}

void func_800316A0(struct S_29F40_0 *obj) {
    s16 selector;
    s16 anim;
    f32 frame;

    selector = *D_800A0C20->unk0++;
    anim = (u16) *D_800A0C20->unk0++;
    frame = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (selector != 0) {
        sCutsceneShip.unk6EC.x = frame;
        sCutsceneShip.unk6FA = anim;
        sCutsceneShip.unk6EC.z = 0.0f;
        AnimPlayer_Update(&sCutsceneShip.unk6E8);
        sCutsceneShip.unk6FA = -1;
    } else {
        obj->unk174.x = frame;
        obj->unk182 = anim;
        obj->unk174.z = 0.0f;
        AnimPlayer_Update(&obj->unk170);
        obj->unk182 = -1;
    }
    D_800A0C20->unk2C = -1;
}

void func_80031818(struct S_29F40_0 *obj) {
    s16 selector;
    s16 anim;
    f32 frame;
    f32 b;
    f32 speed;

    selector = *D_800A0C20->unk0++;
    anim = (u16) *D_800A0C20->unk0++;
    frame = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    speed = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (selector != 0) {
        sCutsceneShip.unk6EC.x = frame;
        sCutsceneShip.unk6EC.y = b;
        sCutsceneShip.unk6EC.z = speed;
        sCutsceneShip.unk6FA = anim;
    } else {
        obj->unk174.x = frame;
        obj->unk174.y = b;
        obj->unk174.z = speed;
        obj->unk182 = anim;
    }
    D_800A0C20->unk2C = -1;
}

void func_80031960(struct S_29F40_0 *obj) {
    s16 index;
    s16 anim;
    f32 frame;
    struct S_29F40_9 *point;

    index = *D_800A0C20->unk0++;
    anim = (u16) *D_800A0C20->unk0++;
    frame = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    point = &D_800A0C30.unk10[index];
    point->unk12 = anim;
    point->unk4.x = frame;
    point->unk4.z = 0.0f;
    AnimPlayer_Update(point);
    point->unk12 = -1;
    D_800A0C20->unk2C = -1;
}

void func_80031A9C(struct S_29F40_0 *obj) {
    s16 index;
    s16 anim;
    f32 frame;
    f32 b;
    f32 speed;
    struct S_29F40_9 *point;

    index = *D_800A0C20->unk0++;
    anim = (u16) *D_800A0C20->unk0++;
    frame = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    speed = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    point = &D_800A0C30.unk10[index];
    point->unk12 = anim;
    point->unk4.x = frame;
    point->unk4.y = b;
    point->unk4.z = speed;
    D_800A0C20->unk2C = -1;
}

void func_80031BD4(struct S_29F40_0 *obj) {
    obj->unk280.unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk174.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk182 = -1;
    obj->unk174.z = 0.0f;
    obj->unk280.unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk280.unk20 = obj->unk280.unk1C;
    AnimPlayer_SavePose(&obj->unk170);
    D_800A0C20->unk2C = -1;
}

void func_80031D0C(struct S_29F40_0 *obj) {
    s32 offset;
    Vec3 start;

    offset = func_800293C0(D_800A0C20->unk0++);
    start.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    start.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    start.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8003A6BC(offset, &start);
    D_800A0C20->unk2C = -1;
}

void func_80031DBC(struct S_29F40_0 *obj) {
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    s16 fogNear;
    s16 fogFar;

    red = *D_800A0C20->unk0++;
    green = *D_800A0C20->unk0++;
    blue = *D_800A0C20->unk0++;
    alpha = *D_800A0C20->unk0++;
    fogNear = (u16) *D_800A0C20->unk0++;
    fogFar = (u16) *D_800A0C20->unk0++;
    Gfx_SetFog(red, green, blue, alpha, fogNear, fogFar);
    D_800A0C20->unk2C = -1;
}

void func_800321A8(struct S_29F40_0 *obj) {
    D_800A0C30.unk3DC[0].unk18 = D_800A0C30.unk1D0;
    D_800A0C30.unk3DC[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[0].unk20 = 0.0f;
    D_800A0C30.unk3DC[0].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80032214(struct S_29F40_0 *obj) {
    obj->unk88.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk88.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk88.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[1].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_800322CC(struct S_29F40_0 *obj) {
    u8 flag;

    D_800A0C30.unk3DC[2].unk18 = D_800A0C30.unk114;
    D_800A0C30.unk3DC[2].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[2].unk20 = 0.0f;
    D_800A0C30.unk3DC[2].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[2].unk24 = D_800A0C30.unk108;
    if (flag) {
        D_800A0C30.unk80 |= 1;
    } else {
        D_800A0C30.unk80 &= ~1;
    }
    D_800A0C20->unk2C = -1;
}

void func_800323F8(struct S_29F40_0 *obj) {
    D_800A0C30.unk3DC[3].unk18 = D_800A0C30.unk10C;
    D_800A0C30.unk3DC[3].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[3].unk20 = 0.0f;
    D_800A0C30.unk3DC[3].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80032464(struct S_29F40_0 *obj) {
    u8 flag;

    D_800A0C30.unk3DC[4].unk18 = D_800A0C30.unk11C;
    D_800A0C30.unk3DC[4].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[4].unk20 = 0.0f;
    D_800A0C30.unk3DC[4].unk28 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[4].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[4].unk2C = D_800A0C30.unk110;
    D_800A0C30.unk78 = D_800A0C30.unk10C;
    if (flag) {
        D_800A0C30.unk80 |= 2;
    } else {
        D_800A0C30.unk80 &= ~2;
    }
    D_800A0C20->unk2C = -1;
}

void func_800325B4(struct S_29F40_0 *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *D_800A0C20->unk0++;
    axis1 = *D_800A0C20->unk0++;
    axis2 = *D_800A0C20->unk0++;
    func_8003A680(axis0, axis1, axis2);
    D_800A0C20->unk2C = -1;
}

void func_800327C4(struct S_29F40_0 *obj) {
    s16 flags;
    s16 kind;
    s32 addr;
    s32 listA;
    s32 listB;
    s32 listC;

    kind = (u16) *D_800A0C20->unk0++;
    addr = func_800293C0(D_800A0C20->unk0++);
    listA = func_800293C0(D_800A0C20->unk0++);
    listB = func_800293C0(D_800A0C20->unk0++);
    listC = func_800293C0(D_800A0C20->unk0++);
    flags = 0;
    switch (kind) {
    case 4:
        if (!(gStage.unk54 & 8)) {
            flags = 1;
        } else {
            gStage.unk74 |= 1;
            gStage.unk4E |= 1;
        }
        break;
    case 5:
        if (!(gStage.unk54 & 0x100)) {
            flags = 2;
        } else {
            gStage.unk74 |= 2;
            gStage.unk4E |= 1;
        }
        break;
    case 6:
        if (!(gStage.unk54 & 0x8000) && (gStage.unk54 & 0x7C00) == 0x7C00) {
            flags = 4;
            gStage.unk74 |= 4;
            gStage.unk4E |= 1;
        }
        break;
    }
    if (flags) {
        gStage.unk52 |= flags;
        func_80029370(D_800A0C20, addr, D_800A0C34);
        SpawnList_SetLists(listA, listB, listC);
    }
    D_800A0C20->unk2C = -1;
}

void func_80032A18(struct S_29F40_0 *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;

    duration = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    nodeIndex = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    offset = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = D_800A0C30.unk82;
    }
    node = &D_800A0C30.unk14[nodeIndex];
    D_800A1114 = D_800A0C30.unkF0;
    D_800A1118 = node->unk0.x + offset;
    D_800A111C = 0.0f;
    D_800A10FC = duration;
    D_800A0C20->unk2C = -1;
}

void func_80032ADC(struct S_29F40_0 *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;

    duration = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    nodeIndex = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    offset = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = D_800A0C30.unk82;
    }
    node = &D_800A0C30.unk14[nodeIndex];
    D_800A1144 = D_800A0C30.unkF4;
    D_800A1148 = node->unk0.y + offset;
    D_800A114C = 0.0f;
    D_800A112C = duration;
    D_800A0C20->unk2C = -1;
}

void func_80032BA0(struct S_29F40_0 *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;

    duration = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    nodeIndex = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    offset = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = D_800A0C30.unk82;
    }
    if (nodeIndex < 0) {
        nodeIndex = 0;
    }
    node = &D_800A0C30.unk14[nodeIndex];
    D_800A1174 = D_800A0C30.unkF8;
    D_800A1178 = offset - node->unk0.z;
    D_800A117C = 0.0f;
    D_800A115C = duration;
    D_800A0C20->unk2C = -1;
}

void func_80032C6C(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[8].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[8].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[8].unkC = gGfx.unk30.x;
    D_800A0C30.unk3DC[8].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[8].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80032D80(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[9].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[9].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[9].unkC = gGfx.unk30.y;
    D_800A0C30.unk3DC[9].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[9].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80032E94(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[10].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[10].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[10].unkC = gGfx.unk30.z;
    D_800A0C30.unk3DC[10].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[10].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80032FA8(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[11].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[11].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[11].unkC = gGfx.unk3C.x;
    D_800A0C30.unk3DC[11].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[11].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800330BC(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[12].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[12].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[12].unkC = gGfx.unk3C.y;
    D_800A0C30.unk3DC[12].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[12].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800331D0(struct S_29F40_0 *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[13].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[13].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[13].unkC = gGfx.unk3C.z;
    D_800A0C30.unk3DC[13].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[13].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800332E4(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    u8 flag;
    s32 slot;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[14].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[14].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[14].unkC = D_800A0C30.unkF0;
    D_800A0C30.unk3DC[14].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[14].unk0 = 0.0f;
    flag = *D_800A0C20->unk0++;
    slot = 14;
    if (flag) {
        D_800A0C30.unk3DC[slot].unk10 -= D_800A0C30.unk14[nodeIndex].unk0.x;
    }
    D_800A0C20->unk2C = -1;
}

void func_800334AC(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    u8 flag;
    s32 slot;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[15].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[15].unk8 = D_800A0C30.unk14[nodeIndex].unk10;
    D_800A0C30.unk3DC[15].unkC = D_800A0C30.unkF8;
    D_800A0C30.unk3DC[15].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[15].unk0 = 0.0f;
    flag = *D_800A0C20->unk0++;
    slot = 15;
    if (flag) {
        D_800A0C30.unk3DC[slot].unk10 -= D_800A0C30.unk14[nodeIndex].unk0.z;
    }
    D_800A0C20->unk2C = -1;
}

void func_80033674(struct S_29F40_0 *obj) {
    u8 flag;
    s16 nodeIndex;
    f32 offset;
    struct S_29F40_1 *node;
    struct S_29F40_4 *turn;
    struct S_29F40_4 *posX;

    turn = &D_800A0C30.unk3DC[16];
    posX = &D_800A0C30.unk3DC[5];
    D_800A0C30.unk3DC[16].unk18 = D_800A0C30.unk11C;
    D_800A0C30.unk3DC[16].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[16].unk20 = 0.0f;
    D_800A0C30.unk3DC[16].unk28 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[16].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    nodeIndex = (u16) *D_800A0C20->unk0++;
    offset = *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[16].unk2C = D_800A0C30.unk110;
    D_800A0C30.unk78 = D_800A0C30.unk10C;
    if (flag) {
        D_800A0C30.unk80 |= 2;
    } else {
        D_800A0C30.unk80 &= ~2;
    }
    if (nodeIndex == -1) {
        nodeIndex = D_800A0C30.unk82;
    }
    node = &D_800A0C30.unk14[nodeIndex];
    turn->unkC = node->unk0.x + offset;
    turn->unk4 = 1.0f;
    turn->unk8 = *D_800A0C20->unk0++;
    nodeIndex = *D_800A0C20->unk0++;
    offset = *D_800A0C20->unk0++;
    if (nodeIndex == -1) {
        nodeIndex = D_800A0C30.unk82;
    }
    node = &D_800A0C30.unk14[nodeIndex];
    posX->unk1C = node->unk0.x + offset;
    posX->unk20 = 0.0f;
    posX->unk0 = -2.0f;
    D_800A0C20->unk2C = -1;
}

void func_80033954(struct S_29F40_0 *obj) {
    func_8003C51C();
    D_800A0C30.unk7A8 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk780.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk780.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk780.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}



void func_80033A00(s32 obj) {
    func_8003AA70(0);
    D_800A0C20->unk2C = -1;
}

void func_80033A34(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    struct S_29F40_1 *node;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    node = &D_800A0C30.unk14[nodeIndex];
    D_800A13A4 = node->unk0;
    D_800A0C30.unk80 |= 4;
    D_800A0C20->unk2C = -1;
}

void func_80033B34(struct S_29F40_0 *obj) {
    struct S_29F40_1 *node;

    node = &D_800A0C30.unk14[D_800A0C30.unk82];
    D_800A0C30.unk774 = D_800A0C30.unkF0;
    D_800A0C30.unk778 = D_800A0C30.unkF4;
    D_800A0C30.unk77C = node->unk0.z;
    D_800A0C30.unk80 |= 8;
    D_800A0C20->unk2C = -1;
}

void func_80033B90(struct S_29F40_0 *obj) {
    D_800A0C30.unk7AC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk7AC /= D_800A0C30.unk1D0;
    D_800A0C20->unk2C = -1;
}

void func_80033BE0(struct S_29F40_0 *obj) {
    func_8003D8D0(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_80033CB0(struct S_29F40_0 *obj) {
    u8 image;
    Vec3 rotSpeed;
    Vec3 scale;

    image = *D_800A0C20->unk0++;
    rotSpeed.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rotSpeed.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rotSpeed.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8003D918(image, &rotSpeed, &scale);
    D_800A0C20->unk2C = -1;
}

void func_80033E38(struct S_29F40_0 *obj) {
    D_800A1484 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80033E74(struct S_29F40_0 *obj) {
    u8 slot;

    slot = *D_800A0C20->unk0++;
    func_8003AA70(slot);
    D_800A0C20->unk2C = -1;
}

void func_80033F48(struct S_29F40_0 *obj) {
    u8 slot;
    u8 image;
    Vec3 pos;

    slot = *D_800A0C20->unk0++;
    image = *D_800A0C20->unk0++;
    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = 0.0f;
    func_8003E278(slot, image, &pos);
    D_800A0C20->unk2C = -1;
}

void func_80034100(struct S_29F40_0 *obj) {
    u8 slot;
    f32 targetY;
    f32 step;

    slot = *D_800A0C20->unk0++;
    targetY = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    step = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8003E234(slot, targetY, step);
    D_800A0C20->unk2C = -1;
}

void func_8003420C(struct S_29F40_0 *obj) {
    s8 model;
    s32 pos;
    s32 rot;
    s32 spin;

    model = (u32) *D_800A0C20->unk0++;
    pos = func_800293C0(D_800A0C20->unk0++);
    rot = func_800293C0(D_800A0C20->unk0++);
    spin = func_800293C0(D_800A0C20->unk0++);
    pos = func_80029340(pos, obj->unk4);
    rot = func_80029340(rot, obj->unk4);
    spin = func_80029340(spin, obj->unk4);
    func_8003DFF4(model, pos, rot, spin);
    D_800A0C20->unk2C = -1;
}

void func_80034374(struct S_29F40_0 *obj) {
    s16 nodeIndex;
    s16 count;

    nodeIndex = (u16) *D_800A0C20->unk0++;
    count = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk14[nodeIndex].unk14 = count;
    D_800A0C20->unk2C = -1;
}

void func_800344DC(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A3614 = value;
    D_800A0C20->unk2C = -1;
}

void func_80034514(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    D_800A3580.unkAC |= flags;
    D_800A0C20->unk2C = -1;
}

void func_800345D8(struct S_29F40_0 *obj) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    D_800A3580.unkAC &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_800346A0(struct S_29F40_0 *obj) {
    func_800427C4(0, *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80034700(s32 obj) {
    func_80042954();
    D_800A0C20->unk2C = -1;
}

void func_80034730(struct S_29F40_0 *obj) {
    if (-1.0f == D_800A3614) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8003476C(struct S_29F40_0 *obj) {
    obj->unk64 = D_800A35C4;
    D_800A0C20->unk2C = -1;
}

void func_800347A0(struct S_29F40_0 *obj) {
    Effect_SpawnFlashRing(&D_800A35C4, 8, 0xFF, 0xFF, 0xFF);
    D_800A0C20->unk2C = -1;
}



void func_800347EC(s32 obj) {
    D_800A364D = 1;
    func_80041D18(0);
    D_800A0C20->unk2C = -1;
}



void func_8003482C(s32 obj) {
    if (!(D_800A362C & 0x80)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8003485C(struct S_29F40_0 *obj) {
    f32 value;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80041154();
    func_80041588(value);
    D_800A0C20->unk2C = -1;
}

void func_800348B0(struct S_29F40_0 *obj) {
    Effect_KillKind((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80034980(s32 obj) {
    Effect_SpawnCharge(obj + 0x64);
    D_800A0C20->unk2C = -1;
}



void func_800349B0(s32 obj) {
    Effect_SpawnTimedCharge(obj + 0x64);
    D_800A0C20->unk2C = -1;
}

void func_800349E0(struct S_29F40_0 *obj) {
    s32 addr;
    f32 value;

    addr = func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnTextSmall(addr, value);
    D_800A0C20->unk2C = -1;
}

void func_80034A60(struct S_29F40_0 *obj) {
    s32 addr;
    f32 value;

    addr = func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Effect_SpawnTextLarge(addr, value);
    }
    D_800A0C20->unk2C = -1;
}

void func_80034B00(struct S_29F40_0 *obj) {
    u8 kind;
    s16 sound;

    kind = *D_800A0C20->unk0++;
    sound = *D_800A0C20->unk0++;
    if (!(gStage.unk4C & 0x800)) {
        Effect_SpawnScreenImage(kind, sound);
    } else {
        gStage.unk4E |= 0x400;
    }
    D_800A0C20->unk2C = -1;
}

void func_80034C28(struct S_29F40_0 *obj) {
    u8 flag;
    s16 kind;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 scale;
    Vec3 angles;
    f32 rot;
    f32 a;
    f32 b;

    angles = obj->unk7C;
    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.y = scale.x;
    scale.z = scale.x;
    rot = *D_800A0C20->unk0++;
    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    kind = (u16) *D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    if (flag) {
        angles.z = Entity_GetOwnerAngle(obj);
    }
    angles.z += rot;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &pos, (struct S_571D0_0 *) &pos);
    pos.x += obj->unk70.x;
    pos.y += obj->unk70.y;
    pos.z += obj->unk70.z;
    Effect_SpawnSprite(&pos, &scale, &angles, a, b, kind);
    D_800A0C20->unk2C = -1;
}

void func_80034F0C(struct S_29F40_0 *obj) {
    s16 kind;
    Vec3 pos;
    Vec3 scale;
    Vec3 angles;
    f32 jitter;
    f32 b;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    scale.y = scale.x;
    scale.z = scale.x;
    jitter = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    kind = (u16) *D_800A0C20->unk0++;
    angles.z = angles.y = angles.x = 0.0f;
    pos.x += func_800406E8(0, -1000) / 1000.0f * jitter;
    pos.y += func_800406E8(0, -1000) / 1000.0f * jitter;
    Effect_SpawnSprite(&pos, &scale, &angles, 0.0f, b, kind);
    D_800A0C20->unk2C = -1;
}

void func_80035124(struct S_29F40_0 *obj) {
    s32 unused;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 angles;
    Vec3 offs;
    f32 dist;
    f32 b;
    u8 flag;
    u8 blue;
    u8 green;
    u8 red;

    angles = obj->unk7C;
    angles.x = 0;
    angles.y = 0.0f;
    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    dist = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    red = *D_800A0C20->unk0++;
    green = *D_800A0C20->unk0++;
    blue = *D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    if (flag) {
        angles.z = Entity_GetOwnerAngle(obj);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &pos, (struct S_571D0_0 *) &pos);
    pos.x += obj->unk70.x;
    pos.y += obj->unk70.y;
    pos.z += obj->unk70.z;
    angles.z += func_800406E8(0, -20);
    offs.x = 0;
    offs.y = -dist;
    offs.z = 0.0f;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &offs, (struct S_571D0_0 *) &offs);
    pos.x += offs.x;
    pos.y += offs.y;
    pos.z += offs.z;
    Particle_Spawn(&pos, &angles, dist / b * -2.0f, 0.1f, 16.0f, red, green, blue);
    D_800A0C20->unk2C = -1;
}

void func_800355B8(struct S_29F40_0 *obj) {
    struct S_29F40_3 *emitter;

    obj->unk14 = (struct S_29F40_3 *) func_800293C0(D_800A0C20->unk0++);
    emitter = obj->unk14 = (struct S_29F40_3 *) func_80029340((s32) obj->unk14, obj->unk4);
    while (emitter->unk22 != -1) {
        emitter->unk22 = 0;
        emitter++;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003563C(struct S_29F40_0 *obj) {
    s16 i;
    s16 ofParent;
    struct S_29F40_3 *list;

    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    ofParent = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (ofParent != 0 && obj->unk1C != NULL) {
        list = obj->unk1C->unk14;
    } else {
        list = obj->unk14;
    }
    if (list != NULL) {
        list = &list[i];
        if (list->unk22 <= 0) {
            list->unk22 = 1;
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800356E4(struct S_29F40_0 *obj) {
    s16 i;
    s16 ofParent;
    struct S_29F40_3 *list;

    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    ofParent = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (ofParent != 0 && obj->unk1C != NULL) {
        list = obj->unk1C->unk14;
    } else {
        list = obj->unk14;
    }
    if (list != NULL) {
        list = &list[i];
        list->unk22 = 2;
    }
    D_800A0C20->unk2C = -1;
}



void func_80035780(void) {
    Effect_SpawnDelayedShot();
    D_800A0C20->unk2C = -1;
}

void func_800357B0(struct S_29F40_0 *obj) {
    f32 x;
    f32 y;
    f32 z;

    x = *D_800A0C20->unk0++;
    y = *D_800A0C20->unk0++;
    z = *D_800A0C20->unk0++;
    Effect_SpawnShakeRamp(x, y, z);
    D_800A0C20->unk2C = -1;
}

void func_80035830(struct S_29F40_0 *obj) {
    Vec3 vec;
    f32 a;
    f32 b;
    f32 c;

    vec.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    vec.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    vec.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnBeam(&obj->unk70, &vec, a, b, c);
    D_800A0C20->unk2C = -1;
}



void func_80035914(struct S_29F40_0 *obj) {
    Effect_SpawnLensFlare(func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4));
    D_800A0C20->unk2C = -1;
}

void func_80035970(struct S_29F40_0 *obj) {
    f32 value;
    u8 n;

    value = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    n = *D_800A0C20->unk0++;
    Effect_SpawnScreenNoise(value, n);
    D_800A0C20->unk2C = -1;
}

void func_80035A58(struct S_29F40_0 *obj) {
    u8 mode;
    u8 speed;
    u8 red;
    u8 green;
    u8 blue;

    mode = *D_800A0C20->unk0++;
    speed = *D_800A0C20->unk0++;
    red = *D_800A0C20->unk0++;
    green = *D_800A0C20->unk0++;
    blue = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Fade_Start(mode, speed, red, green, blue);
    }
    D_800A0C20->unk2C = -1;
}

void func_80035DCC(struct S_29F40_0 *obj) {
    s8 speed;
    u8 mode;
    u8 alpha;
    u8 target;
    u8 red;
    u8 green;
    u8 blue;

    mode = *D_800A0C20->unk0++;
    alpha = *D_800A0C20->unk0++;
    target = *D_800A0C20->unk0++;
    speed = *D_800A0C20->unk0++;
    red = *D_800A0C20->unk0++;
    green = *D_800A0C20->unk0++;
    blue = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Fade_StartToAlpha(mode, alpha, target, speed, red, green, blue);
    }
    D_800A0C20->unk2C = -1;
}



void func_80036200(s32 obj) {
    if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
        D_800A0C20->unk2C = -1;
    }
    if (!(D_8009F7F4 & 0xB)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_80036258(struct S_29F40_0 *obj) {
    u8 wave;
    s16 alpha;
    s16 target;
    s16 step;

    alpha = *D_800A0C20->unk0++;
    target = *D_800A0C20->unk0++;
    step = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    wave = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Gfx_SetMotionBlur(alpha, target, step, wave);
    }
    D_800A0C20->unk2C = -1;
}

void func_800363C4(struct S_29F40_0 *obj) {
    Gfx_SetFlash(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_80036420(struct S_29F40_0 *obj) {
    u8 relative;
    Vec3 pos;
    Vec3 vel;
    f32 size;
    f32 spread;
    s16 sound;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    size = *D_800A0C20->unk0++;
    spread = *D_800A0C20->unk0++;
    sound = *D_800A0C20->unk0++;
    relative = *D_800A0C20->unk0++;
    if (relative) {
        pos.x += obj->unk70.x;
        pos.y += obj->unk70.y;
        pos.z += obj->unk70.z;
    }
    vel.z = vel.y = vel.x = 0.0f;
    Effect_SpawnExplosion(&pos, &vel, size, spread, sound);
    D_800A0C20->unk2C = -1;
}

void func_800365E8(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnVortex(&pos);
    D_800A0C20->unk2C = -1;
}

void func_8003667C(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnTube(&pos);
    D_800A0C20->unk2C = -1;
}

void func_80036710(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnBigVortex(&pos);
    D_800A0C20->unk2C = -1;
}

void func_800367A4(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnVortex2(&pos);
    D_800A0C20->unk2C = -1;
}

void func_80036838(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnVortex3(&pos);
    D_800A0C20->unk2C = -1;
}



void func_800368CC(s32 obj) {
    Effect_SpawnVortex4(obj + 0x64);
    D_800A0C20->unk2C = -1;
}

void func_800368FC(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.x += obj->unk64.x;
    pos.y += obj->unk64.y;
    pos.z += obj->unk64.z;
    Effect_SpawnGlow(&pos);
    D_800A0C20->unk2C = -1;
}



void func_800369BC(s32 obj) {
    Effect_SpawnSlowRing(obj + 0x70);
    D_800A0C20->unk2C = -1;
}

void func_800369EC(struct S_29F40_0 *obj) {
    Vec3 pos;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Effect_SpawnRingStack(&pos);
    D_800A0C20->unk2C = -1;
}

void func_80036A80(struct S_29F40_0 *obj) {
    s16 sound;

    sound = (u16) *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Sound_Play(sound);
    }
    D_800A0C20->unk2C = -1;
}

void func_80036B78(struct S_29F40_0 *obj) {
    s16 handle;

    handle = Sfx_FindHandle((u32) *D_800A0C20->unk0++);
    if (handle != -1) {
        Sfx_Stop(handle);
    }
    D_800A0C20->unk2C = -1;
}

void func_80036C64(struct S_29F40_0 *obj) {
    s16 sound;

    sound = (u16) *D_800A0C20->unk0++;
    Sound_PlayAt(sound, &obj->unk70);
    D_800A0C20->unk2C = -1;
}

void func_80036D38(struct S_29F40_0 *obj) {
    s16 sound;

    sound = (u16) *D_800A0C20->unk0++;
    Sound_PlayTracked(sound, &obj->unk70);
    D_800A0C20->unk2C = -1;
}

void func_80036E0C(struct S_29F40_0 *obj) {
    Sound_StopTracked((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_80036EDC(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 4.0f;
        Stage_PlayMusic((u32) *D_800A0C20->unk0++);
        return;
    }
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
}

void func_80037008(struct S_29F40_0 *obj) {
    s16 frames;

    frames = (u16) *D_800A0C20->unk0++;
    D_800A9510 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Music_FadeOut(frames);
    D_800A0C20->unk2C = -1;
}

void func_80037108(struct S_29F40_0 *obj) {
    Sfx_SetDefaultFxMix((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_800371D8(struct S_29F40_0 *obj) {
    u8 *buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (u8 *) func_800293C8(&obj->unk0, 2);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (u8 *) obj->unk0;
    if (Sound_GetMusicChannelVolume(buf[0]) >= buf[1]) {
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_800373AC(struct S_29F40_0 *obj) {
    obj->unk16E = Obj_PlayCycledSound(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80037484(struct S_29F40_0 *obj) {
    Sound_Play(obj->unk16E);
    D_800A0C20->unk2C = -1;
}



void func_800374B4(struct S_29F40_0 *obj) {
    Sound_FadeOut(obj->unk16E, 0xA);
    obj->unk16E = -1;
    D_800A0C20->unk2C = -1;
}

void func_800374F4(struct S_29F40_0 *obj) {
    struct S_D_80070380 *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->unk168];
    sound = kindInfo->unk16;
    if (sound < -1) {
        sound = D_800702BC[sound].unk0;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    D_800A0C20->unk2C = -1;
}

void func_8003757C(struct S_29F40_0 *obj) {
    struct S_D_80070380 *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->unk168];
    sound = kindInfo->unk16;
    if (sound < -1) {
        sound = D_800702BC[sound].unk2;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    D_800A0C20->unk2C = -1;
}

void func_80037604(struct S_29F40_0 *obj) {
    struct S_D_80070380 *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->unk168];
    sound = kindInfo->unk16;
    if (sound < -1) {
        sound = D_800702BC[sound].unk4;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    D_800A0C20->unk2C = -1;
}

void func_8003768C(struct S_29F40_0 *obj) {
    s32 list;
    u8 mode;

    list = func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    mode = *D_800A0C20->unk0++;
    obj->unk16E = Sound_PlayFromList(list, mode, &obj->unk70);
    D_800A0C20->unk2C = -1;
}

void func_8003779C(struct S_29F40_0 *obj) {
    s16 handle;
    u8 mode;

    mode = *D_800A0C20->unk0++;
    switch (mode) {
        case 0:
        case 1:
            handle = Sfx_FindHandle(obj->unk16E);
            if (handle != -1) {
                Sfx_Stop(handle);
            }
            break;
        case 2:
            Sound_StopTracked(obj->unk16E);
            break;
    }
    D_800A0C20->unk2C = -1;
}

void func_800378B8(struct S_29F40_0 *obj) {
    u8 preset;

    preset = *D_800A0C20->unk0++;
    if (preset) {
        Sound_SetDistanceModel(100.0f, 2000.0f, 0.0f, 2000.0f);
        Sound_SetDoppler(3.0f, 5);
    } else {
        Sound_SetDistanceModel(30.0f, 700.0f, 0.0f, 2000.0f);
        Sound_SetDoppler(2.0f, 3);
    }
    D_800A0C20->unk2C = -1;
}

void func_800379E4(struct S_29F40_0 *obj) {
    s16 sound;
    f32 angle;
    f32 rate;

    sound = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    angle = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rate = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    Sound_PlayPanning(sound, angle, rate);
    D_800A0C20->unk2C = -1;
}

void func_80037A78(struct S_29F40_0 *obj) {
    s16 sound;
    u8 flag;

    sound = *D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        Sound_PlayDucking(sound, flag);
    }
    D_800A0C20->unk2C = -1;
}

void func_80037BA0(struct S_29F40_0 *obj) {
    s16 i;

    obj->unk34B = (u8) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk140.s = 0;
    obj->unk20 = (struct S_29F40_0 **) func_8003ECB4(obj->unk34B * 4);
    for (i = 0; i < obj->unk34B; i++) {
        obj->unk20[i] = NULL;
    }
    D_800A0C20->unk2C = -1;
}

void func_80037CD0(struct S_29F40_0 *obj) {
    s16 kind;
    struct S_D_80070380 *kindInfo;
    struct S_29F40_0 *child;

    kind = (u16) *D_800A0C20->unk0++;
    child = (struct S_29F40_0 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    child = (struct S_29F40_0 *) Obj_Spawn((struct S_18EC0_5 *) child);
    kindInfo = &gObjKinds[kind];
    child->unk168 = kind;
    child->unk180 = kindInfo->unk14;
    child->unk182 = -1;
    child->unk15C = kindInfo->unkC;
    child->unk160 = kindInfo->unk10;
    child->unk160 = Obj_ScaleHitPoints(child->unk168, child->unk160);
    Obj_AddChild(obj, child);
    obj->unk170->unk4[kindInfo->unk14].unk0 |= 0x4000;
    D_800A0C20->unk2C = -1;
}

void func_80037E70(struct S_29F40_0 *obj) {
    s16 i;
    struct S_29F40_0 *child;

    if (obj->unk20 != NULL) {
        for (i = 0; i < obj->unk34B; i++) {
            child = obj->unk20[i];
            if (child != NULL && !(child->unk158 & 0x80000)) {
                Obj_StartDeath(child);
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_80037F1C(struct S_29F40_0 *obj) {
    s8 i;
    s8 branch;
    struct S_29F40_0 *child;

    i = (u32) *D_800A0C20->unk0++;
    branch = *D_800A0C20->unk0++;
    child = obj->unk20[i];
    if (child != NULL) {
        if (branch < 0) {
            child->unk310.unk30 = branch;
            branch = -1;
        }
        child->unk310.unk2F = branch;
    }
    D_800A0C20->unk2C = -1;
}

void func_80038020(struct S_29F40_0 *obj) {
    s8 i;
    s8 branch;
    struct S_29F40_0 *child;

    i = (u32) *D_800A0C20->unk0++;
    branch = (u32) *D_800A0C20->unk0++;
    if (obj->unk1C != NULL) {
        child = obj->unk1C->unk20[i];
        if (child != NULL) {
            if (branch < 0) {
                child->unk310.unk30 = branch;
                branch = -1;
            }
            child->unk310.unk2F = branch;
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800381A8(struct S_29F40_0 *obj) {
    s8 i;
    s8 j;
    s8 branch;
    struct S_29F40_0 *parent;

    i = (u32) *D_800A0C20->unk0++;
    j = (u32) *D_800A0C20->unk0++;
    branch = (u32) *D_800A0C20->unk0++;
    parent = obj->unk20[i];
    if (parent != NULL && parent->unk20[j] != NULL) {
        if (branch < 0) {
            parent->unk20[j]->unk310.unk30 = branch;
            branch = -1;
        }
        parent->unk20[j]->unk310.unk2F = branch;
    }
    D_800A0C20->unk2C = -1;
}

void func_800383E4(struct S_29F40_0 *obj) {
    s8 i;
    struct S_29F40_0 *child;

    i = (u32) *D_800A0C20->unk0++;
    if (obj->unk1C != NULL) {
        child = obj->unk1C->unk20[i];
        if (child != NULL && !(child->unk158 & 0x80000)) {
            Obj_StartDeath(child);
        }
    }
    D_800A0C20->unk2C = -1;
}



void func_800384E4(struct S_29F40_0 *obj) {
    if (!(obj->unk158 & 0x02000000) && (obj->unk1C != 0)) {
        Obj_RemoveFromParent(obj);
    }
    D_800A0C20->unk2C = -1;
}

void func_80038530(struct S_29F40_0 *obj) {
    if (obj->unk1C != NULL) {
        Obj_StartDeath(obj->unk1C);
    }
    D_800A0C20->unk2C = -1;
}

void func_8003856C(struct S_29F40_0 *obj) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    if (obj->unk1C != NULL) {
        obj->unk1C->unk170->unk4[i].unk0 |= 0x4000;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003864C(struct S_29F40_0 *obj) {
    u8 bank;
    s32 romStart;
    s32 romEnd;

    bank = *D_800A0C20->unk0++;
    romStart = func_800293C0(D_800A0C20->unk0++);
    romEnd = func_800293C0(D_800A0C20->unk0++);
    if (bank == 0) {
        if (D_800A94B8 != 0) {
            File_Release(D_800A94B8);
        }
        D_800A94B8 = File_LoadCompressed(romStart, romEnd);
    } else {
        if (D_800A94BC != 0) {
            File_Release(D_800A94BC);
        }
        D_800A94BC = File_LoadCompressed(romStart, romEnd);
    }
    D_800A0C20->unk2C = -1;
}



void func_800387B4(s32 obj) {
    func_8003EF48(&D_8009E108, 0, 3);
    D_800A0C20->unk2C = -1;
}

void func_800387F4(struct S_29F40_0 *obj) {
    u8 *dst;
    u8 value;

    dst = (u8 *) func_800293C0(D_800A0C20->unk0++);
    value = *D_800A0C20->unk0++;
    *dst = value;
    D_800A0C20->unk2C = -1;
}

void func_800388D4(struct S_29F40_0 *obj) {
    u8 *counter;
    s8 limitArg;
    u8 limit;

    counter = (u8 *) func_800293C0(D_800A0C20->unk0++);
    limitArg = *D_800A0C20->unk0++;
    limit = (limitArg < 0) ? -limitArg : limitArg;
    (*counter)++;
    if (limit < *counter) {
        if (limitArg < 0) {
            *counter = limit;
        } else {
            *counter = 0;
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8003898C(struct S_29F40_0 *obj) {
    u8 *index;
    s32 *table;

    index = (u8 *) func_800293C0(D_800A0C20->unk0++);
    table = (s32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), obj->unk4);
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(table[*index], obj->unk4);
    D_800A0C20->unk2C = -1;
}

void func_80038A50(struct S_29F40_0 *obj) {
    u8 **buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (u8 **) func_800293C8(&obj->unk0, 4);
        *buf = (u8 *) func_800293C0(D_800A0C20->unk0++);
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (u8 **) obj->unk0;
    if ((D_800A0C20->unk20 != -1.0f && (D_800A0C20->unk20 -= 2.0f) < 0.0f) || **buf != 0) {
        func_800293F4(&obj->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_80038B64(struct S_29F40_0 *obj) {
    gObjPool.unkD524 = (s32 *) func_800293C0(D_800A0C20->unk0++);
    gObjPool.unkD524 = (s32 *) func_80029340((s32) gObjPool.unkD524, obj->unk4);
    gObjPool.unkD528 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gObjPool.unkD529 = gObjPool.unkD528 - 1;
    D_800A0C20->unk2C = -1;
}

void func_80038C90(struct S_29F40_0 *obj) {
    gObjPool.unkD529++;
    if (gObjPool.unkD529 >= gObjPool.unkD528) {
        gObjPool.unkD529 = 0;
    }
    D_800A0C20->unk2C = -1;
}

void func_80038CE4(struct S_29F40_0 *obj) {
    s32 addr;

    addr = gObjPool.unkD524[gObjPool.unkD529];
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(addr, obj->unk4);
    D_800A0C20->unk2C = -1;
}

void func_80038D78(struct S_29F40_0 *obj) {
    gObjPool.unkD532 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gObjPool.unkD533 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    gObjPool.unkD534 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80038F7C(struct S_29F40_0 *obj) {
    f32 timeNormal;
    f32 timeHard;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        timeNormal = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        timeHard = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        if (D_800A9519 == 1) {
            D_800A0C20->unk20 = timeNormal;
        }
        if (D_800A9519 == 2) {
            D_800A0C20->unk20 = timeHard;
        }
    }
    if (D_800A0C20->unk20 != -1.0f) {
        D_800A0C20->unk20 -= 2.0f;
        if (D_800A0C20->unk20 < 0.0f) {
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_8003907C(struct S_29F40_0 *obj) {
    s16 slot;
    f32 countEasy;
    f32 countNormal;
    f32 countHard;

    slot = (u16) *D_800A0C20->unk0++;
    countEasy = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    countNormal = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    countHard = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk18[slot] = D_800A0C20->unk0;
    D_800A0C20->unk24[slot] = countEasy;
    if (D_800A9519 == 1) {
        D_800A0C20->unk24[slot] = countNormal;
    }
    if (D_800A9519 == 2) {
        D_800A0C20->unk24[slot] = countHard;
    }
    D_800A0C20->unk2C = -1;
}

void func_800391D0(struct S_29F40_0 *obj) {
    s16 slot;

    slot = (u16) *D_800A0C20->unk0++;
    if (D_800A9519 == 0) {
        if (D_800A0C20->unk24[slot] == -1.0f || --D_800A0C20->unk24[slot] > 0.0f) {
            D_800A0C20->unk0 = D_800A0C20->unk18[slot];
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800392F4(struct S_29F40_0 *obj) {
    s16 slot;

    slot = (u16) *D_800A0C20->unk0++;
    if (D_800A9519 < 2) {
        if (D_800A0C20->unk24[slot] == -1.0f || --D_800A0C20->unk24[slot] > 0.0f) {
            D_800A0C20->unk0 = D_800A0C20->unk18[slot];
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8003941C(struct S_29F40_0 *obj) {
    s32 addr;

    addr = func_800293C0(D_800A0C20->unk0++);
    if (D_800A9519 == 2) {
        D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
        D_800A0C20->unk31++;
        D_800A0C20->unk0 = (f32 *) func_80029340(addr, obj->unk4);
    }
    D_800A0C20->unk2C = -1;
}

void func_800394BC(struct S_29F40_0 *obj) {
    struct S_29F40_11 *burst;
    s8 repeatsNormal;
    s8 repeatsHard;
    f32 intervalNormal;
    f32 intervalHard;

    obj->unk25C.unk1C = 0.0f;
    obj->unk25C.unkA = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk25C.unkB = obj->unk25C.unkA;
    burst = &obj->unk25C;
    burst->unk0 = func_800293C0(D_800A0C20->unk0++);
    burst->unk0 = func_80029340(burst->unk0, obj->unk4);
    burst->unk4 = burst->unk0;
    burst->unk8 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    burst->unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    burst->unk20 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    repeatsNormal = *D_800A0C20->unk0++;
    intervalNormal = *D_800A0C20->unk0++;
    repeatsHard = *D_800A0C20->unk0++;
    intervalHard = *D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        burst->unkC = repeatsNormal;
        burst->unk20 = intervalNormal;
    }
    if (D_800A9519 == 2) {
        burst->unkC = repeatsHard;
        burst->unk20 = intervalHard;
    }
    D_800A0C20->unk2C = -1;
}

void func_80039704(struct S_29F40_0 *obj) {
    s8 countNormal;
    s8 countHard;
    struct S_29F40_15 *volley;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 0.0f;
        volley = (struct S_29F40_15 *) func_800293C8(&obj->unk0, sizeof(struct S_29F40_15));
        volley->unk16 = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        countNormal = (u32) *D_800A0C20->unk0++;
        countHard = (u32) *D_800A0C20->unk0++;
        volley->unk0 = (struct S_D_800A9470 *) func_800293C0(D_800A0C20->unk0++);
        volley->unk0 = (struct S_D_800A9470 *) func_80029340((u32) volley->unk0, obj->unk4);
        volley->unk14 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk4 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk8 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unkC = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        volley->unk10 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        if (D_800A9519 == 1) {
            volley->unk16 = countNormal;
        }
        if (D_800A9519 == 2) {
            volley->unk16 = countHard;
        }
    }
    volley = (struct S_29F40_15 *) obj->unk0;
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        memcpy(&gSpawnTemplate, volley->unk0, sizeof(struct S_D_800A9470));
        gSpawnTemplate.unk18 *= volley->unk8;
        gSpawnTemplate.unk0.z = func_800406E8(1, volley->unk14) + volley->unk4;
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
        volley->unk8 += volley->unkC;
        D_800A0C20->unk20 = volley->unk10;
        volley->unk16--;
        if (volley->unk16 <= 0) {
            func_800293F4(&obj->unk0);
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_80039B2C(struct S_29F40_0 *obj) {
    s16 i;
    s16 count;
    s16 countNormal;
    s16 countHard;
    s32 listNormal;
    s32 listHard;
    struct S_D_800A9470 *tmpl;

    count = (u16) *D_800A0C20->unk0++;
    tmpl = (struct S_D_800A9470 *) func_800293C0(D_800A0C20->unk0++);
    countNormal = (u16) *D_800A0C20->unk0++;
    listNormal = func_800293C0(D_800A0C20->unk0++);
    countHard = (u16) *D_800A0C20->unk0++;
    listHard = func_800293C0(D_800A0C20->unk0++);
    tmpl = (struct S_D_800A9470 *) func_80029340((u32) tmpl, obj->unk4);
    if (D_800A9519 == 1) {
        count = countNormal;
        tmpl = (struct S_D_800A9470 *) func_80029340(listNormal, obj->unk4);
    }
    if (D_800A9519 == 2) {
        count = countHard;
        tmpl = (struct S_D_800A9470 *) func_80029340(listHard, obj->unk4);
    }
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(struct S_D_800A9470));
        Entity_QueueSpawn(obj, &obj->unk70, 0, 0, 0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80039E58(struct S_29F40_0 *obj) {
    s16 selector;
    s16 anim;
    f32 frame;
    f32 y;
    f32 speed;
    f32 speedNormal;
    f32 speedHard;

    selector = *D_800A0C20->unk0++;
    anim = (u16) *D_800A0C20->unk0++;
    frame = *D_800A0C20->unk0++;
    y = *D_800A0C20->unk0++;
    speed = *D_800A0C20->unk0++;
    speedNormal = *D_800A0C20->unk0++;
    speedHard = *D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        speed = speedNormal;
    }
    if (D_800A9519 == 2) {
        speed = speedHard;
    }
    if (selector) {
        sCutsceneShip.unk6EC.x = frame;
        sCutsceneShip.unk6EC.y = y;
        sCutsceneShip.unk6EC.z = speed;
        sCutsceneShip.unk6FA = anim;
    } else {
        obj->unk174.x = frame;
        obj->unk174.y = y;
        obj->unk174.z = speed;
        obj->unk182 = anim;
    }
    D_800A0C20->unk2C = -1;
}

void func_80039FEC(struct S_29F40_0 *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->unk14C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    valueNormal = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    valueHard = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        obj->unk14C = valueNormal;
    }
    if (D_800A9519 == 2) {
        obj->unk14C = valueHard;
    }
    obj->unk14C *= 2;
    D_800A0C20->unk2C = -1;
}

void func_8003A090(struct S_29F40_0 *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->unk1F0[0].unk20 = 0.0f;
    obj->unk1F0[0].unk0.x = obj->unk144;
    obj->unk1F0[0].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    obj->unk1F0[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    valueNormal = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    valueHard = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        obj->unk1F0[0].unk1C = valueNormal;
    }
    if (D_800A9519 == 2) {
        obj->unk1F0[0].unk1C = valueHard;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003A150(struct S_29F40_0 *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    valueNormal = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    valueHard = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        obj->unk144 = valueNormal;
    }
    if (D_800A9519 == 2) {
        obj->unk144 = valueHard;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003A1E0(struct S_29F40_0 *obj) {
    s16 sound;
    s16 soundNormal;
    s16 soundHard;

    sound = (u16) *D_800A0C20->unk0++;
    soundNormal = (u16) *D_800A0C20->unk0++;
    soundHard = (u16) *D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        sound = soundNormal;
    }
    if (D_800A9519 == 2) {
        sound = soundHard;
    }
    Sound_Play(sound);
    D_800A0C20->unk2C = -1;
}

void func_8003A428(struct S_29F40_0 *obj) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
        D_800A0C20->unk20 = 0.0f;
    }
    if (D_800A0C20->unk20 != -1.0f) {
        D_800A0C20->unk20 -= 2.0f;
        if (D_800A0C20->unk20 < 0.0f) {
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_8003A4F4(struct S_29F40_0 *obj) {
    s32 addr;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 0.0f;
        addr = func_800293C0(D_800A0C20->unk0++);
        if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
            D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
            D_800A0C20->unk31++;
            D_800A0C20->unk0 = (f32 *) func_80029340(addr, obj->unk4);
            D_800A0C20->unk20 = 2.0f;
        }
    }
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8003A610(s32 obj) {
    gGfx.unk184 = 0;
    gGfx.unk170 = 0;
    gGfx.unk2C = 0.0f;
    Fade_Start(1, 8, 0xFF, 0xFF, 0xFF);
    D_800A365D = 0;
    D_800A0C20->unk2C = -1;
}
