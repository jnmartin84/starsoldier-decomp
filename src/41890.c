#include "common.h"

/* A table entry (D_8007C4A0, 8 bytes): D_800A3580.unk0 points at entry D_800A3580.unkCC. */
struct S_41890_C4A0 {
    /* 0x00 */ char pad0[0x4];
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
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ u16 unk4E;
    /* 0x050 */ char pad50[0x8];
    /* 0x058 */ s16 unk58;
    /* 0x05A */ s16 unk5A;
    /* 0x05C */ char pad5C[0xB];
    /* 0x067 */ u8 unk67;
    /* 0x068 */ char pad68[0x798];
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
/* A score table entry (12 bytes; D_800A9CA0 holds rows of five). */
struct S_41890_9CA0 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ char pad4[0x8];
};                                                  /* size = 0xC */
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
    /* 0x09C */ char pad9C[0x8];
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
    /* 0x0CA */ char padCA[0x1];
    /* 0x0CB */ s8 unkCB;
    /* 0x0CC */ u8 unkCC;
    /* 0x0CD */ char padCD[0x1];
    /* 0x0CE */ u8 unkCE[10];
    /* 0x0D8 */ s8 unkD8;
    /* 0x0D9 */ s8 unkD9;
    /* 0x0DA */ s8 unkDA;
    /* 0x0DB */ s8 unkDB;
    /* 0x0DC */ s8 unkDC;
    /* 0x0DD */ s8 unkDD;
    /* 0x0DE */ char padDE[0x1A];
    /* 0x0F8 */ u8 unkF8;
    /* 0x0F9 */ char padF9[0x3];
    /* 0x0FC */ struct S_23060_2 unkFC;
    /* 0x110 */ struct S_23060_2 unk110[3];
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ char pad150[0x2];
    /* 0x152 */ u16 unk152;
    /* 0x154 */ s8 unk154;
    /* 0x155 */ char pad155[0x3];
    /* 0x158 */ u32 unk158;
    /* 0x15C */ s8 unk15C;
    /* 0x15D */ s8 unk15D;
    /* 0x15E */ char pad15E[0x2];
    /* 0x160 */ struct S_41890_160 unk160[4];
    /* 0x268 */ char pad268[0x598];
};                                                  /* size = 0x800 */
s32 func_800240B0(struct S_23060_0 **);
extern struct S_23060_0 *D_800A367C;
extern struct S_D_800A3580 D_800A3580;
s32 func_800425B8();
extern u16 D_800A94FE;
extern u8 D_80089A14;
void func_80040E38(void);
void func_80040EB8(void);
void func_80041588(f32 arg0);
extern s16 D_800A9500;
extern u8 D_800A9517;
extern u16 D_800A94FC;
extern u16 D_800A9502;
extern char D_80084B78[];
int sprintf(char *, const char *, ...);
extern struct S_41890_C3E0 D_8007C3E0[];
extern struct S_41890_C4A0 D_8007C4A0[];
extern s32 D_7D4480;
extern s32 D_7DEDD0;
extern u8 D_8007D8BE;
extern u8 D_8007D752;
extern struct S_D_800A94B0 D_800A94B0;
struct S_18EC0_0;
extern struct S_D_8009F670 D_8009F670;
extern struct S_D_8009F674 *D_8009F674;
extern f32 D_8009F868[4][4];
extern struct S_41890_9CA0 D_800A9CA0[];
void func_80056030(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_80010E70(Vec3 *arg0, Vec3 *arg1, f32 arg2, f32 arg3, s32 arg4);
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

void func_80040C90(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        D_800A3580.unk110[i].unk0 = func_80022CF0(D_8007C3E0[i].unk0, &D_7D4480, &D_7DEDD0);
        D_800A3580.unk110[i].unk12 = 0;
        D_800A3580.unk110[i].unk4 = 0.0f;
        D_800A3580.unk110[i].unk8 = 0.0f;
        D_800A3580.unk110[i].unkC = 0.0f;
        D_800A3580.unk110[i].unk10 = D_8007C3E0[i].unk4;
        func_800240B0(&D_800A3580.unk110[i].unk0);
        D_800A3580.unk110[i].unk12 = -1;
    }
}

void func_80040D84(void) {
    s16 i;

    for (i = 0; i < 3; i++) {
        func_80022D40(D_800A3580.unk110[i].unk0);
    }
}



void func_80040DEC(void) {
    D_800A3580.unkFC.unk12 = 0;
    D_800A3580.unkFC.unk4 = 0.0f;
    D_800A3580.unkFC.unk8 = 0.0f;
    D_800A3580.unkFC.unkC = 0.0f;
    func_800240B0(&D_800A367C);
    D_800A3580.unkFC.unk12 = -1;
}

