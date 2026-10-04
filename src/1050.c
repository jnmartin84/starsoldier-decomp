#include "common.h"

/* An object (0x350 bytes, src/18EC0.c's S_18EC0_0 layout). */
struct S_1050_1 {
    /* 0x000 */ char pad0[0x4];
    /* 0x004 */ void *unk4;
    /* 0x008 */ char pad8[0x10];
    /* 0x018 */ void *unk18;
    /* 0x01C */ char pad1C[0x48];
    /* 0x064 */ Vec3 unk64;
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ Vec3 unk7C;
    /* 0x088 */ char pad88[0xD0];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x1B4];
    /* 0x310 */ u8 unk310[0x2C];
    /* 0x33C */ s16 unk33C;
    /* 0x33E */ char pad33E[0x6];
    /* 0x344 */ u8 unk344[3];
    /* 0x347 */ char pad347[0x6];
    /* 0x34D */ s8 unk34D;
    /* 0x34E */ char pad34E[0x2];
};
/* An animation player (src/23060.c's S_23060_2). */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};
/* The title-screen ships: the course file, a matrix, the song number, two objects and two
 * animation players. */
struct S_D_80087FD8 {
    /* 0x000 */ void *unk0;
    /* 0x004 */ f32 unk4[4][4];
    /* 0x044 */ s16 unk44;
    /* 0x046 */ char pad46[2];
    /* 0x048 */ struct S_1050_1 unk48[2];
    /* 0x6E8 */ struct S_23060_2 unk6E8[2];
};
/* A title song description (0x10 bytes). */
struct S_1050_2 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8[2];
};
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
};
struct S_D_8009F670 {
    /* 0x0 */ char pad0[0x4];
    /* 0x4 */ struct S_D_8009F674 *unk4;
};
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x4C];
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ u16 unk4E;
};
struct S_D_800A3580 {
    /* 0x00 */ char pad0[0x44];
    /* 0x44 */ Vec3 unk44;
    /* 0x50 */ char pad50[0xC];
    /* 0x5C */ Vec3 unk5C;
    /* 0x68 */ char pad68[0x2C];
    /* 0x94 */ f32 unk94;
    /* 0x98 */ char pad98[0x14];
    /* 0xAC */ s32 unkAC;
};
extern struct S_D_80087FD8 D_80087FD8;
extern struct S_1050_2 D_8006F210[];
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800A3580 D_800A3580;
extern u16 D_800A94FC;
extern f32 D_8009F868[4][4];
extern u8 D_7D4480[];
extern u8 D_7DEDD0[];

void func_80000450(void);
void func_800194F8(struct S_1050_1 *);
void func_80011970(void *, f32 (*)[4]);
void func_800240B0(struct S_23060_2 *);
void func_800005F8(void);
extern s32 D_800886C0;
extern s32 D_800886D4;
void func_80000734(void);

void func_80000450(void) {
    s16 i;

    for (i = 0; i < 2; i++) {
        if (D_80087FD8.unk48[i].unk18 != NULL) {
            func_80053B44(D_80087FD8.unk48[i].unk18);
        }
        D_80087FD8.unk48[i].unk18 = NULL;
    }
    if (D_80087FD8.unk0 != NULL) {
        func_800536D8(D_80087FD8.unk0);
    }
    D_80087FD8.unk0 = NULL;
    D_80087FD8.unk44 = -1;
}

void func_800004EC(s16 arg0) {
    struct S_1050_2 *d;
    s16 i;

    D_800A94B0.unk4C |= 0x8000;
    if (arg0 < 0) {
        func_80000450();
        return;
    }
    d = &D_8006F210[arg0];
    D_80087FD8.unk44 = arg0;
    D_80087FD8.unk0 = func_800535FC(d->unk0, d->unk4);
    for (i = 0; i < 2; i++) {
        func_8001867C((struct S_18EC0_0 *) &D_80087FD8.unk48[i]);
        D_80087FD8.unk48[i].unk4 = D_80087FD8.unk0;
        D_80087FD8.unk48[i].unk158 |= 0x80000000;
        func_80029370((struct S_D_800A0C20 *) D_80087FD8.unk48[i].unk310, d->unk8[i], (s32) D_80087FD8.unk0);
    }
}

void func_800005F8(void) {
    Vec3 pos;

    pos = D_80087FD8.unk48[0].unk64;
    func_80018C94(&pos, (struct S_18EC0_0 *) &D_80087FD8.unk48[0]);
    func_80055FE0(D_80087FD8.unk4);
    func_80022560(D_80087FD8.unk4, pos.x, pos.y, pos.z);
    func_8002249C(D_80087FD8.unk4, &D_80087FD8.unk48[0].unk7C, D_80087FD8.unk48[0].unk344);
}

void func_80000680(void) {
    s16 i;

    D_80087FD8.unk6E8[0].unk0 = func_80022CF0(0x10143D4, D_7D4480, D_7DEDD0);
    D_80087FD8.unk6E8[0].unk10 = -1;
    D_80087FD8.unk6E8[0].unk12 = -1;
    D_80087FD8.unk6E8[1].unk0 = func_80022CF0(0x100CEA0, D_7D4480, D_7DEDD0);
    D_80087FD8.unk6E8[1].unk10 = -1;
    D_80087FD8.unk6E8[1].unk12 = -1;
    for (i = 0; i < 2; i++) {
        D_80087FD8.unk48[i].unk158 = 0;
        D_80087FD8.unk48[i].unk18 = NULL;
    }
    D_80087FD8.unk0 = NULL;
    D_80087FD8.unk44 = -1;
}


void func_80000734(void) {
    func_80000450();
    func_80022D40(D_800886C0);
    func_80022D40(D_800886D4);
}

void func_8000076C(void) {
    if (D_80087FD8.unk44 == -1) {
        return;
    }
    if (D_80087FD8.unk48[0].unk33C == 0) {
        return;
    }
    if (D_800A94FC & 0x8000) {
        return;
    }
    func_80056030(D_80087FD8.unk4, D_8009F670.unk4->unkE060, D_8009F868);
    gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, 0xFFFFFF00);
    if (D_800A3580.unkAC & 0x200) {
        func_80023598(&D_80087FD8.unk6E8[1]);
    } else {
        func_80023598(&D_80087FD8.unk6E8[0]);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/1050/func_80000858.s")
