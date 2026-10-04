#include "common.h"

/* A model (src/23060.c); only a pointer here. */
struct S_23060_0;
/* An animation player (src/23060.c). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
/* An object in the pool at D_80090BF0 (src/18EC0.c, 0x350 bytes); only the fields used here. */
struct S_18EC0_0 {
    /* 0x000 */ char pad0[0x1C];
    /* 0x01C */ struct S_18EC0_0 *unk1C;
    /* 0x020 */ char pad20[0x4];
    /* 0x024 */ f32 unk24[4][4];
    /* 0x064 */ char pad64[0xC];
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ char pad88[0xD0];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x1E8];
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ char pad347[0x9];
};
/* The object pool (src/18EC0.c). */
struct S_D_80090BF0 {
    /* 0x0000 */ char pad0[0x18];
    /* 0x0018 */ struct S_18EC0_0 unk18[64];
};
/* The player object (src/10B20.c). */
struct S_D_800A3580 {
    /* 0x000 */ char pad0[0xAC];
    /* 0x0AC */ s32 unkAC;
};
/* The 0xC-byte attachment an entity copies to 0xB0: an animation player, a matrix and a joint. */
struct S_45860_2 {
    /* 0x0 */ struct S_23060_2 *unk0;
    /* 0x4 */ f32 (*unk4)[4];
    /* 0x8 */ s16 unk8;
};
/* An entity in the 96-entry pool at gEntityPool + 0x10 (0xBC bytes each; src/483C0.c). */
struct S_483C0_0 {
    /* 0x000 */ s8 *unk0;
    /* 0x004 */ struct S_18EC0_0 *unk4;
    /* 0x008 */ Vtx *unk8;
    /* 0x00C */ Vec3 *unkC;
    /* 0x010 */ Vec3 *unk10;
    /* 0x014 */ Vec3 unk14;
    /* 0x020 */ Vec3 unk20;
    /* 0x02C */ Vec3 unk2C;
    /* 0x038 */ Vec3 unk38;
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ Vec3 unk50;
    /* 0x05C */ Vec3 unk5C;
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ f32 unk70;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ f32 unk80;
    /* 0x084 */ s32 unk84;
    /* 0x088 */ s16 unk88;
    /* 0x08A */ s16 unk8A;
    /* 0x08C */ s16 unk8C;
    /* 0x08E */ s8 unk8E;
    /* 0x08F */ s8 unk8F;
    /* 0x090 */ s8 unk90;
    /* 0x091 */ s8 unk91;
    /* 0x092 */ s8 unk92;
    /* 0x093 */ s8 unk93;
    /* 0x094 */ u8 unk94;
    /* 0x095 */ u8 unk95;
    /* 0x096 */ u8 unk96;
    /* 0x097 */ s8 unk97;
    /* 0x098 */ s8 unk98;
    /* 0x099 */ s8 unk99;
    /* 0x09A */ s8 unk9A;
    /* 0x09B */ char pad9B[0x1];
    /* 0x09C */ struct S_23060_2 unk9C;
    /* 0x0B0 */ struct S_45860_2 unkB0;
};
/* The display state D_8009F670.unk4 points to (src/483C0.c's D_8009F674). */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xA014];
    /* 0xA020 */ Mtx unkA020[0x100];
    /* 0xE020 */ char padE020[0x40];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2BC];
    /* 0xE35C */ u8 unkE35C;
};
struct S_D_8009F670 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ struct S_D_8009F674 *unk4;
};
/* The entity pool. */
struct S_D_800A38E0 {
    /* 0x0000 */ void *unk0;
    /* 0x0004 */ void *unk4;
    /* 0x0008 */ s16 unk8;
    /* 0x000A */ char padA[0x2];
    /* 0x000C */ f32 unkC;
    /* 0x0010 */ struct S_483C0_0 unk10[0x60];
};
/* The 0x38-byte spawn template Entity_Spawn builds an entity from. */
struct S_D_800A9470 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ Vec3 unkC;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s8 unk2A;
    /* 0x2B */ s8 unk2B;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ s8 unk34;
    /* 0x35 */ char pad35[0x3];
};
/* A deferred spawn request in the 64-entry queue at sSpawnQueue (0x54 bytes each). */
struct S_45860_1 {
    /* 0x00 */ struct S_18EC0_0 *unk0;
    /* 0x04 */ Vec3 *unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ struct S_D_800A9470 unkC;
    /* 0x44 */ struct S_45860_2 unk44;
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char pad52[0x2];
};
/* (src/18EC0.c's layout) */
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x69];
    /* 0x69 */ s8 unk69;
};
extern struct S_D_8009F670 D_8009F670;
extern void (*gEntityDrawFuncs[])(struct S_483C0_0 *);
extern struct S_D_800A94B0 gStage;
extern struct S_D_800A3580 D_800A3580;
extern struct S_D_80090BF0 D_80090BF0;
extern struct S_D_800A9470 gShotBurstTemplate;
extern s16 D_800A9500;
extern void (*gEntityInitFuncs[])(struct S_483C0_0 *);
extern s16 D_800A3642;
extern f32 D_800A0D40;
extern void (*gEntityUpdateFuncs[])(struct S_483C0_0 *);
void *memcpy(void *, const void *, s32);
void Entity_ResetTemplate(void);
struct S_483C0_0 *Entity_Spawn(struct S_18EC0_0 *owner, Vec3 *pos, s8 *counter, struct S_45860_2 *attach);
void Entity_Destroy(struct S_483C0_0 *entity, u8 hit);
void Entity_StartFade(struct S_483C0_0 *entity);
void *File_LoadCompressed(void *, void *);
extern u8 D_7BDDE0[];
extern u8 D_7C6F10[];
extern u8 D_7CBA50[];

/* A texture descriptor (src/B6B0.c's layout): format, size, image and palette (segment
 * addresses). */
