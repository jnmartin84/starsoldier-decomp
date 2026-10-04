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
void func_80029370(struct S_D_800A0C20 *arg0, s32 arg1, s32 arg2);
extern u16 D_800A94FC;
extern u8 D_8009E10A;
s32 func_80018900();
extern s32 D_8009E10C;
extern s32 D_8009E110;
extern u8 D_800A9517;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800A3580 D_800A3580;
extern Vec3 D_800A35C4;
extern f32 D_800A3614;
extern f32 D_800A1484;
s32 func_800427C4(s32, s16);
extern struct S_D_80090BF0 D_80090BF0;
extern struct S_D_80070380 D_80070380[];
extern struct S_D_800702BC D_800702BC[];
extern u64 D_800A9C70;
extern s32 D_8007FF7C[];
extern s8 D_800A9519;
extern u8 D_8009E125;
extern Vec3 D_800A13A4;
extern s16 D_800A9510;
extern s8 D_800A3649;
extern struct S_D_80087FD8 D_80087FD8;
extern struct S_29F40_4 D_800A100C[];
void *func_80053904(s32, s32);
extern void *D_800A94B8;
extern void *D_800A94BC;
extern struct S_D_800A9470 D_800A9470;
void *memcpy(void *, const void *, u32);
void func_8001080C();
f32 func_8000CB50(f32 *, f32 *, f32);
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
s32 func_8000B5A4();
s32 func_80041D18(s32);
extern s8 D_800A364D;
extern s32 D_800A362C;
extern s8 D_8009F7F4;
extern u16 D_800A94FE;
extern s32 D_8009E108;
extern u8 D_800A365D;
extern struct S_D_8009F670 D_8009F670;
u32 func_80029340(u32 arg0, s32 arg1);
s32 func_800293C0(s32 *arg0);
s32 func_800293C8(s32 *arg0, s32 arg1);
void func_800293F4(s32 *arg0);
void func_80029670(s32 arg0);
void func_80029F00(s32 arg0);
void func_8002A290(s32 arg0);
void func_8002A5D0(s32 arg0);
void func_8002A600(s32 arg0);
void func_8002A80C(struct S_29F40_0 *arg0);
void func_8002A9EC(struct S_29F40_0 *arg0);
void func_8002AAEC(struct S_29F40_0 *arg0);
void func_8002ACD0(s32 arg0);
void func_8002AD00(s32 arg0);
void func_8002B1D4(s32 arg0);
void func_8002B408(struct S_29F40_0 *arg0);
void func_8002BB64(struct S_29F40_0 *arg0);
void func_8002BC7C(void);
void func_8002BDC4(s32 arg0);
void func_8002C61C(struct S_29F40_0 *arg0);
void func_8002C640(s32 arg0);
void func_8002C8C0(s32 arg0);
void func_8002CB14(s32 arg0);
void func_8002D02C(s32 arg0);
void func_8002D164(s32 arg0);
void func_8002ED04(struct S_29F40_0 *arg0);
void func_8002F818(struct S_29F40_0 *arg0);
void func_8002F9C0(struct S_29F40_0 *arg0);
void func_8002F9FC(struct S_29F40_0 *arg0);
void func_8002FA1C(struct S_29F40_0 *arg0);
void func_8002FB4C(struct S_29F40_0 *arg0);
void func_80030160(struct S_29F40_0 *arg0);
void func_80031680(struct S_29F40_0 *arg0);
void func_80033A00(s32 arg0);
void func_80034700(s32 arg0);
void func_800347EC(s32 arg0);
void func_8003482C(s32 arg0);
void func_80034980(s32 arg0);
void func_800349B0(s32 arg0);
void func_80035914(struct S_29F40_0 *arg0);
void func_80036200(s32 arg0);
void func_800368CC(s32 arg0);
void func_800369BC(s32 arg0);
void func_80037484(struct S_29F40_0 *arg0);
void func_800374B4(struct S_29F40_0 *arg0);
void func_800384E4(struct S_29F40_0 *arg0);
void func_800387B4(s32 arg0);
void func_8003A610(s32 arg0);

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

u32 func_80029340(u32 arg0, s32 arg1) {
    if (arg0 >= 0x80000000U) {
        return arg0;
    }
    return arg1 + (arg0 & 0xFFFFFF);
}

void func_80029370(struct S_D_800A0C20 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = (f32 *) func_80029340(arg1, arg2);
    arg0->unk2C = -1;
    arg0->unk2E = 0;
    arg0->unk2F = -1;
    arg0->unk30 = -1;
    arg0->unk31 = 0;
}

s32 func_800293C0(s32 *arg0) {
    return *arg0;
}


s32 func_800293C8(s32 *arg0, s32 arg1) {
    return *arg0 = func_8003ECB4(arg1);
}


void func_800293F4(s32 *arg0) {
    func_80053B44(*arg0);
    *arg0 = 0;
}

void func_80029420(struct S_29F40_0 *arg0) {
    D_800A0C20 = &arg0->unk310;
    if (D_800A0C20->unk0 != NULL) {
        do {
            if (D_800A0C20->unk0 == NULL || (arg0->unk158 & 0x2000)) {
                break;
            }
            if (D_800A0C20->unk2C == -1) {
                D_800A0C20->unk2C = *D_800A0C20->unk0;
                D_800A0C20->unk0++;
                D_800A0C20->unk2E |= 1;
            }
            D_80075B10[D_800A0C20->unk2C](arg0);
        } while (D_800A0C20->unk2C == -1);
    }
}

void func_80029508(struct S_29F40_0 *arg0, struct S_29F40_8 *arg1, u8 arg2) {
    s16 i;
    Vec3 v;

    for (i = 0; i < 3; i++) {
        memcpy(&arg0->unkD0[i + 2], &arg0->unkD0[i + 3], sizeof(struct S_29F40_8));
    }
    if (arg0->unk158 & 0x40) {
        arg1->unk0.x = -arg1->unk0.x;
    }
    if (arg1->unkC >= 0.0f) {
        v.z = arg1->unk0.z + 200.0f;
        if (arg2) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.y = func_80024AD0(&v, arg1->unk0.y);
            v.x = func_80024A60(&v, arg1->unk0.x);
        } else {
            v.x = arg1->unk0.x;
            v.y = arg1->unk0.y;
        }
        arg0->unkD0[5].unk0 = v;
        arg0->unkD0[5].unkC = arg0->unkD0[4].unkC + arg1->unkC;
    } else {
        arg0->unkD0[5].unkC = -2.0f;
    }
    arg0->unkD0[6].unk0 = arg0->unkD0[5].unk0;
    arg0->unkD0[6].unkC = -2.0f;
}

void func_80029670(s32 arg0) {

}

void func_80029678(struct S_29F40_0 *arg0) {
    arg0->unk34A = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029730(struct S_29F40_0 *arg0) {
    s16 n;

    n = (u16) *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_8001BF70(n);
    }
    D_800A0C20->unk2C = -1;
}