void func_80040E38(void) {
    struct S_41890_C3E0 *e;

    if (D_800A367C != NULL) {
        func_80022D40(D_800A367C);
    }
    e = &D_8007C3E0[D_800A3580.unkCC];
    D_800A367C = func_80022CF0(e->unk0, &D_7D4480, &D_7DEDD0);
    D_800A3580.unkFC.unk10 = e->unk4;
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
    func_80046914((struct S_18EC0_0 *)&D_800A3580);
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

void func_80041180(u8 arg0) {
    if (!(D_800A3580.unkAC & 2)) {
        D_800A3580.unkAC &= ~0x7A;
        D_800A3580.unkAC |= 1;
        D_800A3580.unkC0 = 0x78;
        if (arg0) {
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
    func_80000D70(0x1AF);
    D_800A94B0.unk5A = 0;
    D_800A94B0.unk58 = 0xB4;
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
    func_80000D70(0x1AA);
}

void func_800412E4(u8 arg0) {
    if (D_800A94B0.unk4C & 0x800) {
        if (arg0) {
            D_800A3580.unkAC |= 0x80000;
        } else {
            D_800A3580.unkAC |= 0x40000;
        }
    }
    if (!(D_800A94B0.unk4C & 0x836)) {
        if (!(D_800A3580.unkAC & 0x200087)) {
            if (D_800A94B0.unk67 == 0) {
                func_80010E70(&D_800A3580.unk44, &D_800A3580.unk68, 10.0f, 0.0f, -1);
                func_80012DF8(&D_800A3580.unk44, 0xC, 0xE6, 0x91, 0x28);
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

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800413FC.s")

void func_80041588(f32 arg0) {
    D_800A3580.unkAC |= 8;
    D_800A3580.unkC6 = -(arg0 < 0.0f ? -1 : 1) * (D_800A3580.unk0->unk4 * 2);
    D_800A3580.unk90 = -(arg0 < 0.0f ? -1 : 1) * 45.0f;
    func_80000D70(0x1AD);
    func_80013334();
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_8004163C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_8004190C.s")

void func_80041CCC(f32 *arg0, f32 arg1) {
    if (!(D_800A94FC & 8)) {
        if (!(D_800A3580.unkAC & 0xE)) {
            D_800A3580.unkAC |= 0x10;
            D_800A3580.unk74 = arg0[0];
            D_800A3580.unk78 = arg0[1];
            D_800A3580.unk7C = arg1;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041D18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80041E84.s")

void func_80042510(s32 arg0) {
    if (D_800A9517 != 3) {
        D_800A3580.unkA4 += arg0;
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

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800425B8.s")

void func_800426E4(s32 arg0) {
    if (arg0 == 0) {
        arg0 = 1;
    }
    D_800A3580.unkC4 += arg0;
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

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042788.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800427C4.s")



void func_80042954(void) {
    D_800A3580.unkF8 |= 8;
}

void func_8004296C(void) {
    struct S_41890_160 *p = D_800A3580.unk160;
    s16 i;

    for (i = 0; i < 4; i++, p++) {
        if (p->unk0 >= 0) {
            p->unk0 -= 2;
        }
    }
}

void func_800429A8(u8 arg0, char *arg1) {
    D_800A3580.unk160[arg0].unk0 = 0x78;
    sprintf(D_800A3580.unk160[arg0].unk2, D_80084B78, arg1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_800429FC.s")



void func_80042B70(void) {
    if (D_80089A14 != 0) {
        D_800A3580.unkAC |= 0x400000;
        return;
    }
    D_800A3580.unkAC &= 0xFFBFFFFF;
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042BC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80042CD0.s")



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
        func_80022D40(D_800A367C);
    }
    D_800A367C = 0;
}

void func_80042F38(void) {
    s32 color;

    if (!(D_800A94B0.unk4C & 0x1000) && !(D_800A3580.unkAC & 0x200000)) {
        color = -0x100;
        if (D_800A94B0.unk67 < 4 && (D_800A3580.unkAC & 0x81) && (D_8009F674->unkE358 & 3) >= 2) {
            color = 0;
        }
        func_80056030(D_800A3580.unk4, D_8009F674->unkE060, D_8009F868);
        gSPLightColor(D_8009F670.unk4->unk8++, LIGHT_2, color);
        func_80023598(&D_800A3580.unkFC);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80043030.s")

#pragma GLOBAL_ASM("asm/nonmatchings/41890/func_80043270.s")