struct S_B6B0_9 {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
};
/* The entity textures (32 by 32, segment 1). */
struct S_B6B0_9 gEntityTextures[115] = {
    { 0, 2, 32, 32, 0x01000008, 0x01000210, 0 },
    { 0, 2, 32, 32, 0x01000238, 0x01000440, 0 },
    { 0, 2, 32, 32, 0x01000468, 0x01000670, 0 },
    { 0, 2, 32, 32, 0x01000690, 0x01000898, 0 },
    { 0, 2, 32, 32, 0x010008C0, 0x01000AC8, 0 },
    { 0, 2, 32, 32, 0x01000AE8, 0x01000CF0, 0 },
    { 0, 2, 32, 32, 0x01000D10, 0x01000F18, 0 },
    { 0, 2, 32, 32, 0x01000F38, 0x01001140, 0 },
    { 0, 2, 32, 32, 0x01001160, 0x01001368, 0 },
    { 0, 2, 32, 32, 0x01001390, 0x01001598, 0 },
    { 0, 2, 32, 32, 0x010015C0, 0x010017C8, 0 },
    { 0, 2, 32, 32, 0x010017F0, 0x010019F8, 0 },
    { 0, 2, 32, 32, 0x01001A18, 0x01001C20, 0 },
    { 0, 2, 32, 32, 0x01001C48, 0x01001E50, 0 },
    { 0, 2, 32, 32, 0x01001E78, 0x01002080, 0 },
    { 0, 2, 32, 32, 0x010020A8, 0x010022B0, 0 },
    { 0, 2, 32, 32, 0x010022D8, 0x010024E0, 0 },
    { 0, 2, 32, 32, 0x01002508, 0x01002710, 0 },
    { 0, 2, 32, 32, 0x01002730, 0x01002938, 0 },
    { 0, 2, 32, 32, 0x01002958, 0x01002B60, 0 },
    { 0, 2, 32, 32, 0x01002B88, 0x01002D90, 0 },
    { 0, 2, 32, 32, 0x01002DB8, 0x01002FC0, 0 },
    { 0, 2, 32, 32, 0x01002FE8, 0x010031F0, 0 },
    { 0, 2, 32, 32, 0x01003210, 0x01003418, 0 },
    { 0, 2, 32, 32, 0x01003438, 0x01003640, 0 },
    { 0, 2, 32, 32, 0x01003660, 0x01003868, 0 },
    { 0, 2, 32, 32, 0x01003888, 0x01003A90, 0 },
    { 0, 2, 32, 32, 0x01003AB8, 0x01003CC0, 0 },
    { 0, 2, 32, 32, 0x01003CE0, 0x01003EE8, 0 },
    { 0, 2, 32, 32, 0x01003F00, 0x01004108, 0 },
    { 0, 2, 32, 32, 0x01004128, 0x01004330, 0 },
    { 0, 2, 32, 32, 0x01004358, 0x01004560, 0 },
    { 0, 2, 32, 32, 0x01004588, 0x01004790, 0 },
    { 0, 2, 32, 32, 0x010047B8, 0x010049C0, 0 },
    { 0, 2, 32, 32, 0x010049E8, 0x01004BF0, 0 },
    { 0, 2, 32, 32, 0x01004C10, 0x01004E18, 0 },
    { 0, 2, 32, 32, 0x01004E40, 0x01005048, 0 },
    { 0, 2, 32, 32, 0x01005070, 0x01005278, 0 },
    { 0, 2, 32, 32, 0x010052A0, 0x010054A8, 0 },
    { 0, 2, 32, 32, 0x010054C8, 0x010056D0, 0 },
    { 0, 2, 32, 32, 0x010056F0, 0x010058F8, 0 },
    { 0, 2, 32, 32, 0x01005920, 0x01005B28, 0 },
    { 0, 2, 32, 32, 0x01005B48, 0x01005D50, 0 },
    { 0, 2, 32, 32, 0x01005D70, 0x01005F78, 0 },
    { 0, 2, 32, 32, 0x01005F98, 0x010061A0, 0 },
    { 0, 2, 32, 32, 0x010061C0, 0x010063C8, 0 },
    { 0, 2, 32, 32, 0x010063E8, 0x010065F0, 0 },
    { 0, 2, 32, 32, 0x01006610, 0x01006818, 0 },
    { 0, 2, 32, 32, 0x01006838, 0x01006A40, 0 },
    { 0, 2, 32, 32, 0x01006A60, 0x01006C68, 0 },
    { 0, 2, 32, 32, 0x01006C88, 0x01006E90, 0 },
    { 0, 2, 32, 32, 0x01006EB0, 0x010070B8, 0 },
    { 0, 2, 32, 32, 0x010070E0, 0x010072E8, 0 },
    { 0, 2, 32, 32, 0x01007310, 0x01007518, 0 },
    { 0, 2, 32, 32, 0x01007540, 0x01007748, 0 },
    { 0, 2, 32, 32, 0x01007770, 0x01007978, 0 },
    { 0, 2, 32, 32, 0x01007998, 0x01007BA0, 0 },
    { 0, 2, 32, 32, 0x01007BC0, 0x01007DC8, 0 },
    { 0, 2, 32, 32, 0x01007DF0, 0x01007FF8, 0 },
    { 0, 2, 32, 32, 0x01008018, 0x01008220, 0 },
    { 0, 2, 32, 32, 0x01008248, 0x01008450, 0 },
    { 0, 2, 32, 32, 0x01008478, 0x01008680, 0 },
    { 0, 2, 32, 32, 0x010086A0, 0x010088A8, 0 },
    { 0, 2, 32, 32, 0x010088C8, 0x01008AD0, 0 },
    { 0, 2, 32, 32, 0x01008AF0, 0x01008CF8, 0 },
    { 0, 2, 32, 32, 0x01008D20, 0x01008F28, 0 },
    { 0, 2, 32, 32, 0x01008F50, 0x01009158, 0 },
    { 0, 2, 32, 32, 0x01009180, 0x01009388, 0 },
    { 0, 2, 32, 32, 0x010093A8, 0x010095B0, 0 },
    { 0, 2, 32, 32, 0x010095D0, 0x010097D8, 0 },
    { 0, 2, 32, 32, 0x010097F8, 0x01009A00, 0 },
    { 0, 2, 32, 32, 0x01009A20, 0x01009C28, 0 },
    { 0, 2, 32, 32, 0x01009C48, 0x01009E50, 0 },
    { 0, 2, 32, 32, 0x01009E78, 0x0100A080, 0 },
    { 0, 2, 32, 32, 0x0100A0A0, 0x0100A2A8, 0 },
    { 0, 2, 32, 32, 0x0100A2D0, 0x0100A4D8, 0 },
    { 0, 2, 32, 32, 0x0100A500, 0x0100A708, 0 },
    { 0, 2, 32, 32, 0x0100A730, 0x0100A938, 0 },
    { 0, 2, 32, 32, 0x0100A960, 0x0100AB68, 0 },
    { 0, 2, 32, 32, 0x0100AB90, 0x0100AD98, 0 },
    { 0, 2, 32, 32, 0x0100ADC0, 0x0100AFC8, 0 },
    { 0, 2, 32, 32, 0x0100AFF0, 0x0100B1F8, 0 },
    { 0, 2, 32, 32, 0x0100B218, 0x0100B420, 0 },
    { 0, 2, 32, 32, 0x0100B440, 0x0100B648, 0 },
    { 0, 2, 32, 32, 0x0100B668, 0x0100B870, 0 },
    { 0, 2, 32, 32, 0x0100B898, 0x0100BAA0, 0 },
    { 0, 2, 32, 32, 0x0100BAC0, 0x0100BCC8, 0 },
    { 0, 2, 32, 32, 0x0100BCF0, 0x0100BEF8, 0 },
    { 0, 2, 32, 32, 0x0100BF20, 0x0100C128, 0 },
    { 0, 2, 32, 32, 0x0100C150, 0x0100C358, 0 },
    { 0, 2, 32, 32, 0x0100C380, 0x0100C588, 0 },
    { 0, 2, 32, 32, 0x0100C5A8, 0x0100C7B0, 0 },
    { 0, 2, 32, 32, 0x0100C7D8, 0x0100C9E0, 0 },
    { 0, 2, 32, 32, 0x0100CA08, 0x0100CC10, 0 },
    { 0, 2, 32, 32, 0x0100CC38, 0x0100CE40, 0 },
    { 0, 2, 32, 32, 0x0100CE68, 0x0100D070, 0 },
    { 0, 2, 32, 32, 0x0100D098, 0x0100D2A0, 0 },
    { 0, 2, 32, 32, 0x0100D2C8, 0x0100D4D0, 0 },
    { 0, 2, 32, 32, 0x0100D4F8, 0x0100D700, 0 },
    { 0, 2, 32, 32, 0x0100D728, 0x0100D930, 0 },
    { 0, 2, 32, 32, 0x0100D950, 0x0100DB58, 0 },
    { 0, 2, 32, 32, 0x0100DB80, 0x0100DD88, 0 },
    { 0, 2, 32, 32, 0x0100DDB0, 0x0100DFB8, 0 },
    { 0, 2, 32, 32, 0x0100DFD8, 0x0100E1E0, 0 },
    { 0, 2, 32, 32, 0x0100E200, 0x0100E408, 0 },
    { 0, 2, 32, 32, 0x0100E428, 0x0100E630, 0 },
    { 0, 2, 32, 32, 0x0100E650, 0x0100E858, 0 },
    { 0, 2, 32, 32, 0x0100E878, 0x0100EA80, 0 },
    { 0, 2, 32, 32, 0x0100EAA8, 0x0100ECB0, 0 },
    { 0, 2, 32, 32, 0x0100ECD0, 0x0100EED8, 0 },
    { 0, 2, 32, 32, 0x0100EEF8, 0x0100F100, 0 },
    { 0, 2, 32, 32, 0x0100F120, 0x0100F328, 0 },
    { 0, 2, 32, 32, 0x0100F348, 0x0100F550, 0 },
    { 0, 2, 32, 32, 0x0100F578, 0x0100F780, 0 },
    { 0, 2, 32, 32, 0x0100F7A0, 0x0100F9A8, 0 },
};
/* First and last texture of each animation. */
u8 sEntityAnimRanges[21][2] = {
    { 8, 12 }, { 13, 17 }, { 19, 21 }, { 22, 25 }, { 26, 29 }, { 30, 32 }, { 35, 39 }, { 43, 46 }, { 47, 50 }, { 52, 56 }, { 111, 114 }, { 63, 66 }, { 68, 71 }, { 76, 79 }, { 80, 81 }, { 83, 85 }, { 86, 89 }, { 91, 95 }, { 96, 100 }, { 102, 105 }, { 107, 110 },
};
Vtx sEntityQuadVtx[4] = {
    { { { 1, -1, 0 }, 0, { 1024, 1024 }, { 0, 0, 127, 255 } } },
    { { { 1, 1, 0 }, 0, { 1024, 0 }, { 0, 0, 127, 255 } } },
    { { { -1, 1, 0 }, 0, { 0, 0 }, { 0, 0, 127, 255 } } },
    { { { -1, -1, 0 }, 0, { 0, 1024 }, { 0, 0, 127, 255 } } },
};
Vec3 gEntityQuadCorners[4] = { { 10.0f, -10.0f, 0.0f }, { 10.0f, 10.0f, 0.0f }, { -10.0f, 10.0f, 0.0f }, { -10.0f, -10.0f, 0.0f } };
/* Tints. */
u8 sStageShotTints[13][3] = {
    { 255, 0, 120 }, { 255, 0, 120 }, { 255, 255, 0 }, { 255, 255, 0 }, { 0, 255, 255 }, { 128, 255, 128 }, { 255, 128, 128 }, { 255, 255, 0 }, { 255, 255, 0 }, { 0, 255, 255 }, { 255, 255, 0 }, { 32, 255, 196 }, { 255, 255, 255 },
};
struct S_D_800A38E0 gEntityPool;
struct S_45860_1 sSpawnQueue[0x40];
struct S_D_800A9470 gSpawnTemplate;