void func_80029828(struct S_29F40_0 *arg0) {
    D_8009E125 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_800298E4(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    u8 c;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    func_80021888(a, b, c);
    D_800A0C20->unk2C = -1;
}

void func_80029AF4(struct S_29F40_0 *arg0) {
    D_8009F670.unk30.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk30.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk30.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029B6C(struct S_29F40_0 *arg0) {
    D_8009F670.unk3C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk3C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_8009F670.unk3C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80029BE4(struct S_29F40_0 *arg0) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    D_800A94B0.unk4E |= flags;
    D_800A0C20->unk2C = -1;
}

void func_80029CA8(struct S_29F40_0 *arg0) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    D_800A94B0.unk4E &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_80029D70(struct S_29F40_0 *arg0) {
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



void func_80029F00(s32 arg0) {
    s32 sp1C;
    s32 sp18;

    sp1C = func_800293C0(D_800A0C20->unk0++);
    sp18 = func_800293C0(D_800A0C20->unk0++);
    func_8001BC58(sp1C, sp18, func_800293C0(D_800A0C20->unk0++));
    D_800A0C20->unk2C = -1;
}

void func_80029F8C(struct S_29F40_0 *arg0) {
    f32 a;
    f32 b;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 200.0f;
    }
    D_800A0C20->unk20 -= 1.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
    if (D_800A0C20->unk20 > 0.0f) {
        b = a = D_800A0C20->unk20;
    } else {
        b = a = 0.0f;
    }
    b -= 100.0f;
    if (b < 0.0f) {
        b = 0.0f;
    }
    func_80024BFC(&arg0->unk170, b, a);
}

void func_8002A078(struct S_29F40_0 *arg0) {
    func_80018310(3, D_8007FF7C[D_800A94B0.unk70], 0, 0, 1.0f);
    D_800A94B0.unk70++;
    if (D_800A94B0.unk70 >= 10) {
        D_800A94B0.unk70 = 9;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A104(struct S_29F40_0 *arg0) {
    u8 a;
    u32 b;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    if (arg0->unk158 & 0x200000) {
        func_80018310(a, b, 0, 0, 1.0f);
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A290(s32 arg0) {
    D_800A94C4 = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_8002A2DC(struct S_29F40_0 *arg0) {
    s32 str;
    u8 a;
    u8 b;
    u8 c;
    u8 d;

    str = func_800293C0(D_800A0C20->unk0++);
    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    d = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_8001E440((u8 *) str, a, b, c, d);
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A5D0(s32 arg0) {
    func_8001E354();
    D_800A0C20->unk2C = -1;
}



void func_8002A600(s32 arg0) {
    if (D_800A9500 < 2) {
        func_80050DA4(0x14);
    } else {
        func_80050DA4(0x15);
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A654(struct S_29F40_0 *arg0) {
    arg0->unk154 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002A68C(struct S_29F40_0 *arg0) {
    D_800A365D = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002A748(struct S_29F40_0 *arg0) {
    arg0->unk8 = func_800293C0(D_800A0C20->unk0++);
    arg0->unk158 &= ~0x10000000;
    D_800A0C20->unk2C = -1;
}

void func_8002A7AC(struct S_29F40_0 *arg0) {
    arg0->unk8 = func_800293C0(D_800A0C20->unk0++);
    arg0->unk158 |= 0x10000000;
    D_800A0C20->unk2C = -1;
}



void func_8002A80C(struct S_29F40_0 *arg0) {
    s32 temp_a1;

    if (arg0->unk158 & 0x80000) {
        temp_a1 = arg0->unk8;
        if (temp_a1 != 0) {
            func_80029370(D_800A0C20, temp_a1, arg0->unk4);
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002A864(struct S_29F40_0 *arg0) {
    s32 addr;

    addr = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(addr, arg0->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002A8F4(struct S_29F40_0 *arg0) {
    D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    D_800A0C20->unk2C = -1;
}

void func_8002A93C(struct S_29F40_0 *arg0) {
    D_800A0C20->unk30 = -1;
    D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    D_800A0C20->unk2C = -1;
}

void func_8002A98C(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk30 < 0) {
        D_800A0C20->unk30 = -1;
        D_800A0C20->unk0 = D_800A0C20->unk4[--D_800A0C20->unk31];
    }
    D_800A0C20->unk2C = -1;
}



void func_8002A9EC(struct S_29F40_0 *arg0) {
    D_800A0C20->unk0 = (f32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002AA4C(struct S_29F40_0 *arg0) {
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



void func_8002AAEC(struct S_29F40_0 *arg0) {
    if (!(arg0->unk158 & 1)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AB14(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (D_800A0C30.unk82 == D_800A0C20->unk20) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AB94(struct S_29F40_0 *arg0) {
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

void func_8002AC3C(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (func_800183BC(arg0, D_800A0C20->unk20) == 1) {
        arg0->unk158 |= 0x2000;
        D_800A0C20->unk2C = -1;
    }
}



void func_8002ACD0(s32 arg0) {
    if (!(D_800A94FC & 6)) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8002AD00(s32 arg0) {
    if (!(D_800A94FC & 8)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AD30(struct S_29F40_0 *arg0) {
    struct S_29F40_0 *child;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        arg0->unk140.s = (u8) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    child = arg0->unk20[arg0->unk140.s];
    if (child == NULL || (child->unk158 & 0x880000)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002AE34(struct S_29F40_0 *arg0) {
    u8 *buf;
    struct S_29F40_0 *parent;
    struct S_29F40_0 *child;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (u8 *) func_800293C8(&arg0->unk0, 2);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (u8 *) arg0->unk0;
    parent = arg0->unk20[buf[0]];
    if (parent == NULL || (child = parent->unk20[buf[1]]) == NULL || (child->unk158 & 0x80000)) {
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B030(struct S_29F40_0 *arg0) {
    s16 i;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        for (i = 0; i < arg0->unk34B; i++) {
            if (arg0->unk20[i] != NULL) {
                return;
            }
        }
        D_800A0C20->unk2C = -1;
    } else {
        for (i = 0; i < arg0->unk34B; i++) {
            if (arg0->unk20[i] != NULL && arg0->unk20[i]->unk310.unk30 != -1) {
                return;
            }
        }
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B0F8(struct S_29F40_0 *arg0) {
    s16 i;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        if (arg0->unk1C != NULL) {
            for (i = 0; i < arg0->unk1C->unk34B; i++) {
                if (arg0->unk1C->unk20[i] != NULL) {
                    return;
                }
            }
        }
        D_800A0C20->unk2C = -1;
    } else {
        if (arg0->unk1C != NULL) {
            for (i = 0; i < arg0->unk1C->unk34B; i++) {
                if (arg0->unk1C->unk20[i] != NULL && arg0->unk1C->unk20[i]->unk310.unk30 != -1) {
                    return;
                }
            }
        }
        D_800A0C20->unk2C = -1;
    }
}



void func_8002B1D4(s32 arg0) {
    if (D_8009E10A != 0) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B200(struct S_29F40_0 *arg0) {
    s16 i;
    f32 v;

    i = (u16) *D_800A0C20->unk0++;
    v = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk18[i] = D_800A0C20->unk0;
    D_800A0C20->unk24[i] = v;
    D_800A0C20->unk2C = -1;
}

void func_8002B2EC(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    if (D_800A0C20->unk24[i] == -1.0f || --D_800A0C20->unk24[i] > 0.0f) {
        D_800A0C20->unk0 = D_800A0C20->unk18[i];
    }
    D_800A0C20->unk2C = -1;
}



void func_8002B408(struct S_29F40_0 *arg0) {
    D_800A0C20->unk14 = (s32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    D_800A0C20->unk2F = -1;
    D_800A0C20->unk30 = -1;
    D_800A0C20->unk2C = -1;
}

void func_8002B47C(struct S_29F40_0 *arg0) {
    s32 i;

    i = arg0->unk34C;
    if (i < 0) {
        i = 0;
    }
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[i], arg0->unk4);
    D_800A0C20->unk2C = -1;
}

void func_8002B50C(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2F != -1) {
        D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
        D_800A0C20->unk31++;
        D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[D_800A0C20->unk2F], arg0->unk4);
        D_800A0C20->unk30 = D_800A0C20->unk2F;
        D_800A0C20->unk2F = -1;
        D_800A0C20->unk2C = -1;
    }
}

void func_8002B5BC(struct S_29F40_0 *arg0) {
    s16 i;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk2F = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        return;
    }
    for (i = 0; i < arg0->unk34B; i++) {
        if (arg0->unk20[i] == NULL || arg0->unk20[i]->unk310.unk30 == -1) {
            continue;
        }
        D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
        D_800A0C20->unk31++;
        D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[D_800A0C20->unk2F], arg0->unk4);
        D_800A0C20->unk30 = D_800A0C20->unk2F;
        D_800A0C20->unk2F = -1;
        break;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002B76C(struct S_29F40_0 *arg0) {
    u16 n;
    u16 sel;

    n = *D_800A0C20->unk0++;
    sel = func_80056250((func_800406E8(0, n) + 1) * (func_800406E8(1, n) + 1)) - 1.0f;
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(D_800A0C20->unk14[sel], arg0->unk4);
    D_800A0C20->unk30 = sel;
    D_800A0C20->unk2F = -1;
    D_800A0C20->unk2C = -1;
}

void func_8002B974(struct S_29F40_0 *arg0) {
    u8 flag;

    flag = *D_800A0C20->unk0++;
    if (flag) {
        arg0->unkC = (s32) D_800A0C20->unk0;
    } else {
        arg0->unkC = 0;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002BA3C(struct S_29F40_0 *arg0) {
    s32 addr;
    struct S_29F40_0 *parent;
    struct S_29F40_0 *child;
    s16 i;

    addr = func_800293C0(D_800A0C20->unk0++);
    parent = arg0->unk1C;
    if (parent != NULL && parent->unkC != 0) {
        func_80029370(&parent->unk310, addr, parent->unk4);
        for (i = 0; i < parent->unk34B; i++) {
            child = parent->unk20[i];
            if (child == NULL) {
                continue;
            }
            func_80046660(child, -1);
            if (arg0 == child) {
                continue;
            }
            if (child->unk158 & 0x80000) {
                continue;
            }
            func_8000B5A4(child);
            if (child->unkC != 0) {
                func_80029370(&child->unk310, child->unkC, child->unk4);
            }
        }
    }
    D_800A0C20->unk2C = -1;
}



void func_8002BB64(struct S_29F40_0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unkC;
    if (temp_a1 != 0) {
        func_80029370(D_800A0C20, temp_a1, arg0->unk4);
    }
    D_800A0C20->unk2C = -1;
}

void func_8002BBAC(struct S_29F40_0 *arg0) {
    func_80018A7C((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_8002BC7C(void) {
    func_80018900();
    D_800A0C20->unk2C = -1;
}

void func_8002BCAC(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        arg0->unk140.f = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (arg0->unk70.x < arg0->unk140.f + D_800A35C4.x && D_800A35C4.x - arg0->unk140.f < arg0->unk70.x) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002BD38(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        arg0->unk140.f = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    if (arg0->unk70.y < arg0->unk140.f + D_800A35C4.y && D_800A35C4.y - arg0->unk140.f < arg0->unk70.y) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8002BDC4(s32 arg0) {
    D_8009E10C = arg0;
    D_8009E110 = func_800293C0(D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_8002BE14(struct S_29F40_0 *arg0) {
    s32 *buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (s32 *) func_800293C8(&arg0->unk0, 8);
        buf[0] = func_800293C0(D_800A0C20->unk0++);
        buf[1] = func_800293C0(D_800A0C20->unk0++);
    }
    if (D_800A9517 >= 4) {
        buf = (s32 *) arg0->unk0;
        func_80029370(D_800A0C20, buf[D_800A9517 - 4], arg0->unk4);
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002BEE8(struct S_29F40_0 *arg0) {
    f32 *buf;
    Vec3 *pos;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (f32 *) func_800293C8(&arg0->unk0, 8);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (f32 *) arg0->unk0;
    pos = func_8001A5EC(buf[0]);
    if (pos != NULL && arg0->unk70.x < buf[1] + pos->x && pos->x - buf[1] < arg0->unk70.x) {
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002BFFC(struct S_29F40_0 *arg0) {
    f32 *buf;
    Vec3 *pos;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (f32 *) func_800293C8(&arg0->unk0, 8);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (f32 *) arg0->unk0;
    pos = func_8001A5EC(buf[0]);
    if (pos != NULL && arg0->unk70.y < buf[1] + pos->y && pos->y - buf[1] < arg0->unk70.y) {
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002C110(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    arg0->unk158 |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C1C8(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    arg0->unk158 &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C284(struct S_29F40_0 *arg0) {
    u32 flags;
    s16 i;
    struct S_29F40_0 *child;

    flags = *D_800A0C20->unk0++;
    arg0->unk158 |= flags;
    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            child = arg0->unk20[i];
            if (child != NULL) {
                child->unk158 |= flags;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002C394(struct S_29F40_0 *arg0) {
    u32 flags;
    s16 i;
    struct S_29F40_0 *child;

    flags = *D_800A0C20->unk0++;
    arg0->unk158 &= ~flags;
    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            child = arg0->unk20[i];
            if (child != NULL) {
                child->unk158 &= ~flags;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002C4A8(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    arg0->unk164 |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C560(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    arg0->unk164 &= ~flags;
    D_800A0C20->unk2C = -1;
}



void func_8002C61C(struct S_29F40_0 *arg0) {
    arg0->unk16C = 0;
    arg0->unk158 |= 1;
    D_800A0C20->unk2C = -1;
}



void func_8002C640(s32 arg0) {
    func_80050BF0();
    if ((s32) D_800A9517 > 0) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8002C680(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80024B40(&arg0->unk170, temp);
    arg0->unk158 |= 0x20000000;
    D_800A0C20->unk2C = -1;
}

void func_8002C6E8(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    D_800A94B0.unk4C |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C7AC(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    D_800A94B0.unk4C &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_8002C874(struct S_29F40_0 *arg0) {
    D_800A94B0.unk2C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk4C |= 0x100;
    D_800A0C20->unk2C = -1;
}



void func_8002C8C0(s32 arg0) {
    D_800A94B0.unk4C &= 0xFEFF;
    D_800A0C20->unk2C = -1;
}

void func_8002C8EC(struct S_29F40_0 *arg0) {
    u8 r;
    u8 g;
    u8 b;
    s32 c;

    r = *D_800A0C20->unk0++;
    g = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = GPACK_RGBA5551(r, g, b, 1);
    D_800A94B0.unk48 = (c << 16) | c;
    D_800A94B0.unk4C |= 0x200;
    D_800A0C20->unk2C = -1;
}



void func_8002CB14(s32 arg0) {
    D_800A94B0.unk4C &= 0xFDFF;
    D_800A0C20->unk2C = -1;
}

void func_8002CB40(struct S_29F40_0 *arg0) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    D_800A94B0.unk54 |= flags;
    D_800A0C20->unk2C = -1;
}

void func_8002CC04(struct S_29F40_0 *arg0) {
    u16 mask;
    u16 set;

    mask = *D_800A0C20->unk0++;
    set = *D_800A0C20->unk0++;
    if (mask == (mask & D_800A94B0.unk54)) {
        D_800A94B0.unk54 |= set;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002CD70(struct S_29F40_0 *arg0) {
    u16 mask;
    u16 set;

    mask = *D_800A0C20->unk0++;
    set = *D_800A0C20->unk0++;
    if (!(mask & D_800A94B0.unk54)) {
        D_800A94B0.unk54 |= set;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002CEDC(struct S_29F40_0 *arg0) {
    u16 flags;

    flags = *D_800A0C20->unk0++;
    D_800A94B0.unk54 &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_8002CFA4(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        osSetTime(0);
    } else {
        D_800A94B0.unk18 = D_800A9C70;
        D_800A94B0.unk4C &= ~0x80;
        D_800A94B0.unk4C |= 0x4000;
        D_800A0C20->unk2C = -1;
    }
}



void func_8002D02C(s32 arg0) {
    D_800A94B0.unk4C |= 0x80;
    D_800A0C20->unk2C = -1;
}

void func_8002D058(struct S_29F40_0 *arg0) {
    D_800A94B0.unk58 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk5A = D_800A94B0.unk58;
    D_800A94B0.unk5C = (D_800A94B0.unk69 * 15 + D_800A3649 * 10) * 60 + 900;
    D_800A94B0.unk4E |= 0x80;
    D_800A0C20->unk2C = -1;
}



void func_8002D164(s32 arg0) {
    D_800A94B0.unk4E &= 0xFF7F;
    D_800A0C20->unk2C = -1;
}

void func_8002D190(struct S_29F40_0 *arg0) {
    D_800A94B0.unk30.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk30.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk30.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk3C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk3C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk3C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk6C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A94B0.unk4E |= 0x100;
    D_800A0C20->unk2C = -1;
}

void func_8002D304(struct S_29F40_0 *arg0) {
    arg0->unk64.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (arg0->unk158 & 0x40) {
        arg0->unk64.x = -arg0->unk64.x;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002D398(struct S_29F40_0 *arg0) {
    f32 a;
    f32 b;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.x += func_800406E8(1, a) * b;
    D_800A0C20->unk2C = -1;
}

void func_8002D428(struct S_29F40_0 *arg0) {
    f32 a;
    f32 b;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.y += func_800406E8(1, a) * b;
    D_800A0C20->unk2C = -1;
}

void func_8002D4B8(struct S_29F40_0 *arg0) {
    f32 a;
    f32 b;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.z += func_800406E8(1, a) * b;
    D_800A0C20->unk2C = -1;
}

void func_8002D548(struct S_29F40_0 *arg0) {
    arg0->unk7C.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk7C.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk7C.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800185D4(arg0, &arg0->unk7C);
    D_800A0C20->unk2C = -1;
}

void func_8002D5E4(struct S_29F40_0 *arg0) {
    arg0->unk88.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk88.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk88.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800185D4(arg0, &arg0->unk88);
    D_800A0C20->unk2C = -1;
}

void func_8002D680(struct S_29F40_0 *arg0) {
    u32 type;
    struct S_D_80070380 *e;

    type = *D_800A0C20->unk0++;
    e = &D_80070380[type];
    if (e->unk24 != 0) {
        arg0->unk170 = func_80022CF0(e->unk0, e->unk4, e->unk8);
    } else {
        arg0->unk170 = func_80022CA0(e->unk0, e->unk4, e->unk8);
    }
    arg0->unk168 = type;
    arg0->unk180 = e->unk14;
    arg0->unk182 = -1;
    arg0->unk15C = e->unkC;
    arg0->unk160 = e->unk10;
    arg0->unk158 |= 0x40000000;
    if (arg0->unk168 == 0x8F && arg0->unk34A == 10) {
        arg0->unk160 = 1500;
    }
    arg0->unk160 = func_8001A6FC(arg0->unk168, arg0->unk160);
    D_800A0C20->unk2C = -1;
}

void func_8002D850(struct S_29F40_0 *arg0) {
    u32 type;
    struct S_D_80070380 *e;

    type = *D_800A0C20->unk0++;
    e = &D_80070380[type];
    if (arg0->unk170 != NULL) {
        func_80022D40(arg0->unk170);
    }
    if (e->unk24 != 0) {
        arg0->unk170 = func_80022CF0(e->unk0, e->unk4, e->unk8);
    } else {
        arg0->unk170 = func_80022CA0(e->unk0, e->unk4, e->unk8);
    }
    arg0->unk168 = type;
    arg0->unk180 = e->unk14;
    arg0->unk182 = -1;
    arg0->unk158 |= 0x40000000;
    D_800A0C20->unk2C = -1;
}

void func_8002D9D0(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (arg0->unk158 & 0x40) {
        temp = -temp;
    }
    arg0->unk64.x = func_80024A60(&arg0->unk64, temp);
    D_800A0C20->unk2C = -1;
}

void func_8002DA40(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.y = func_80024AD0(&arg0->unk64, temp);
    D_800A0C20->unk2C = -1;
}

void func_8002DA9C(struct S_29F40_0 *arg0) {
    u8 flag;
    f32 v;

    v = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    v *= ((func_800406E8(1, 1000) < 0) ? -func_800406E8(1, 1000) : func_800406E8(1, 1000)) / 1000.0f;
    if (flag) {
        v *= (func_800406E8(1, -100) < 0) ? -1 : 1;
    }
    if (arg0->unk158 & 0x40) {
        v = -v;
    }
    arg0->unk64.x = func_80024A60(&arg0->unk64, v);
    D_800A0C20->unk2C = -1;
}

void func_8002DC38(struct S_29F40_0 *arg0) {
    u8 flag;
    f32 v;

    v = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    v *= ((func_800406E8(1, 1000) < 0) ? -func_800406E8(1, 1000) : func_800406E8(1, 1000)) / 1000.0f;
    if (flag) {
        v *= (func_800406E8(1, -100) < 0) ? -1 : 1;
    }
    arg0->unk64.y = func_80024AD0(&arg0->unk64, v);
    D_800A0C20->unk2C = -1;
}

void func_8002DDC0(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.z = 200.0f + temp;
    D_800A0C20->unk2C = -1;
}

void func_8002DDFC(struct S_29F40_0 *arg0) {
    Vec3 v;

    v = arg0->unk94;
    if (arg0->unk158 & 0x40) {
        v.x = -v.x;
    }
    arg0->unk64.x += arg0->unk34C * v.x;
    arg0->unk64.y += arg0->unk34C * v.y;
    arg0->unk64.z += arg0->unk34C * v.z;
    D_800A0C20->unk2C = -1;
}

void func_8002DE98(struct S_29F40_0 *arg0) {
    u8 flag;
    Vec3 v;
    Vec3 *dst;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    func_800185D4(arg0, &v);
    if (arg0->unk158 & 0x20010) {
        dst = &arg0->unk88;
    } else if (flag) {
        dst = &arg0->unk88;
    } else {
        dst = &arg0->unk7C;
    }
    dst->x += arg0->unk34C * v.x;
    dst->y += arg0->unk34C * v.y;
    dst->z += arg0->unk34C * v.z;
    D_800A0C20->unk2C = -1;
}

void func_8002E060(struct S_29F40_0 *arg0) {
    arg0->unk14C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk14C *= 2;
    D_800A0C20->unk2C = -1;
}

void func_8002E0AC(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    u8 c;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    func_80022480(arg0->unk344, a, b, c);
    D_800A0C20->unk2C = -1;
}

void func_8002E2C4(struct S_29F40_0 *arg0) {
    arg0->unk64.x += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.y += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk64.z += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002E354(struct S_29F40_0 *arg0) {
    f32 v[3];

    v[0] = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v[1] = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v[2] = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (arg0->unk158 & 0x40) {
        v[0] = -v[0];
    }
    arg0->unk64.x += v[0];
    arg0->unk64.y += v[1];
    arg0->unk64.z += v[2];
    D_800A0C20->unk2C = -1;
}

void func_8002E414(struct S_29F40_0 *arg0) {
    arg0->unk7C.x += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk7C.y += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk7C.z += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002E4A4(struct S_29F40_0 *arg0) {
    arg0->unk88.x += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk88.y += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk88.z += *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002E534(struct S_29F40_0 *arg0) {
    s16 i;
    struct S_29F40_4 *p;
    struct S_D_80076410 *e;

    D_800A0C30.unk74 = 0.0f;
    func_80040480(1, 0x1105);
    func_800469C0();
    if (D_800A9500 > 0 && D_800A9500 < 13) {
        e = &D_80076410[D_800A9500 - 1];
        D_800A0C30.unk1D0 = e->unk0;
        D_800A0C30.unk70 = e->unk4;
        D_800A0C30.unkF0 = e->unk8;
        D_800A0C30.unkF4 = e->unkC;
        D_800A0C30.unkF8 = e->unk10;
        D_800A0C30.unk82 = e->unk20;
        func_8003A680(e->unk22, e->unk23, e->unk24);
        D_800A3580.unk44.x = e->unk14.x;
        D_800A3580.unk44.y = e->unk14.y;
        D_800A3580.unk44.z = e->unk14.z;
        p = D_800A100C;
        for (i = 0; i < 17; i++, p++) {
            if (i != 1 && p->unk0 != -2.0f) {
                p->unk0 = -2.0f;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002E674(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    u8 c;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    func_800185B8(&arg0->unk344[3], a, b, c);
    D_800A0C20->unk2C = -1;
}

void func_8002E88C(struct S_29F40_0 *arg0) {
    s8 n;

    n = (u32) *D_800A0C20->unk0++;
    if (arg0->unk18 == NULL || n != arg0->unk34D) {
        if (arg0->unk18 != NULL) {
            func_80053B44((s32) arg0->unk18);
        }
        arg0->unk18 = (struct S_29F40_5 *) func_8003ECB4(n * 0x1C);
        arg0->unk34D = n;
    }
    D_800A0C20->unk2C = -1;
}

void func_8002E9B4(struct S_29F40_0 *arg0) {
    s8 i;
    struct S_29F40_5 *e;

    i = (u32) *D_800A0C20->unk0++;
    e = &arg0->unk18[i];
    e->unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk4 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk8 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk18 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e->unk10 = 0.0f;
    e->unk14 = 6.0f;
    D_800A0C20->unk2C = -1;
}

void func_8002EBB0(struct S_29F40_0 *arg0) {
    u8 i;

    i = *D_800A0C20->unk0++;
    arg0->unk18[i].unk18 |= 8;
    D_800A0C20->unk2C = -1;
}

void func_8002EC80(struct S_29F40_0 *arg0) {
    s16 temp;

    temp = *D_800A0C20->unk0++;
    if (temp != -1) {
        func_80000D70(temp);
    }
    arg0->unk158 |= 0x100;
    D_800A0C20->unk2C = -1;
}



void func_8002ED04(struct S_29F40_0 *arg0) {
    arg0->unk158 &= ~0x100;
    D_800A0C20->unk2C = -1;
}

void func_8002ED28(struct S_29F40_0 *arg0) {
    arg0->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002ED60(struct S_29F40_0 *arg0) {
    arg0->unk10 = func_8003ECB4(sizeof(struct S_29F40_13));
    arg0->unk10->unk8 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk10->unk9 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk10->unk4 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk10->unkA = 0;
    arg0->unk10->unkB = 0;
    arg0->unk10->unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_8002EFA8(struct S_29F40_0 *arg0) {
    struct S_29F40_14 *def;
    struct S_29F40_14 *buf;
    struct S_29F40_0 *child;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        def = (struct S_29F40_14 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
        buf = (struct S_29F40_14 *) func_800293C8(&arg0->unk0, sizeof(struct S_29F40_14));
        buf->unk2C = *D_800A0C20->unk0++;
        buf->unk2D = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk2A = def->unk6;
        buf->unk28 = 0;
        memcpy(buf, def, 0x28);
        if (buf->unk2C) {
            buf->unk14 = arg0->unk94;
        }
        if ((def->unk24 & 4) && arg0 != (struct S_29F40_0 *) D_800A0C30.unk8C) {
            buf->unk22 = arg0->unk166;
        }
    }
    buf = (struct S_29F40_14 *) arg0->unk0;
    if ((D_800A94B0.unk4E & 0x200) && (D_800A94B0.unk4E & 0x10)) {
        buf->unk28 = 100;
        buf->unk2A = -1;
    }
    buf->unk28 -= 2;
    while (buf->unk28 < 0) {
        if ((D_800A94B0.unk4E & 0x200) && (D_800A94B0.unk4E & 0x10)) {
            buf->unk28 = 100;
            buf->unk2A = -1;
            break;
        }
        child = (struct S_29F40_0 *) func_8001879C(buf);
        if (child == NULL) {
            buf->unk28 = buf->unk20;
            break;
        }
        if (buf->unk2C) {
            if (arg0->unk158 & 0x2000000) {
                child->unk64 = arg0->unk70;
            } else {
                child->unk64 = arg0->unk64;
            }
        }
        if (arg0->unk10 != NULL) {
            child->unk1C = arg0;
        }
        if (buf->unk2D && arg0->unk20 != NULL) {
            func_80018864(arg0, child);
        }
        child->unk158 |= arg0->unk158 & 0x40;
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
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_8002F38C(struct S_29F40_0 *arg0) {
    s32 addr;
    struct S_29F40_0 *child;
    struct S_29F40_0 *parent;
    u8 flag;

    addr = func_800293C0(D_800A0C20->unk0++);
    flag = *D_800A0C20->unk0++;
    child = func_8001879C(func_80029340(addr, arg0->unk4));
    if (child != NULL) {
        child->unk64 = arg0->unk64;
        if (flag) {
            child->unk64 = arg0->unk70;
            parent = arg0->unk1C;
            if (parent != NULL) {
                child->unk7C = parent->unk7C;
                child->unk88 = parent->unk7C;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002F50C(struct S_29F40_0 *arg0) {
    func_80018CE8(arg0);
    arg0->unk64 = arg0->unk70;
    arg0->unk158 &= ~4;
    D_800A0C20->unk2C = -1;
}

void func_8002F568(struct S_29F40_0 *arg0) {
    s16 i;
    struct S_29F40_0 *child;

    func_80018CE8(arg0);
    arg0->unk64 = arg0->unk70;
    arg0->unk158 &= ~4;
    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            child = arg0->unk20[i];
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

void func_8002F644(struct S_29F40_0 *arg0) {
    if ((arg0->unk158 & 0x04000000) && arg0->unk1C != NULL) {
        arg0->unk7C.x += arg0->unk1C->unk7C.x;
        arg0->unk7C.y += arg0->unk1C->unk7C.y;
        arg0->unk7C.z += arg0->unk1C->unk7C.z;
        arg0->unk88 = arg0->unk7C;
    }
    arg0->unk64 = arg0->unk70;
    arg0->unk158 &= ~0x04000000;
    D_800A0C20->unk2C = -1;
}

void func_8002F6E8(struct S_29F40_0 *arg0) {
    arg0->unk34A = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002F7A0(struct S_29F40_0 *arg0) {
    arg0->unkB8.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkB8.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkB8.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}



void func_8002F818(struct S_29F40_0 *arg0) {
    arg0->unkB8.z = 200.0f - (arg0->unk70.z - arg0->unkB8.z);
    D_800A0C20->unk2C = -1;
}

void func_8002F848(struct S_29F40_0 *arg0) {
    arg0->unkC4.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkC4.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unkC4.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_8002F8C0(struct S_29F40_0 *arg0) {
    Vec3 v;

    v = arg0->unk94;
    if (arg0->unk158 & 0x40) {
        v.x = -v.x;
    }
    arg0->unk64.x += v.x;
    arg0->unk64.y += v.y;
    arg0->unk64.z += v.z;
    D_800A0C20->unk2C = -1;
}

void func_8002F944(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (func_80024A60(&arg0->unk64, temp) < D_800A35C4.x) {
        arg0->unk158 |= 0x40;
    }
    D_800A0C20->unk2C = -1;
}



void func_8002F9C0(struct S_29F40_0 *arg0) {
    if (arg0->unk70.x < D_800A35C4.x) {
        arg0->unk158 ^= 0x40;
    }
    D_800A0C20->unk2C = -1;
}



void func_8002F9FC(struct S_29F40_0 *arg0) {
    arg0->unk64.x = D_800A35C4.x;
    D_800A0C20->unk2C = -1;
}



void func_8002FA1C(struct S_29F40_0 *arg0) {
    arg0->unk64.y = D_800A35C4.y;
    D_800A0C20->unk2C = -1;
}

void func_8002FA3C(struct S_29F40_0 *arg0) {
    arg0->unk158 &= ~2;
    arg0->unk158 |= 0x1000000;
    D_800A0C20->unk2C = -1;
}

void func_8002FA6C(struct S_29F40_0 *arg0) {
    s16 i;
    struct S_29F40_0 *child;

    arg0->unk150 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk164 |= 2;
    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            child = arg0->unk20[i];
            if (child != NULL) {
                child->unk150 = arg0->unk150;
                child->unk164 |= 2;
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8002FB10(struct S_29F40_0 *arg0) {
    arg0->unk164 |= 1;
    D_80090BF0.unkD52C = 0x3840;
    D_80090BF0.unkD52E = 0;
    D_80090BF0.unkD530 = 0;
    D_800A0C20->unk2C = -1;
}



void func_8002FB4C(struct S_29F40_0 *arg0) {
    arg0->unk164 &= 0xFFFE;
    D_800A0C20->unk2C = -1;
}

void func_8002FB6C(struct S_29F40_0 *arg0) {
    u8 flag;
    f32 w;
    Vec3 v;
    struct S_29F40_8 *dst;

    w = *D_800A0C20->unk0++;
    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    func_800185D4(arg0, &v);
    if (arg0->unk158 & 0x20010) {
        dst = &arg0->unkD0[1];
    } else if (flag) {
        dst = &arg0->unkD0[1];
    } else {
        dst = &arg0->unkD0[0];
    }
    dst->unk0.x = v.x;
    dst->unk0.y = v.y;
    dst->unk0.z = v.z;
    dst->unkC = w;
    D_800A0C20->unk2C = -1;
}

void func_8002FD08(struct S_29F40_0 *arg0) {
    u8 flag;
    struct S_29F40_8 rec;
    s16 i;

    rec.unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rec.unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rec.unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    rec.unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    arg0->unk148 = 0.0f;
    for (i = 2; i < 5; i++) {
        arg0->unkD0[i + 2].unk0.x = arg0->unk64.x;
        arg0->unkD0[i + 2].unk0.y = arg0->unk64.y;
        arg0->unkD0[i + 2].unk0.z = arg0->unk64.z;
        arg0->unkD0[i + 2].unkC = 0.0f;
    }
    arg0->unkD0[4].unkC = -1.0f;
    func_80029508(arg0, &rec, flag);
    D_800A0C20->unk2C = -1;
}

void func_8002FEA0(struct S_29F40_0 *arg0) {
    s16 i;
    u8 flag;
    struct S_29F40_8 rec;
    f32 p[4];
    f32 w[4];

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        rec.unkC = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        rec.unk0.x = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        rec.unk0.y = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        rec.unk0.z = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        flag = *D_800A0C20->unk0++;
        func_80029508(arg0, &rec, flag);
        D_800A0C20->unk20 = arg0->unkD0[4].unkC - arg0->unkD0[3].unkC;
    }
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
        return;
    }
    arg0->unk148 += 2.0f;
    for (i = 0; i < 4; i++) {
        w[i] = arg0->unkD0[i + 2].unkC;
    }
    for (i = 0; i < 4; i++) {
        p[i] = arg0->unkD0[i + 2].unk0.x;
    }
    arg0->unk64.x = func_8000CB50(p, w, arg0->unk148);
    for (i = 0; i < 4; i++) {
        p[i] = arg0->unkD0[i + 2].unk0.y;
    }
    arg0->unk64.y = func_8000CB50(p, w, arg0->unk148);
    for (i = 0; i < 4; i++) {
        p[i] = arg0->unkD0[i + 2].unk0.z;
    }
    arg0->unk64.z = func_8000CB50(p, w, arg0->unk148);
}



void func_80030160(struct S_29F40_0 *arg0) {
    func_8000B5A4();
    arg0->unkD0[0].unk0.x = 0.0f;
    arg0->unkD0[0].unk0.y = 0.0f;
    arg0->unkD0[0].unk0.z = 0.0f;
    arg0->unkD0[1].unk0.x = 0.0f;
    arg0->unkD0[1].unk0.y = 0.0f;
    arg0->unkD0[1].unk0.z = 0.0f;
    arg0->unkD0[0].unkC = -2.0f;
    arg0->unkD0[1].unkC = -2.0f;
    D_800A0C20->unk2C = -1;
}

void func_800301C0(struct S_29F40_0 *arg0) {
    u8 n;
    Vec3 *a;
    struct S_29F40_8 *b;

    n = *D_800A0C20->unk0++;
    if (arg0->unk158 & 0x20010) {
        a = &arg0->unk88;
        b = &arg0->unkD0[1];
    } else if (n != 0) {
        a = &arg0->unk88;
        b = &arg0->unkD0[1];
    } else {
        a = &arg0->unk7C;
        b = &arg0->unkD0[0];
    }
    arg0->unk1A0 = 0.0f;
    arg0->unk184 = *a;
    arg0->unk194.x = b->unk0.x;
    arg0->unk194.y = b->unk0.y;
    arg0->unk194.z = b->unk0.z;
    D_800A0C20->unk2C = -1;
}

void func_800302E4(struct S_29F40_0 *arg0) {
    u8 flag;
    Vec3 v;
    Vec3 *dst;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    func_800185D4(arg0, &v);
    if (arg0->unk158 & 0x20010) {
        dst = &arg0->unk88;
        *dst = arg0->unk7C;
    } else if (flag) {
        dst = &arg0->unk88;
    } else {
        dst = &arg0->unk7C;
    }
    arg0->unk1C4 = 0.0f;
    arg0->unk1A8 = dst;
    arg0->unk1B8 = v;
    D_800A0C20->unk2C = -1;
}

void func_80030488(struct S_29F40_0 *arg0) {
    arg0->unk1E8 = 0.0f;
    arg0->unk1CC = arg0->unkAC;
    D_800A0C20->unk2C = -1;
}

void func_800304BC(struct S_29F40_0 *arg0) {
    arg0->unk1F0[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[0].unk20 = 0.0f;
    arg0->unk1F0[0].unk0.x = arg0->unk144;
    arg0->unk1F0[0].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80030524(struct S_29F40_0 *arg0) {
    struct S_29F40_2 *e = &arg0->unk1F0[1];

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
    if (arg0->unk158 & 0x40) {
        e->unk10.x *= -1.0f;
        e->unk10.y *= -1.0f;
        e->unk10.z *= -1.0f;
    }
    D_800A0C20->unk2C = -1;
}

void func_80030638(struct S_29F40_0 *arg0) {
    arg0->unk1F0[2].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[2].unk20 = 0.0f;
    arg0->unk1F0[2].unk0.x = arg0->unk64.z;
    arg0->unk1F0[2].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[2].unk10.x += 200.0f;
    D_800A0C20->unk2C = -1;
}

void func_800306B4(struct S_29F40_0 *arg0) {
    arg0->unk2A4[0].unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2A4[0].unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2A4[0].unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2A4[0].unk1C = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80030734(struct S_29F40_0 *arg0) {
    arg0->unk2A4[1].unk0.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2A4[1].unk0.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2A4[1].unk0.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2A4[1].unk1C = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800307B4(struct S_29F40_0 *arg0) {
    arg0->unk2EC = (u8) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk308 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk2FC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk174.x = 0.0f;
    arg0->unk174.y = arg0->unk308;
    arg0->unk174.z = arg0->unk2FC;
    arg0->unk2FC = -arg0->unk2FC;
    arg0->unk182 = arg0->unk2EC;
    D_800A0C20->unk2C = -1;
}

void func_800308D4(struct S_29F40_0 *arg0) {
    s16 n;
    struct S_D_800A9470 *src;
    s16 i;

    n = (u16) *D_800A0C20->unk0++;
    src = (struct S_D_800A9470 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    for (i = 0; i < n; i++, src++) {
        memcpy(&D_800A9470, src, sizeof(struct S_D_800A9470));
        func_80047338(arg0, &arg0->unk70, 0, 0, 0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80030A48(struct S_29F40_0 *arg0) {
    s16 n;
    s16 i;
    struct S_D_800A9470 *src;
    struct S_45860_2 anim;

    n = (u16) *D_800A0C20->unk0++;
    src = (struct S_D_800A9470 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    anim.unk0 = (struct S_23060_2 *) &arg0->unk170;
    anim.unk4 = arg0->unk24;
    anim.unk8 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    for (i = 0; i < n; i++, src++) {
        memcpy(&D_800A9470, src, sizeof(struct S_D_800A9470));
        func_80047338(arg0, &arg0->unk70, 0, &anim, 0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80030C74(struct S_29F40_0 *arg0) {
    struct S_29F40_11 *s;

    arg0->unk25C.unk1C = 0.0f;
    arg0->unk25C.unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk25C.unkA = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk25C.unkB = arg0->unk25C.unkA;
    s = &arg0->unk25C;
    s->unk0 = func_800293C0(D_800A0C20->unk0++);
    s->unk0 = func_80029340(s->unk0, arg0->unk4);
    s->unk4 = s->unk0;
    s->unk20 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    s->unk8 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80030E14(struct S_29F40_0 *arg0) {
    s16 n;
    s32 addr;
    u16 k;
    struct S_D_800A9470 *src;
    s16 i;

    n = (u16) *D_800A0C20->unk0++;
    addr = func_800293C0(D_800A0C20->unk0++);
    k = *D_800A0C20->unk0++;
    src = (struct S_D_800A9470 *) func_80029340(addr, arg0->unk4);
    for (i = 0; i < n; i++, src++) {
        memcpy(&D_800A9470, src, sizeof(struct S_D_800A9470));
        func_80047338(arg0, &arg0->unk70, 0, 0, k);
    }
    D_800A0C20->unk2C = -1;
}

void func_80031034(struct S_29F40_0 *arg0) {
    struct S_29F40_15 *buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 0.0f;
        buf = (struct S_29F40_15 *) func_800293C8(&arg0->unk0, sizeof(struct S_29F40_15));
        buf->unk16 = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk0 = (struct S_D_800A9470 *) func_800293C0(D_800A0C20->unk0++);
        buf->unk0 = (struct S_D_800A9470 *) func_80029340((u32) buf->unk0, arg0->unk4);
        buf->unk14 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk4 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk8 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unkC = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk10 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (struct S_29F40_15 *) arg0->unk0;
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        memcpy(&D_800A9470, buf->unk0, sizeof(struct S_D_800A9470));
        D_800A9470.unk18 *= buf->unk8;
        D_800A9470.unk0.z = func_800406E8(1, buf->unk14) + buf->unk4;
        func_80047338(arg0, &arg0->unk70, 0, 0, 0);
        buf->unk8 += buf->unkC;
        D_800A0C20->unk20 = buf->unk10;
        buf->unk16--;
        if (buf->unk16 <= 0) {
            func_800293F4(&arg0->unk0);
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_800312F8(struct S_29F40_0 *arg0) {
    s16 n;
    struct S_D_800A9470 *src;
    s16 i;

    n = (u16) *D_800A0C20->unk0++;
    src = (struct S_D_800A9470 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    if (func_80056250(func_80056260((struct S_56E60_0 *) &arg0->unk70, (struct S_56E60_0 *) &D_800A35C4)) > 80.0f) {
        for (i = 0; i < n; i++, src++) {
            memcpy(&D_800A9470, src, sizeof(struct S_D_800A9470));
            func_80047338(arg0, &arg0->unk70, 0, 0, 0);
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800314A0(struct S_29F40_0 *arg0) {
    func_80046660(arg0, -1);
    D_800A0C20->unk2C = -1;
}

void func_800314D0(struct S_29F40_0 *arg0) {
    u8 n;

    n = *D_800A0C20->unk0++;
    if (arg0->unk1C != NULL) {
        func_80046660(arg0->unk1C, n);
    }
    D_800A0C20->unk2C = -1;
}

void func_800315B0(struct S_29F40_0 *arg0) {
    u8 n;

    n = *D_800A0C20->unk0++;
    func_80046660(arg0, n);
    D_800A0C20->unk2C = -1;
}



void func_80031680(struct S_29F40_0 *arg0) {
    arg0->unk25C.unk1C = -1.0f;
    D_800A0C20->unk2C = -1;
}

void func_800316A0(struct S_29F40_0 *arg0) {
    s16 sel;
    s16 n;
    f32 a;

    sel = *D_800A0C20->unk0++;
    n = (u16) *D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (sel != 0) {
        D_80087FD8.unk6EC.x = a;
        D_80087FD8.unk6FA = n;
        D_80087FD8.unk6EC.z = 0.0f;
        func_800240B0(&D_80087FD8.unk6E8);
        D_80087FD8.unk6FA = -1;
    } else {
        arg0->unk174.x = a;
        arg0->unk182 = n;
        arg0->unk174.z = 0.0f;
        func_800240B0(&arg0->unk170);
        arg0->unk182 = -1;
    }
    D_800A0C20->unk2C = -1;
}

void func_80031818(struct S_29F40_0 *arg0) {
    s16 sel;
    s16 n;
    f32 a;
    f32 b;
    f32 c;

    sel = *D_800A0C20->unk0++;
    n = (u16) *D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (sel != 0) {
        D_80087FD8.unk6EC.x = a;
        D_80087FD8.unk6EC.y = b;
        D_80087FD8.unk6EC.z = c;
        D_80087FD8.unk6FA = n;
    } else {
        arg0->unk174.x = a;
        arg0->unk174.y = b;
        arg0->unk174.z = c;
        arg0->unk182 = n;
    }
    D_800A0C20->unk2C = -1;
}

void func_80031960(struct S_29F40_0 *arg0) {
    s16 i;
    s16 n;
    f32 a;
    struct S_29F40_9 *e;

    i = *D_800A0C20->unk0++;
    n = (u16) *D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e = &D_800A0C30.unk10[i];
    e->unk12 = n;
    e->unk4.x = a;
    e->unk4.z = 0.0f;
    func_800240B0(e);
    e->unk12 = -1;
    D_800A0C20->unk2C = -1;
}

void func_80031A9C(struct S_29F40_0 *arg0) {
    s16 i;
    s16 n;
    f32 a;
    f32 b;
    f32 c;
    struct S_29F40_9 *e;

    i = *D_800A0C20->unk0++;
    n = (u16) *D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    e = &D_800A0C30.unk10[i];
    e->unk12 = n;
    e->unk4.x = a;
    e->unk4.y = b;
    e->unk4.z = c;
    D_800A0C20->unk2C = -1;
}

void func_80031BD4(struct S_29F40_0 *arg0) {
    arg0->unk280.unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk174.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk182 = -1;
    arg0->unk174.z = 0.0f;
    arg0->unk280.unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk280.unk20 = arg0->unk280.unk1C;
    func_8002428C(&arg0->unk170);
    D_800A0C20->unk2C = -1;
}

void func_80031D0C(struct S_29F40_0 *arg0) {
    s32 id;
    Vec3 v;

    id = func_800293C0(D_800A0C20->unk0++);
    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8003A6BC(id, &v);
    D_800A0C20->unk2C = -1;
}

void func_80031DBC(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    s16 e;
    s16 f;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    d = *D_800A0C20->unk0++;
    e = (u16) *D_800A0C20->unk0++;
    f = (u16) *D_800A0C20->unk0++;
    func_80020F6C(a, b, c, d, e, f);
    D_800A0C20->unk2C = -1;
}

void func_800321A8(struct S_29F40_0 *arg0) {
    D_800A0C30.unk3DC[0].unk18 = D_800A0C30.unk1D0;
    D_800A0C30.unk3DC[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[0].unk20 = 0.0f;
    D_800A0C30.unk3DC[0].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80032214(struct S_29F40_0 *arg0) {
    arg0->unk88.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk88.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk88.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[1].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_800322CC(struct S_29F40_0 *arg0) {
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

void func_800323F8(struct S_29F40_0 *arg0) {
    D_800A0C30.unk3DC[3].unk18 = D_800A0C30.unk10C;
    D_800A0C30.unk3DC[3].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[3].unk20 = 0.0f;
    D_800A0C30.unk3DC[3].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80032464(struct S_29F40_0 *arg0) {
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

void func_800325B4(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    u8 c;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    func_8003A680(a, b, c);
    D_800A0C20->unk2C = -1;
}

void func_800327C4(struct S_29F40_0 *arg0) {
    s16 flags;
    s16 kind;
    s32 addr;
    s32 a;
    s32 b;
    s32 c;

    kind = (u16) *D_800A0C20->unk0++;
    addr = func_800293C0(D_800A0C20->unk0++);
    a = func_800293C0(D_800A0C20->unk0++);
    b = func_800293C0(D_800A0C20->unk0++);
    c = func_800293C0(D_800A0C20->unk0++);
    flags = 0;
    switch (kind) {
    case 4:
        if (!(D_800A94B0.unk54 & 8)) {
            flags = 1;
        } else {
            D_800A94B0.unk74 |= 1;
            D_800A94B0.unk4E |= 1;
        }
        break;
    case 5:
        if (!(D_800A94B0.unk54 & 0x100)) {
            flags = 2;
        } else {
            D_800A94B0.unk74 |= 2;
            D_800A94B0.unk4E |= 1;
        }
        break;
    case 6:
        if (!(D_800A94B0.unk54 & 0x8000) && (D_800A94B0.unk54 & 0x7C00) == 0x7C00) {
            flags = 4;
            D_800A94B0.unk74 |= 4;
            D_800A94B0.unk4E |= 1;
        }
        break;
    }
    if (flags) {
        D_800A94B0.unk52 |= flags;
        func_80029370(D_800A0C20, addr, D_800A0C34);
        func_8001BC58(a, b, c);
    }
    D_800A0C20->unk2C = -1;
}

void func_80032A18(struct S_29F40_0 *arg0) {
    f32 a;
    s16 i;
    f32 b;
    struct S_29F40_1 *e;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (i == -1) {
        i = D_800A0C30.unk82;
    }
    e = &D_800A0C30.unk14[i];
    D_800A1114 = D_800A0C30.unkF0;
    D_800A1118 = e->unk0.x + b;
    D_800A111C = 0.0f;
    D_800A10FC = a;
    D_800A0C20->unk2C = -1;
}

void func_80032ADC(struct S_29F40_0 *arg0) {
    f32 a;
    s16 i;
    f32 b;
    struct S_29F40_1 *e;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (i == -1) {
        i = D_800A0C30.unk82;
    }
    e = &D_800A0C30.unk14[i];
    D_800A1144 = D_800A0C30.unkF4;
    D_800A1148 = e->unk0.y + b;
    D_800A114C = 0.0f;
    D_800A112C = a;
    D_800A0C20->unk2C = -1;
}

void func_80032BA0(struct S_29F40_0 *arg0) {
    f32 a;
    s16 i;
    f32 b;
    struct S_29F40_1 *e;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (i == -1) {
        i = D_800A0C30.unk82;
    }
    if (i < 0) {
        i = 0;
    }
    e = &D_800A0C30.unk14[i];
    D_800A1174 = D_800A0C30.unkF8;
    D_800A1178 = b - e->unk0.z;
    D_800A117C = 0.0f;
    D_800A115C = a;
    D_800A0C20->unk2C = -1;
}

void func_80032C6C(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[8].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[8].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[8].unkC = D_8009F670.unk30.x;
    D_800A0C30.unk3DC[8].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[8].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80032D80(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[9].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[9].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[9].unkC = D_8009F670.unk30.y;
    D_800A0C30.unk3DC[9].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[9].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80032E94(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[10].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[10].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[10].unkC = D_8009F670.unk30.z;
    D_800A0C30.unk3DC[10].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[10].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_80032FA8(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[11].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[11].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[11].unkC = D_8009F670.unk3C.x;
    D_800A0C30.unk3DC[11].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[11].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800330BC(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[12].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[12].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[12].unkC = D_8009F670.unk3C.y;
    D_800A0C30.unk3DC[12].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[12].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800331D0(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[13].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[13].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[13].unkC = D_8009F670.unk3C.z;
    D_800A0C30.unk3DC[13].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[13].unk0 = 0.0f;
    D_800A0C20->unk2C = -1;
}

void func_800332E4(struct S_29F40_0 *arg0) {
    s16 i;
    u8 flag;
    s32 k;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[14].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[14].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[14].unkC = D_800A0C30.unkF0;
    D_800A0C30.unk3DC[14].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[14].unk0 = 0.0f;
    flag = *D_800A0C20->unk0++;
    k = 14;
    if (flag) {
        D_800A0C30.unk3DC[k].unk10 -= D_800A0C30.unk14[i].unk0.x;
    }
    D_800A0C20->unk2C = -1;
}

void func_800334AC(struct S_29F40_0 *arg0) {
    s16 i;
    u8 flag;
    s32 k;

    i = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[15].unk4 = D_800A0C30.unk70;
    D_800A0C30.unk3DC[15].unk8 = D_800A0C30.unk14[i].unk10;
    D_800A0C30.unk3DC[15].unkC = D_800A0C30.unkF8;
    D_800A0C30.unk3DC[15].unk10 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[15].unk0 = 0.0f;
    flag = *D_800A0C20->unk0++;
    k = 15;
    if (flag) {
        D_800A0C30.unk3DC[k].unk10 -= D_800A0C30.unk14[i].unk0.z;
    }
    D_800A0C20->unk2C = -1;
}

void func_80033674(struct S_29F40_0 *arg0) {
    u8 flag;
    s16 i;
    f32 off;
    struct S_29F40_1 *e;
    struct S_29F40_4 *c;
    struct S_29F40_4 *c2;

    c = &D_800A0C30.unk3DC[16];
    c2 = &D_800A0C30.unk3DC[5];
    D_800A0C30.unk3DC[16].unk18 = D_800A0C30.unk11C;
    D_800A0C30.unk3DC[16].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[16].unk20 = 0.0f;
    D_800A0C30.unk3DC[16].unk28 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk3DC[16].unk0 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    i = (u16) *D_800A0C20->unk0++;
    off = *D_800A0C20->unk0++;
    D_800A0C30.unk3DC[16].unk2C = D_800A0C30.unk110;
    D_800A0C30.unk78 = D_800A0C30.unk10C;
    if (flag) {
        D_800A0C30.unk80 |= 2;
    } else {
        D_800A0C30.unk80 &= ~2;
    }
    if (i == -1) {
        i = D_800A0C30.unk82;
    }
    e = &D_800A0C30.unk14[i];
    c->unkC = e->unk0.x + off;
    c->unk4 = 1.0f;
    c->unk8 = *D_800A0C20->unk0++;
    i = *D_800A0C20->unk0++;
    off = *D_800A0C20->unk0++;
    if (i == -1) {
        i = D_800A0C30.unk82;
    }
    e = &D_800A0C30.unk14[i];
    c2->unk1C = e->unk0.x + off;
    c2->unk20 = 0.0f;
    c2->unk0 = -2.0f;
    D_800A0C20->unk2C = -1;
}

void func_80033954(struct S_29F40_0 *arg0) {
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



void func_80033A00(s32 arg0) {
    func_8003AA70(0);
    D_800A0C20->unk2C = -1;
}

void func_80033A34(struct S_29F40_0 *arg0) {
    s16 i;
    struct S_29F40_1 *e;

    i = (u16) *D_800A0C20->unk0++;
    e = &D_800A0C30.unk14[i];
    D_800A13A4 = e->unk0;
    D_800A0C30.unk80 |= 4;
    D_800A0C20->unk2C = -1;
}

void func_80033B34(struct S_29F40_0 *arg0) {
    struct S_29F40_1 *e;

    e = &D_800A0C30.unk14[D_800A0C30.unk82];
    D_800A0C30.unk774 = D_800A0C30.unkF0;
    D_800A0C30.unk778 = D_800A0C30.unkF4;
    D_800A0C30.unk77C = e->unk0.z;
    D_800A0C30.unk80 |= 8;
    D_800A0C20->unk2C = -1;
}

void func_80033B90(struct S_29F40_0 *arg0) {
    D_800A0C30.unk7AC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C30.unk7AC /= D_800A0C30.unk1D0;
    D_800A0C20->unk2C = -1;
}

void func_80033BE0(struct S_29F40_0 *arg0) {
    func_8003D8D0(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_80033CB0(struct S_29F40_0 *arg0) {
    u8 n;
    Vec3 a;
    Vec3 b;

    n = *D_800A0C20->unk0++;
    a.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    a.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    a.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8003D918(n, &a, &b);
    D_800A0C20->unk2C = -1;
}

void func_80033E38(struct S_29F40_0 *arg0) {
    D_800A1484 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80033E74(struct S_29F40_0 *arg0) {
    u8 n;

    n = *D_800A0C20->unk0++;
    func_8003AA70(n);
    D_800A0C20->unk2C = -1;
}

void func_80033F48(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    Vec3 v;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = 0.0f;
    func_8003E278(a, b, &v);
    D_800A0C20->unk2C = -1;
}

void func_80034100(struct S_29F40_0 *arg0) {
    u8 n;
    f32 b;
    f32 c;

    n = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8003E234(n, b, c);
    D_800A0C20->unk2C = -1;
}

void func_8003420C(struct S_29F40_0 *arg0) {
    s8 n;
    s32 a;
    s32 b;
    s32 c;

    n = (u32) *D_800A0C20->unk0++;
    a = func_800293C0(D_800A0C20->unk0++);
    b = func_800293C0(D_800A0C20->unk0++);
    c = func_800293C0(D_800A0C20->unk0++);
    a = func_80029340(a, arg0->unk4);
    b = func_80029340(b, arg0->unk4);
    c = func_80029340(c, arg0->unk4);
    func_8003DFF4(n, a, b, c);
    D_800A0C20->unk2C = -1;
}

void func_80034374(struct S_29F40_0 *arg0) {
    s16 i;
    s16 n;

    i = (u16) *D_800A0C20->unk0++;
    n = (u16) *D_800A0C20->unk0++;
    D_800A0C30.unk14[i].unk14 = n;
    D_800A0C20->unk2C = -1;
}

void func_800344DC(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A3614 = temp;
    D_800A0C20->unk2C = -1;
}

void func_80034514(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    D_800A3580.unkAC |= flags;
    D_800A0C20->unk2C = -1;
}

void func_800345D8(struct S_29F40_0 *arg0) {
    u32 flags;

    flags = *D_800A0C20->unk0++;
    D_800A3580.unkAC &= ~flags;
    D_800A0C20->unk2C = -1;
}

void func_800346A0(struct S_29F40_0 *arg0) {
    func_800427C4(0, *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80034700(s32 arg0) {
    func_80042954();
    D_800A0C20->unk2C = -1;
}

void func_80034730(struct S_29F40_0 *arg0) {
    if (-1.0f == D_800A3614) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8003476C(struct S_29F40_0 *arg0) {
    arg0->unk64 = D_800A35C4;
    D_800A0C20->unk2C = -1;
}

void func_800347A0(struct S_29F40_0 *arg0) {
    func_80012DF8(&D_800A35C4, 8, 0xFF, 0xFF, 0xFF);
    D_800A0C20->unk2C = -1;
}



void func_800347EC(s32 arg0) {
    D_800A364D = 1;
    func_80041D18(0);
    D_800A0C20->unk2C = -1;
}



void func_8003482C(s32 arg0) {
    if (!(D_800A362C & 0x80)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_8003485C(struct S_29F40_0 *arg0) {
    f32 temp;

    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80041154();
    func_80041588(temp);
    D_800A0C20->unk2C = -1;
}

void func_800348B0(struct S_29F40_0 *arg0) {
    func_80017CF0((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80034980(s32 arg0) {
    func_80011F98(arg0 + 0x64);
    D_800A0C20->unk2C = -1;
}



void func_800349B0(s32 arg0) {
    func_800125C4(arg0 + 0x64);
    D_800A0C20->unk2C = -1;
}

void func_800349E0(struct S_29F40_0 *arg0) {
    s32 addr;
    f32 temp;

    addr = func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800173D0(addr, temp);
    D_800A0C20->unk2C = -1;
}

void func_80034A60(struct S_29F40_0 *arg0) {
    s32 addr;
    f32 temp;

    addr = func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    temp = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_800174A8(addr, temp);
    }
    D_800A0C20->unk2C = -1;
}

void func_80034B00(struct S_29F40_0 *arg0) {
    u8 a;
    s16 b;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    if (!(D_800A94B0.unk4C & 0x800)) {
        func_80017910(a, b);
    } else {
        D_800A94B0.unk4E |= 0x400;
    }
    D_800A0C20->unk2C = -1;
}

void func_80034C28(struct S_29F40_0 *arg0) {
    u8 flag;
    s16 kind;
    f32 m[4][4];
    Vec3 pos;
    Vec3 scale;
    Vec3 v;
    f32 rot;
    f32 a;
    f32 b;

    v = arg0->unk7C;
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
        v.z = func_8004695C(arg0);
    }
    v.z += rot;
    func_80055FE0(m);
    func_800228C4(m, v.z);
    func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &pos, (struct S_571D0_0 *) &pos);
    pos.x += arg0->unk70.x;
    pos.y += arg0->unk70.y;
    pos.z += arg0->unk70.z;
    func_800105B4(&pos, &scale, &v, a, b, kind);
    D_800A0C20->unk2C = -1;
}

void func_80034F0C(struct S_29F40_0 *arg0) {
    s16 kind;
    Vec3 pos;
    Vec3 scale;
    Vec3 v;
    f32 a;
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
    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    kind = (u16) *D_800A0C20->unk0++;
    v.z = v.y = v.x = 0.0f;
    pos.x += func_800406E8(0, -1000) / 1000.0f * a;
    pos.y += func_800406E8(0, -1000) / 1000.0f * a;
    func_800105B4(&pos, &scale, &v, 0.0f, b, kind);
    D_800A0C20->unk2C = -1;
}

void func_80035124(struct S_29F40_0 *arg0) {
    s32 unused;
    f32 m[4][4];
    Vec3 pos;
    Vec3 v;
    Vec3 offs;
    f32 a;
    f32 b;
    u8 flag;
    u8 c2;
    u8 c1;
    u8 c0;

    v = arg0->unk7C;
    v.x = 0;
    v.y = 0.0f;
    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c0 = *D_800A0C20->unk0++;
    c1 = *D_800A0C20->unk0++;
    c2 = *D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    if (flag) {
        v.z = func_8004695C(arg0);
    }
    func_80055FE0(m);
    func_800228C4(m, v.z);
    func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &pos, (struct S_571D0_0 *) &pos);
    pos.x += arg0->unk70.x;
    pos.y += arg0->unk70.y;
    pos.z += arg0->unk70.z;
    v.z += func_800406E8(0, -20);
    offs.x = 0;
    offs.y = -a;
    offs.z = 0.0f;
    func_80055FE0(m);
    func_800228C4(m, v.z);
    func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &offs, (struct S_571D0_0 *) &offs);
    pos.x += offs.x;
    pos.y += offs.y;
    pos.z += offs.z;
    func_80010418(&pos, &v, a / b * -2.0f, 0.1f, 16.0f, c0, c1, c2);
    D_800A0C20->unk2C = -1;
}

void func_800355B8(struct S_29F40_0 *arg0) {
    struct S_29F40_3 *e;

    arg0->unk14 = (struct S_29F40_3 *) func_800293C0(D_800A0C20->unk0++);
    e = arg0->unk14 = (struct S_29F40_3 *) func_80029340((s32) arg0->unk14, arg0->unk4);
    while (e->unk22 != -1) {
        e->unk22 = 0;
        e++;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003563C(struct S_29F40_0 *arg0) {
    s16 i;
    s16 which;
    struct S_29F40_3 *list;

    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    which = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (which != 0 && arg0->unk1C != NULL) {
        list = arg0->unk1C->unk14;
    } else {
        list = arg0->unk14;
    }
    if (list != NULL) {
        list = &list[i];
        if (list->unk22 <= 0) {
            list->unk22 = 1;
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800356E4(struct S_29F40_0 *arg0) {
    s16 i;
    s16 which;
    struct S_29F40_3 *list;

    i = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    which = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (which != 0 && arg0->unk1C != NULL) {
        list = arg0->unk1C->unk14;
    } else {
        list = arg0->unk14;
    }
    if (list != NULL) {
        list = &list[i];
        list->unk22 = 2;
    }
    D_800A0C20->unk2C = -1;
}



void func_80035780(void) {
    func_8001080C();
    D_800A0C20->unk2C = -1;
}

void func_800357B0(struct S_29F40_0 *arg0) {
    f32 x;
    f32 y;
    f32 z;

    x = *D_800A0C20->unk0++;
    y = *D_800A0C20->unk0++;
    z = *D_800A0C20->unk0++;
    func_800177DC(x, y, z);
    D_800A0C20->unk2C = -1;
}

void func_80035830(struct S_29F40_0 *arg0) {
    Vec3 v;
    f32 a;
    f32 b;
    f32 c;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80016634(&arg0->unk70, &v, a, b, c);
    D_800A0C20->unk2C = -1;
}



void func_80035914(struct S_29F40_0 *arg0) {
    func_80016D7C(func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4));
    D_800A0C20->unk2C = -1;
}

void func_80035970(struct S_29F40_0 *arg0) {
    f32 a;
    u8 n;

    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    n = *D_800A0C20->unk0++;
    func_80017580(a, n);
    D_800A0C20->unk2C = -1;
}

void func_80035A58(struct S_29F40_0 *arg0) {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    d = *D_800A0C20->unk0++;
    e = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_8001F9C0(a, b, c, d, e);
    }
    D_800A0C20->unk2C = -1;
}

void func_80035DCC(struct S_29F40_0 *arg0) {
    s8 d;
    u8 a;
    u8 b;
    u8 c;
    u8 e;
    u8 f;
    u8 g;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0++;
    d = *D_800A0C20->unk0++;
    e = *D_800A0C20->unk0++;
    f = *D_800A0C20->unk0++;
    g = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_8001FA88(a, b, c, d, e, f, g);
    }
    D_800A0C20->unk2C = -1;
}



void func_80036200(s32 arg0) {
    if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
        D_800A0C20->unk2C = -1;
    }
    if (!(D_8009F7F4 & 0xB)) {
        D_800A0C20->unk2C = -1;
    }
}

void func_80036258(struct S_29F40_0 *arg0) {
    u8 d;
    s16 a;
    s16 b;
    s16 c;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    d = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_8001FFBC(a, b, c, d);
    }
    D_800A0C20->unk2C = -1;
}

void func_800363C4(struct S_29F40_0 *arg0) {
    func_8002053C(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_80036420(struct S_29F40_0 *arg0) {
    u8 flag;
    Vec3 pos;
    Vec3 vel;
    f32 a;
    f32 b;
    s16 kind;

    pos.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    pos.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    kind = *D_800A0C20->unk0++;
    flag = *D_800A0C20->unk0++;
    if (flag) {
        pos.x += arg0->unk70.x;
        pos.y += arg0->unk70.y;
        pos.z += arg0->unk70.z;
    }
    vel.z = vel.y = vel.x = 0.0f;
    func_80010E70(&pos, &vel, a, b, kind);
    D_800A0C20->unk2C = -1;
}

void func_800365E8(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800135D0(&v);
    D_800A0C20->unk2C = -1;
}

void func_8003667C(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800143F0(&v);
    D_800A0C20->unk2C = -1;
}

void func_80036710(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80014E0C(&v);
    D_800A0C20->unk2C = -1;
}

void func_800367A4(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800150A0(&v);
    D_800A0C20->unk2C = -1;
}

void func_80036838(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_800152D8(&v);
    D_800A0C20->unk2C = -1;
}



void func_800368CC(s32 arg0) {
    func_80015510(arg0 + 0x64);
    D_800A0C20->unk2C = -1;
}

void func_800368FC(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.x += arg0->unk64.x;
    v.y += arg0->unk64.y;
    v.z += arg0->unk64.z;
    func_80015748(&v);
    D_800A0C20->unk2C = -1;
}



void func_800369BC(s32 arg0) {
    func_80015A0C(arg0 + 0x70);
    D_800A0C20->unk2C = -1;
}

void func_800369EC(struct S_29F40_0 *arg0) {
    Vec3 v;

    v.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    v.z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80015CCC(&v);
    D_800A0C20->unk2C = -1;
}

void func_80036A80(struct S_29F40_0 *arg0) {
    s16 n;

    n = (u16) *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_80000D70(n);
    }
    D_800A0C20->unk2C = -1;
}

void func_80036B78(struct S_29F40_0 *arg0) {
    s16 id;

    id = func_800085F8((u32) *D_800A0C20->unk0++);
    if (id != -1) {
        func_80008850(id);
    }
    D_800A0C20->unk2C = -1;
}

void func_80036C64(struct S_29F40_0 *arg0) {
    s16 n;

    n = (u16) *D_800A0C20->unk0++;
    func_80000F9C(n, &arg0->unk70);
    D_800A0C20->unk2C = -1;
}

void func_80036D38(struct S_29F40_0 *arg0) {
    s16 n;

    n = (u16) *D_800A0C20->unk0++;
    func_80001060(n, &arg0->unk70);
    D_800A0C20->unk2C = -1;
}

void func_80036E0C(struct S_29F40_0 *arg0) {
    func_800010FC((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_80036EDC(struct S_29F40_0 *arg0) {
    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 4.0f;
        func_80050DA4((u32) *D_800A0C20->unk0++);
        return;
    }
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
}

void func_80037008(struct S_29F40_0 *arg0) {
    s16 n;

    n = (u16) *D_800A0C20->unk0++;
    D_800A9510 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_80003238(n);
    D_800A0C20->unk2C = -1;
}

void func_80037108(struct S_29F40_0 *arg0) {
    func_8000981C((u32) *D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}

void func_800371D8(struct S_29F40_0 *arg0) {
    u8 *buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (u8 *) func_800293C8(&arg0->unk0, 2);
        buf[0] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf[1] = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (u8 *) arg0->unk0;
    if (func_80000C50(buf[0]) >= buf[1]) {
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_800373AC(struct S_29F40_0 *arg0) {
    arg0->unk16E = func_8001A664(*D_800A0C20->unk0++);
    D_800A0C20->unk2C = -1;
}



void func_80037484(struct S_29F40_0 *arg0) {
    func_80000D70(arg0->unk16E);
    D_800A0C20->unk2C = -1;
}



void func_800374B4(struct S_29F40_0 *arg0) {
    func_800014C0(arg0->unk16E, 0xA);
    arg0->unk16E = -1;
    D_800A0C20->unk2C = -1;
}

void func_800374F4(struct S_29F40_0 *arg0) {
    struct S_D_80070380 *e;
    s16 id;

    e = &D_80070380[arg0->unk168];
    id = e->unk16;
    if (id < -1) {
        id = D_800702BC[id].unk0;
    } else {
        id = -1;
    }
    func_80000D70(id);
    D_800A0C20->unk2C = -1;
}

void func_8003757C(struct S_29F40_0 *arg0) {
    struct S_D_80070380 *e;
    s16 id;

    e = &D_80070380[arg0->unk168];
    id = e->unk16;
    if (id < -1) {
        id = D_800702BC[id].unk2;
    } else {
        id = -1;
    }
    func_80000D70(id);
    D_800A0C20->unk2C = -1;
}

void func_80037604(struct S_29F40_0 *arg0) {
    struct S_D_80070380 *e;
    s16 id;

    e = &D_80070380[arg0->unk168];
    id = e->unk16;
    if (id < -1) {
        id = D_800702BC[id].unk4;
    } else {
        id = -1;
    }
    func_80000D70(id);
    D_800A0C20->unk2C = -1;
}

void func_8003768C(struct S_29F40_0 *arg0) {
    s32 addr;
    u8 n;

    addr = func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    n = *D_800A0C20->unk0++;
    arg0->unk16E = func_80001C28(addr, n, &arg0->unk70);
    D_800A0C20->unk2C = -1;
}

void func_8003779C(struct S_29F40_0 *arg0) {
    s16 id;
    u8 n;

    n = *D_800A0C20->unk0++;
    switch (n) {
        case 0:
        case 1:
            id = func_800085F8(arg0->unk16E);
            if (id != -1) {
                func_80008850(id);
            }
            break;
        case 2:
            func_800010FC(arg0->unk16E);
            break;
    }
    D_800A0C20->unk2C = -1;
}

void func_800378B8(struct S_29F40_0 *arg0) {
    u8 n;

    n = *D_800A0C20->unk0++;
    if (n) {
        func_80001024(100.0f, 2000.0f, 0.0f, 2000.0f);
        func_800013F0(3.0f, 5);
    } else {
        func_80001024(30.0f, 700.0f, 0.0f, 2000.0f);
        func_800013F0(2.0f, 3);
    }
    D_800A0C20->unk2C = -1;
}

void func_800379E4(struct S_29F40_0 *arg0) {
    s16 x;
    f32 y;
    f32 z;

    x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    y = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    z = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    func_8000162C(x, y, z);
    D_800A0C20->unk2C = -1;
}

void func_80037A78(struct S_29F40_0 *arg0) {
    s16 a;
    u8 b;

    a = *D_800A0C20->unk0++;
    b = *D_800A0C20->unk0++;
    if (!(D_800A94FE & 0x200) || ((D_800A94FE & 0x200) && !(D_800A94FE & 0x10))) {
        func_80001998(a, b);
    }
    D_800A0C20->unk2C = -1;
}

void func_80037BA0(struct S_29F40_0 *arg0) {
    s16 i;

    arg0->unk34B = (u8) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk140.s = 0;
    arg0->unk20 = (struct S_29F40_0 **) func_8003ECB4(arg0->unk34B * 4);
    for (i = 0; i < arg0->unk34B; i++) {
        arg0->unk20[i] = NULL;
    }
    D_800A0C20->unk2C = -1;
}

void func_80037CD0(struct S_29F40_0 *arg0) {
    s16 type;
    struct S_D_80070380 *e;
    struct S_29F40_0 *child;

    type = (u16) *D_800A0C20->unk0++;
    child = (struct S_29F40_0 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    child = (struct S_29F40_0 *) func_8001879C((struct S_18EC0_5 *) child);
    e = &D_80070380[type];
    child->unk168 = type;
    child->unk180 = e->unk14;
    child->unk182 = -1;
    child->unk15C = e->unkC;
    child->unk160 = e->unk10;
    child->unk160 = func_8001A6FC(child->unk168, child->unk160);
    func_80018864(arg0, child);
    arg0->unk170->unk4[e->unk14].unk0 |= 0x4000;
    D_800A0C20->unk2C = -1;
}

void func_80037E70(struct S_29F40_0 *arg0) {
    s16 i;
    struct S_29F40_0 *child;

    if (arg0->unk20 != NULL) {
        for (i = 0; i < arg0->unk34B; i++) {
            child = arg0->unk20[i];
            if (child != NULL && !(child->unk158 & 0x80000)) {
                func_80019F70(child);
            }
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_80037F1C(struct S_29F40_0 *arg0) {
    s8 i;
    s8 v;
    struct S_29F40_0 *child;

    i = (u32) *D_800A0C20->unk0++;
    v = *D_800A0C20->unk0++;
    child = arg0->unk20[i];
    if (child != NULL) {
        if (v < 0) {
            child->unk310.unk30 = v;
            v = -1;
        }
        child->unk310.unk2F = v;
    }
    D_800A0C20->unk2C = -1;
}

void func_80038020(struct S_29F40_0 *arg0) {
    s8 i;
    s8 v;
    struct S_29F40_0 *child;

    i = (u32) *D_800A0C20->unk0++;
    v = (u32) *D_800A0C20->unk0++;
    if (arg0->unk1C != NULL) {
        child = arg0->unk1C->unk20[i];
        if (child != NULL) {
            if (v < 0) {
                child->unk310.unk30 = v;
                v = -1;
            }
            child->unk310.unk2F = v;
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800381A8(struct S_29F40_0 *arg0) {
    s8 i;
    s8 j;
    s8 k;
    struct S_29F40_0 *parent;

    i = (u32) *D_800A0C20->unk0++;
    j = (u32) *D_800A0C20->unk0++;
    k = (u32) *D_800A0C20->unk0++;
    parent = arg0->unk20[i];
    if (parent != NULL && parent->unk20[j] != NULL) {
        if (k < 0) {
            parent->unk20[j]->unk310.unk30 = k;
            k = -1;
        }
        parent->unk20[j]->unk310.unk2F = k;
    }
    D_800A0C20->unk2C = -1;
}

void func_800383E4(struct S_29F40_0 *arg0) {
    s8 i;
    struct S_29F40_0 *child;

    i = (u32) *D_800A0C20->unk0++;
    if (arg0->unk1C != NULL) {
        child = arg0->unk1C->unk20[i];
        if (child != NULL && !(child->unk158 & 0x80000)) {
            func_80019F70(child);
        }
    }
    D_800A0C20->unk2C = -1;
}



void func_800384E4(struct S_29F40_0 *arg0) {
    if (!(arg0->unk158 & 0x02000000) && (arg0->unk1C != 0)) {
        func_8001888C(arg0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80038530(struct S_29F40_0 *arg0) {
    if (arg0->unk1C != NULL) {
        func_80019F70(arg0->unk1C);
    }
    D_800A0C20->unk2C = -1;
}

void func_8003856C(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    if (arg0->unk1C != NULL) {
        arg0->unk1C->unk170->unk4[i].unk0 |= 0x4000;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003864C(struct S_29F40_0 *arg0) {
    u8 n;
    s32 a;
    s32 b;

    n = *D_800A0C20->unk0++;
    a = func_800293C0(D_800A0C20->unk0++);
    b = func_800293C0(D_800A0C20->unk0++);
    if (n == 0) {
        if (D_800A94B8 != 0) {
            func_800536D8(D_800A94B8);
        }
        D_800A94B8 = func_80053904(a, b);
    } else {
        if (D_800A94BC != 0) {
            func_800536D8(D_800A94BC);
        }
        D_800A94BC = func_80053904(a, b);
    }
    D_800A0C20->unk2C = -1;
}



void func_800387B4(s32 arg0) {
    func_8003EF48(&D_8009E108, 0, 3);
    D_800A0C20->unk2C = -1;
}

void func_800387F4(struct S_29F40_0 *arg0) {
    u8 *dst;
    u8 v;

    dst = (u8 *) func_800293C0(D_800A0C20->unk0++);
    v = *D_800A0C20->unk0++;
    *dst = v;
    D_800A0C20->unk2C = -1;
}

void func_800388D4(struct S_29F40_0 *arg0) {
    u8 *counter;
    s8 n;
    u8 limit;

    counter = (u8 *) func_800293C0(D_800A0C20->unk0++);
    n = *D_800A0C20->unk0++;
    limit = (n < 0) ? -n : n;
    (*counter)++;
    if (limit < *counter) {
        if (n < 0) {
            *counter = limit;
        } else {
            *counter = 0;
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8003898C(struct S_29F40_0 *arg0) {
    u8 *index;
    s32 *table;

    index = (u8 *) func_800293C0(D_800A0C20->unk0++);
    table = (s32 *) func_80029340(func_800293C0(D_800A0C20->unk0++), arg0->unk4);
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(table[*index], arg0->unk4);
    D_800A0C20->unk2C = -1;
}

void func_80038A50(struct S_29F40_0 *arg0) {
    u8 **buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        buf = (u8 **) func_800293C8(&arg0->unk0, 4);
        *buf = (u8 *) func_800293C0(D_800A0C20->unk0++);
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
    }
    buf = (u8 **) arg0->unk0;
    if ((D_800A0C20->unk20 != -1.0f && (D_800A0C20->unk20 -= 2.0f) < 0.0f) || **buf != 0) {
        func_800293F4(&arg0->unk0);
        D_800A0C20->unk2C = -1;
    }
}

void func_80038B64(struct S_29F40_0 *arg0) {
    D_80090BF0.unkD524 = (s32 *) func_800293C0(D_800A0C20->unk0++);
    D_80090BF0.unkD524 = (s32 *) func_80029340((s32) D_80090BF0.unkD524, arg0->unk4);
    D_80090BF0.unkD528 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_80090BF0.unkD529 = D_80090BF0.unkD528 - 1;
    D_800A0C20->unk2C = -1;
}

void func_80038C90(struct S_29F40_0 *arg0) {
    D_80090BF0.unkD529++;
    if (D_80090BF0.unkD529 >= D_80090BF0.unkD528) {
        D_80090BF0.unkD529 = 0;
    }
    D_800A0C20->unk2C = -1;
}

void func_80038CE4(struct S_29F40_0 *arg0) {
    s32 addr;

    addr = D_80090BF0.unkD524[D_80090BF0.unkD529];
    D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
    D_800A0C20->unk31++;
    D_800A0C20->unk0 = (f32 *) func_80029340(addr, arg0->unk4);
    D_800A0C20->unk2C = -1;
}

void func_80038D78(struct S_29F40_0 *arg0) {
    D_80090BF0.unkD532 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_80090BF0.unkD533 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_80090BF0.unkD534 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk2C = -1;
}

void func_80038F7C(struct S_29F40_0 *arg0) {
    f32 b;
    f32 c;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        b = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        c = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        if (D_800A9519 == 1) {
            D_800A0C20->unk20 = b;
        }
        if (D_800A9519 == 2) {
            D_800A0C20->unk20 = c;
        }
    }
    if (D_800A0C20->unk20 != -1.0f) {
        D_800A0C20->unk20 -= 2.0f;
        if (D_800A0C20->unk20 < 0.0f) {
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_8003907C(struct S_29F40_0 *arg0) {
    s16 i;
    f32 a;
    f32 b;
    f32 c;

    i = (u16) *D_800A0C20->unk0++;
    a = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    D_800A0C20->unk18[i] = D_800A0C20->unk0;
    D_800A0C20->unk24[i] = a;
    if (D_800A9519 == 1) {
        D_800A0C20->unk24[i] = b;
    }
    if (D_800A9519 == 2) {
        D_800A0C20->unk24[i] = c;
    }
    D_800A0C20->unk2C = -1;
}

void func_800391D0(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    if (D_800A9519 == 0) {
        if (D_800A0C20->unk24[i] == -1.0f || --D_800A0C20->unk24[i] > 0.0f) {
            D_800A0C20->unk0 = D_800A0C20->unk18[i];
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_800392F4(struct S_29F40_0 *arg0) {
    s16 i;

    i = (u16) *D_800A0C20->unk0++;
    if (D_800A9519 < 2) {
        if (D_800A0C20->unk24[i] == -1.0f || --D_800A0C20->unk24[i] > 0.0f) {
            D_800A0C20->unk0 = D_800A0C20->unk18[i];
        }
    }
    D_800A0C20->unk2C = -1;
}

void func_8003941C(struct S_29F40_0 *arg0) {
    s32 addr;

    addr = func_800293C0(D_800A0C20->unk0++);
    if (D_800A9519 == 2) {
        D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
        D_800A0C20->unk31++;
        D_800A0C20->unk0 = (f32 *) func_80029340(addr, arg0->unk4);
    }
    D_800A0C20->unk2C = -1;
}

void func_800394BC(struct S_29F40_0 *arg0) {
    struct S_29F40_11 *s;
    s8 c1;
    s8 c2;
    f32 f1;
    f32 f2;

    arg0->unk25C.unk1C = 0.0f;
    arg0->unk25C.unkA = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk25C.unkB = arg0->unk25C.unkA;
    s = &arg0->unk25C;
    s->unk0 = func_800293C0(D_800A0C20->unk0++);
    s->unk0 = func_80029340(s->unk0, arg0->unk4);
    s->unk4 = s->unk0;
    s->unk8 = (u16) *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    s->unkC = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    s->unk20 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c1 = *D_800A0C20->unk0++;
    f1 = *D_800A0C20->unk0++;
    c2 = *D_800A0C20->unk0++;
    f2 = *D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        s->unkC = c1;
        s->unk20 = f1;
    }
    if (D_800A9519 == 2) {
        s->unkC = c2;
        s->unk20 = f2;
    }
    D_800A0C20->unk2C = -1;
}

void func_80039704(struct S_29F40_0 *arg0) {
    s8 n1;
    s8 n2;
    struct S_29F40_15 *buf;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 0.0f;
        buf = (struct S_29F40_15 *) func_800293C8(&arg0->unk0, sizeof(struct S_29F40_15));
        buf->unk16 = (u32) *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        n1 = (u32) *D_800A0C20->unk0++;
        n2 = (u32) *D_800A0C20->unk0++;
        buf->unk0 = (struct S_D_800A9470 *) func_800293C0(D_800A0C20->unk0++);
        buf->unk0 = (struct S_D_800A9470 *) func_80029340((u32) buf->unk0, arg0->unk4);
        buf->unk14 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk4 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk8 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unkC = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        buf->unk10 = *D_800A0C20->unk0;
        D_800A0C20->unk0++;
        if (D_800A9519 == 1) {
            buf->unk16 = n1;
        }
        if (D_800A9519 == 2) {
            buf->unk16 = n2;
        }
    }
    buf = (struct S_29F40_15 *) arg0->unk0;
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        memcpy(&D_800A9470, buf->unk0, sizeof(struct S_D_800A9470));
        D_800A9470.unk18 *= buf->unk8;
        D_800A9470.unk0.z = func_800406E8(1, buf->unk14) + buf->unk4;
        func_80047338(arg0, &arg0->unk70, 0, 0, 0);
        buf->unk8 += buf->unkC;
        D_800A0C20->unk20 = buf->unk10;
        buf->unk16--;
        if (buf->unk16 <= 0) {
            func_800293F4(&arg0->unk0);
            D_800A0C20->unk2C = -1;
        }
    }
}

void func_80039B2C(struct S_29F40_0 *arg0) {
    s16 i;
    s16 n0;
    s16 n1;
    s16 n2;
    s32 a1;
    s32 a2;
    struct S_D_800A9470 *src;

    n0 = (u16) *D_800A0C20->unk0++;
    src = (struct S_D_800A9470 *) func_800293C0(D_800A0C20->unk0++);
    n1 = (u16) *D_800A0C20->unk0++;
    a1 = func_800293C0(D_800A0C20->unk0++);
    n2 = (u16) *D_800A0C20->unk0++;
    a2 = func_800293C0(D_800A0C20->unk0++);
    src = (struct S_D_800A9470 *) func_80029340((u32) src, arg0->unk4);
    if (D_800A9519 == 1) {
        n0 = n1;
        src = (struct S_D_800A9470 *) func_80029340(a1, arg0->unk4);
    }
    if (D_800A9519 == 2) {
        n0 = n2;
        src = (struct S_D_800A9470 *) func_80029340(a2, arg0->unk4);
    }
    for (i = 0; i < n0; i++, src++) {
        memcpy(&D_800A9470, src, sizeof(struct S_D_800A9470));
        func_80047338(arg0, &arg0->unk70, 0, 0, 0);
    }
    D_800A0C20->unk2C = -1;
}

void func_80039E58(struct S_29F40_0 *arg0) {
    s16 sel;
    s16 anim;
    f32 x;
    f32 y;
    f32 z;
    f32 z1;
    f32 z2;

    sel = *D_800A0C20->unk0++;
    anim = (u16) *D_800A0C20->unk0++;
    x = *D_800A0C20->unk0++;
    y = *D_800A0C20->unk0++;
    z = *D_800A0C20->unk0++;
    z1 = *D_800A0C20->unk0++;
    z2 = *D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        z = z1;
    }
    if (D_800A9519 == 2) {
        z = z2;
    }
    if (sel) {
        D_80087FD8.unk6EC.x = x;
        D_80087FD8.unk6EC.y = y;
        D_80087FD8.unk6EC.z = z;
        D_80087FD8.unk6FA = anim;
    } else {
        arg0->unk174.x = x;
        arg0->unk174.y = y;
        arg0->unk174.z = z;
        arg0->unk182 = anim;
    }
    D_800A0C20->unk2C = -1;
}

void func_80039FEC(struct S_29F40_0 *arg0) {
    f32 b;
    f32 c;

    arg0->unk14C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        arg0->unk14C = b;
    }
    if (D_800A9519 == 2) {
        arg0->unk14C = c;
    }
    arg0->unk14C *= 2;
    D_800A0C20->unk2C = -1;
}

void func_8003A090(struct S_29F40_0 *arg0) {
    f32 b;
    f32 c;

    arg0->unk1F0[0].unk20 = 0.0f;
    arg0->unk1F0[0].unk0.x = arg0->unk144;
    arg0->unk1F0[0].unk10.x = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    arg0->unk1F0[0].unk1C = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        arg0->unk1F0[0].unk1C = b;
    }
    if (D_800A9519 == 2) {
        arg0->unk1F0[0].unk1C = c;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003A150(struct S_29F40_0 *arg0) {
    f32 b;
    f32 c;

    arg0->unk144 = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    b = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    c = *D_800A0C20->unk0;
    D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        arg0->unk144 = b;
    }
    if (D_800A9519 == 2) {
        arg0->unk144 = c;
    }
    D_800A0C20->unk2C = -1;
}

void func_8003A1E0(struct S_29F40_0 *arg0) {
    s16 n0;
    s16 n1;
    s16 n2;

    n0 = (u16) *D_800A0C20->unk0++;
    n1 = (u16) *D_800A0C20->unk0++;
    n2 = (u16) *D_800A0C20->unk0++;
    if (D_800A9519 == 1) {
        n0 = n1;
    }
    if (D_800A9519 == 2) {
        n0 = n2;
    }
    func_80000D70(n0);
    D_800A0C20->unk2C = -1;
}

void func_8003A428(struct S_29F40_0 *arg0) {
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

void func_8003A4F4(struct S_29F40_0 *arg0) {
    s32 addr;

    if (D_800A0C20->unk2E & 1) {
        D_800A0C20->unk2E &= ~1;
        D_800A0C20->unk20 = 0.0f;
        addr = func_800293C0(D_800A0C20->unk0++);
        if ((D_800A94FE & 0x200) && (D_800A94FE & 0x10)) {
            D_800A0C20->unk4[D_800A0C20->unk31] = D_800A0C20->unk0;
            D_800A0C20->unk31++;
            D_800A0C20->unk0 = (f32 *) func_80029340(addr, arg0->unk4);
            D_800A0C20->unk20 = 2.0f;
        }
    }
    D_800A0C20->unk20 -= 2.0f;
    if (D_800A0C20->unk20 < 0.0f) {
        D_800A0C20->unk2C = -1;
    }
}



void func_8003A610(s32 arg0) {
    D_8009F670.unk184 = 0;
    D_8009F670.unk170 = 0;
    D_8009F670.unk2C = 0.0f;
    func_8001F9C0(1, 8, 0xFF, 0xFF, 0xFF);
    D_800A365D = 0;
    D_800A0C20->unk2C = -1;
}
