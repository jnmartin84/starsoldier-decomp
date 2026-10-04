#include "common.h"

/* A table entry (D_8007C4A0, 8 bytes): D_800A3580.unk0 points at entry D_800A3580.unkCC. */
struct S_41890_C4A0 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
};                                                  /* size = 0x8 */
/* A model table entry (D_8007C3E0, 8 bytes): the model's argument and its +0x10 value. */
struct S_41890_C3E0 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char pad6[0x2];
};                                                  /* size = 0x8 */
/* An animation player (src/23060.c S_23060_2): the model, three floats, two halfwords. */
struct S_23060_2 {
    /* 0x00 */ struct S_23060_0 *unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
};                                                  /* size = 0x14 */
/* A text line (0x42 bytes): a timer and the text (func_800429A8 prints into it). */
struct S_41890_160 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ char unk2[0x40];
};                                                  /* size = 0x42 */
struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x2C];
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ char pad30[0x1C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ char pad50[0x8];
    /* 0x058 */ s16 unk58;
    /* 0x05A */ s16 unk5A;
    /* 0x05C */ char pad5C[0xB];
    /* 0x067 */ u8 unk67;
    /* 0x068 */ u8 unk68;
    /* 0x069 */ char pad69[0x24];
    /* 0x08D */ s8 unk8D;
    /* 0x08E */ char pad8E[0x772];
};                                                  /* size = 0x800 */
/* The display state D_8009F674 points to. */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE054];
    /* 0xE060 */ f32 unkE060[4][4];
    /* 0xE0A0 */ char padE0A0[0x2B8];
    /* 0xE358 */ u32 unkE358;
};
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
};
/* A score table entry (12 bytes; gScoreTable holds rows of five). */
struct S_41890_9CA0 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ char pad4[0x8];
};                                                  /* size = 0xC */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x7C];
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ char pad80[0x8C];
    /* 0x10C */ f32 unk10C;
};
/* An effect source (D_8007C4E8, 0x24 bytes, ends with unk22 == -1). */
struct S_41890_C4E8 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s8 unk22;
};                                                  /* size = 0x24 */
/* The player's controller input (0x2A bytes, copied from D_80089A14 by func_80043030): stick at
 * 1, buttons pressed at 0x1A, buttons held at 0x1C. */
struct S_41890_9A14 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ char pad3[0x17];
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ char pad1E[0xC];
};                                                  /* size = 0x2A */
struct S_D_800A3580 {
    /* 0x000 */ struct S_41890_C4A0 *unk0;
    /* 0x004 */ f32 unk4[4][4];
    /* 0x044 */ Vec3 unk44;
    /* 0x050 */ Vec3 unk50;
    /* 0x05C */ Vec3 unk5C;
    /* 0x068 */ Vec3 unk68;
    /* 0x074 */ f32 unk74;
    /* 0x078 */ f32 unk78;
    /* 0x07C */ f32 unk7C;
    /* 0x080 */ Vec3 unk80;
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ f32 unk90;
    /* 0x094 */ char pad94[0x4];
    /* 0x098 */ f32 unk98;
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ s32 unkA4;
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ s32 unkAC;
    /* 0x0B0 */ u32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u32 unkB8;
    /* 0x0BC */ u32 unkBC;
    /* 0x0C0 */ s16 unkC0;
    /* 0x0C2 */ s16 unkC2;
    /* 0x0C4 */ s16 unkC4;
    /* 0x0C6 */ s8 unkC6;
    /* 0x0C7 */ s8 unkC7;
    /* 0x0C8 */ s8 unkC8;
    /* 0x0C9 */ s8 unkC9;
    /* 0x0CA */ u8 unkCA;
    /* 0x0CB */ s8 unkCB;
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ u8 unkCD;
    /* 0x0CE */ u8 unkCE[10];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ s8 unkD9;
    /* 0x0DA */ s8 unkDA;
    /* 0x0DB */ s8 unkDB;
    /* 0x0DC */ s8 unkDC;
    /* 0x0DD */ u8 unkDD;
    /* 0x0DE */ char padDE[0x2];
    /* 0x0E0 */ f32 unkE0;
    /* 0x0E4 */ f32 unkE4;
    /* 0x0E8 */ f32 unkE8;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ u8 unkF8;
    /* 0x0F9 */ char padF9[0x3];
    /* 0x0FC */ struct S_23060_2 unkFC;
    /* 0x110 */ struct S_23060_2 unk110[3];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s16 unk150;
    /* 0x152 */ u16 unk152;
    /* 0x154 */ s8 unk154;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ u32 unk158;
    /* 0x15C */ s8 unk15C;
    /* 0x15D */ s8 unk15D;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ struct S_41890_160 unk160[4];
};                                                  /* size = 0x268 */
extern struct S_23060_0 *D_800A367C;
void func_800425B8(void);
extern u16 D_800A94FE;
extern u8 D_80089A14;
void func_80040E38(void);
void func_80040EB8(void);
void func_80041588(f32 dir);
extern s16 D_800A9500;
extern u8 D_800A9517;
extern u16 D_800A94FC;
extern u16 D_800A9502;
int sprintf(char *, const char *, ...);
extern s32 D_7D4480;
extern s32 D_7DEDD0;
extern u8 D_8007D8BE;
extern u8 D_8007D752;
extern struct S_D_800A94B0 gStage;
struct S_18EC0_0;
extern struct S_D_8009F670 gGfx;
extern struct S_D_8009F674 *D_8009F674;
extern f32 gMatrixStack[4][4];
extern struct S_41890_9CA0 gScoreTable[];
extern char gTextBuffer[];
extern struct S_D_800A0C30 D_800A0C30;
f32 __sinf(f32);
extern f32 D_800A94DC;
/* A speed table entry (D_8007C4BC, 12 bytes). */
struct S_41890_C4BC {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ char pad6[0x6];
};                                                  /* size = 0xC */
extern struct S_41890_C4BC D_8007C4BC[];
f32 __cosf(f32);
void func_80041D18(s16 phase);
void func_8004190C(struct S_41890_9A14 *input);
void func_800427C4(u8 flags, s16 sound);
void func_80043270(struct S_41890_9A14 *input);
extern u8 D_8007D88A;
extern u8 D_8007D8F2;
extern u8 D_800ABC18;
extern u8 D_800A9518;
extern s8 D_800A953D;
extern u16 D_80089A48;
/* A pooled object (src/18EC0.c S_18EC0_0, 0x350 bytes): position at 0x70, flags at 0x158. */
struct S_41890_obj {
    /* 0x000 */ char pad0[0x70];
    /* 0x070 */ Vec3 unk70;
    /* 0x07C */ char pad7C[0xDC];
    /* 0x158 */ s32 unk158;
    /* 0x15C */ char pad15C[0x4];
    /* 0x160 */ s32 unk160;
    /* 0x164 */ char pad164[0x1EC];
};                                                  /* size = 0x350 */
struct S_D_80090BF0 {
    /* 0x0000 */ char pad0[0x18];
    /* 0x0018 */ struct S_41890_obj unk18[64];
};
extern struct S_D_80090BF0 gObjPool;
extern s8 D_800A9519;
void *memcpy(void *, void *, s32);
void func_80041E84(struct S_41890_9A14 *input);
void func_80040DEC(void);
void func_80041084(void);
void func_80041154(void);
void func_80042558(void);
void func_80042770(void);
void func_80042954(void);
void func_80042B70(void);
void func_80042E90(void);
void func_80042EB4(void);
void func_80042F04(void);