void Entity_ResetTemplate(void) {
    gSpawnTemplate.unk20 = 0;
    gSpawnTemplate.unk24 = -1;
    gSpawnTemplate.unk26 = 0;
    gSpawnTemplate.unk2A = -1;
    gSpawnTemplate.unk2B = -1;
    gSpawnTemplate.unk2C = -1;
    gSpawnTemplate.unk2D = -1;
    gSpawnTemplate.unk2E = 0;
    gSpawnTemplate.unk2F = 0;
    gSpawnTemplate.unk30 = 0;
    gSpawnTemplate.unk31 = -1;
    gSpawnTemplate.unk32 = -1;
    gSpawnTemplate.unk0.x = 0.0f;
    gSpawnTemplate.unk0.y = 0.0f;
    gSpawnTemplate.unk0.z = 0.0f;
    gSpawnTemplate.unkC.x = 0.0f;
    gSpawnTemplate.unkC.y = 0.0f;
    gSpawnTemplate.unkC.z = 0.0f;
    gSpawnTemplate.unk18 = 0.0f;
    gSpawnTemplate.unk1C = 0.0f;
}

struct S_483C0_0 *Entity_Alloc(s8 kind, s8 side) {
    s16 start;
    s16 end;
    s16 i;
    struct S_483C0_0 *entity;

