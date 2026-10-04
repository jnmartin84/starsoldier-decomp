#include "common.h"

void func_8001CBEC(s16, s16, char *, s32);
/* A menu item (0x34 bytes): its selection and its labels. */
struct S_445B0_1 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x08 */ char *unk8;
    /* 0x0C */ char *unkC[10];
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ char pad10[0xA];
    /* 0x1A */ s8 unk1A;
};
extern struct S_D_800ABC00 D_800ABC00;
extern s8 D_800ABC1A;
extern u8 D_8007D7BA;
extern u8 D_8007D7EE;
extern u8 D_8007D822;
/* A high score (0xC bytes): score, stage, ship flags, name. */
struct S_445B0_2 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ char unk7[5];
};
/* A sprite (0x18 bytes) with its position at 0xC. */
struct S_445B0_3 {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ u32 unk14;
};
extern struct S_445B0_2 D_800A9CA0[];
extern char *D_8007FFF4[];
int sprintf(char *, const char *, ...);
extern s8 D_8009E430;
extern u8 D_800ABC2C;
void func_800439B0(s8 arg0);
extern s32 D_8009F800;
struct S_D_800ABC28 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ u8 unk4;
    /* 0x5 */ s8 unk5;
    /* 0x6 */ s8 unk6;
};
/* The S2DEX background (uObjBg layout) and palette load (uObjTxtrTLUT layout). */
struct S_445B0_4 {
    /* 0x00 */ u16 imageX;
    /* 0x02 */ u16 imageW;
    /* 0x04 */ s16 frameX;
    /* 0x06 */ u16 frameW;
    /* 0x08 */ u16 imageY;
    /* 0x0A */ u16 imageH;
    /* 0x0C */ s16 frameY;
    /* 0x0E */ u16 frameH;
    /* 0x10 */ u32 imagePtr;
    /* 0x14 */ u16 imageLoad;
    /* 0x16 */ u8 imageFmt;
    /* 0x17 */ u8 imageSiz;
    /* 0x18 */ u16 imagePal;
    /* 0x1A */ u16 imageFlip;
    /* 0x1C */ char pad1C[0xC];
};
struct S_445B0_5 {
    /* 0x00 */ u32 type;
    /* 0x04 */ u64 *image;
    /* 0x08 */ u16 phead;
    /* 0x0A */ u16 pnum;
    /* 0x0C */ u16 zero;
    /* 0x0E */ u16 sid;
    /* 0x10 */ u32 flag;
    /* 0x14 */ u32 mask;
};
struct S_D_8009F674 {
    /* 0x0 */ char pad0[0x8];
    /* 0x8 */ Gfx *unk8;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
    /* 0x17C */ char pad17C[0x8];
    /* 0x184 */ s8 unk184;
    /* 0x185 */ char pad185[0xB];
    /* 0x190 */ void *unk190;
    /* 0x194 */ char pad194[0x4];
    /* 0x198 */ struct S_445B0_4 unk198;
    /* 0x1C0 */ struct S_445B0_5 unk1C0;
};
struct S_D_8009E4B0 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ s16 unk8;
};
extern struct S_D_800ABC28 D_800ABC28;
extern struct S_D_8009F670 D_8009F670;
extern struct S_445B0_2 D_800A9DD0[];
extern u16 D_80089A44;
extern struct S_D_8009E4B0 D_8009E4B0;
extern char D_800A1800[];
extern u8 D_7CBA50[];
extern u8 D_7CE180[];
extern u8 D_7736D0[];
extern u8 D_77BC80[];
void *memcpy(void *, const void *, size_t);
void func_8005BA80(struct S_445B0_4 *);
void func_8003F02C(s32, u16, u8, u8, u8);
void func_8001F000(char *);
s32 func_800447D4(void);
void func_80044350(void);
void func_80044004(s32 arg0, s32 arg1, s32 arg2);
void func_80044094(void);
void func_80044310(void);

/* A submenu: its items and their count. */
struct S_445B0_6 {
    /* 0x0 */ struct S_445B0_1 *unk0;
    /* 0x4 */ u8 unk4;
};

/* This unit's .data, 0x8007D5B0-0x8007DB70: the options menu, its submenus, the volume steps,
   three sprites and the value drawers. The strings open the unit's .rodata at 0x80084BF0, before
   the functions' own (MEASURED 2026-10-04 with tools/unitchk.py). D_8007D7BA, D_8007D7EE and
   D_8007D822 (func_800439B0) and D_8007D752, D_8007D88A, D_8007D8BE and D_8007D8F2 (other files)
   are linker aliases inside these arrays. Both "CONTROL PAD" literals of the unit occupy 16 bytes
   in the ROM (5 NULs): written with two explicit NULs, the size of "CONTROL STICK", which
   func_80044094 prints over D_8007D888[1].unkC[1]. */