/* A sound level entry (0xC bytes; the code reads it from +4 as D_8007C4BC): name, volume, sound. */
struct S_41890_C4B8 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ f32 unk4;
    /* 0x8 */ s16 unk8;
};
struct S_41890_C3E0 D_8007C3E0[3] = { { 0x010039A0, -1, { 0 } }, { 0x01007540, -1, { 0 } }, { 0x0100BA6C, -1, { 0 } } };
/* Two camera paths (position, time; -1 starts, -2 ends) for Spline_EvalVec3Keys, and a point. */
f32 D_8007C3F8[5][4] = { { 30.0f, -200.0f, 300.0f, -1.0f }, { 30.0f, -200.0f, 300.0f, 0.0f }, { -50.0f, -100.0f, 300.0f, 30.0f }, { 0.0f, -100.0f, 200.0f, 60.0f }, { 0.0f, -100.0f, 200.0f, -2.0f } };
f32 D_8007C448[4][4] = { { 0.0f, -150.0f, 250.0f, -1.0f }, { 0.0f, -150.0f, 250.0f, 0.0f }, { 0.0f, -100.0f, 200.0f, 16.0f }, { 0.0f, -100.0f, 200.0f, -2.0f } };
Vec3 D_8007C488 = { 0.0f, -100.0f, 200.0f };
s32 D_8007C494[3] = { 3000000, 6000000, 9000000 };
struct S_41890_C4A0 D_8007C4A0[3] = { { 5.5f, 4.0f }, { 7.0f, 4.5f }, { 4.0f, 3.0f } };
struct S_41890_C4B8 D_8007C4B8[4] = { { "MID", 1.0f, 427 }, { "HIGH", 1.2f, 427 }, { "MID", 1.0f, 428 }, { "LOW", 0.8f, 428 } };
struct S_41890_C4E8 D_8007C4E8[5] = {
    { { 20.0f, 20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { 20.0f, -20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { -20.0f, 20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { -20.0f, -20.0f, -10.0f }, -40.0f, 0.0f, 0.0f, 4.0f, 10.0f, -1, 0 },
    { { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1, -1 },
};
struct S_D_800A3580 D_800A3580;

void func_80040C90(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        D_800A3580.unk110[i].unk0 = Model_LoadCompressed(D_8007C3E0[i].unk0, &D_7D4480, &D_7DEDD0);
        D_800A3580.unk110[i].unk12 = 0;
        D_800A3580.unk110[i].unk4 = 0.0f;
        D_800A3580.unk110[i].unk8 = 0.0f;
        D_800A3580.unk110[i].unkC = 0.0f;
        D_800A3580.unk110[i].unk10 = D_8007C3E0[i].unk4;
        AnimPlayer_Update(&D_800A3580.unk110[i].unk0);
        D_800A3580.unk110[i].unk12 = -1;
    }
}

void func_80040D84(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        Model_Free(D_800A3580.unk110[i].unk0);
    }
}



void func_80040DEC(void) {
    D_800A3580.unkFC.unk12 = 0;
    D_800A3580.unkFC.unk4 = 0.0f;
    D_800A3580.unkFC.unk8 = 0.0f;
    D_800A3580.unkFC.unkC = 0.0f;
    AnimPlayer_Update(&D_800A367C);
    D_800A3580.unkFC.unk12 = -1;
}

void func_80040E38(void) {
    struct S_41890_C3E0 *entry;

    if (D_800A367C != NULL) {
        Model_Free(D_800A367C);
    }
    entry = &D_8007C3E0[D_800A3580.unkCC];
    D_800A367C = Model_LoadCompressed(entry->unk0, &D_7D4480, &D_7DEDD0);
    D_800A3580.unkFC.unk10 = entry->unk4;
    func_80040DEC();
}

void func_80040EB8(void) {
    s16 i;

    D_800A3580.unkB0 = 0;
    D_800A3580.unkB4 = 0;
    D_800A3580.unkB8 = 0;
    D_800A3580.unkBC = 0;
    D_800A3580.unkC6 = 0;
    D_800A3580.unkC0 = 0;
    D_800A3580.unkC2 = 0;
    D_800A3580.unkC7 = 0;
    D_800A3580.unkC4 = 0;
    D_800A3580.unkCB = 0;
    D_800A3580.unkDA = 0;
    D_800A3580.unkDD = 0;
    D_800A3580.unk44.x = 0.0f;
    D_800A3580.unk44.y = 0.0f;
    D_800A3580.unk44.z = 200.0f;
    D_800A3580.unk50.x = 0.0f;
    D_800A3580.unk50.y = 0.0f;
    D_800A3580.unk50.z = 200.0f;
    D_800A3580.unk5C.x = 0.0f;
    D_800A3580.unk5C.y = 0.0f;
    D_800A3580.unk5C.z = 0.0f;
    D_800A3580.unk68.x = 0.0f;
    D_800A3580.unk68.y = 0.0f;
    D_800A3580.unk68.z = 0.0f;
    D_800A3580.unk8C = 0.0f;
    D_800A3580.unk90 = 0.0f;
    for (i = 0; i < 4; i++) {
        D_800A3580.unk160[i].unk0 = -1;
    }
    if (D_8007D8BE != 0) {
        D_800A3580.unkAC |= 0x100000;
    }
    D_800A3580.unkAC &= ~0x20;
}

void func_80040F98(void) {
    s16 i;
    s32 v;

    D_800A3580.unk0 = &D_8007C4A0[D_800A3580.unkCC];
    D_800A3580.unkA4 = 0;
    D_800A3580.unkA8 = -1;
    D_800A3580.unkC8 = 2;
    D_800A3580.unkC9 = 3;
    D_800A3580.unkD9 = 0;
    D_800A3580.unk15D = -1;
    Entity_DetachCounters((struct S_18EC0_0 *)&D_800A3580);
    for (i = 0; i < 10; i++) {
        D_800A3580.unkCE[i] = 0;
    }
    D_800A3580.unkDB = 0;
    if (D_800A9500 < 3) {
        v = 1;
    } else {
        v = D_8007D752;
    }
    if (v == 0) {
        D_800A3580.unkD8 = 3;
        D_800A3580.unkD9 = 2;
        D_800A3580.unkC8 = 9;
        D_800A3580.unkC9 = 3;
    }
    if (D_800A9500 < 3) {
        D_800A3580.unkD8 = 3;
        D_800A3580.unkD9 = 2;
    }
    func_80040EB8();
}



void func_80041084(void) {
    D_800A3580.unkC7 = 0;
    func_800425B8();
    if (D_800A3580.unk14C < D_800A3580.unkA4) {
        D_800A3580.unk14C = D_800A3580.unkA4;
        D_800A3580.unk154 = D_800A3580.unkDC;
    }
}

void func_800410D4(void) {
    D_800A3580.unkAC &= 0x400000;
    D_800A3580.unkAC |= 0x200000;
    func_80041084();
}

s32 func_80041114(void) {
    if (D_800A3580.unkAC & 0x86) {
        return 0;
    }
    D_800A3580.unk152 = D_800A9502;
    D_800A3580.unkAC &= 0x600000;
    return 1;
}



void func_80041154(void) {
    D_800A3580.unkAC &= ~0x108;
    D_800A3580.unkC6 = 0;
    D_800A3580.unk8C = 0.0f;
    D_800A3580.unk90 = 0.0f;
}

void func_80041180(u8 blink) {
    if (!(D_800A3580.unkAC & 2)) {
        D_800A3580.unkAC &= ~0x7A;
        D_800A3580.unkAC |= 1;
        D_800A3580.unkC0 = 0x78;
        if (blink) {
            D_800A3580.unkC2 = 0x78;
        }
        func_80041154();
    }
}

void func_800411E0(void) {
    D_800A3580.unkAC &= ~0xF8;
    D_800A3580.unkAC |= 2;
    D_800A3580.unk98 = 0.0f;
    func_80041154();
    func_80040DEC();
    func_80041588(1.0f);
    Sound_Play(0x1AF);
    gStage.unk5A = 0;
    gStage.unk58 = 0xB4;
    if (D_800A3580.unkD8 > 0) {
        D_800A3580.unkD8--;
    }
    if (D_800A3580.unkC9 == 0) {
        D_800A3580.unkC9 = 1;
    }
}

void func_80041284(void) {
    D_800A3580.unkAC &= ~0xFF;
    D_800A3580.unkAC |= 4;
    D_800A3580.unkC0 = 0x78;
    D_800A3580.unkC2 = 0x78;
    D_800A3580.unk98 = 0.0f;
    func_80041154();
    func_80040DEC();
    Sound_Play(0x1AA);
}

void func_800412E4(u8 byShot) {
    if (gStage.unk4C & 0x800) {
        if (byShot) {
            D_800A3580.unkAC |= 0x80000;
        } else {
            D_800A3580.unkAC |= 0x40000;
        }
    }
    if (!(gStage.unk4C & 0x836)) {
        if (!(D_800A3580.unkAC & 0x200087)) {
            if (gStage.unk67 == 0) {
                Effect_SpawnExplosion(&D_800A3580.unk44, &D_800A3580.unk68, 10.0f, 0.0f, -1);
                Effect_SpawnFlashRing(&D_800A3580.unk44, 0xC, 0xE6, 0x91, 0x28);
                D_800A3580.unkC8--;
                if (D_800A3580.unkC8 < 0) {
                    func_80041284();
                } else {
                    func_800411E0();
                }
            }
        }
    }
}

void func_800413FC(void) {
    Vec3 v;
    Vec3 rot;

    v = D_800A3580.unk5C;
    if (D_800A3580.unkAC & 8) {
        v.y += D_800A3580.unk90;
    }
    v.x -= D_800A0C30.unk7C;
    if (!(D_800A3580.unkAC & 0x1000)) {
        v.y += D_800A0C30.unk10C;
    }
    if ((D_800A3580.unkAC & 0x80) && D_800A3580.unkCD == 0) {
        D_800A3580.unk9C += 27.0f;
        rot.x = __sinf(D_800A3580.unk9C * 1.5f * 0.017453292519943295) * 2.0f;
        rot.y = __sinf(D_800A3580.unk9C * 0.017453292519943295) * 2.0f;
    } else {
        rot.x = 0.0f;
        rot.y = 0.0f;
    }
    rot.z = 0.0f;
    Math_MtxFIdentity(D_800A3580.unk4);
    Math_MtxFTranslate(D_800A3580.unk4, D_800A3580.unk44.x, D_800A3580.unk44.y, D_800A3580.unk44.z);
    Math_MtxFTranslate(D_800A3580.unk4, rot.x, rot.y, rot.z);
    Math_MtxFRotateX(D_800A3580.unk4, v.x);
    Math_MtxFRotateY(D_800A3580.unk4, v.y);
    Math_MtxFRotateZ(D_800A3580.unk4, v.z);
}

void func_80041588(f32 dir) {
    D_800A3580.unkAC |= 8;
    D_800A3580.unkC6 = -(dir < 0.0f ? -1 : 1) * (D_800A3580.unk0->unk4 * 2);
    D_800A3580.unk90 = -(dir < 0.0f ? -1 : 1) * 45.0f;
    Sound_Play(0x1AD);
    Effect_SpawnPlayerAura();
}

void func_8004163C(f32 stickX, u16 buttons) {
    if ((D_800A3580.unkAC & 0x100000) && !(D_800A94FC & 0x800)) {
        if (!(D_800A3580.unkAC & 8)) {
            if (0.0f == D_800A3580.unk8C) {
                if (((stickX < 0) ? -stickX : stickX) > 42.7f) {
                    D_800A3580.unk8C = stickX;
                    D_800A3580.unkC6 = 0x10;
                }
            } else {
                D_800A3580.unkC6 -= 2;
                if (D_800A3580.unkC6 < 0.0f) {
                    D_800A3580.unk8C = 0.0f;
                } else if (((stickX < 0) ? -stickX : stickX) > 42.7f) {
                    if (((stickX < 0) ? -1 : 1) != ((D_800A3580.unk8C < 0) ? -1 : 1)) {
                        func_80041588(D_800A3580.unk8C);
                    }
                }
            }
        } else {
            if (((D_800A3580.unk90 += D_800A3580.unkC6) < 0 ? -(D_800A3580.unk90 += D_800A3580.unkC6) : (D_800A3580.unk90 += D_800A3580.unkC6)) >= 360.0f) {
                func_80041154();
            }
        }
    } else if (D_800A3580.unkAC & 0x100) {
        D_800A3580.unkC6 -= 2;
        if (D_800A3580.unkC6 <= 0) {
            func_80041154();
        }
    } else if (!(D_800A3580.unkAC & 8)) {
        if (buttons & 0x10) {
            func_80041588(-stickX);
        }
    } else if (((D_800A3580.unk90 += D_800A3580.unkC6) < 0 ? -(D_800A3580.unk90 += D_800A3580.unkC6) : (D_800A3580.unk90 += D_800A3580.unkC6)) >= 360.0f) {
        func_80041154();
        D_800A3580.unkAC |= 0x100;
        D_800A3580.unkC6 = 0x28;
    }
}

void func_8004190C(struct S_41890_9A14 *input) {
    Vec3 v;
    f32 mag;
    f32 ang;
    f32 speed;
    s32 flag;

    speed = D_8007C4BC[D_800A3580.unkCA].unk0 * D_800A3580.unk0->unk0;
    v.x = input->unk1;
    v.y = input->unk2;
    v.z = 0.0f;
    mag = Math_Vec3Length(&v);
    ang = Math_Atan2Deg(input->unk2, input->unk1);
    if (mag > 61.0f) {
        mag = 61.0f;
    }
    mag /= 61.0f;
    D_800A3580.unk68.x = __cosf(ang * 0.017453292519943295) * (speed * mag);
    D_800A3580.unk68.y = __sinf(ang * 0.017453292519943295) * (speed * mag);
    D_800A3580.unk68.z = 0.0f;
    if (D_800A3580.unkAC & 0x10) {
        v.x = D_800A3580.unk44.x - D_800A3580.unk74;
        v.y = D_800A3580.unk44.y - D_800A3580.unk78;
        v.z = 0.0f;
        if (v.x == 0.0f && v.y == 0.0f) {
            v.y = -1.0f;
        }
        Math_Vec3Normalize(&v);
        D_800A3580.unkAC &= ~0x10;
        D_800A3580.unk68.x += D_800A3580.unk7C * v.x;
        D_800A3580.unk68.y += D_800A3580.unk7C * v.y;
    }
    flag = gStage.unk4C & 0x100;
    if (flag) {
        if (((D_800A3580.unk44.x < 0) ? -D_800A3580.unk44.x : D_800A3580.unk44.x) > gStage.unk2C) {
            D_800A3580.unk68.x = 0.0f;
        }
    }
    D_800A3580.unk44.x += D_800A3580.unk68.x;
    D_800A3580.unk44.y += D_800A3580.unk68.y;
    D_800A3580.unk5C.y += D_800A3580.unk68.x;
    if (((D_800A3580.unk5C.y < 0) ? -D_800A3580.unk5C.y : D_800A3580.unk5C.y) > 45.0f) {
        D_800A3580.unk5C.y = ((D_800A3580.unk5C.y < 0) ? -1 : 1) * 45.0f;
    }
    if (flag) {
        if (((D_800A3580.unk44.x < 0) ? -D_800A3580.unk44.x : D_800A3580.unk44.x) > gStage.unk2C) {
            v.x = ((D_800A3580.unk44.x < 0) ? -1 : 1) * gStage.unk2C - D_800A3580.unk44.x;
            flag = ((v.x < 0) ? -v.x : v.x) > speed;
            D_800A3580.unk44.x += flag ? ((v.x < 0) ? -1 : 1) * speed : v.x;
        }
    }
    func_8004163C(input->unk1, input->unk1C);
}

void func_80041CCC(f32 *from, f32 strength) {
    if (!(D_800A94FC & 8)) {
        if (!(D_800A3580.unkAC & 0xE)) {
            D_800A3580.unkAC |= 0x10;
            D_800A3580.unk74 = from[0];
            D_800A3580.unk78 = from[1];
            D_800A3580.unk7C = strength;
        }
    }
}

void func_80041D18(s16 phase) {
    if (D_800A3580.unkFC.unk12 == -1) {
        switch (phase) {
            case 0:
                D_800A3580.unkAC |= 0x80;
                D_800A3580.unkC9--;
                D_800A3580.unkFC.unk12 = 0;
                D_800A3580.unkA0 = 120.0f;
                D_800A3580.unkFC.unk8 = 60.0f;
                D_800A3580.unk9C = 0.0f;
                D_800A3580.unkFC.unk4 = 0.0f;
                D_800A3580.unkFC.unkC = 2.0f;
                switch (D_800A3580.unkCC * 2 + D_800A3580.unkCD) {
                    case 0:
                        break;
                    case 1:
                        Stage_PlaySound(0x1CA);
                        Effect_SpawnFlashRing(&D_800A3580.unk44, 0x10, 0xFF, 0, 0);
                        break;
                    case 2:
                        Stage_PlaySound(0x1C5);
                        break;
                    case 3:
                        Stage_PlaySound(0x1C7);
                        break;
                    case 4:
                        Stage_PlaySound(0x1CE);
                        break;
                    case 5:
                        Stage_PlaySound(0x1C8);
                        break;
                }
                break;
            case 1:
                D_800A3580.unkAC &= ~0x80;
                D_800A3580.unkFC.unk12 = 0;
                D_800A3580.unkFC.unk8 = 0.0f;
                D_800A3580.unkFC.unk4 = 60.0f;
                D_800A3580.unkFC.unkC = -2.0f;
                break;
        }
    }
}

void func_80041E84(struct S_41890_9A14 *input) {
    u16 mask;
    s16 stickX;
    u32 n;
    f32 d;

    if (D_800A3580.unkAC & 1) {
        D_800A3580.unkC0 -= 2;
        if (D_800A3580.unkC0 < 0) {
            D_800A3580.unkAC &= ~1;
        }
    }
    if (D_800A3580.unkC2 != 0) {
        D_800A3580.unkC2 -= 2;
    }
    if (D_800A3580.unkAC & 0x20000) {
        D_800A3580.unk98 += 2.0f;
        if (Spline_EvalVec3Keys(D_8007C448, &D_800A3580.unk44, D_800A3580.unk98) == 1) {
            D_800A3580.unkAC &= ~0x20000;
        }
        return;
    }
    if (D_800A3580.unkAC & 2) {
        Game_Rumble(3);
        D_800A3580.unk98 += 2.0f;
        if (Spline_EvalVec3Keys(D_8007C3F8, &D_800A3580.unk44, D_800A3580.unk98) == 1) {
            D_800A3580.unkAC &= ~2;
            func_80041180(1);
        }
        return;
    }
    if (D_800A3580.unkAC & 4) {
        Game_Rumble(1);
        if (D_8009F674->unkE358 % 3 == 0) {
            Effect_SpawnExplosion(&D_800A3580.unk44, &D_800A3580.unk68, 10.0f, 10.0f, -1);
        }
        D_800A3580.unk98 += 2.0f;
        if (D_800A3580.unk98 < 60.0f) {
            D_800A3580.unk44.y += 4.0f;
            D_800A3580.unk44.z -= 4.0f;
        } else {
            func_800410D4();
        }
        return;
    }
    if (D_800A3580.unkAC & 0x200004) {
        return;
    }
    if (D_800A3580.unkCB != 0) {
        D_800A3580.unkCB -= 2;
        if (D_800A3580.unkCB <= 0) {
            D_800A3580.unkCB = 0;
        }
    }
    if (D_800A3580.unkAC & 0x80) {
        if (0.0f <= D_800A3580.unkA0) {
            if (D_800A3580.unkCD) {
                Entity_ClearEnemyShots();
                Obj_DamageAll();
            }
            Game_Rumble(2);
            Player_FireSubShots();
            D_800A3580.unkA0 -= 2.0f;
            if (D_800A3580.unkA0 < 0.0f) {
                Entity_FadeOwned((struct S_18EC0_0 *)&D_800A3580, -1);
            }
        } else if (D_800A3580.unkDB == 0) {
            func_80041D18(1);
        }
    }
    D_800A3580.unkAC &= ~0x40;
    if (gStage.unk4C & 0x800) {
        func_80043270(input);
    }
    if (D_8007D88A) {
        input->unk1 = 0;
        input->unk2 = 0;
        if (input->unk1A & 0x200) {
            input->unk1 = -61;
        }
        if (input->unk1A & 0x100) {
            input->unk1 = 61;
        }
        if (input->unk1A & 0x800) {
            input->unk2 = 63;
        }
        if (input->unk1A & 0x400) {
            input->unk2 = -63;
        }
    }
    stickX = input->unk1;
    if (!(gStage.unk4C & 0x36) && gStage.unk67 == 0) {
        func_8004190C(input);
        Camera_ClipPoint(&D_800A3580.unk44, 0.8f, 1);
        if (!(D_800A3580.unkAC & 0x80)) {
            mask = D_8007D88A ? 0x20 : 0x2000;
            if (D_800A3580.unkC9 > 0 && ((mask | 0x4000) & input->unk1C)) {
                if (input->unk1C & 0x4000) {
                    D_800A3580.unkCD = 1;
                } else {
                    D_800A3580.unkCD = 0;
                }
                func_80041D18(0);
            }
            if (D_8007D8F2 && (input->unk1A & 0x8000)) {
                n = 2;
                if (D_800ABC18 == 2 || (D_800A9500 > 0 && D_800A9500 < 3)) {
                    n = 10;
                }
                if (D_8009F674->unkE358 % n != 0) {
                    input->unk1C |= 0x8000;
                }
            }
            if (input->unk1C & 0x8000) {
                D_800A3580.unkAC |= 0x40;
                Player_FireShots();
            }
        }
    } else {
        stickX = 0;
        func_8004163C(0.0f, 0);
    }
    if (D_800A9517 == 0) {
        if (D_800A3580.unkCB == 0 && (input->unk1A & 4)) {
            D_800A3580.unkCA = (D_800A3580.unkCA + 1) & 3;
            D_800A3580.unkCB = 20;
            if (!(D_800A94FC & 0x1018)) {
                func_800427C4(8, D_8007C4BC[D_800A3580.unkCA].unk4);
            }
        }
        if (D_80089A48 & 8) {
            gStage.unk68 = D_800A9518 ^ 1;
            Sound_Play(0xE3);
        }
    }
    if (stickX == 0) {
        d = 0.0f - D_800A3580.unk5C.y;
        if (((d < 0) ? -d : d) > 4.0f) {
            d = ((d < 0) ? -1 : 1) * 4.0f;
        }
        D_800A3580.unk5C.y += d;
    }
    AnimPlayer_Update(&D_800A367C);
    if (input->unk1C & 0x8000) {
        gStage.unk8D++;
    }
}

void func_80042510(s32 points) {
    if (D_800A9517 != 3) {
        D_800A3580.unkA4 += points;
        if (D_800A3580.unkA4 >= 1000000000) {
            D_800A3580.unkA4 = 999999999;
        }
    }
}



void func_80042558(void) {
    if (D_800A94FE & 0x40) {
        if ((u32) D_800A3580.unkBC < (u32) D_800A3580.unkC4) {
            D_800A3580.unkBC = (u32) D_800A3580.unkC4;
        }
    } else if ((u32) D_800A3580.unkB8 < (u32) D_800A3580.unkC4) {
        D_800A3580.unkB8 = (u32) D_800A3580.unkC4;
    }
}

void func_800425B8(void) {
    f32 f;
    s32 bonus;

    if (D_800A3580.unkC4 > 0) {
        D_800A3580.unkC7 -= 2;
        if (D_800A3580.unkC7 < 0) {
            func_80042558();
            if (D_800A3580.unk150 < D_800A3580.unkC4) {
                D_800A3580.unk150 = D_800A3580.unkC4;
            }
            if (D_800A3580.unkC4 >= 100) {
                f = D_800A3580.unkC4;
                bonus = Math_Sqrtf(f * 0.8f) * f * 20.0f;
                sprintf(gTextBuffer, "%dHITS\n COMBO", D_800A3580.unkC4);
                func_800429A8(0, gTextBuffer);
                sprintf(gTextBuffer, "+ %9d\n HIT BONUS", bonus);
                func_800429A8(1, gTextBuffer);
                func_80042510(bonus);
                if (!(D_800A94FC & 0x800)) {
                    Sound_Play(0xE0);
                }
            }
            D_800A3580.unkC4 = 0;
        }
    }
}

void func_800426E4(s32 hits) {
    if (hits == 0) {
        hits = 1;
    }
    D_800A3580.unkC4 += hits;
    D_800A3580.unkC7 = 0x30;
    func_80042558();
    if (D_800A3580.unkC4 > 20000) {
        D_800A3580.unkC7 = 0;
        func_800425B8();
    }
}

void func_80042744(void) {
    D_800A3580.unkB0++;
    if (D_800A3580.unkB0 >= 1000) {
        D_800A3580.unkB0 = 999;
    }
}



void func_80042770(void) {
    D_800A3580.unkB4 += 1;
}

Vec3 *func_80042788(void) {
    D_800A3580.unk80 = D_800A3580.unk44;
    D_800A3580.unk80.z = 200.0f;
    return &D_800A3580.unk80;
}

void func_800427C4(u8 flags, s16 sound) {
    s16 i;
    Vec3 pos;
    Vec3 vel;

    if (!(D_800A94FC & 0x1000)) {
        D_800A3580.unkAC |= 0x20;
        Sound_Play(sound);
        D_800A3580.unkF8 = flags | 4;
        D_800A3580.unkE4 = -20.0f;
        D_800A3580.unkE0 = 0.0f;
        D_800A3580.unkE8 = 0.0f;
        D_800A3580.unkF0 = 0.0f;
        D_800A3580.unkEC = 2.0f;
        D_800A3580.unkF4 = 6.0f;
        pos = D_800A3580.unk44;
        vel.z = 0.0f;
        vel.y = 0.0f;
        vel.x = 0.0f;
        for (i = 0; i < 5; i++) {
            vel.x = func_800406E8(0, -10);
            vel.z = func_800406E8(0, -30);
            Particle_Spawn(&pos, &vel, 3.0f, 0.075f, 10.0f, 0xFF, 0xFF, 0xFF);
        }
    }
}



void func_80042954(void) {
    D_800A3580.unkF8 |= 8;
}

void func_8004296C(void) {
    struct S_41890_160 *line = D_800A3580.unk160;
    s16 i;

    for (i = 0; i < 4; i++, line++) {
        if (line->unk0 >= 0) {
            line->unk0 -= 2;
        }
    }
}

void func_800429A8(u8 line, char *text) {
    D_800A3580.unk160[line].unk0 = 0x78;
    sprintf(D_800A3580.unk160[line].unk2, "%s", text);
}

void func_800429FC(s8 kind) {
    u8 flag;

    switch (kind) {
        case 0:
            flag = 1;
            func_80041180(0);
            if (D_800A3580.unkD8 * 3 + D_800A3580.unkD9 < 11) {
                D_800A3580.unkD9++;
                if (D_800A3580.unkD9 >= 3) {
                    D_800A3580.unkD8++;
                    D_800A3580.unkD9 -= 3;
                    Sound_Play(0x1CC);
                    flag = 0;
                }
            } else {
                func_80042510(10000);
                sprintf(gTextBuffer, "ITEM BONUS\n %d", 10000);
                func_800429A8(2, gTextBuffer);
                Sound_Play(0xE1);
            }
            Sound_Play(flag ? 0x1C2 : 0x1CD);
            break;
        case 1:
            func_80041180(0);
            Sound_Play(0x1CB);
            if (D_800A3580.unkC9 < 3) {
                D_800A3580.unkC9++;
            } else {
                func_80042510(10000);
                sprintf(gTextBuffer, "ITEM BONUS\n %d", 10000);
                func_800429A8(2, gTextBuffer);
                Sound_Play(0xE1);
            }
            break;
    }
}



void func_80042B70(void) {
    if (D_80089A14 != 0) {
        D_800A3580.unkAC |= 0x400000;
        return;
    }
    D_800A3580.unkAC &= 0xFFBFFFFF;
}

void func_80042BC0(void) {
    s8 row;
    s8 rank;
    s16 i;
    struct S_41890_9CA0 *entry;

    if (D_800A9500 < 3) {
        row = D_800A9500;
    } else {
        row = D_8007D752 + 3;
    }
    row--;
    rank = -1;
    entry = &gScoreTable[row * 5];
    for (i = 0; i < 5; i++, entry++) {
        if (entry->unk0 < D_800A3580.unkA4) {
            rank = i;
            break;
        }
    }
    D_800A3580.unk15D = rank;
    if (rank == -1) {
        rank = 5;
    }
    rank--;
    D_800A3580.unk15C = rank;
    if (rank != -1) {
        D_800A3580.unk158 = gScoreTable[row * 5 + rank].unk0;
    } else {
        D_800A3580.unk158 = 0;
    }
}

void func_80042CD0(void) {
    struct S_41890_C4E8 *point;
    Vec3 pos;
    Vec3 dir;
    f32 scale;

    if (D_8009F674->unkE358 & 3) {
        return;
    }
    for (point = D_8007C4E8; point->unk22 != -1; point++) {
        if (func_800406E8(0, 5) != 0) {
            pos = point->unk0;
            scale = func_800406E8(0, 1000) / 1000.0f;
            pos.x = scale * pos.x;
            pos.y = scale * pos.y;
            pos.z = scale * pos.z;
            pos.x += D_800A3580.unk44.x;
            pos.y += D_800A3580.unk44.y;
            pos.z += D_800A3580.unk44.z;
            Math_MtxFIdentity(gMatrixStack);
            Math_MtxFRotateX(gMatrixStack, point->unkC);
            Math_MtxFRotateY(gMatrixStack, point->unk10);
            Math_MtxFRotateZ(gMatrixStack, point->unk14);
            dir.x = 0.0f;
            dir.y = -point->unk18;
            dir.z = 0.0f;
            Math_MtxFTransformPoint(gMatrixStack, &dir, &dir);
            Effect_SpawnBlast(&pos, &dir, point->unk1C, 2.0f, -1, 6);
        }
    }
}



void func_80042E90(void) {
    D_800A3580.unkAC |= 0x20000;
    D_800A3580.unk98 = 0.0f;
}


void func_80042EB4(void) {
    func_80042B70();
    func_80040E38();
    func_80040EB8();
    if ((D_800A9500 > 0) && (D_800A9500 < 3)) {
        func_80042E90();
    }
}


void func_80042F04(void) {
    if (D_800A367C != 0) {
        Model_Free(D_800A367C);
    }
    D_800A367C = 0;
}

void func_80042F38(void) {
    s32 color;

    if (!(gStage.unk4C & 0x1000) && !(D_800A3580.unkAC & 0x200000)) {
        color = -0x100;
        if (gStage.unk67 < 4 && (D_800A3580.unkAC & 0x81) && (D_8009F674->unkE358 & 3) >= 2) {
            color = 0;
        }
        Math_MtxFMul(D_800A3580.unk4, D_8009F674->unkE060, gMatrixStack);
        gSPLightColor(gGfx.unk4->unk8++, LIGHT_2, color);
        AnimPlayer_Draw(&D_800A3580.unkFC);
    }
}

void func_80043030(void) {
    s16 n;
    struct S_41890_9A14 buf;

    memcpy(&buf, &D_80089A14, 0x2A);
    func_80042B70();
    if (D_800A3580.unkDA >= 0) {
        D_800A3580.unkDA -= 2;
    }
    func_800425B8();
    D_800A3580.unk50 = D_800A3580.unk44;
    func_80041E84(&buf);
    D_800A3580.unk68.x = D_800A3580.unk44.x - D_800A3580.unk50.x;
    D_800A3580.unk68.y = D_800A3580.unk44.y - D_800A3580.unk50.y;
    D_800A3580.unk68.z = 0.0f;
    func_800413FC();
    func_8004296C();
    if ((D_800A3580.unkAC & 0x20) && !(D_800A3580.unkAC & 0x200000) && !(D_800A94FC & 0x1000)) {
        Effect_AddThruster(&D_800A3580.unkE0, D_800A3580.unk4);
        if (180.0f == D_800A3580.unkF0) {
            D_800A3580.unkAC &= ~0x20;
        }
    }
    if (!(D_800A3580.unkAC & 0x200004)) {
        if (D_800A3580.unkA8 < 0) {
            D_800A3580.unkA8 = D_8007C494[D_800A9519];
        }
        n = 0;
        while (D_800A3580.unkA4 >= D_800A3580.unkA8) {
            D_800A3580.unkA8 += D_8007C494[D_800A9519];
            if (D_800A3580.unkC8 + n < 9) {
                n++;
            }
        }
        if (n != 0) {
            D_800A3580.unkC8 += n;
            Sound_Play(0xDE);
            sprintf(gTextBuffer, "%dUP\n NEXT %d", n, D_800A3580.unkA8);
            func_800429A8(3, gTextBuffer);
        }
    }
    if (D_800A3580.unkAC & 0x800) {
        func_80042CD0();
    }
    if (D_800A3580.unkDD) {
        Game_Rumble(D_800A3580.unkDD);
    }
}

void func_80043270(struct S_41890_9A14 *input) {
    s16 i;
    s32 found;
    f32 lim;
    Vec3 v;
    struct S_41890_obj *obj;
    s32 best;

    input->unk1C = 0;
    input->unk1A = 0;
    input->unk1 = 0;
    input->unk2 = 0;
    if (D_800A94FC & 0x3E) {
        return;
    }
    input->unk1C |= 0x8000;
    obj = gObjPool.unk18;
    for (i = 0; i < 0x40; i++, obj++) {
        if (!(obj->unk158 & 0x80000000)) {
            continue;
        }
        if (obj->unk158 & 0x83000) {
            continue;
        }
        if ((obj->unk158 & 4) && (obj->unk158 & 1)) {
            continue;
        }
        if (!(obj->unk158 & 0x2000000) && !(obj->unk158 & 0x40000000)) {
            continue;
        }
        if (!(obj->unk158 & 8)) {
            continue;
        }
        v = obj->unk70;
        v.x -= D_800A3580.unk44.x; v.y -= D_800A3580.unk44.y;
        v.z = 0.0f;
        Math_Vec3Normalize(&v);
        input->unk1 = v.x * 61.0f;
        input->unk2 = v.y * 63.0f;
        break;
    }
    found = 0;
    best = 0x7FFFFFFF;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    obj = gObjPool.unk18;
    for (i = 0; i < 0x40; i++, obj++) {
        if (!(obj->unk158 & 0x80000000) || (obj->unk158 & 0x83000) || ((obj->unk158 & 4) && (obj->unk158 & 1)) ||
            (!(obj->unk158 & 0x2000000) && !(obj->unk158 & 0x40000000)) || (obj->unk158 & 8) || (obj->unk158 & 0x1000) ||
            (obj->unk158 & 4)) {
            continue;
        }
        if (obj->unk160 < 0) {
            continue;
        }
        if (found && obj->unk160 >= best) {
            continue;
        }
        found = 1;
        best = obj->unk160;
        v.x += obj->unk70.x;
        v.y += obj->unk70.y;
        v.z += obj->unk70.z;
    }
    if (input->unk1 == 0 && input->unk2 == 0 && found) {
        v.y -= 100.0f;
        v.x -= D_800A3580.unk44.x; v.y -= D_800A3580.unk44.y;
        v.z = 0.0f;
        lim = D_8007C4BC[D_800A3580.unkCA].unk0 * D_800A3580.unk0->unk0 * 1.5f;
        if (Math_Vec3Length(&v) < lim) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
        }
        if (v.x != 0.0f || v.y != 0.0f) {
            Math_Vec3Normalize(&v);
            input->unk1 = v.x * 61.0f;
            input->unk2 = v.y * 63.0f;
        }
    }
    if ((D_800A3580.unkAC & 0x40000) || D_800A3580.unkCA != 1) {
        if (D_800A3580.unkCA == 1 && D_800A3580.unkC9 != 0) {
            switch (D_8009F674->unkE358 % 40) {
                case 0:
                case 1:
                    input->unk1C |= 0x2020;
                    break;
                case 2:
                case 3:
                    input->unk1C |= 0x4000;
                    break;
            }
        }
        input->unk1A |= 4;
    }
    if (D_800A3580.unkAC & 0xC0000) {
        D_800A3580.unkAC &= ~0xC0000;
        input->unk1C |= 0x10;
    }
    input->unk1A |= PadMgr_StickToDirection(input->unk1, input->unk2);
}