    if (side < 0) {
        start = 0x40;
        end = 0x60;
    } else {
        start = 0;
        end = 0x40;
    }
    entity = &gEntityPool.unk10[start];
    for (i = start; i < end; i++, entity++) {
        if (!(entity->unk84 & 1)) {
            gEntityPool.unk8++;
            entity->unk84 = 1;
            entity->unk8 = NULL;
            entity->unkC = NULL;
            entity->unk9C.unk0 = NULL;
            entity->unk4 = NULL;
            entity->unk0 = NULL;
            entity->unkB0.unk0 = NULL;
            return entity;
        }
    }
    return NULL;
}

struct S_483C0_0 *Entity_Spawn(struct S_18EC0_0 *owner, Vec3 *pos, s8 *counter, struct S_45860_2 *attach) {
    Vec3 toPlayer;
    struct S_483C0_0 *entity;

    entity = Entity_Alloc(gSpawnTemplate.unk2A, gSpawnTemplate.unk2B);
    if (entity == NULL) {
        return NULL;
    }
    entity->unk84 |= gSpawnTemplate.unk20;
    entity->unk0 = counter;
    entity->unk4 = owner;
    entity->unk10 = pos;
    entity->unk68 = gSpawnTemplate.unk18;
    entity->unk6C = gSpawnTemplate.unk18;
    entity->unk70 = gSpawnTemplate.unk1C;
    entity->unk7C = 30.0f;
    entity->unk78 = 200.0f;
    entity->unk88 = gSpawnTemplate.unk24;
    entity->unk8A = gSpawnTemplate.unk26;
    entity->unk8E = gSpawnTemplate.unk2A;
    entity->unk8F = gSpawnTemplate.unk2B;
    entity->unk91 = gSpawnTemplate.unk2C;
    entity->unk92 = gSpawnTemplate.unk2D;
    entity->unk93 = -1;
    if (entity->unk68 == 0.0f) {
        entity->unk74 = 60.0f;
    } else {
        entity->unk74 = 2.0f / entity->unk68 * 30.0f;
    }
    memcpy(&entity->unk97, &gSpawnTemplate.unk31, 4);
    entity->unk2C.z = 0.0f;
    entity->unk2C.y = 0.0f;
    entity->unk2C.x = 0.0f;
    entity->unk44 = gSpawnTemplate.unk0;
    entity->unk50 = gSpawnTemplate.unkC;
    entity->unk14.x = entity->unk50.x + pos->x;
    entity->unk14.y = entity->unk50.y + pos->y;
    entity->unk14.z = entity->unk50.z + pos->z;
    entity->unk20 = entity->unk14;
    entity->unk5C = entity->unk14;
    entity->unk94 = gSpawnTemplate.unk2E;
    entity->unk95 = gSpawnTemplate.unk2F;
    entity->unk96 = gSpawnTemplate.unk30;
    entity->unk84 &= ~0x800;
    if (attach != NULL) {
        memcpy(&entity->unkB0, attach, 0xC);
        entity->unk84 |= 0x800;
    }
    if (gSpawnTemplate.unk2B < 0) {
        entity->unk84 |= 4;
    } else {
        entity->unk84 |= 2;
    }
    if (entity->unk84 & 0x40) {
        entity->unk84 &= ~0x40;
        toPlayer.x = func_80042788()->x - entity->unk14.x;
        toPlayer.y = func_80042788()->y - entity->unk14.y;
        toPlayer.z = func_80042788()->z - entity->unk14.z;
        entity->unk44.z = Math_Atan2Deg(toPlayer.x, -toPlayer.y);
    }
    gEntityInitFuncs[entity->unk8E](entity);
    Sound_Play(gSpawnTemplate.unk28);
    return entity;
}

void Entity_Destroy(struct S_483C0_0 *entity, u8 hit) {
    if (hit && entity->unk8E == 0x20) {
        memcpy(&gSpawnTemplate, &gShotBurstTemplate, 0x38);
        gSpawnTemplate.unk2B = entity->unk8F;
        if (D_800A9500 == 0) {
            gSpawnTemplate.unk28 = -1;
        }
        Entity_Spawn(entity->unk4, &entity->unk14, 0, NULL);
        hit = 0;
    }
    if (hit == 0 || !(entity->unk84 & 0x100)) {
        if (entity->unk0 != NULL) {
            (*entity->unk0)--;
        }
        if (entity->unk8 != NULL) {
            Mem_FreeDeferred(entity->unk8);
        }
        if (entity->unkC != NULL) {
            Mem_FreeDeferred(entity->unkC);
        }
        if (entity->unk9C.unk0 != NULL) {
            func_80022D40(entity->unk9C.unk0);
        }
        entity->unk84 = 0;
        entity->unk8 = NULL;
        entity->unkC = NULL;
        entity->unk9C.unk0 = NULL;
        entity->unk4 = NULL;
        entity->unk0 = NULL;
        gEntityPool.unk8--;
    }
}

void Entity_AllocTrail(struct S_483C0_0 *entity) {
    s16 i;
    Vtx *vtx;
    Vec3 *trail;

    if (entity->unk99 != -1) {
        vtx = entity->unk8 = func_8003ECB4(entity->unk99 * 0x30);
        for (i = 0; i < entity->unk99 * 3; i += 4) {
            memcpy(vtx, sEntityQuadVtx, 0x40);
            vtx += 4;
        }
    }
    i = 0;
    if (entity->unk9A != -1) {
        entity->unk90 = 0;
        trail = entity->unkC = func_8003ECB4(entity->unk9A * sizeof(Vec3));
        for (; i < entity->unk9A; i++) {
            *trail = entity->unk14;
            trail++;
        }
    }
}