struct S_445B0_1 D_8007D5B0[8] = {
    { 0, 0, 0, 0, 0, "DIFFICULTY", { NULL } },
    { 0, 0, 0, 0, 1, "SOUND", { NULL } },
    { 0, 0, 0, 0, 2, "BUTTON CONFIG", { NULL } },
    { 0, 0, 0, 0, 3, "SCORE", { NULL } },
    { 0, 0, 0, 0, 4, "PASSWORD", { NULL } },
    { 0, 0, 0, 0, 5, "WAR CAREER", { NULL } },
    { 0, 0, 0, 0, 6, "BACKUP CLEAR", { NULL } },
    { 1, 0, 0, 0, 7, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007D750[2] = {
    { 0, 0, 1, 3, 9, "DIFFICULTY", { "BEGINNER", "REGULAR", "MASTER" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007D7B8[4] = {
    { 0, 0, 0, 2, 12, "SOUND", { "STEREO", "MONAURAL" } },
    { 0, 0, 9, 10, 13, "MUSIC VOL", { " 1", " 2", " 3", " 4", " 5", " 6", " 7", " 8", " 9", "10" } },
    { 0, 0, 9, 10, 14, "SOUND VOL", { " 1", " 2", " 3", " 4", " 5", " 6", " 7", " 8", " 9", "10" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007D888[4] = {
    { 0, 0, 0, 2, 15, "MOVE", { "CONTROL STICK", "CONTROL PAD\0\0" } },
    { 0, 0, 0, 2, 16, "ROLLING", { "R BUTTON", "CONTROL STICK" } },
    { 0, 0, 1, 2, 17, "RAPID FIRE", { "OFF", "ON" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007D958[2] = {
    { 0, 1, 0, 5, -1, "SCORE", { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007D9C0[2] = {
    { 0, 2, 0, 5, -1, "PASSWORD", { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" } },
    { 1, 0, 0, 0, 8, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007DA28[1] = {
    { 1, 3, 0, 0, 8, "EXIT", { NULL } },
};
struct S_445B0_1 D_8007DA5C[2] = {
    { 2, 4, 0, 0, 18, "YES", { NULL } },
    { 1, 0, 0, 0, 8, "NO", { NULL } },
};
struct S_445B0_6 D_8007DAC4[7] = {
    { D_8007D750, 2 },
    { D_8007D7B8, 4 },
    { D_8007D888, 4 },
    { D_8007D958, 2 },
    { D_8007D9C0, 2 },
    { D_8007DA28, 1 },
    { D_8007DA5C, 2 },
};
s8 D_8007DAFC[12] = { 0x60, 0x62, 0x65, 0x68, 0x6B, 0x6E, 0x71, 0x75, 0x78, 0x7F, 0, 0 };
u8 D_8007DB08[12] = { 0x60, 0x62, 0x65, 0x68, 0x6B, 0x6E, 0x71, 0x75, 0x78, 0x7F, 0, 0 };
struct S_445B0_3 D_8007DB14[3] = {
    { 0x01000008, 0x01000090, 1.0f, 280, 0, 16, 16, 0x10000000 },
    { 0x01000298, 0x01000320, 1.0f, 280, 0, 16, 16, 0x10000000 },
    { 0x01000528, 0x010005B0, 1.0f, 280, 0, 16, 16, 0x10000000 },
};
/* The value drawers, by item type. */
void (*D_8007DB5C[5])(struct S_445B0_1 *, s16, s16) = {
    func_80043A68, func_80043AB0, func_80043C6C, func_80043E7C,
    (void (*)(struct S_445B0_1 *, s16, s16)) func_80044004,
};

/* Sixteen 15-byte name records. */
char D_800A37F0[16 * 15];

void func_800439B0(s8 arg0) {
    if (arg0 == 0 || arg0 < 0) {
        func_800023B0(D_8007D7BA);
    }
    if (arg0 == 1 || arg0 < 0) {
        func_80003310(D_8007DAFC[D_8007D7EE]);
    }
    if (arg0 == 2 || arg0 < 0) {
        D_800ABC00.unk1A = D_8007DB08[D_8007D822];
        func_800095A0(D_800ABC00.unk1A);
        func_800095EC(D_800ABC1A);
    }
}

void func_80043A68(struct S_445B0_1 *arg0, s16 arg1, s16 arg2) {
    func_8001CBEC(arg1, arg2, arg0->unkC[arg0->unk2], 0);
}

void func_80043AB0(struct S_445B0_1 *arg0, s16 arg1, s16 arg2) {
    s16 i;
    struct S_445B0_2 *e;
    struct S_445B0_3 *spr;

    func_80043A68(arg0, arg1, arg2);
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    e = &D_800A9CA0[arg0->unk2 * 5];
    for (i = 0; i < 5; i++, e++) {
        sprintf((char *) &D_8009E430, "%d%s\t%s\t%9d\t%5d", i + 1, D_8007FFF4[i], e->unk7, e->unk0, e->unk4);
        func_8001CBEC(20, i * 16 + 100, (char *) &D_8009E430, 1);
    }
    e = &D_800A9CA0[arg0->unk2 * 5];
    for (i = 0; i < 5; i++, e++) {
        spr = &D_8007DB14[e->unk6 & 3];
        spr->unkC = 280;
        spr->unkE = i * 16 + 100;
        func_8000C4B8(spr, D_800ABC28.unk0);
    }
    func_8001CA24();
}

void func_80043C6C(struct S_445B0_1 *arg0, s16 arg1, s16 arg2) {
    s16 i;
    struct S_445B0_2 *e;
    struct S_445B0_3 *spr;

    func_80043A68(arg0, arg1, arg2);
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    e = &D_800A9DD0[arg0->unk2 * 3];
    for (i = 0; i < 3; i++, e++) {
        sprintf((char *) &D_8009E430, "  %9d %5d %s", e->unk0, e->unk4, e->unk7);
        func_8001CBEC(20, (i << 5) + 100, (char *) &D_8009E430, 1);
    }
    func_8001DE80();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    for (i = 0; i < 3; i++) {
        sprintf((char *) &D_8009E430, "%s", &D_800A37F0[(arg0->unk2 * 3 + i) * 15]);
        func_8001F000((char *) &D_8009E430);
        func_8001DF74(0x68, (i << 5) + 0x74, (char *) &D_8009E430);
    }
    for (i = 0; i < 3; i++) {
        spr = &D_8007DB14[i];
        spr->unkC = 20;
        spr->unkE = (i << 5) + 100;
        func_8000C4B8(spr, D_800ABC28.unk0);
    }
    func_8001CA24();
}

void func_80043E7C(struct S_445B0_1 *arg0, s16 arg1, s16 arg2) {
    s16 i;

    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    i = 0;
    sprintf((char *) &D_8009E430, "NORMAL  MODE    %7d", D_800ABC00.unk4);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C((char *) &D_8009E430) * D_8009E4B0.unk8) >> 1), i * 16 + 100, (char *) &D_8009E430, 0);
    i++;
    sprintf((char *) &D_8009E430, "CARAVAN MODE    %7d", D_800ABC00.unk8);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C((char *) &D_8009E430) * D_8009E4B0.unk8) >> 1), i * 16 + 100, (char *) &D_8009E430, 0);
    i++;
    sprintf((char *) &D_8009E430, "CARAVAN RESTART %7d", D_800ABC00.unkC);
    func_8001CBEC((D_8009F670.unk178 >> 1) - ((func_8001EF3C((char *) &D_8009E430) * D_8009E4B0.unk8) >> 1), i * 16 + 100, (char *) &D_8009E430, 0);
}


void func_80044004(s32 arg0, s32 arg1, s32 arg2) {
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    if (D_800ABC2C == 1) {
        sprintf(&D_8009E430, "ALL DATA CLEAR");
    } else {
        sprintf(&D_8009E430, "PLEASE WAIT");
    }
    func_8001CBEC(0x14, 0xB4, &D_8009E430, 0);
}



void func_80044094(void) {
    if (D_8007D888[0].unk2 != 0) {
        sprintf(D_8007D888[1].unkC[1], "%s", "CONTROL PAD\0\0");
        return;
    }
    sprintf(D_8007D888[1].unkC[1], "%s", "CONTROL STICK");
}

void func_800440F4(void) {
    s16 i;
    struct S_445B0_2 *e;

    func_8001F9C0(1, 0x10, 0, 0, 0);
    D_800ABC28.unk4 = 0;
    D_800ABC28.unk5 = 0;
    D_800ABC28.unk6 = -1;
    D_800ABC28.unk0 = func_80053904((u32) D_7CBA50, (u32) D_7CE180);
    D_8009F670.unk190 = func_80053904((u32) D_7736D0, (u32) D_77BC80);
    D_8009F670.unk198.imageW = 320 << 2;
    D_8009F670.unk198.imageH = 240 << 2;
    D_8009F670.unk198.frameW = D_8009F670.unk178 << 2;
    D_8009F670.unk198.frameH = D_8009F670.unk17A << 2;
    D_8009F670.unk198.imageX = 0;
    D_8009F670.unk198.imageY = 0;
    D_8009F670.unk198.frameX = 0;
    D_8009F670.unk198.frameY = 0;
    D_8009F670.unk198.imagePtr = 0x1000008;
    D_8009F670.unk198.imageLoad = 0xFFF4;
    D_8009F670.unk198.imageFmt = 2;
    D_8009F670.unk198.imageSiz = 1;
    D_8009F670.unk198.imagePal = 0;
    D_8009F670.unk198.imageFlip = 0;
    func_8005BA80(&D_8009F670.unk198);
    D_8009F670.unk1C0.type = 0x30;
    D_8009F670.unk1C0.image = (u64 *) 0x1012C10;
    D_8009F670.unk1C0.phead = 0x100;
    D_8009F670.unk1C0.pnum = 0xFF;
    D_8009F670.unk1C0.zero = 0;
    D_8009F670.unk1C0.sid = 0;
    D_8009F670.unk1C0.flag = 0x1012C10;
    D_8009F670.unk1C0.mask = -1;
    func_8003EFA0();
    e = D_800A9DD0;
    for (i = 0; i < 15; i++, e++) {
        func_8003F02C(e->unk0, e->unk4, e->unk6 & 3, i / 3, (e->unk6 >> 2) & 3);
        memcpy(&D_800A37F0[i * 15], D_800A1800, 15);
    }
    func_8001DE2C();
}


void func_80044310(void) {
    func_800439B0(-1);
    func_800536D8(D_800ABC28.unk0);
    func_8001DE5C();
    func_800536D8(D_8009F800);
}

/* The help texts. */
extern char *D_80076710[];
extern u8 D_8009F830[];
void func_80020808(u8, u8);
#define gSPObjLoadTxtr(pkt, tptr) gDma0p(pkt, 0xC1, tptr, 23)
#define gSPBgRectCopy(pkt, m) gDma0p(pkt, 0x02, m, 0)

void func_80044350(void) {
    struct S_445B0_1 *item;
    struct S_445B0_6 *sub;
    s16 i;
    s16 y;
    char *s;

    func_80021D04(1);
    func_800211BC();
    func_80021338(0);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_COPY);
    gSPSegment(D_8009F670.unk4->unk8++, 1, (u32) D_8009F670.unk190 + 0x80000000);
    func_80020808(1, 3);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_RGBA16);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    gSPObjLoadTxtr(D_8009F670.unk4->unk8++, D_8009F830);
    gSPBgRectCopy(D_8009F670.unk4->unk8++, &D_8009F670.unk198);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetCycleType(D_8009F670.unk4->unk8++, G_CYC_1CYCLE);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    func_8001CA24();
    if (D_800ABC28.unk6 != -1) {
        sub = &D_8007DAC4[D_800ABC28.unk5];
        item = sub->unk0;
        for (i = 0; i < sub->unk4; i++, item++) {
            if (i == D_800ABC28.unk6) {
                func_800207A8(0, 0xFF, 0xFF, 0xFF);
            } else {
                func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            }
            y = i * 16 + 52;
            func_8001CBEC(20, y, item->unk8, 0);
            if (item->unk1 != 0 || item->unk3 != 0) {
                D_8007DB5C[item->unk1](item, 154, y);
            }
        }
    } else {
        item = D_8007D5B0;
        for (i = 0; i < 8; i++, item++) {
            if (i == D_800ABC28.unk5) {
                func_800207A8(0, 0xFF, 0xFF, 0xFF);
            } else {
                func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
            }
            func_8001CBEC(20, i * 16 + 52, item->unk8, 0);
        }
    }
    func_8001C564();
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    s = D_80076710[D_8007D5B0[D_800ABC28.unk5].unk4];
    func_8001C72C(D_8009F670.unk178 - func_8001EF3C(s) * D_8009E4B0.unk4 - 20, 196, s);
    if (D_800ABC28.unk6 != -1) {
        item = &D_8007DAC4[D_800ABC28.unk5].unk0[D_800ABC28.unk6];
        if (item->unk4 != -1) {
            i = item->unk4;
            if (i == 9) {
                i += item->unk2;
            }
            if (i == 18 && (D_80089A44 & 1)) {
                i++;
            }
            s = D_80076710[i];
            func_8001C72C(D_8009F670.unk178 - func_8001EF3C(s) * D_8009E4B0.unk4 - 20, 208, s);
        }
    }
}

extern u16 D_80089A48;

s32 func_800447D4(void) {
    struct S_445B0_1 *item;
    struct S_445B0_6 *sub;

    if (D_800ABC28.unk6 == -1) {
        if (D_80089A48 & 0x400) {
            D_800ABC28.unk5++;
        }
        if (D_80089A48 & 0x800) {
            D_800ABC28.unk5--;
        }
        if (D_80089A48 & 0xC00) {
            func_80000D70(0xDC);
        }
        if (D_800ABC28.unk5 < 0) {
            D_800ABC28.unk5 = 7;
        }
        if (D_800ABC28.unk5 >= 8) {
            D_800ABC28.unk5 = 0;
        }
        if (D_80089A48 & 0x9300) {
            if (D_8007D5B0[D_800ABC28.unk5].unk0 == 1) {
                return 1;
            }
            if (D_800ABC28.unk5 == 6) {
                D_800ABC28.unk6 = 1;
            } else {
                D_800ABC28.unk6 = 0;
            }
            if (D_800ABC28.unk5 == 1) {
                func_80003040(0xD);
            }
        }
        if (D_80089A48 & 0x4000) {
            func_80000D70(0xDD);
            return 1;
        }
    } else {
    sub = &D_8007DAC4[D_800ABC28.unk5];
    if (D_80089A48 & 0x400) {
        D_800ABC28.unk6++;
    }
    if (D_80089A48 & 0x800) {
        D_800ABC28.unk6--;
    }
    if (D_80089A48 & 0xC00) {
        func_80000D70(0xDC);
    }
    if (D_800ABC28.unk6 < 0) {
        D_800ABC28.unk6 = sub->unk4 - 1;
    }
    if (D_800ABC28.unk6 >= sub->unk4) {
        D_800ABC28.unk6 = 0;
    }
    item = &sub->unk0[D_800ABC28.unk6];
    switch (item->unk0) {
    case 0:
        if (D_80089A48 & 0x9300) {
            func_80000D70(0xDC);
            if (D_80089A48 & 0x200) {
                item->unk2--;
                if (item->unk2 >= item->unk3) {
                    item->unk2 = item->unk3 - 1;
                }
            } else {
                item->unk2++;
                if (item->unk2 >= item->unk3) {
                    item->unk2 = 0;
                }
            }
            if (D_800ABC28.unk5 == 1) {
                func_800439B0(D_800ABC28.unk6);
                if (D_800ABC28.unk6 == 2) {
                    func_80008054(0x58);
                }
            }
        }
        break;
    case 1:
        if (D_80089A48 & 0x9000) {
            D_800ABC28.unk6 = -1;
            func_80000D70(0xDD);
        }
        break;
    case 2:
        if (D_80089A48 & 0x9000) {
            func_80053430();
            D_800ABC28.unk4 = 3;
        }
        break;
    }
    if (D_80089A48 & 0x4000) {
        D_800ABC28.unk6 = -1;
        func_80000D70(0xDD);
    }
    if (D_800ABC28.unk6 == -1) {
        func_800031FC();
    }
    }
    return 0;
}

s32 func_80044B40(void) {
    switch (D_800ABC28.unk4) {
    case 0:
        if (!(D_8009F670.unk184 & 0xB)) {
            D_800ABC28.unk4++;
        }
        break;
    case 1:
        if (func_800447D4() != 0) {
            D_800ABC28.unk4++;
            func_8001F9C0(6, 0x10, 0, 0, 0);
            func_8000E298(1);
        }
        func_80044094();
        break;
    case 2:
        if (!(D_8009F670.unk184 & 0xB)) {
            D_8009F670.unk184 = 0;
            func_80044310();
            func_80054E20();
            return 5;
        }
        break;
    case 3:
        if (!(D_80089A44 & 1)) {
            D_800ABC28.unk4 = 1;
        }
        break;
    }
    func_80044350();
    return 10;
}