void Entity_CopyTrail(struct S_483C0_0 *from, struct S_483C0_0 *to) {
    s16 i;
    Vec3 *src;
    Vec3 *dst;

    if (from->unkC != NULL && to->unkC != NULL && from->unk9A == to->unk9A) {
        to->unk90 = from->unk90;
        src = from->unkC;
        dst = to->unkC;
        for (i = 0; i < from->unk9A; i++) {
            *dst = *src;
            src++;
            dst++;
        }
    }
}

void Entity_BuildTrailQuad(Vtx *vtx, Vec3 *head, Vec3 *tail, f32 halfWidth, f32 segment, f32 segCount, s16 alpha, u8 fade) {
    s16 i;
    f32 frac0;
    f32 frac1;
    f32 mtx[4][4];
    Vec3 corners[4];
    Vec3 dir;

    corners[0].x = halfWidth;
    corners[0].y = 0.0f;
    corners[0].z = 0.0f;
    corners[1].x = halfWidth;
    corners[1].y = 1.0f;
    corners[1].z = 0.0f;
    corners[2].x = -halfWidth;
    corners[2].y = 1.0f;
    corners[2].z = 0.0f;
    corners[3].x = -halfWidth;
    corners[3].y = 0.0f;
    corners[3].z = 0.0f;
    dir.x = head->x - tail->x;
    dir.y = head->y - tail->y;
    Math_MtxFIdentity(mtx);
    func_800228C4(mtx, Math_Atan2Deg(dir.x, -dir.y));
    for (i = 0; i < 4; i++) {
        Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &corners[i], (struct S_571D0_0 *) &corners[i]);
    }
    corners[0].x += head->x;
    corners[0].y += head->y;
    corners[0].z += head->z;
    corners[1].x += tail->x;
    corners[1].y += tail->y;
    corners[1].z += tail->z;
    corners[2].x += tail->x;
    corners[2].y += tail->y;
    corners[2].z += tail->z;
    corners[3].x += head->x;
    corners[3].y += head->y;
    corners[3].z += head->z;
    if (fade) {
        frac0 = 1.0f - segment / segCount;
        frac1 = 1.0f - (segment + 1.0f) / segCount;
    } else {
        frac1 = 1.0f;
        frac0 = 0.0f;
    }
    if (segment != 0.0f) {
        memcpy(vtx, vtx - 3, sizeof(Vtx));
        memcpy(vtx + 3, vtx - 2, sizeof(Vtx));
    }
    for (i = 0; i < 4; i++, vtx++) {
        if (i == 0 || i == 3) {
            if (segment != 0.0f) {
                continue;
            }
            vtx->v.tc[1] = 32.0f * frac0 * 32.0f;
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha * frac0;
        } else {
            vtx->v.tc[1] = 32.0f * frac1 * 32.0f;
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha * frac1;
        }
        vtx->v.ob[0] = corners[i].x;
        vtx->v.ob[1] = corners[i].y;
        vtx->v.ob[2] = corners[i].z;
    }
}

void Entity_BuildRibbonQuad(Vtx *vtx, Vec3 *head, Vec3 *tail, f32 halfWidth, f32 segment, f32 segCount, s16 alpha, Vec3 *color) {
    s16 i;
    f32 frac0;
    f32 frac1;
    f32 mtx[4][4];
    Vec3 corners[4];
    Vec3 dir;

    corners[0].x = 0.0f;
    corners[0].y = 0.0f;
    corners[0].z = 0.0f;
    corners[1].x = 0.0f;
    corners[1].y = 1.0f;
    corners[1].z = 0.0f;
    corners[2].x = 0.0f;
    corners[2].y = 1.0f;
    corners[2].z = 0.0f;
    corners[3].x = 0.0f;
    corners[3].y = 0.0f;
    corners[3].z = 0.0f;
    dir.x = head[0].x - head[1].x;
    dir.y = head[0].y - head[1].y;
    Math_MtxFIdentity(mtx);
    func_800228C4(mtx, Math_Atan2Deg(dir.x, -dir.y));
    for (i = 0; i < 4; i++) {
        Math_MtxFTransformPoint((struct S_571D0_0 *) mtx, (struct S_571D0_0 *) &corners[i], (struct S_571D0_0 *) &corners[i]);
    }
    corners[0].x += head[0].x;
    corners[0].y += head[0].y;
    corners[0].z += head[0].z;
    corners[1].x += head[1].x;
    corners[1].y += head[1].y;
    corners[1].z += head[1].z;
    corners[2].x += tail[1].x;
    corners[2].y += tail[1].y;
    corners[2].z += tail[1].z;
    corners[3].x += tail[0].x;
    corners[3].y += tail[0].y;
    corners[3].z += tail[0].z;
    frac0 = segment / segCount;
    frac1 = (segment + 1.0f) / segCount;
    if (segment > 1.0f) {
        memcpy(vtx, vtx - 1, sizeof(Vtx));
        memcpy(vtx + 1, vtx - 2, sizeof(Vtx));
    }
    for (i = 0; i < 4; i++, vtx++) {
        if (i < 2) {
            if (segment > 1.0f) {
                continue;
            }
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha - frac0 * alpha;
        } else {
            vtx->v.cn[3] = (alpha < 0) ? ((alpha < 0) ? -alpha : alpha) : alpha - frac1 * alpha;
        }
        vtx->v.ob[0] = corners[i].x;
        vtx->v.ob[1] = corners[i].y;
        vtx->v.ob[2] = corners[i].z;
        vtx->v.cn[0] = (s32) color->x;
        vtx->v.cn[1] = (s32) color->y;
        vtx->v.cn[2] = (s32) color->z;
    }
}

void Entity_Move(struct S_483C0_0 *entity) {
    entity->unk20 = entity->unk14;
    entity->unk14.x += entity->unk2C.x; entity->unk14.y += entity->unk2C.y; entity->unk14.z += entity->unk2C.z;
}

void Entity_TurnToward(struct S_483C0_0 *entity, Vec3 *dir, f32 maxTurn) {
    f32 delta = Math_Atan2Deg(dir->x, -dir->y) - entity->unk44.z;

    while (delta > 180.0f) {
        delta -= 360.0f;
    }
    while (delta < -180.0f) {
        delta += 360.0f;
    }
    if (((delta < 0.0f) ? -delta : delta) > maxTurn) {
        delta = ((delta < 0.0f) ? -1 : 1) * maxTurn;
    }
    entity->unk44.z += delta;
}

void Entity_UpdateHoming(struct S_483C0_0 *entity) {
    Vec3 target;
    Vec3 dir;

    entity->unk74 -= 2.0f;
    if (entity->unk74 < -60.0f) {
        entity->unk84 &= ~0x10;
    } else if (entity->unk74 > 0.0f) {
        return;
    }
    if (entity->unk84 & 4) {
        target = *func_80042788();
        entity->unk78 = target.z;
    } else if (entity->unk84 & 0x20000) {
        entity->unk78 = 200.0f;
        return;
    } else {
        if (entity->unk93 == -1 || (D_80090BF0.unk18[entity->unk93].unk158 & 0xC0083000) != 0xC0000000) {
            entity->unk93 = func_8001A348(&entity->unk14);
        }
        if (entity->unk93 == -1) {
            return;
        }
        target = D_80090BF0.unk18[entity->unk93].unk70;
        entity->unk78 = target.z;
    }
    dir.x = target.x - entity->unk14.x;
    dir.y = target.y - entity->unk14.y;
    dir.z = target.z - entity->unk14.z;
    Entity_TurnToward(entity, &dir, 6.0f);
}

void Entity_UpdateDelayedHoming(struct S_483C0_0 *entity) {
    Vec3 target;
    Vec3 dir;
    f32 prevTimer = entity->unk74;
    s32 prevSign;
    s32 sign;

    entity->unk74 -= 2;
    if (entity->unk74 < -60.0f) {
        entity->unk84 &= ~0x20;
    } else if (entity->unk74 > 0.0f) {
        entity->unk68 = entity->unk6C * (entity->unk74 / (30.0f * (2.0f / entity->unk6C)));
        return;
    } else {
        entity->unk68 = entity->unk6C;
    }
    prevSign = (prevTimer < 0) ? -1 : 1;
    sign = (entity->unk74 < 0) ? -1 : 1;
    if (sign == prevSign) {
        return;
    }
    if (entity->unk84 & 4) {
        target = *func_80042788();
        entity->unk78 = target.z = 200.0f;
    } else if (entity->unk84 & 0x20000) {
        entity->unk78 = 200.0f;
        return;
    } else {
        if (entity->unk93 == -1 || (D_80090BF0.unk18[entity->unk93].unk158 & 0xC0083000) != 0xC0000000) {
            entity->unk93 = func_8001A348(&entity->unk14);
        }
        if (entity->unk93 == -1) {
            return;
        }
        target = D_80090BF0.unk18[entity->unk93].unk70;
        entity->unk78 = target.z;
    }
    dir.x = target.x - entity->unk14.x;
    dir.y = target.y - entity->unk14.y;
    dir.z = target.z - entity->unk14.z;
    Entity_TurnToward(entity, &dir, 89.0f);
}

void Entity_ApproachDepth(struct S_483C0_0 *entity) {
    f32 dz;
    f32 div;
    f32 step;

    entity->unk44.x = 0.0f;
    dz = entity->unk14.z - entity->unk78;
    entity->unk7C -= 2;
    div = (entity->unk7C <= 0.0f) ? 2 : entity->unk7C;
    if (dz != 0.0f) {
        step = dz / div * 2;
        if (((step < 0) ? -step : step) < ((dz < 0) ? -dz : dz)) {
            entity->unk14.z -= step;
        } else {
            entity->unk14.z -= dz;
        }
    }
}

void Entity_ApproachDepthArc(struct S_483C0_0 *entity) {
    f32 mtx[4][4];
    Vec3 stepVec;
    f32 dz;
    f32 div;
    f32 step;

    entity->unk44.x = 0.0f;
    dz = entity->unk14.z - entity->unk78;
    entity->unk7C -= 2;
    div = (entity->unk7C < 0.0f) ? 2 : entity->unk7C;
    if (dz != 0.0f) {
        step = dz / div * 2;
        if (((step < 0) ? -step : step) < ((dz < 0) ? -dz : dz)) {
            stepVec.x = 0.0f;
            stepVec.y = -((step < 0) ? -step : step) * 0.5f;
            stepVec.z = -step;
            Math_MtxFIdentity(mtx);
            func_800228C4(mtx, entity->unk44.z);
            Math_MtxFTransformPoint(mtx, &stepVec, &stepVec);
            entity->unk14.x += stepVec.x;
            entity->unk14.y += stepVec.y;
            entity->unk14.z += stepVec.z;
        } else {
            entity->unk14.z -= dz;
        }
    }
}

void Entity_StartFade(struct S_483C0_0 *entity) {
    entity->unk84 &= ~0x100;
    entity->unk84 |= 8;
    entity->unk8A = (entity->unk8A < 0) ? -entity->unk8A : entity->unk8A;
}

void Entity_FadeOwned(struct S_18EC0_0 *owner, s8 kind) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if ((entity->unk84 & 1) && (entity->unk84 & 0x100) && !(entity->unk84 & 0x20000) && entity->unk4 == owner &&
            (kind == -1 || entity->unk8E == kind)) {
            Entity_StartFade(entity);
        }
    }
}

void Entity_DestroyOwnedKind35(struct S_18EC0_0 *owner) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if ((entity->unk84 & 1) && entity->unk4 == owner && entity->unk8E == 0x23) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_ClearEnemyShots(void) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if (!(entity->unk84 & 0x4000000) && (entity->unk84 & 4) && entity->unk8E != 0x23) {
            if (entity->unk8E == 0xD) {
                entity->unk68 -= 5.0f;
                if (entity->unk68 < 1.0f) {
                    entity->unk68 = 1.0f;
                }
            } else {
                Entity_Destroy(entity, 0);
                func_80042510(1);
            }
        }
    }
}

void Entity_DestroyEnemyShots(void) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if (entity->unk84 & 4) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_DetachCounters(struct S_18EC0_0 *owner) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if ((entity->unk84 & 1) && entity->unk4 == owner) {
            entity->unk0 = NULL;
        }
    }
}

f32 Entity_GetOwnerAngle(struct S_18EC0_0 *obj) {
    Vec3 origin;

    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    Math_MtxFTransformPoint(obj->unk24, &origin, &origin);
    return Math_Atan2Deg(obj->unk70.x - origin.x, -(obj->unk70.y - origin.y));
}

void Entity_DestroyAll(void) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if (entity->unk84 & 1) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_Init(void) {
    s16 i;
    struct S_483C0_0 *entity;

    gEntityPool.unk0 = File_LoadCompressed(D_7BDDE0, D_7C6F10);
    gEntityPool.unk4 = File_LoadCompressed(D_7C6F10, D_7CBA50);
    gEntityPool.unk8 = 0;
    gEntityPool.unkC = 0.0f;
    entity = gEntityPool.unk10;
    for (i = 0; i < 0x60; i++, entity++) {
        entity->unk84 = 0;
        entity->unk8 = NULL;
        entity->unkC = NULL;
        entity->unk9C.unk0 = NULL;
        entity->unk4 = NULL;
        entity->unk0 = NULL;
    }
}

void Entity_Free(void) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;

    for (i = 0; i < 0x60; i++, entity++) {
        if (entity->unk8 != NULL) {
            Mem_FreeDeferred(entity->unk8);
        }
        if (entity->unkC != NULL) {
            Mem_FreeDeferred(entity->unkC);
        }
        if (entity->unk9C.unk0 != NULL) {
            func_80022D40(entity->unk9C.unk0);
        }
    }
    File_Release(gEntityPool.unk0);
    File_Release(gEntityPool.unk4);
}

void Entity_DrawAll(void) {
    s16 i;
    s16 tex;
    struct S_483C0_0 *entity;
    s32 first;
    s32 tint;

    Math_MtxFToMtx(D_8009F670.unk4->unkE060, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    D_8009F670.unk4->unkE35C++;
    func_8000B7D0(2);
    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BOTH);
    for (tex = -1; tex < 0x73; tex++) {
        if (tex == 0) {
            func_8000B7D0(6);
        }
        entity = gEntityPool.unk10;
        tint = (u8)(D_800A9500 - 1);
        if (tex >= 0) {
            first = 1;
        } else {
            first = 0;
        }
        if (tint >= 0xC) {
            tint = 0xC;
        }
        for (i = 0; i < 0x60; i++, entity++) {
            if ((entity->unk84 & 1) && tex == entity->unk91 && entity->unk9C.unk0 == NULL) {
                if (first) {
                    func_8000B88C(&gEntityTextures[tex], gEntityPool.unk0, 2, 0, 0);
                    first = 0;
                }
                if ((entity->unk84 & 0x100000) || entity->unk91 >= 0x65) {
                    if (entity->unk84 & 0x100000) {
                        func_800207A8(sStageShotTints[tint][0], sStageShotTints[tint][1], sStageShotTints[tint][2], 0xFF);
                    } else {
                        func_800207A8(entity->unk94, entity->unk95, entity->unk96, 0xFF);
                    }
                    func_80020808(0, 7);
                    gEntityDrawFuncs[entity->unk8E](entity);
                    func_80020808(0, 6);
                } else {
                    gEntityDrawFuncs[entity->unk8E](entity);
                }
            }
        }
    }
    gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BACK);
    for (tex = -1; tex < 0x73; tex++) {
        if (tex >= 0) {
            first = 1;
        } else {
            first = 0;
        }
        entity = gEntityPool.unk10;
        for (i = 0; i < 0x60; i++, entity++) {
            if ((entity->unk84 & 1) && tex == entity->unk91 && entity->unk9C.unk0 != NULL) {
                if (first) {
                    func_8000B88C(&gEntityTextures[tex], gEntityPool.unk0, 2, 0, 0);
                    first = 0;
                }
                gEntityDrawFuncs[entity->unk8E](entity);
            }
        }
    }
}

void Entity_UpdateAll(void) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;
    s32 prevSign;
    s32 sign;
    f32 dist;
    struct S_18EC0_0 *owner;
    struct S_18EC0_0 *parent;

    for (i = 0; i < 0x60; i++, entity++) {
        if (!(entity->unk84 & 1)) {
            continue;
        }
        if (entity->unk84 & 8) {
            entity->unk70 *= 0.9f;
            prevSign = (entity->unk8A < 0) ? -1 : 1;
            entity->unk8A -= prevSign * 16;
            sign = (entity->unk8A < 0) ? -1 : 1;
            if (sign != prevSign) {
                entity->unk84 &= ~8;
                Entity_Destroy(entity, 0);
                continue;
            }
        } else {
            if ((entity->unk84 & 4) && (entity->unk84 & 0x1000)) {
                entity->unk44.z = Entity_GetOwnerAngle(entity->unk4);
            }
            if ((entity->unk84 & 4) && (entity->unk84 & 0x4000)) {
                entity->unk44.z = entity->unk4->unk7C.z;
            }
            if ((entity->unk84 & 4) && (entity->unk84 & 0x8000)) {
                owner = entity->unk4;
                parent = owner->unk1C;
                if (parent != NULL) {
                    entity->unk44.z = parent->unk7C.z;
                }
            }
            if ((entity->unk84 & 4) && (entity->unk84 & 0x200000)) {
                entity->unk44.z = entity->unk4->unk7C.z + entity->unk88;
            }
        }
        if (!(entity->unk84 & 0x40000)) {
            dist = Math_Sqrtf(Math_Vec3DistSq(&entity->unk14, &entity->unk5C));
            if (gEntityPool.unkC < dist) {
                gEntityPool.unkC = dist;
            }
            if (1000.0f < dist) {
                Entity_Destroy(entity, 0);
                continue;
            }
        }
        if (entity->unk92 != -1) {
            entity->unk91++;
            if (entity->unk91 < sEntityAnimRanges[entity->unk92][0] || sEntityAnimRanges[entity->unk92][1] < entity->unk91) {
                entity->unk91 = sEntityAnimRanges[entity->unk92][0];
            }
        }
        if (entity->unk84 & 0x10) {
            Entity_UpdateHoming(entity);
        }
        if (entity->unk84 & 0x20) {
            Entity_UpdateDelayedHoming(entity);
        }
        if (entity->unk84 & 0x200) {
            Entity_ApproachDepth(entity);
        }
        if (entity->unk84 & 0x400) {
            Entity_ApproachDepthArc(entity);
        }
        gEntityUpdateFuncs[entity->unk8E](entity);
        if ((entity->unk84 & 0x10000) && !(entity->unk84 & 0x10)) {
            Entity_Destroy(entity, 0);
        }
    }
}

void Entity_CullOrphans(void) {
    s16 i;
    struct S_483C0_0 *entity = gEntityPool.unk10;
    struct S_18EC0_0 *owner;

    for (i = 0; i < 0x60; i++, entity++) {
        if (entity->unk84 & 0x100) {
            if (entity->unk84 & 4) {
                owner = entity->unk4;
                if (!(owner->unk158 & 0xC0000000)) {
                    Entity_Destroy(entity, 0);
                }
            } else {
                owner = entity->unk4;
                if ((void *)&D_800A3580 == (void *)owner && (((struct S_D_800A3580 *)owner)->unkAC & 6)) {
                    Entity_Destroy(entity, 0);
                }
            }
        }
    }
}

void Entity_ClearSpawnQueue(void) {
    s16 i;
    struct S_45860_1 *req = sSpawnQueue;

    for (i = 0; i < 0x40; i++) {
        req->unk50 = 0;
        req++;
    }
}

struct S_45860_1 *Entity_GetFreeSpawnRequest(void) {
    s16 i;
    struct S_45860_1 *req = sSpawnQueue;

    for (i = 0; i < 0x40; i++, req++) {
        if (req->unk50 == 0) {
            return req;
        }
    }
    return NULL;
}

void Entity_QueueSpawn(struct S_18EC0_0 *owner, Vec3 *pos, s32 counter, struct S_45860_2 *attach, u16 flags) {
    struct S_45860_1 *req;

    if ((!(gSpawnTemplate.unk20 & 0x400000) || gStage.unk69 != 0) &&
        (!(gSpawnTemplate.unk20 & 0x2000000) || gStage.unk69 == 2)) {
        req = Entity_GetFreeSpawnRequest();
        if (req != NULL) {
            req->unk50 = flags | 1;
            req->unk0 = owner;
            req->unk4 = pos;
            req->unk8 = counter;
            if (attach != NULL) {
                req->unk50 |= 2;
                memcpy(&req->unk44, attach, 0xC);
            }
            memcpy(&req->unkC, &gSpawnTemplate, 0x38);
        }
    }
}

void Entity_CancelQueuedSpawns(struct S_18EC0_0 *owner) {
    s16 i;
    struct S_45860_1 *req = sSpawnQueue;

    for (i = 0; i < 0x40; i++, req++) {
        if (req->unk50 != 0 && req->unk0 == owner) {
            req->unk50 = 0;
        }
    }
}

void Entity_ProcessSpawnQueue(void) {
    s16 i;
    struct S_45860_1 *req = sSpawnQueue;
    struct S_18EC0_0 *owner;
    f32 mtx[4][4];
    struct S_45860_2 *attach;

    for (i = 0; i < 0x40; i++, req++) {
        if (req->unk50 == 0) {
            continue;
        }
        if (D_800A3642 != 0 && !(req->unk50 & 0x100)) {
            continue;
        }
        if ((req->unk50 & 0x200) && gStage.unk69 == 0) {
            continue;
        }
        if ((req->unk50 & 0x400) && gStage.unk69 != 2) {
            continue;
        }
        memcpy(&gSpawnTemplate, &req->unkC, 0x38);
        owner = req->unk0;
        if (req->unk50 & 4) {
            gSpawnTemplate.unk0.z = Entity_GetOwnerAngle(owner);
        }
        func_800185D4(owner, (struct S_18EC0_1 *)&gSpawnTemplate);
        if ((owner->unk158 & 0x40) && !(req->unk50 & 0x800)) {
            gSpawnTemplate.unkC.x = -gSpawnTemplate.unkC.x;
        }
        if (!(req->unk50 & 2)) {
            if (!(req->unk50 & 0x70)) {
                gSpawnTemplate.unk0.x += owner->unk7C.x;
                gSpawnTemplate.unk0.y += owner->unk7C.y;
                gSpawnTemplate.unk0.z += owner->unk7C.z;
            } else {
                if (req->unk50 & 0x10) {
                    gSpawnTemplate.unk0.z += owner->unk7C.x;
                }
                if (req->unk50 & 0x20) {
                    gSpawnTemplate.unk0.z += owner->unk7C.y;
                }
                if (req->unk50 & 0x40) {
                    gSpawnTemplate.unk0.z += owner->unk7C.z;
                }
            }
            if (req->unk50 & 0x80) {
                gSpawnTemplate.unk0.z += owner->unk1C->unk7C.z;
            }
            if (owner->unk158 & 4) {
                gSpawnTemplate.unk0.z += D_800A0D40;
            }
        }
        if (gSpawnTemplate.unk2A != 0xC && gSpawnTemplate.unk2A != 0x23) {
            Math_MtxFIdentity(mtx);
            if (req->unk50 & 0xC0) {
                func_800228C4(mtx, gSpawnTemplate.unk0.z);
            } else {
                func_8002249C(mtx, &owner->unk7C, owner->unk344);
            }
            Math_MtxFTransformPoint(mtx, &gSpawnTemplate.unkC, &gSpawnTemplate.unkC);
        }
        if (req->unk50 & 8) {
            gSpawnTemplate.unk0.z += Math_Atan2Deg(gSpawnTemplate.unkC.x, -gSpawnTemplate.unkC.y);
        }
        if ((gSpawnTemplate.unk20 & 0x800000) && gStage.unk69 == 0) {
            gSpawnTemplate.unk18 *= 0.7f;
        }
        if ((gSpawnTemplate.unk20 & 0x1000000) && gStage.unk69 == 2) {
            gSpawnTemplate.unk18 *= 1.3f;
        }
        if (req->unk50 & 0x100) {
            gSpawnTemplate.unk20 |= 0x4000000;
        }
        attach = (req->unk50 & 2) ? &req->unk44 : NULL;
        Entity_Spawn(req->unk0, req->unk4, req->unk8, attach);
        req->unk50 = 0;
    }
}
