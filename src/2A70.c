#include "common.h"

struct S_2A70_0 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ u8 unk10;
    /* 0x011 */ char pad11[0x3];
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ s32 unk24;
    /* 0x028 */ s32 unk28;
    /* 0x02C */ u16 unk2C;
    /* 0x02E */ char pad2E[0x2];
    /* 0x030 */ s32 unk30;
    /* 0x034 */ s32 unk34;
    /* 0x038 */ s32 unk38;
    /* 0x03C */ char pad3C[0x7C4];
};
struct S_D_8006F3B4 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ ALHeap *unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u8 unk1C;
    /* 0x020 */ s32 unk20;
};                                                  /* size = 0x24 */
struct S_D_8006F3D8 {
    /* 0x000 */ u16 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;                          /* D_8006F3E8 */
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ s32 unk1C;
};                                                  /* size = 0x20 */
struct S_D_8006F3F8 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u8 unk8;
    /* 0x009 */ u8 unk9;
    /* 0x00C */ ALHeap *unkC;
    /* 0x010 */ void *unk10;
    /* 0x014 */ void *unk14;
    /* 0x018 */ void *unk18;
};                                                  /* size = 0x1C (an ALSeqpConfig) */
/* A sequence entry of the table D_800888FC points to (ROM offset and size). */
struct S_2A70_5 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
};
struct S_D_800888FC {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ struct S_2A70_5 unk4[1];
};
struct S_2A70_1 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u8 unk6;
    /* 0x007 */ char pad7[0x7F9];
};
/* A sound entry of the table D_80088D40 points to (8 bytes, from +4). */
struct S_2A70_4 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ s8 unk2;
    /* 0x003 */ u8 unk3;
    /* 0x004 */ u16 unk4;
    /* 0x006 */ u16 unk6;
};                                                  /* size = 0x8 */
/* The sound table header: a type ('T1', 'T2', 'T3', 'S1', 'S2'), a count and the entries. */
struct S_D_80088D40 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ struct S_2A70_4 unk4[1];
};
/* An entry of the table D_80088D48 points to (8 bytes, indexed like D_80088D40's entries). */
struct S_D_80088D48 {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ char pad2[0x6];
};                                                  /* size = 0x8 */
/* An entry of the array D_80088D70 points to (0x10 bytes). */
struct S_D_80088D70 {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s8 unkE;
    /* 0x00F */ char padF[0x1];
};
/* A sound handle (0x2C bytes), the array D_80088D44 points to. */
struct S_D_80088D44 {
    /* 0x000 */ ALSound *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s16 unk14;
    /* 0x016 */ s16 unk16;
    /* 0x018 */ s16 unk18;
    /* 0x01A */ s16 unk1A;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ s16 unk20;
    /* 0x022 */ s8 unk22;
    /* 0x023 */ s8 unk23;
    /* 0x024 */ u8 unk24;
    /* 0x025 */ u8 unk25;
    /* 0x026 */ u8 unk26;
    /* 0x027 */ u8 unk27;
    /* 0x028 */ u8 unk28;
    /* 0x029 */ s8 unk29;
    /* 0x02A */ char pad2A[0x2];
};                                                  /* size = 0x2C */
/* A sound group (0x54 bytes), the array D_80088D6C points to; indexed by the same handle. */
struct S_D_80088D6C {
    /* 0x000 */ u8 *unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s16 unk8;
    /* 0x00A */ s16 unkA;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s16 unkE;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ s16 unk12;
    /* 0x014 */ s16 unk14[3];
    /* 0x01A */ s16 unk1A;
    /* 0x01C */ u8 unk1C;
    /* 0x01D */ u8 unk1D;
    /* 0x01E */ u8 unk1E;
    /* 0x01F */ u8 unk1F;
    /* 0x020 */ s16 unk20;
    /* 0x022 */ s16 unk22;
    /* 0x024 */ s16 unk24;
    /* 0x026 */ s16 unk26;
    /* 0x028 */ f32 unk28;
    /* 0x02C */ f32 unk2C;
    /* 0x030 */ s16 unk30;
    /* 0x032 */ s16 unk32;
    /* 0x034 */ s16 unk34;
    /* 0x036 */ s16 unk36;
    /* 0x038 */ u8 *unk38;
    /* 0x03C */ u8 *unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ s16 unk44;
    /* 0x046 */ s16 unk46;
    /* 0x048 */ s16 unk48;
    /* 0x04A */ s16 unk4A;
    /* 0x04C */ s16 unk4C;
    /* 0x04E */ s16 unk4E;
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x1];
    /* 0x053 */ s8 unk53;
};                                                  /* size = 0x54 */
/* The sound bank header D_80088D68 points to: an offset table (offsets from the header). */
struct S_D_80088D68 {
    /* 0x000 */ u16 *unk0;
    /* 0x004 */ u8 *unk4;
};
/* The parameters func_8000562C fills for one sound (0x18 bytes). */
struct S_2A70_2 {
    /* 0x000 */ ALSound *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s16 unkE;
    /* 0x010 */ s16 unk10;
    /* 0x012 */ u8 unk12;
    /* 0x013 */ u8 unk13;
    /* 0x014 */ s8 unk14;
    /* 0x015 */ s8 unk15;
    /* 0x016 */ s8 unk16;
    /* 0x017 */ char pad17[0x1];
};                                                  /* size = 0x18 */
/* An entry of the array D_80088D90 points to (0xC bytes). */
struct S_D_80088D90 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s8 unk4;
    /* 0x005 */ s8 unk5;
    /* 0x006 */ u8 unk6;
    /* 0x007 */ s8 unk7;
    /* 0x008 */ s8 unk8;
    /* 0x009 */ s8 unk9;
    /* 0x00A */ char padA[0x2];
};
/* The header func_8000528C reads: a ROM offset at +0x1C and a size at +0x20. */
struct S_2A70_3 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ u32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ char pad10[0x4];
    /* 0x014 */ u32 unk14;
    /* 0x018 */ s32 unk18;
    /* 0x01C */ u32 unk1C;
    /* 0x020 */ u32 unk20;
};
/* An entry of the array D_80088900 points to (0x10 bytes). */
struct S_D_80088900 {
    /* 0x000 */ u8 unk0;
    /* 0x001 */ s8 unk1;
    /* 0x002 */ char pad2[0x2];
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ u8 *unkC;
};                                                  /* size = 0x10 */
/* A node of the free list D_80088920 heads (0x14 bytes; 52 of them at D_80088928): the state
 * func_80003680 sets up and func_80003CB8 steps. +0xC holds bytes, a float or an int by kind. */
struct S_D_80088928 {
    /* 0x000 */ struct S_D_80088928 *unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u16 unk6;
    /* 0x008 */ u16 unk8;
    /* 0x00A */ char padA[0x2];
    /* 0x00C */ union {
        struct {
            u8 unk0;
            u8 unk1;
            u8 unk2;
            u8 unk3;
        } b;
        f32 f;
        s32 i;
    } unkC;
    /* 0x010 */ union {
        f32 f;
        s32 i;
    } unk10;
};                                                  /* size = 0x14 */
s32 func_80002550(void);
void func_80002AC4(void);
void func_800069A4(void);
s32 func_80005138(struct S_2A70_3 *arg0);
f32 __sinf(f32);
void func_800075B0(struct S_D_80088D44 *arg0, struct S_D_80088D6C *arg1);
s32 func_80004C28(void);
struct S_2A70_4 *func_8000562C(s16 arg0, struct S_2A70_2 *arg1);
void func_80008850(s16 arg0);
void func_80008284(s16 arg0);
void func_80007574(s16 arg0);
void func_80006DA0(s16 arg0);
void func_800067A8(s16 arg0, s8 arg1);
void func_80005F7C(s16 arg0);
s16 func_80005A88(struct S_2A70_2 *arg0, s32 arg1);
void func_80007CC4(s16 arg0, s8 arg1);
void func_80007D98(s16 arg0, u8 arg1);
void func_80009308(s16 arg0, s8 arg1);
void func_8000939C(s16 arg0, u8 arg1);
void func_80007E5C(s16 arg0, s16 arg1);
void func_80007F30(s16 arg0, s8 arg1);
void func_80009444(s16 arg0, s16 arg1);
void func_800094F0(s16 arg0, s8 arg1);
s16 func_80008054(s16 arg0);
void func_80008CD8(s16 arg0, s16 arg1, f32 arg2);
extern OSIoMesg D_800AA0C8;
s16 func_80001EB0(s8 arg0);
void func_8000871C(void);
void func_80005474(void);
void func_80006748(void);
void func_80001EEC(s16 *arg0, s16 arg1);
void func_800021AC(struct S_2A70_0 *arg0);
void func_80002250(struct S_2A70_0 *arg0);
s32 func_800022F4(void);
s32 func_80002320(void);
void func_80002FE0(void);
void func_80003010(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_8000318C(void);
s16 func_800031C4(void);
s16 func_800031F0(void);
void func_800031FC(void);
void func_800032A0(s8 arg0);
void func_80003310(s8 arg0);
s8 func_8000338C(void);
s16 func_80003420(void);
void func_8000349C(void);
void func_800035F0(u8 arg0, struct S_2A70_1 *arg1);
void func_80004BC0(s32 *arg0);
void func_80008004(void);
void func_80008030(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_80008470(f32 arg0, s32 arg1, s16 arg2);
void func_800084C0(s16 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);
s32 func_80008674(void);
s16 func_800086F0(void);
void func_800095A0(s8 arg0);
s8 func_800098F8(void);
u8 func_80009904(void);
s16 func_80009910(void);
s8 func_8000991C(void);
void func_80009928(s8 arg0, s8 arg1, s8 arg2, s8 arg3);
void func_800099A0(s8 arg0);

ALMicroTime func_80003680(void **oscState, f32 *initVal, u8 oscType, u8 oscRate, u8 oscDepth, u8 oscDelay);
ALMicroTime func_80003CB8(void *oscState, f32 *updateVal);
/* The unit's .bss (0x800887F0-0x80088DB0, in this order; func_80002AC4's static D_80088DA0 closes it). */
ALHeap D_800887F0;
OSMesg D_80088800[50];
OSMesgQueue D_800888C8;
u8 *D_800888E0;
s32 D_800888E4;
u8 D_800888E8;
ALBankFile *D_800888EC;
ALCSPlayer *D_800888F0;
u8 *D_800888F4;
ALCSeq *D_800888F8;
struct S_D_800888FC *D_800888FC;
struct S_D_80088900 *D_80088900;
s32 D_80088904;
s32 D_80088908;
s32 D_8008890C;
f32 D_80088910;
f32 D_80088914;
s16 D_80088918;
s16 D_8008891A;
s16 D_8008891C;
s16 D_8008891E;
s32 *D_80088920;
struct S_D_80088928 D_80088928[52];
ALSound *D_80088D38; /* an array of ALSound (func_80005138), or a bank file (func_80005070) */
ALSndPlayer *D_80088D3C;
struct S_D_80088D40 *D_80088D40;
struct S_D_80088D44 *D_80088D44;
struct S_D_80088D48 *D_80088D48;
s32 D_80088D4C;
s32 D_80088D50;
f32 D_80088D54;
f32 D_80088D58;
s16 D_80088D5C;
s16 D_80088D5E;
s16 D_80088D60;
s8 D_80088D62;
u8 D_80088D63;
u8 D_80088D64;
s8 D_80088D65;
struct S_D_80088D68 *D_80088D68;
struct S_D_80088D6C *D_80088D6C;
struct S_D_80088D70 *D_80088D70;
f32 D_80088D74;
f32 D_80088D78;
f32 D_80088D7C;
f32 D_80088D80;
s16 D_80088D84;
s16 D_80088D86;
f32 D_80088D88;
f32 D_80088D8C;
struct S_D_80088D90 *D_80088D90;
f32 D_80088D94;
f32 D_80088D98;
s8 D_80088D9C;
s8 D_80088D9D;
s8 D_80088D9E;
/* The unit's .data (0x8006F3B0-0x8006F4A0, in this order; func_80005A88's static D_8006F498 = 1 closes it). */
s32 D_8006F3B0 = 0x7D00;
struct S_D_8006F3B4 D_8006F3B4 = { 0x1A, 0x1A, 0x200, 0, NULL, &D_800887F0, 0, 0, 0 };
struct S_D_8006F3D8 D_8006F3D8 = { 0x28, 0xA00, 2, 0x1000, 0, 0, 0, 0 };
struct S_D_8006F3F8 D_8006F3F8 = { 0x12, 0x80, 0x10, 0, &D_800887F0, func_80003680, func_80003CB8, func_80004BC0 };
s32 D_8006F414 = 2;
s32 D_8006F418 = 0xB;
s32 D_8006F41C = 0xD;
s32 D_8006F420 = 0x100;
ALHeap *D_8006F424 = &D_800887F0; /* with D_8006F41C and D_8006F420 the ALSndpConfig func_80004C28 passes */
s32 D_8006F428[18] = { 2, 0x1900, 0, 0x1680, 0x3C28, -0x3AE0, 0x3AE0, 0, 0, 0xF5C, 0x500, 0xB40, 0x3FFF, -0x3FFF, 0x4A3C, 0, 0, 0x1333 };
s32 D_8006F470 = 0;
s32 D_8006F474 = 0;
s32 D_8006F478 = 0;
s32 D_8006F47C = 0;
s32 D_8006F480 = 0;
s32 D_8006F484 = 0;
s32 D_8006F488 = 0;
s32 D_8006F48C = 0;
s32 D_8006F490 = 0;
s16 D_8006F494 = 0xD;

void func_80001E70(u32 arg0, void *arg1, u32 arg2) {
    func_800534D4((void *) arg0, arg1, arg2, 0, &D_800AA0C8, &D_800888C8, 1);
}

s16 func_80001EB0(s8 arg0) {
    s32 v;

    if (arg0 > 0) {
        v = (arg0 << 8) + 0xFF;
    } else {
        v = 0;
    }
    return v;
}

void func_80001EEC(s16 *arg0, s16 arg1) {
    s16 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 < 0) {
        *arg0 = 0;
        return;
    }
    if (arg1 < temp_v0) {
        *arg0 = arg1;
    }
}

s32 func_80001F20(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4) {
    s32 ret;

    osCreateMesgQueue(&D_800888C8, D_80088800, 0x32);
    D_800888E0 = arg3;
    D_800888E4 = arg4;
    alHeapInit(&D_800887F0, D_800888E0, D_800888E4);
    D_8006F3D8.unk14 = arg2;
    D_8006F3B4.unk1C = 6;
    D_8006F3B4.unk20 = (s32) D_8006F428;
    D_8006F3D8.unk18 = arg0;
    D_8006F3D8.unk1C = arg1;
    D_8006F3D8.unk10 = D_8006F3B0;
    ret = func_80009A40(&D_8006F3B4, &D_8006F3D8);
    if (ret != 0) {
        return ret;
    }
    ret = func_80002550();
    if (ret != 0) {
        return ret;
    }
    ret = func_80004C28();
    if (ret != 0) {
        return ret;
    }
    D_800888E8 = 0;
    func_80009DE4(&D_8006F3D8);
    return 0;
}

s32 func_80002030(void) {
    f32 a;
    f32 b;
    s8 c;
    s8 d;
    s8 e;
    s32 ret;

    func_800031FC();
    func_8000871C();
    while (D_80088908 != 0) {
    }
    while (D_80088D4C != 0) {
    }
    alCSPDelete(D_800888F0);
    alSndpDelete(D_80088D3C);
    func_80009EA0(2);
    func_80009E70();
    alHeapInit(&D_800887F0, D_800888E0, D_800888E4);
    D_8006F3D8.unk14 = 0;
    D_8006F3D8.unk10 = D_8006F3B0;
    ret = func_80009A40(&D_8006F3B4, &D_8006F3D8);
    if (ret != 0) {
        return ret;
    }
    ret = func_80002550();
    if (ret != 0) {
        return ret;
    }
    a = D_80088D94;
    b = D_80088D98;
    c = D_80088D9C;
    d = D_80088D9D;
    e = D_80088D65;
    ret = func_80004C28();
    if (ret != 0) {
        return ret;
    }
    D_80088D94 = a;
    D_80088D98 = b;
    D_80088D9C = c;
    D_80088D9D = d;
    D_80088D65 = e;
    func_80009DE4(&D_8006F3D8);
    return 0;
}



void func_800021AC(struct S_2A70_0 *arg0) {
    D_8006F3B4.unk0 = arg0->unk0;
    D_8006F3B4.unk4 = arg0->unk4;
    D_8006F3B4.unk8 = arg0->unk8;
    D_8006F3B4.unk1C = arg0->unk10;
    D_8006F3B4.unk20 = arg0->unk14;
    D_8006F3F8.unk0 = arg0->unk18;
    D_8006F3F8.unk4 = arg0->unk1C;
    D_8006F414 = arg0->unk20;
    D_8006F418 = arg0->unk24;
    D_8006F420 = arg0->unk28;
    D_8006F3D8.unk0 = arg0->unk2C;
    D_8006F3D8.unk4 = arg0->unk30;
    D_8006F3D8.unk8 = arg0->unk34;
    D_8006F3D8.unkC = arg0->unk38;
    D_8006F3B0 = arg0->unkC;
}



void func_80002250(struct S_2A70_0 *arg0) {
    arg0->unk0 = D_8006F3B4.unk0;
    arg0->unk4 = D_8006F3B4.unk4;
    arg0->unk8 = D_8006F3B4.unk8;
    arg0->unk10 = D_8006F3B4.unk1C;
    arg0->unk14 = D_8006F3B4.unk20;
    arg0->unk18 = D_8006F3F8.unk0;
    arg0->unk1C = D_8006F3F8.unk4;
    arg0->unk20 = D_8006F414;
    arg0->unk24 = D_8006F418;
    arg0->unk28 = D_8006F420;
    arg0->unk2C = D_8006F3D8.unk0;
    arg0->unk30 = D_8006F3D8.unk4;
    arg0->unk34 = D_8006F3D8.unk8;
    arg0->unk38 = D_8006F3D8.unkC;
    arg0->unkC = D_8006F3B0;
}

s32 func_800022F4(void) {
    return 0x610023;
}

s32 func_80002300(void) {
    s32 r;

    r = D_800887F0.len - (D_800887F0.cur - D_800887F0.base);
    return r;
}


s32 func_80002320(void) {
    return *func_80009ECC();
}

s32 func_80002344(void) {
    return func_80009ECC()[1];
}

s32 func_80002368(void) {
    return func_80009ECC()[2];
}

s32 func_8000238C(void) {
    return func_80009ECC()[3];
}

void func_800023B0(u8 arg0) {
    s32 i;
    struct S_D_80088D44 *p;

    arg0 &= 1;
    D_800888E8 = 0;
    D_800888E8 |= arg0;
    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        p->unk8 |= 4;
    }
}

void *func_80002450(s32 arg0) {
    void *ret;

    switch (arg0) {
    case 10:
        ret = D_800888F0;
        break;
    case 11:
        ret = D_800888EC;
        break;
    case 12:
        ret = D_800888F4;
        break;
    case 13:
        ret = D_800888F8;
        break;
    case 14:
        ret = D_800888FC;
        break;
    case 15:
        ret = D_80088900;
        break;
    case 20:
        ret = D_80088D3C;
        break;
    case 21:
        ret = D_80088D38;
        break;
    case 22:
        ret = D_80088D40;
        break;
    case 23:
        ret = D_80088D44;
        break;
    case 24:
        ret = D_80088D48;
        break;
    case 25:
        ret = D_80088D68;
        break;
    case 26:
        ret = D_80088D6C;
        break;
    }
    return ret;
}

s32 func_80002550(void) {
    s32 i;
    s32 pad;
    s32 bankSize;
    s32 bankMax;
    s32 seqMax;
    s32 last;
    s32 rom;
    u8 *tbl;
    s16 n;
    struct S_D_80088928 *p;

    D_800888F0 = func_80009ED8(0x7C);
    if (D_800888F0 == NULL) {
        return 1;
    }
    alCSPNew(D_800888F0, (ALSeqpConfig *) &D_8006F3F8);
    D_8008890C = 0;
    D_80088908 = 0;
    D_80088910 = 0.0f;
    D_8008891E = 0x7FFF;
    if (D_8006F470 == 0) {
        return 0;
    }
    if (func_80002A60(4) != 0) {
        return 1;
    }
    n = D_800888FC->unk2;
    switch (D_800888FC->unk0) {
    case 0x5331:
        if (func_80002A60(n * 8 + 4) != 0) {
            return 1;
        }
        alSeqFileNew((ALSeqFile *) D_800888FC, (u8 *) D_8006F470);
        seqMax = 0;
        for (i = 0; i < n; i++) {
            if (seqMax < D_800888FC->unk4[i].unk4) {
                seqMax = D_800888FC->unk4[i].unk4;
            }
        }
        bankSize = bankMax = D_8006F47C - D_8006F478;
        rom = D_8006F478;
        tbl = (u8 *) D_8006F480;
        goto load;
    case 0x5332:
        if (func_80002A60(n * 0x18 + 4) != 0) {
            return 1;
        }
        D_80088900 = (struct S_D_80088900 *) &D_800888FC->unk4[n];
        seqMax = 0;
        bankMax = 0;
        for (i = 0; i < n; i++) {
            if (D_800888FC->unk4[i].unk4 < 0) {
                continue;
            }
            last = i;
            D_800888FC->unk4[i].unk0 += D_8006F470;
            D_80088900[i].unk4 += D_8006F470;
            D_80088900[i].unkC += D_8006F470;
            if (bankMax < D_80088900[i].unk8) {
                bankMax = D_80088900[i].unk8;
            }
            if (seqMax < D_800888FC->unk4[i].unk4) {
                seqMax = D_800888FC->unk4[i].unk4;
            }
        }
        rom = D_80088900[last].unk4;
        tbl = D_80088900[last].unkC;
        bankSize = D_80088900[last].unk8;
        goto load;
    }
    seqMax = D_8006F474 - D_8006F470;
    bankMax = D_8006F47C - D_8006F478;
    D_800888FC->unk2 = 1;
    bankSize = bankMax;
    rom = D_8006F478;
    tbl = (u8 *) D_8006F480;
load:
    if (bankMax == 0 || seqMax == 0) {
        D_8006F470 = 0;
        return 0;
    }
    D_800888F8 = func_80009ED8(0xF8);
    if (D_800888F8 == NULL) {
        return 1;
    }
    if (seqMax & 1) {
        seqMax++;
    }
    D_800888F4 = func_80009ED8(seqMax);
    if (D_800888F4 == NULL) {
        return 1;
    }
    if (bankMax & 1) {
        bankMax++;
    }
    D_800888EC = func_80009ED8(bankMax);
    if (D_800888EC == NULL) {
        return 1;
    }
    if (bankSize & 1) {
        bankSize++;
    }
    func_80001E70(rom, D_800888EC, bankSize);
    alBnkfNew(D_800888EC, tbl);
    D_80088904 = rom;
    D_80088920 = (s32 *) D_80088928;
    p = D_80088928;
    for (i = 0; i < 51; i++) {
        p->unk0 = &D_80088928[i + 1];
        p = p->unk0;
    }
    p->unk0 = NULL;
    return 0;
}

s32 func_80002A60(u32 arg0) {
    if (arg0 & 1) {
        arg0++;
    }
    D_800888FC = func_80009ED8(arg0);
    if (D_800888FC == NULL) {
        return 1;
    }
    func_80001E70(D_8006F470, D_800888FC, arg0);
    return 0;
}

void func_80002AC4(void) {
    s32 size;
    struct S_D_80088900 *e;
    s32 off;
    struct S_2A70_5 *s;
    s32 rom;
    u8 *tbl;
    u8 bank;
    static s32 D_80088DA0;

    bank = 0;
    if (D_800888FC->unk0 == 0x5332) {
        e = &D_80088900[D_80088918];
        rom = e->unk4;
        tbl = e->unkC;
        size = e->unk8;
        bank = e->unk0;
        if (rom != D_80088904) {
            if (D_8008890C & 0x100) {
                off = size - D_80088DA0;
                if (D_80088DA0 > 0x4000) {
                    size = 0x4000;
                } else {
                    size = D_80088DA0;
                }
                func_80001E70(rom + off, (u8 *) D_800888EC + off, size);
                D_80088DA0 -= size;
                if (D_80088DA0 != 0) {
                    return;
                }
                D_8008890C &= ~0x100;
            } else {
                if (size > 0x4000) {
                    func_80001E70(rom, D_800888EC, 0x4000);
                    D_8008890C |= 0x100;
                    D_80088DA0 = size - 0x4000;
                    return;
                }
                func_80001E70(rom, D_800888EC, size);
            }
            alBnkfNew(D_800888EC, tbl);
            D_80088904 = rom;
        }
    }
    if (D_800888FC->unk0 == 0x5331 || D_800888FC->unk0 == 0x5332) {
        s = &D_800888FC->unk4[D_80088918];
        size = s->unk4;
        if (size & 1) {
            size++;
        }
        func_80001E70(s->unk0, D_800888F4, size);
    } else {
        rom = D_8006F470;
        size = D_8006F474 - rom;
        if (size & 1) {
            size++;
        }
        func_80001E70(rom, D_800888F4, size);
    }
    alCSPSetBank(D_800888F0, D_800888EC->bankArray[bank]);
    alCSeqNew(D_800888F8, D_800888F4);
    alCSPSetSeq(D_800888F0, D_800888F8);
    alCSPSetVol(D_800888F0, D_8008891E * D_8008891C / 32767);
    if (D_8008890C & 2) {
        D_8008890C &= ~1;
        return;
    }
    alCSPPlay(D_800888F0);
    D_8008890C = 0;
    D_80088908 = 1;
}

void func_80002D98(void) {
    s16 vol;

    D_80088908 = alCSPGetState(D_800888F0);
    if (D_8008890C & 1) {
        switch (D_80088908) {
        case 0:
            func_80002AC4();
            break;
        case 2:
            D_80088908 = 1;
            break;
        }
    }
    if (D_80088908 != 0) {
        if (D_80088910 > 0.0f) {
            D_80088914 += D_80088910;
            if (D_8008891E <= D_80088914) {
                func_800031FC();
                D_80088910 = 0.0f;
            } else if (D_80088914 != 0.0f) {
                vol = D_8008891E - D_80088914;
                if (vol != D_8008891A) {
                    alCSPSetVol(D_800888F0, vol * D_8008891C / 32767);
                    D_8008891A = vol;
                }
            }
        }
        if (D_80088910 < 0.0f) {
            D_80088914 -= D_80088910;
            if (D_8008891E <= D_80088914) {
                D_80088910 = 0.0f;
                vol = D_8008891E;
            } else {
                vol = D_80088914;
            }
            if (vol != D_8008891A) {
                alCSPSetVol(D_800888F0, vol * D_8008891C / 32767);
                D_8008891A = vol;
            }
        }
    }
}


void func_80002FE0(void) {
    alCSPStop(D_800888F0);
    alCSPDelete(D_800888F0);
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


void func_80003010(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_8006F470 = arg0;
    D_8006F474 = arg1;
    D_8006F478 = arg2;
    D_8006F47C = arg3;
    D_8006F480 = arg4;
}

s32 func_80003040(s16 arg0) {
    s8 vol;

    if (D_8006F470 == 0) {
        return -1;
    }
    if (arg0 >= D_800888FC->unk2 || arg0 < 0) {
        return -1;
    }
    switch (D_800888FC->unk0) {
    case 0x5332:
        if (D_800888FC->unk4[arg0].unk4 < 0) {
            return -1;
        }
        vol = D_80088900[arg0].unk1;
        break;
    case 0x5331:
        if (D_800888FC->unk4[arg0].unk4 < 0) {
            return -1;
        }
    default:
        vol = 0x7F;
        break;
    }
    D_8008891C = func_80001EB0(vol);
    if (alCSPGetState(D_800888F0) == 1 && !(D_8008890C & 1)) {
        alCSPStop(D_800888F0);
    } else {
        D_80088908 = 1;
    }
    D_80088910 = 0.0f;
    D_80088918 = arg0;
    D_8008890C = 1;
    return 0;
}


s32 func_8000318C(void) {
    if (D_8008890C & 2) {
        return 0x100;
    }
    if (D_8008890C & 1) {
        return 0x200;
    }
    return D_80088908;
}



s16 func_800031C4(void) {
    if (D_8006F470 == 0) {
        return 0;
    }
    return D_800888FC->unk2;
}


s16 func_800031F0(void) {
    return D_80088918;
}


void func_800031FC(void) {
    if (alCSPGetState(D_800888F0) == 1) {
        alCSPStop(D_800888F0);
    }
    D_8008890C = 0;
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

void func_80003238(s16 arg0) {
    if (D_80088908 == 1) {
        if (arg0 < 0) {
            arg0 = 1;
        }
        D_80088914 = 0.0f;
        D_8008891A = D_8008891E;
        D_80088910 = (f32) D_8008891E / arg0;
    }
}


void func_800032A0(s8 arg0) {
    D_8008891C = func_80001EB0(arg0);
    alCSPSetVol(D_800888F0, (s16) ((s32) (D_8008891E * D_8008891C) / 32767));
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


void func_80003310(s8 arg0) {
    D_80088910 = 0.0f;
    D_8008891E = func_80001EB0(arg0);
    alCSPSetVol(D_800888F0, (s16) ((s32) (D_8008891E * D_8008891C) / 32767));
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


s8 func_8000338C(void) {
    return (s8) ((s16) D_8008891C / 256);
}

void func_800033B0(s16 arg0) {
    if (arg0 <= 0) {
        arg0 = 1;
    }
    alCSPSetTempo(D_800888F0, 60.0f / arg0 * 1000.0f * 1000.0f);
}


s16 func_80003420(void) {
    s32 temp_v0;

    if (D_8006F470 == 0) {
        return 0;
    }
    temp_v0 = alCSPGetTempo(D_800888F0);
    if (temp_v0 == 0) {
        return 0;
    }
    return (s16) (s32) (60.0f / ((f32) temp_v0 / 1e+06f));
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */


void func_8000349C(void) {
    if (!(D_8008890C & 2) && (D_80088908 == 1)) {
        if ((alCSPGetState(D_800888F0) == 1) && !(D_8008890C & 1)) {
            alCSPStop(D_800888F0);
        }
        D_8008890C |= 2;
    }
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

void func_80003528(s16 arg0) {
    if (D_8008890C & 2) {
        D_8008890C &= ~2;
        if (!(D_8008890C & 1)) {
            alCSPPlay(D_800888F0);
            D_80088908 = 1;
            if (arg0 != 0 && !(0.0f < D_80088910)) {
                D_80088914 = 0.0f;
                D_8008891A = 0;
                alCSPSetVol(D_800888F0, 0);
                D_80088910 = -((f32) D_8008891E / arg0);
            }
        }
    }
}


void func_800035F0(u8 arg0, struct S_2A70_1 *arg1) {
    if (D_80088908 == 1) {
        arg1->unk0 = alCSPGetChlProgram(D_800888F0, arg0);
        arg1->unk4 = alCSPGetChlVol(D_800888F0, arg0);
        arg1->unk5 = alCSPGetChlPan(D_800888F0, arg0);
        arg1->unk6 = alCSPGetChlFXMix(D_800888F0, arg0);
    }
}
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */
/* Warning: struct PVoice_s is not defined (only forward-declared) */

ALMicroTime func_80003680(void **oscState, f32 *initVal, u8 oscType, u8 oscRate, u8 oscDepth, u8 oscDelay) {
    struct S_D_80088928 *p;
    s32 ret;
    s32 c;

    ret = 0;
    if (D_80088920 != NULL) {
        p = (struct S_D_80088928 *) D_80088920;
        D_80088920 = (s32 *) p->unk0;
        p->unk4 = oscType;
        *oscState = p;
        ret = oscDelay << 14;
        switch (oscType) {
        case 1:
            p->unk8 = 0;
            p->unk6 = 0x103 - oscRate;
            p->unkC.b.unk0 = oscDepth >> 1;
            p->unkC.b.unk1 = 0x7F - p->unkC.b.unk0;
            *initVal = p->unkC.b.unk1;
            break;
        case 6:
        case 7:
            p->unk8 = 0;
            p->unk6 = 0x103 - oscRate;
            p->unkC.b.unk0 = oscDepth >> 1;
            p->unkC.b.unk1 = 0x7F;
            *initVal = p->unkC.b.unk1;
            break;
        case 2:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = p->unk6;
            p->unk5 = 0;
            p->unkC.b.unk2 = 0x7F - oscDepth;
            p->unkC.b.unk1 = 0x7F;
            p->unkC.b.unk0 = 0x7F;
            *initVal = 127.0f;
            break;
        case 3:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = 0;
            p->unkC.b.unk0 = 0x7F;
            p->unkC.b.unk1 = oscDepth;
            *initVal = p->unkC.b.unk0;
            break;
        case 4:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = 0;
            p->unkC.b.unk0 = 0x7F - oscDepth;
            p->unkC.b.unk1 = oscDepth;
            *initVal = p->unkC.b.unk0;
            break;
        case 5:
            p->unk8 = 0;
            p->unk6 = (0x103 - oscRate) / 4;
            p->unkC.b.unk0 = oscDepth >> 1;
            p->unkC.b.unk1 = 0x7F - p->unkC.b.unk0;
            p->unk5 = 0;
            *initVal = p->unkC.b.unk1;
            break;
        case 8:
        case 9:
            p->unk8 = 0;
            p->unk6 = (0x103 - oscRate) / 4;
            p->unkC.b.unk0 = oscDepth >> 1;
            p->unkC.b.unk1 = 0x7F;
            p->unk5 = 0;
            *initVal = p->unkC.b.unk1;
            break;
        case 0x80:
        case 0x8A:
            p->unkC.f = func_80004BD8(oscDepth);
            p->unk8 = 0;
            p->unk6 = 0x103 - oscRate;
            *initVal = 1.0f;
            break;
        case 0x81:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = p->unk6;
            p->unk5 = 0;
            c = func_80004BD8(oscDepth);
            p->unkC.f = alCents2Ratio(-c);
            p->unk10.f = alCents2Ratio(c);
            *initVal = p->unk10.f;
            break;
        case 0x82:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = p->unk6;
            c = func_80004BD8(oscDepth);
            p->unkC.i = c;
            p->unk10.i = c * 2;
            *initVal = alCents2Ratio(c);
            break;
        case 0x83:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = p->unk6;
            c = func_80004BD8(oscDepth);
            p->unkC.i = -c;
            p->unk10.i = c * 2;
            *initVal = alCents2Ratio(p->unkC.i);
            break;
        case 0x85:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = p->unk6;
            p->unk5 = 0;
            c = func_80004BD8(oscDepth);
            p->unkC.f = alCents2Ratio(-c);
            p->unk10.f = alCents2Ratio(c);
            *initVal = 1.0f;
            break;
        case 0x86:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = p->unk6;
            p->unk5 = 1;
            c = func_80004BD8(oscDepth);
            p->unkC.f = alCents2Ratio(-c);
            p->unk10.f = alCents2Ratio(c);
            *initVal = 1.0f;
            break;
        case 0x87:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = 0;
            c = func_80004BD8(oscDepth);
            p->unkC.i = c;
            p->unk10.i = c * 2;
            *initVal = 1.0f;
            break;
        case 0x88:
            p->unk6 = 0x100 - oscRate;
            p->unk8 = 0;
            c = func_80004BD8(oscDepth);
            p->unkC.i = -c;
            p->unk10.i = c * 2;
            *initVal = 1.0f;
            break;
        case 0x84:
            p->unkC.f = func_80004BD8(oscDepth);
            p->unk5 = 0;
            p->unk8 = 0;
            p->unk6 = (0x103 - oscRate) / 4;
            *initVal = 1.0f;
            break;
        case 0x89:
            p->unkC.f = func_80004BD8(oscDepth);
            p->unk5 = 2;
            p->unk8 = 0;
            p->unk6 = (0x103 - oscRate) / 4;
            *initVal = 1.0f;
            break;
        case 0xC9:
            c = func_80004BD8(oscDepth);
            p->unkC.f = c;
            p->unk8 = 0;
            p->unk6 = 0x103 - oscRate;
            p->unk5 = oscDelay;
            *initVal = alCents2Ratio(-c);
            ret = 0x4000;
            break;
        default:
            ret = 0x3FC000;
            break;
        }
    }
    return ret;
}

ALMicroTime func_80003CB8(void *oscState, f32 *updateVal) {
    struct S_D_80088928 *p = oscState;
    f32 t;
    s32 ret;
    f32 u;

    ret = 0x3E80;
    switch (p->unk4) {
    case 1:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = __sinf(t * 6.2831853);
        t = p->unkC.b.unk0 * t;
        *updateVal = p->unkC.b.unk1 + t;
        break;
    case 6:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = __sinf(t * 3.14159265);
        t = p->unkC.b.unk0 * t;
        if (t < 0.0f) {
            *updateVal = p->unkC.b.unk1 + t;
        } else {
            *updateVal = p->unkC.b.unk1 - t;
        }
        break;
    case 7:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = __sinf(t * 3.14159265);
        t = p->unkC.b.unk0 * t;
        if (t < 0.0f) {
            *updateVal = p->unkC.b.unk1 - t;
        } else {
            *updateVal = p->unkC.b.unk1 + t;
        }
        break;
    case 2:
        if (p->unk5 == 0) {
            *updateVal = p->unkC.b.unk2;
            p->unk5 = 1;
        } else {
            *updateVal = p->unkC.b.unk1;
            p->unk5 = 0;
        }
        ret = p->unk6 * 0x3E80;
        break;
    case 3:
        p->unk8++;
        if (p->unk8 > p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = (t * 1.0f) * p->unkC.b.unk1;
        *updateVal = p->unkC.b.unk0 - t;
        break;
    case 4:
        p->unk8++;
        if (p->unk8 > p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = (t * 1.0f) * p->unkC.b.unk1;
        *updateVal = p->unkC.b.unk0 + t;
        break;
    case 5:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
            p->unk5 = (p->unk5 + 1) & 3;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        switch (p->unk5) {
        case 0:
            t = p->unkC.b.unk0 * t;
            break;
        case 1:
            t = ((1.0f - t) * 1.0f) * p->unkC.b.unk0;
            break;
        case 2:
            t = (-t * 1.0f) * p->unkC.b.unk0;
            break;
        case 3:
            t = ((t - 1.0f) * 1.0f) * p->unkC.b.unk0;
            break;
        }
        *updateVal = p->unkC.b.unk1 + t;
        break;
    case 8:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
            p->unk5 = (p->unk5 + 1) & 1;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        switch (p->unk5) {
        case 0:
            t = (-t * 1.0f) * p->unkC.b.unk0;
            break;
        case 1:
            t = ((t - 1.0f) * 1.0f) * p->unkC.b.unk0;
            break;
        }
        *updateVal = p->unkC.b.unk1 + t;
        break;
    case 9:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
            p->unk5 = (p->unk5 + 1) & 1;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        switch (p->unk5) {
        case 0:
            t = p->unkC.b.unk0 * t;
            break;
        case 1:
            t = ((1.0f - t) * 1.0f) * p->unkC.b.unk0;
            break;
        }
        *updateVal = p->unkC.b.unk1 + t;
        break;
    case 0x80:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = (__sinf(t * 6.2831853) * 1.0f) * p->unkC.f;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x8A:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = (__sinf(t * 6.2831853) * 1.0f) * (p->unkC.f * -1.0f);
        *updateVal = alCents2Ratio(t);
        break;
    case 0x81:
    case 0x85:
    case 0x86:
        if (p->unk5 == 0) {
            p->unk5 = 1;
            *updateVal = p->unkC.f;
        } else {
            p->unk5 = 0;
            *updateVal = p->unk10.f;
        }
        ret = p->unk6 * 0x3E80;
        break;
    case 0x82:
    case 0x87:
        p->unk8++;
        if (p->unk8 > p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = (t * 1.0f) * p->unk10.i;
        t = p->unkC.i - t;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x83:
    case 0x88:
        p->unk8++;
        if (p->unk8 > p->unk6) {
            p->unk8 = 0;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        t = (t * 1.0f) * p->unk10.i;
        t = (t * 1.0f) + p->unkC.i;
        *updateVal = alCents2Ratio(t);
        break;
    case 0x84:
    case 0x89:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
            p->unk5 = (p->unk5 + 1) & 3;
        }
        t = (f32) p->unk8 / (f32) p->unk6;
        switch (p->unk5) {
        case 0:
            t = p->unkC.f * t;
            break;
        case 1:
            t = (1.0f - t) * p->unkC.f;
            break;
        case 2:
            t = -t * p->unkC.f;
            break;
        case 3:
            t = (t - 1.0f) * p->unkC.f;
            break;
        }
        *updateVal = alCents2Ratio(t);
        break;
    case 0xC9:
        p->unk8++;
        if (p->unk8 >= p->unk6) {
            p->unk8 = 0;
        }
        if (p->unk5 != 0) {
            if (p->unk8 == 0) {
                p->unkC.f = func_80004BD8(0x61);
                p->unk6 = 0xE;
                *updateVal = 1.0f;
                ret = p->unk5 << 14;
                p->unk5 = 0;
            } else {
                t = (f32) p->unk8 / (f32) p->unk6;
                t = p->unkC.f - t * p->unkC.f;
                *updateVal = alCents2Ratio(-1.0f * t);
            }
        } else {
            t = (f32) p->unk8 / (f32) p->unk6;
            t = (__sinf(t * 6.2831853) * 1.0f) * p->unkC.f;
            *updateVal = alCents2Ratio(t);
        }
        break;
    }
    return ret;
}


void func_80004BC0(s32 *arg0) {
    *arg0 = D_80088920;
    D_80088920 = arg0;
}

f32 func_80004BD8(u8 arg0) {
    f32 base;
    f32 result;

    base = 1.030993f;
    result = 1.0f;
    while (arg0) {
        if (arg0 & 1) {
            result *= base;
        }
        base *= base;
        arg0 = arg0 / 2U;
    }
    return result;
}

s32 func_80004C28(void) {
    struct S_D_80088D44 *p;
    struct S_2A70_3 *hdr;
    s32 rom;
    s32 pad;
    s32 n;
    s16 saved;

    D_80088D68 = NULL;
    D_80088D48 = NULL;
    saved = D_8006F494;
    D_8006F494 = 0;
    D_8006F41C = D_8006F414 + D_8006F418;
    D_80088D3C = func_80009ED8(0x54);
    if (D_80088D3C == NULL) {
        return 1;
    }
    alSndpNew(D_80088D3C, (ALSndpConfig *) &D_8006F41C);
    n = D_8006F41C * 0x2C;
    D_80088D44 = func_80009ED8(n);
    if (D_80088D44 == NULL) {
        return 1;
    }
    D_80088D60 = 0;
    D_80088D62 = 0x7F;
    D_80088D63 = 0x40;
    D_80088D64 = 0;
    D_80088D5C = 0x7FFF;
    D_80088D5E = D_80088D5C;
    D_80088D4C = 0;
    D_80088D50 = 0;
    D_80088D54 = 0.0f;
    for (n = 0; n < D_8006F41C; n++) {
        p = &D_80088D44[n];
        p->unkC = 0;
        p->unk10 = 0;
        p->unk8 = 0;
        p->unk16 = -1;
        p->unk26 = 0;
        p->unk22 = D_80088D62;
        p->unk25 = p->unk24 = D_80088D63;
        p->unk28 = D_80088D64;
        p->unk1A = p->unk18 = D_80088D60;
        p->unk1C = 1.0f;
        p->unk29 = 0;
    }
    if (func_8000655C() != 0) {
        return 1;
    }
    if (func_80004FF8(4) != 0) {
        return 1;
    }
    switch (D_80088D40->unk0) {
    case 0x5431:
        if (D_8006F488 == 0) {
            return 0;
        }
        n = D_80088D40->unk2;
        n = n * 8 + 4;
        if (func_80004FF8(n) != 0) {
            return 1;
        }
        n = func_80005070();
        if (n != 0) {
            return n - 1;
        }
        break;
    case 0x5432:
    case 0x5433:
        n = D_80088D40->unk2;
        n = n * 8 + 4;
        if (func_80004FF8(n) != 0) {
            return 1;
        }
        rom = D_8006F484 + n + n % 8;
        hdr = func_80009ED8(0x24);
        if (hdr == NULL) {
            return 1;
        }
        func_80001E70(rom, hdr, 0x24);
        hdr->unk4 = ((s32 *) &D_8006F484)[0] + hdr->unk4;
        hdr->unkC = ((s32 *) &D_8006F484)[0] + hdr->unkC;
        n = func_80005138(hdr);
        if (n != 0) {
            return n - 1;
        }
        if (func_80005324(hdr) != 0) {
            return 1;
        }
        if (D_80088D40->unk0 == 0x5432) {
            break;
        }
        n = func_8000528C(hdr);
        if (n != 0) {
            return n - 1;
        }
        D_8006F494 = saved;
        if (func_8000660C() != 0) {
            return 1;
        }
        break;
    default:
        if (D_8006F488 == 0) {
            return 0;
        }
        n = func_80005070();
        if (n != 0) {
            return n - 1;
        }
        D_80088D40->unk2 = func_800058AC((ALBankFile *) D_80088D38);
        break;
    }
    return 0;
}

s32 func_80004FF8(u32 arg0) {
    s32 rom;

    if (arg0 & 1) {
        arg0++;
    }
    D_80088D40 = func_80009ED8(arg0);
    if (D_80088D40 == NULL) {
        return 1;
    }
    rom = D_8006F484;
    if (rom == 0) {
        D_80088D40->unk0 = 0;
    } else {
        func_80001E70(rom, D_80088D40, arg0);
    }
    return 0;
}

s32 func_80005070(void) {
    u32 size;

    size = D_8006F48C - D_8006F488;
    if (size == 0) {
        D_8006F488 = 0;
        return 1;
    }
    if (size & 1) {
        size++;
    }
    D_80088D38 = func_80009ED8(size);
    if (D_80088D38 == NULL) {
        return 2;
    }
    func_80001E70(D_8006F488, D_80088D38, size);
    if (((ALBankFile *) D_80088D38)->revision != 0x4231) {
        D_8006F488 = 0;
        return 1;
    }
    alBnkfNew(D_80088D38, (u8 *) D_8006F490);
    return 0;
}

s32 func_80005138(struct S_2A70_3 *arg0) {
    u32 size;
    s32 i;
    ALSound *snd;
    ALWaveTable *wt;

    size = arg0->unk8;
    if (size == 0) {
        D_8006F488 = 0;
        return 1;
    }
    if (size & 1) {
        size++;
    }
    D_80088D38 = func_80009ED8(size);
    if (D_80088D38 == NULL) {
        return 2;
    }
    D_8006F488 = arg0->unk4;
    func_80001E70(D_8006F488, D_80088D38, size);
    for (i = 0; i < arg0->unk0; i++) {
        snd = &(*(ALSound (*)[]) D_80088D38)[i];
        if (snd->flags != 0) {
            continue;
        }
        snd->flags = 1;
        snd->envelope = (ALEnvelope *) ((u32) snd->envelope + (u32) D_80088D38);
        wt = (ALWaveTable *) ((u32) snd->wavetable + (u32) D_80088D38);
        snd->wavetable = wt;
        if (wt->flags != 0) {
            continue;
        }
        wt->flags = 1;
        wt->base = (u8 *) ((u32) wt->base + arg0->unkC);
        wt->waveInfo.adpcmWave.book = (ALADPCMBook *) ((u32) wt->waveInfo.adpcmWave.book + (u32) D_80088D38);
        if (wt->waveInfo.adpcmWave.loop != NULL) {
            wt->waveInfo.adpcmWave.loop = (ALADPCMloop *) ((u32) wt->waveInfo.adpcmWave.loop + (u32) D_80088D38);
        }
    }
    return 0;
}

s32 func_8000528C(struct S_2A70_3 *arg0) {
    u32 size;

    if (arg0->unk1C == 0 || arg0->unk20 == 0) {
        return 1;
    }
    size = arg0->unk20;
    if (size & 1) {
        size++;
    }
    D_80088D48 = func_80009ED8(size);
    if (D_80088D48 == NULL) {
        return 2;
    }
    arg0->unk1C += D_8006F484;
    func_80001E70(arg0->unk1C, D_80088D48, size);
    return 0;
}

s32 func_80005324(struct S_2A70_3 *arg0) {
    s16 size;
    s16 i;

    if (arg0->unk14 == 0 || arg0->unk18 == 0) {
        return 0;
    }
    size = arg0->unk18;
    if (size & 1) {
        size++;
    }
    D_80088D68 = func_80009ED8(size);
    if (D_80088D68 == NULL) {
        return 1;
    }
    arg0->unk14 += D_8006F484;
    func_80001E70(arg0->unk14, D_80088D68, size);
    D_80088D68->unk0 = (u16 *) ((u32) D_80088D68->unk0 + (u32) D_80088D68);
    D_80088D68->unk4 = (u8 *) ((u32) D_80088D68->unk4 + (u32) D_80088D68);
    size = D_8006F41C * 0x54;
    D_80088D6C = func_80009ED8(size);
    if (D_80088D6C == NULL) {
        return 1;
    }
    for (i = 0; i < D_8006F41C; i++) {
        func_80007574(i);
    }
    D_80088D65 = 0;
    return 0;
}

void func_80005474(void) {
    s32 i;
    struct S_D_80088D44 *p;

    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        p->unk8 |= 2;
    }
}

void func_800054F8(s16 arg0) {
    struct S_D_80088D44 *p;
    struct S_2A70_2 params;

    p = &D_80088D44[arg0];
    p->unk8 &= ~0x1000;
    p->unkC = 0;
    func_8000562C(p->unk14, &params);
    p->unk0 = params.unk0;
    if (p->unk0 != NULL) {
        p->unk16 = alSndpAllocate(D_80088D3C, p->unk0);
        if (p->unk16 >= 0) {
            alSndpSetPriority(D_80088D3C, p->unk16, p->unk26 + 0xB);
            func_80006CD4(params.unkE, arg0, p->unk29);
            func_80006DA0(arg0);
            func_800067A8(arg0, params.unk16);
            p->unk8 |= 0xF;
            func_80005F7C(arg0);
            alSndpSetSound(D_80088D3C, p->unk16);
            alSndpPlay(D_80088D3C);
            p->unkC = 1;
        }
    }
}

struct S_2A70_4 *func_8000562C(s16 arg0, struct S_2A70_2 *arg1) {
    struct S_2A70_4 *e;
    struct S_2A70_4 *e2;
    struct S_D_80088D48 *x;
    struct S_2A70_4 *ret;

    arg1->unkC = arg0;
    arg1->unk10 = 0x7F;
    arg1->unk12 = 0x40;
    arg1->unkE = -1;
    arg1->unk8 = 0;
    arg1->unk15 = 0;
    arg1->unk16 = 0;
    arg1->unk14 = 0;
    switch (D_80088D40->unk0) {
    case 0x5431:
        ret = e = &D_80088D40->unk4[arg0];
        arg1->unk0 = func_80005924((ALBankFile *) D_80088D38, e->unk0, e->unk1, e->unk2);
        arg1->unk4 = (f32) e->unk6 / D_8006F3D8.unk10;
        arg1->unk13 = e->unk3;
        break;
    case 0x5432:
    case 0x5433:
        ret = e2 = &D_80088D40->unk4[arg0];
        arg1->unk0 = (ALSound *) ((u32) D_80088D38 + (e2->unk4 & 0x1FFF) * sizeof(ALSound));
        if (e2->unk4 & 0x8000) {
            arg1->unk8 |= 0x10;
        }
        if (e2->unk4 & 0x4000) {
            arg1->unk8 |= 0x40;
        }
        if (e2->unk4 & 0x2000) {
            arg1->unk8 |= 0x80;
        }
        if (e2->unk0 >= 0) {
            arg1->unk10 = e2->unk1 & 0x7F;
            arg1->unk12 = e2->unk0;
        } else if (D_80088D68 != NULL) {
            arg1->unkE = ((e2->unk0 & 0x7F) << 8) + (u8) e2->unk1;
        }
        arg1->unk14 = e2->unk2;
        arg1->unk4 = (f32) e2->unk6 / D_8006F3D8.unk10;
        arg1->unk13 = e2->unk3;
        if (D_80088D40->unk0 != 0x5432) {
            x = D_80088D48;
            if (x != NULL) {
                arg1->unk15 = x[arg0].unk0;
                arg1->unk16 = x[arg0].unk1;
            }
        }
        break;
    default:
        ret = NULL;
        arg1->unk0 = func_800059B8((ALBankFile *) D_80088D38, arg0);
        arg1->unk13 = 0x50;
        arg1->unk4 = 1.0f;
        break;
    }
    return ret;
}

s16 func_800058AC(ALBankFile *arg0) {
    s16 total;
    s16 i;
    s16 j;
    s16 nbanks;
    s16 ninst;
    ALBank *bank;

    total = 0;
    nbanks = arg0->bankCount;
    for (i = 0; i < nbanks; i++) {
        bank = arg0->bankArray[i];
        ninst = bank->instCount;
        for (j = 0; j < ninst; j++) {
            total += bank->instArray[j]->soundCount;
        }
    }
    return total;
}

ALSound *func_80005924(ALBankFile *arg0, u8 arg1, u8 arg2, u8 arg3) {
    ALBank *bank;
    ALInstrument *inst;
    s16 nbanks;
    s16 ninst;
    s16 nsounds;

    nbanks = arg0->bankCount;
    if (nbanks < arg1) {
        return NULL;
    }
    bank = arg0->bankArray[arg1];
    ninst = bank->instCount;
    if (ninst < arg2) {
        return NULL;
    }
    inst = bank->instArray[arg2];
    nsounds = inst->soundCount;
    if (nsounds < arg3) {
        return NULL;
    }
    return inst->soundArray[arg3];
}

ALSound *func_800059B8(ALBankFile *arg0, s16 arg1) {
    s16 n;
    s16 i;
    s16 j;
    s16 k;
    s16 nbanks;
    s16 ninst;
    s16 nsounds;
    ALBank *bank;
    ALInstrument *inst;
    ALSound *sound;

    n = 0;
    nbanks = arg0->bankCount;
    for (i = 0; i < nbanks; i++) {
        bank = arg0->bankArray[i];
        ninst = bank->instCount;
        for (j = 0; j < ninst; j++) {
            inst = bank->instArray[j];
            nsounds = inst->soundCount;
            for (k = 0; k < nsounds; k++) {
                sound = inst->soundArray[k];
                if (n == arg1) {
                    return sound;
                }
                n++;
            }
        }
    }
    return NULL;
}

s16 func_80005A88(struct S_2A70_2 *arg0, s32 arg1) {
    struct S_D_80088D44 *p;
    s32 j;
    s32 h;
    s16 keys[16];
    s16 vals[16];
    u8 pri;
    static u8 D_8006F498 = 1;

    pri = (arg0->unk13 >> 4) & 0xF;
    h = arg0->unk13 & 0xF;
    if (D_8006F418 == 0) {
        h = 0;
    }
    if (h != 0 || D_8006F414 < 2) {
        if (D_8006F418 < h) {
            return -1;
        }
        if (D_8006F414 != 0) {
            h = D_8006F414 + h - 1;
        }
        p = &D_80088D44[h];
        if (p->unkC == 1 && pri < p->unk26) {
            return -1;
        }
        return h;
    }
    for (h = 0; h < D_8006F414; h++) {
        p = &D_80088D44[h];
        if (p->unkC != 1) {
            break;
        }
        keys[h] = p->unk27;
        vals[h] = h;
    }
    if (h == D_8006F414) {
        func_80005E28(keys, vals, 0, D_8006F414 - 1);
        for (j = 0; j < D_8006F414; j++) {
            h = vals[j];
            p = &D_80088D44[h];
            if (pri >= p->unk26) {
                break;
            }
        }
        if (j == D_8006F414) {
            return -1;
        }
        pri = 0xFF;
    }
    if (arg1 == 0) {
        p->unk27 = D_8006F498++;
        if (D_8006F498 == 0) {
            if (pri == 0xFF) {
                p->unk27 = D_8006F414;
                for (j = D_8006F414 - 1; j >= 0; j--) {
                    if (h != vals[j]) {
                        D_80088D44[vals[j]].unk27 = j;
                    }
                }
            } else {
                pri = 0;
                for (j = 0; j < D_8006F414; j++) {
                    p = &D_80088D44[j];
                    if (p->unkC == 1) {
                        keys[pri] = p->unk27;
                        vals[pri] = j;
                        pri++;
                    }
                }
                func_80005E28(keys, vals, 0, pri - 1);
                D_80088D44[h].unk27 = pri;
                for (j = pri - 1; j >= 0; j--) {
                    D_80088D44[vals[j]].unk27 = j;
                }
            }
        }
    }
    return h;
}

void func_80005E28(s16 *keys, s16 *vals, s16 lo, s16 hi) {
    s32 i;
    s32 j;
    s16 tmp;
    s32 flag;

    flag = 1;
    if (lo < hi) {
        i = lo;
        j = hi;
        while (i < j) {
            if (keys[j] < keys[i]) {
                tmp = keys[i];
                keys[i] = keys[j];
                keys[j] = tmp;
                tmp = vals[i];
                vals[i] = vals[j];
                vals[j] = tmp;
                if (flag) {
                    flag = 0;
                } else {
                    flag = 1;
                }
            }
            if (flag) {
                j--;
            } else {
                i++;
            }
        }
        func_80005E28(keys, vals, lo, i - 1);
        func_80005E28(keys, vals, i + 1, hi);
    }
}

void func_80005F7C(s16 arg0) {
    struct S_D_80088D44 *p;
    f32 ratio;
    s16 v;

    p = &D_80088D44[arg0];
    if (p->unk16 >= 0) {
        if (p->unk8 & 1) {
            ratio = alCents2Ratio(p->unk18 + p->unk1A) * p->unk1C;
            alSndpSetSound(D_80088D3C, p->unk16);
            alSndpSetPitch(D_80088D3C, p->unk4 * ratio);
            p->unk8 &= ~1;
        }
        if (p->unk8 & 2) {
            v = p->unk20 * p->unk22 * p->unk23 / 16129;
            alSndpSetSound(D_80088D3C, p->unk16);
            alSndpSetVol(D_80088D3C, v * D_80088D5E / 32767);
            p->unk8 &= ~2;
        }
        if (p->unk8 & 8) {
            alSndpSetSound(D_80088D3C, p->unk16);
            alSndpSetFXMix(D_80088D3C, p->unk28);
            p->unk8 &= ~8;
        }
        if (p->unk8 & 4) {
            if (D_800888E8 & 1) {
                alSndpSetSound(D_80088D3C, p->unk16);
                alSndpSetPan(D_80088D3C, 0x40);
            } else {
                v = p->unk25 + p->unk24 - 0x40;
                if (v < 0) {
                    v = 0;
                }
                if (v >= 0x80) {
                    v = 0x7F;
                }
                alSndpSetSound(D_80088D3C, p->unk16);
                alSndpSetPan(D_80088D3C, v);
            }
            p->unk8 &= ~4;
        }
    }
}

void func_800061B8(void) {
    struct S_D_80088D44 *p;
    s16 snd;
    s16 i;

    snd = alSndpGetSound(D_80088D3C);
    D_80088D4C = 0;
    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unk16 >= 0) {
            alSndpSetSound(D_80088D3C, p->unk16);
            p->unkC = p->unk10 = alSndpGetState(D_80088D3C);
            switch (p->unkC) {
            case 0:
                alSndpDeallocate(D_80088D3C, p->unk16);
                p->unk16 = -1;
                p->unk8 &= ~0x2000;
                break;
            case 2:
                if (p->unk8 & 0x1000) {
                    p->unkC = 1;
                }
                p->unk8 &= ~0x2000;
                D_80088D4C++;
                break;
            case 1:
                if (p->unk8 & 0x2000) {
                    alSndpStop(D_80088D3C);
                } else if (D_80088D50 == 0) {
                    func_80006DA0(i);
                }
                D_80088D4C++;
                break;
            }
        }
        if (D_80088D50 != 0) {
            continue;
        }
        if ((p->unk8 & 0x1000) && p->unk16 < 0) {
            func_800054F8(i);
            D_80088D4C++;
        }
        if (p->unk8 & 0xF) {
            func_80005F7C(i);
        }
    }
    if (D_80088D50 != 0) {
        if (snd >= 0) {
            alSndpSetSound(D_80088D3C, snd);
        }
        return;
    }
    func_800069A4();
    if (D_80088D54 > 0.0f) {
        D_80088D58 += D_80088D54;
        if (D_80088D5C <= D_80088D58) {
            func_8000871C();
            D_80088D54 = 0.0f;
            D_80088D5E = D_80088D5C;
        } else {
            i = D_80088D5C - D_80088D58;
            if (i != D_80088D5E) {
                D_80088D5E = i;
                func_80005474();
            }
        }
    }
    if (D_80088D54 < 0.0f) {
        D_80088D58 -= D_80088D54;
        if (D_80088D5C <= D_80088D58) {
            D_80088D54 = 0.0f;
            i = D_80088D5C;
        } else {
            i = D_80088D58;
        }
        if (i != D_80088D5E) {
            D_80088D5E = i;
            func_80005474();
        }
    }
    if (snd >= 0) {
        alSndpSetSound(D_80088D3C, snd);
    }
}

s32 func_8000655C(void) {
    D_80088D70 = func_80009ED8(D_8006F41C * 16);
    if (D_80088D70 == NULL) {
        return 1;
    }
    D_80088D74 = 50.0f;
    D_80088D78 = 500.0f;
    D_80088D7C = 0.0f;
    D_80088D80 = 0.0f;
    D_80088D84 = 0;
    D_80088D86 = 10;
    D_80088D88 = 1224.0f;
    D_80088D8C = 1.0f;
    return 0;
}

s32 func_8000660C(void) {
    if (D_8006F494 == 0) {
        return 0;
    }
    D_80088D90 = func_80009ED8(D_8006F494 * 12);
    if (D_80088D90 == NULL) {
        return 1;
    }
    func_80006748();
    D_80088D9C = D_80088D9D = 0;
    D_80088D94 = D_80088D98 = 0.0f;
    return 0;
}

void func_800066A0(s16 arg0) {
    s32 i;
    struct S_D_80088D90 *p;

    if (D_8006F494 != 0) {
        for (i = 0; i < D_8006F494; i++) {
            p = &D_80088D90[i];
            if (p->unk0 != D_80088D44[arg0].unk14) {
                continue;
            }
            if (p->unk2 == arg0) {
                p->unk0 = -1;
                return;
            }
        }
    }
}

void func_80006748(void) {
    s32 i;

    if (D_8006F494 != 0) {
        for (i = 0; i < D_8006F494; i++) {
            D_80088D90[i].unk0 = -1;
        }
        D_80088D9E = 0;
    }
}

void func_800067A8(s16 arg0, s8 arg1) {
    s32 i;
    s32 slot;

    if (D_8006F494 == 0) {
        return;
    }
    {
        struct S_D_80088D90 *e;
        struct S_D_80088D44 *h;

        if (D_80088D44[arg0].unk8 & 0x20) {
            return;
        }
        if (D_80088D9C <= 0 || D_80088D9D < 2) {
            return;
        }
        if (D_80088D94 == 0.0f || D_80088D98 == 0.0f) {
            return;
        }
        if (arg0 != 0 || D_8006F414 < 2) {
            for (i = 0; i < D_8006F494; i++) {
                e = &D_80088D90[i];
                if (e->unk0 >= 0 && e->unk2 == arg0) {
                    slot = i;
                    break;
                }
            }
            if (arg1 == 0) {
                if (i < D_8006F494) {
                    D_80088D90[slot].unk0 = -1;
                }
                return;
            }
            if (i == D_8006F494) {
                slot = D_80088D9E++;
            }
        } else {
            if (arg1 == 0) {
                return;
            }
            slot = D_80088D9E++;
        }
        if (D_80088D9E >= D_8006F494) {
            D_80088D9E = 0;
        }
        h = arg0 + D_80088D44;
        e = &D_80088D90[slot];
        e->unk0 = h->unk14;
        e->unk2 = arg0;
        e->unk4 = h->unk22;
        e->unk5 = h->unk23;
        e->unk6 = h->unk25;
        e->unk7 = arg1;
        e->unk8 = D_80088D9C;
        e->unk9 = D_80088D9D;
    }
}

void func_800069A4(void) {
    s32 i;
    struct S_D_80088D90 *e;
    s16 idx;
    s16 h;
    s32 ok;

    if (D_8006F494 != 0) {
        for (i = 0; i < D_8006F494; i++) {
            e = &D_80088D90[i];
            if (e->unk0 < 0) {
                continue;
            }
            e->unk8--;
            if (e->unk8 != 0) {
                continue;
            }
            e->unk9--;
            if (e->unk9 == 0) {
                e->unk0 = -1;
                continue;
            }
            idx = e->unk2;
            if (D_8006F414 >= 2 && idx < D_8006F414) {
                ok = 1;
            } else {
                ok = 0;
            }
            if (!ok && (D_80088D44[idx].unk8 & 0x1000)) {
                e->unk0 = -1;
                continue;
            }
            if (e->unk9 + 1 == D_80088D9D) {
                e->unk4 = e->unk4 * D_80088D98 * e->unk7 / 127.0f;
            } else {
                e->unk4 = e->unk4 * D_80088D94;
            }
            if (e->unk4 >= 6) {
                if (ok) {
                    D_80088D44[idx].unk26++;
                    h = func_80008054(e->unk0);
                    D_80088D44[idx].unk26--;
                } else {
                    h = func_80008054(e->unk0);
                }
                if (h < 0) {
                    e->unk0 = -1;
                    continue;
                }
                func_80009308(h, e->unk4);
                func_8000939C(h, e->unk6);
                D_80088D44[h].unk23 = e->unk5;
                e->unk8 = D_80088D9C;
                D_80088D44[h].unk8 |= 0x20;
            } else {
                e->unk0 = -1;
            }
        }
    }
}

void func_80006CD4(s16 arg0, s16 arg1, s8 arg2) {
    struct S_D_80088D6C *g;
    u16 *table;

    if (D_80088D68 != NULL) {
        g = &D_80088D6C[arg1];
        if (arg2 != 3) {
            g->unkA = -1;
        }
        g->unk4 = 0;
        g->unk8 = arg0;
        if (arg0 >= 0) {
            table = D_80088D68->unk0;
            g->unk0 = (u8 *) D_80088D68 + table[arg0];
            g->unkC = 0;
            g->unk1A = 0;
            g->unk1C = 0;
            g->unk30 = 0;
            g->unkE = 0;
            g->unk10 = 0x7F;
            g->unk12 = 0x40;
            g->unk53 = 0;
            g->unk2C = 1.0f;
            g->unk40 = 1.0f;
        }
    }
}

void func_80006DA0(s16 arg0) {
    struct S_D_80088D6C *g;
    struct S_D_80088D44 *p;
    u8 *s;
    s16 n;
    s16 h;
    u8 t;
    u8 *tbl;
    s32 pad;

    if (D_80088D68 == NULL) {
        return;
    }
    g = &D_80088D6C[arg0];
    if (g->unk8 < 0) {
        return;
    }
    if (D_80088D65 != 0) {
        if (g->unk53 != 0) {
            g->unk53--;
            return;
        }
        g->unk53 = D_80088D65;
    }
    p = &D_80088D44[arg0];
    s = g->unk0;
    while (g->unkC == 0) {
        t = s[0];
        g->unkC = (s[1] << 8) + s[2];
        s += 3;
        switch (t - 0x80) {
        case 2:
            break;
        case 3:
            n = (s[0] << 8) + s[1];
            s += 2;
            if (n == p->unk14) {
                break;
            }
            if (g->unkA >= 0) {
                break;
            }
            if (g->unk1A >= 3) {
                break;
            }
            h = func_80007514(n);
            if (h < 0) {
                break;
            }
            if (h == arg0) {
                break;
            }
            n = func_80008054(n);
            g->unk14[g->unk1A] = n;
            g->unk1A++;
            D_80088D44[n].unk29 = 3;
            D_80088D6C[n].unkA = arg0;
            D_80088D44[n].unk22 = p->unk22;
            D_80088D44[n].unk23 = p->unk23;
            D_80088D44[n].unk25 = p->unk25;
            D_80088D44[n].unk1A = p->unk1A;
            D_80088D44[n].unk28 = p->unk28;
            break;
        case 4:
            tbl = &g->unk1C;
            if (*tbl == 1) {
                *tbl = 0;
                s += 3;
            } else {
                if (*tbl != 0) {
                    (*tbl)--;
                } else if (s[0] == 0) {
                    s += 3;
                    break;
                } else {
                    *tbl = s[0];
                }
                s = s + (s16) ((s[1] << 8) + s[2]) - 3;
            }
            break;
        case 5:
            s = s + (s16) ((s[0] << 8) + s[1]) - 3;
            break;
        case 8:
            g->unk1D = s[0];
            g->unk1F = s[1];
            g->unk1E = s[2];
            s += 3;
            break;
        case 9:
            n = (s[0] << 8) + s[1];
            s += 2;
            g->unk2C = n / 100.0f;
            break;
        case 0x10:
            g->unk10 = *s++;
            break;
        case 0x11:
            g->unk10 += (s8) *s++;
            break;
        case 0x18:
            g->unk12 = *s++;
            break;
        case 0x19:
            g->unk12 += (s8) *s++;
            break;
        case 0x1A:
            t = *s++;
            if (t & 1) {
                g->unk4 |= 8;
            } else {
                g->unk4 |= 0x10;
            }
            g->unk50 = (s[0] << 8) + s[1];
            s += 2;
            g->unk4E = g->unk50 * g->unk12 / 127;
            break;
        case 0x20:
            g->unkE = (s[0] << 8) + s[1];
            s += 2;
            break;
        case 0x21:
            g->unkE += (s16) ((s[0] << 8) + s[1]);
            s += 2;
            break;
        case 0x22:
            t = *s++;
            if (t != 0) {
                g->unk26 = 0;
                g->unk28 = -200.0f;
                g->unk22 = 0x105 - g->unk1F;
                g->unk24 = func_80004BD8(g->unk1E);
                g->unk20 = 0;
                g->unk4 |= 2;
            } else {
                g->unk4 &= ~2;
            }
            break;
        case 0x23:
            g->unk30 = s[0];
            g->unk32 = (s[1] << 8) + s[2];
            g->unk36 = (s[3] << 8) + s[4];
            g->unk34 = 0;
            s += 5;
            break;
        case 0x24:
            g->unk3C = g->unk38 = D_80088D68->unk4 + ((u16 *) D_80088D68->unk4)[s[0]];
            g->unk44 = (s[1] << 8) + s[2];
            g->unk46 = (s[3] << 8) + s[4];
            g->unk4C = 0;
            g->unk4A = 0;
            g->unk4 |= 0x20;
            s += 5;
            break;
        case 0x25:
            n = (s[0] << 8) + s[1];
            s += 2;
            g->unk40 = n / 100.0f;
            break;
        case 0x26:
            g->unk4 &= ~0x20;
            break;
        case 0x28:
            p->unk28 = *s++;
            p->unk8 |= 8;
            break;
        case 0:
            g->unk4 |= 0x100;
        case 1:
            g->unk4 |= 0x200;
            g->unk8 = -1;
            g->unkC = 1;
            break;
        default:
            g->unk4 |= 0x300;
            g->unk8 = -1;
            g->unkC = 1;
            break;
        }
    }
    g->unkC--;
    g->unk0 = s;
    func_800075B0(p, g);
    func_80007B34(p, g);
    func_80007C68(p, g);
    if (g->unk4 & 0x100) {
        while (g->unk1A > 0) {
            g->unk1A--;
            n = g->unk14[g->unk1A];
            if (D_80088D6C[n].unkA != arg0) {
                continue;
            }
            p = &D_80088D44[n];
            if (p->unkC != 1) {
                continue;
            }
            if (p->unk8 & 0x1000) {
                p->unk8 &= ~0x1000;
                p->unkC = p->unk10;
            } else if (p->unk16 >= 0) {
                alSndpSetSound(D_80088D3C, p->unk16);
                alSndpStop(D_80088D3C);
                p->unk8 |= 0x2000;
            }
            p->unk29 = 0;
            func_80007574(n);
        }
        p = &D_80088D44[arg0];
        if (p->unk16 >= 0) {
            alSndpSetSound(D_80088D3C, p->unk16);
            alSndpStop(D_80088D3C);
            p->unk8 |= 0x2000;
        }
        p->unk29 = 0;
    }
}

s16 func_80007514(s16 arg0) {
    struct S_2A70_2 params;
    s16 ret;

    if (arg0 >= D_80088D40->unk2 || arg0 < 0) {
        return -1;
    }
    func_8000562C(arg0, &params);
    ret = func_80005A88(&params, 1);
    return ret;
}

void func_80007574(s16 arg0) {
    struct S_D_80088D6C *g;

    g = &D_80088D6C[arg0];
    g->unk8 = -1;
    g->unk4 = 0;
}

void func_800075B0(struct S_D_80088D44 *arg0, struct S_D_80088D6C *arg1) {
    f32 f;
    f32 t;
    f32 half;
    s16 n;
    s32 d;

    f = 0.0f;
    if (arg1->unk4 & 2) {
        switch (arg1->unk1D) {
        case 1:
            arg1->unk20 += 2;
            if (arg1->unk20 >= arg1->unk22) {
                arg1->unk20 = 0;
            } else {
                t = (f32) arg1->unk20 / arg1->unk22;
                f = __sinf(t * 6.2831853) * arg1->unk24 * arg1->unk2C;
            }
            break;
        case 2:
            d = arg1->unk22 / 4;
            if (arg1->unk20 >= d) {
                arg1->unk26++;
                if (arg1->unk26 >= 4) {
                    arg1->unk26 = 0;
                }
                arg1->unk20 = 0;
                d = arg1->unk22 / 4;
            }
            t = (f32) arg1->unk20 / d;
            n = arg1->unk26;
            switch (n) {
            case 1:
                t = 1.0f - t;
                break;
            case 3:
                t = 1.0f - t;
            case 2:
                t *= -1.0f;
                break;
            }
            f = arg1->unk24 * t * arg1->unk2C;
            arg1->unk20 += 2;
            break;
        case 3:
            if (arg1->unk20 >= arg1->unk22) {
                arg1->unk20 = 0;
            }
            half = arg1->unk22 * 0.5f;
            t = arg1->unk20 - half;
            f = arg1->unk24 * (t / half) * arg1->unk2C;
            arg1->unk20 += 2;
            break;
        case 4:
            if (arg1->unk20 >= arg1->unk22) {
                arg1->unk20 = 0;
                arg1->unk26 = ~arg1->unk26;
            }
            if (arg1->unk26 == 0) {
                f = arg1->unk24 * arg1->unk2C;
            } else {
                f = arg1->unk24 * -arg1->unk2C;
            }
            arg1->unk20 += 2;
            break;
        case 5:
            if (arg1->unk20 >= arg1->unk22 / 2 || arg1->unk28 == -200.0f) {
                arg1->unk20 = 0;
                arg1->unk28 = (f32) (100 - guRandom() % 200) / 100.0f;
            }
            f = arg1->unk24 * arg1->unk28 * arg1->unk2C;
            arg1->unk20 += 2;
            break;
        }
    }
    if (arg1->unk30 == 1) {
        arg1->unk34++;
        if (arg1->unk34 >= arg1->unk36) {
            arg1->unk30 = 0;
            arg1->unkE += arg1->unk32;
            f = 0.1f;
        } else {
            t = (f32) arg1->unk34 / arg1->unk36;
            f = arg1->unk32 * t + f;
        }
    }
    if (arg1->unk4 & 0x20) {
        if (arg1->unk44 != 0) {
            arg1->unk44--;
        } else {
            if (arg1->unk4C == 0) {
                arg1->unk4C = (s8) arg1->unk38[0];
                if (arg1->unk4C == 0) {
                    arg1->unk38 = arg1->unk3C;
                    arg1->unk4C = (s8) arg1->unk38[0];
                }
                arg1->unk48 = (arg1->unk38[1] << 8) + arg1->unk38[2];
                arg1->unk48 = arg1->unk48 * arg1->unk40;
                arg1->unk38 += 3;
            }
            if (arg1->unk4C == -0x80) {
                f += arg1->unk46 + arg1->unk4A;
            } else if (arg1->unk4C > 0) {
                arg1->unk4C--;
                arg1->unk4A = arg1->unk48;
                f += arg1->unk46 + arg1->unk48;
            } else {
                arg1->unk4C++;
                arg1->unk4A += arg1->unk48;
                f += arg1->unk46 + arg1->unk4A;
            }
        }
    }
    f += arg1->unkE;
    if (f > 1200.0f) {
        f = 1200.0f;
    }
    d = f;
    if (arg0->unk18 != (s16) d) {
        arg0->unk18 = d;
        arg0->unk8 |= 1;
    }
}

void func_80007B34(struct S_D_80088D44 *arg0, struct S_D_80088D6C *arg1) {
    s16 v;

    func_80001EEC(&arg1->unk12, 0x7F);
    if (arg1->unk4 & 0x18) {
        if (arg1->unk4 & 8) {
            arg1->unk4E++;
            if (arg1->unk4E >= arg1->unk50) {
                arg1->unk4E = arg1->unk50;
                arg1->unk4 &= ~8;
            }
        } else {
            arg1->unk4E--;
            if (arg1->unk4E <= 0) {
                arg1->unk4E = 0;
                arg1->unk4 &= ~0x10;
            }
        }
        v = arg1->unk4E * 127.0f / arg1->unk50;
        func_80001EEC(&v, 0x7F);
        arg1->unk12 = (u8) v;
    }
    if (arg0->unk24 != arg1->unk12) {
        arg0->unk24 = arg1->unk12;
        arg0->unk8 |= 4;
    }
}

void func_80007C68(struct S_D_80088D44 *arg0, struct S_D_80088D6C *arg1) {
    s16 v;

    func_80001EEC(&arg1->unk10, 0x7F);
    v = func_80001EB0(arg1->unk10);
    if (v != arg0->unk20) {
        arg0->unk20 = v;
        arg0->unk8 |= 2;
    }
}

void func_80007CC4(s16 arg0, s8 arg1) {
    struct S_D_80088D6C *g;
    s16 i;
    s16 h;

    g = &D_80088D6C[arg0];
    i = g->unk1A;
    while (i > 0) {
        i--;
        h = g->unk14[i];
        if (D_80088D6C[h].unkA == arg0) {
            func_80009308(h, arg1);
        }
    }
}

void func_80007D98(s16 arg0, u8 arg1) {
    struct S_D_80088D6C *g;
    s16 i;
    s16 h;

    g = &D_80088D6C[arg0];
    i = g->unk1A;
    while (i > 0) {
        i--;
        h = g->unk14[i];
        if (D_80088D6C[h].unkA == arg0) {
            func_8000939C(h, arg1);
        }
    }
}

void func_80007E5C(s16 arg0, s16 arg1) {
    struct S_D_80088D6C *g;
    s16 i;
    s16 h;

    g = &D_80088D6C[arg0];
    i = g->unk1A;
    while (i > 0) {
        i--;
        h = g->unk14[i];
        if (D_80088D6C[h].unkA == arg0) {
            func_80009444(h, arg1);
        }
    }
}

void func_80007F30(s16 arg0, s8 arg1) {
    struct S_D_80088D6C *g;
    s16 i;
    s16 h;

    g = &D_80088D6C[arg0];
    i = g->unk1A;
    while (i > 0) {
        i--;
        h = g->unk14[i];
        if (D_80088D6C[h].unkA == arg0) {
            func_800094F0(h, arg1);
        }
    }
}


void func_80008004(void) {
    func_8000871C();
    alSndpDelete(D_80088D3C);
}
/* Warning: struct PVoice_s is not defined (only forward-declared) */
/* Warning: struct ALParam_s is not defined (only forward-declared) */
/* Warning: struct ALMainBus_s is not defined (only forward-declared) */
/* Warning: struct ALAuxBus_s is not defined (only forward-declared) */
/* Warning: struct ALFilter_s is not defined (only forward-declared) */


void func_80008030(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_8006F484 = arg0;
    D_8006F488 = arg1;
    D_8006F48C = arg2;
    D_8006F490 = arg3;
}

s16 func_80008054(s16 arg0) {
    struct S_D_80088D44 *p;
    struct S_D_80088D70 *e;
    struct S_2A70_2 params;
    s16 h;

    if (D_8006F488 == 0) {
        return -1;
    }
    if (arg0 >= D_80088D40->unk2 || arg0 < 0) {
        return -1;
    }
    func_8000562C(arg0, &params);
    if (D_80088D40->unk0 == 0x5431 || D_80088D40->unk0 == 0x5432 || D_80088D40->unk0 == 0x5433) {
        h = func_80005A88(&params, 0);
        if (h < 0) {
            return -1;
        }
    } else {
        h = params.unk13 & 0xF;
    }
    p = &D_80088D44[h];
    if (p->unkC == 1 && !(p->unk8 & 0x1000)) {
        func_80008284(h);
    } else {
        p->unk8 = 0;
    }
    p->unk14 = arg0;
    p->unk22 = D_80088D62;
    p->unk20 = func_80001EB0(params.unk10);
    p->unk23 = 0x7F;
    p->unk25 = D_80088D63;
    p->unk24 = params.unk12;
    p->unk1A = D_80088D60;
    p->unk18 = 0;
    p->unk1C = 1.0f;
    p->unk4 = params.unk4;
    p->unkC = 1;
    p->unk26 = (params.unk13 >> 4) & 0xF;
    if (params.unk15 != 0) {
        p->unk28 = params.unk15;
    } else {
        p->unk28 = D_80088D64;
    }
    e = &D_80088D70[h];
    e->unk4 = 0.0f;
    e->unk0 = 0.0f;
    e->unkE = params.unk14;
    e->unk8 = -1.0f;
    if (params.unkE < 0) {
        p->unk29 = 1;
    } else {
        p->unk29 = 2;
    }
    p->unk8 = p->unk8 | 0x1000 | params.unk8;
    return h;
}

void func_80008284(s16 arg0) {
    struct S_D_80088D44 *p;
    struct S_D_80088D6C *g;
    s16 h;

    p = &D_80088D44[arg0];
    if (p->unk16 >= 0) {
        alSndpSetSound(D_80088D3C, p->unk16);
        alSndpStop(D_80088D3C);
        p->unk8 = 0x2000;
        if (p->unk29 == 2) {
            g = &D_80088D6C[arg0];
            while (g->unk1A > 0) {
                g->unk1A--;
                h = g->unk14[g->unk1A];
                if (D_80088D6C[h].unkA != arg0) {
                    continue;
                }
                p = &D_80088D44[h];
                if (p->unkC != 1) {
                    continue;
                }
                if (p->unk8 & 0x1000) {
                    p->unk8 &= ~0x1000;
                    p->unkC = p->unk10;
                } else if (p->unk16 >= 0) {
                    alSndpSetSound(D_80088D3C, p->unk16);
                    alSndpStop(D_80088D3C);
                    p->unk8 |= 0x2000;
                }
                p->unk29 = 0;
                func_80007574(h);
            }
        }
        D_80088D44[arg0].unk29 = 0;
        if (D_80088D68 != NULL) {
            func_80007574(arg0);
        }
    }
}


void func_80008470(f32 arg0, s32 arg1, s16 arg2) {
    if (arg0 >= 0.0f) {
        D_80088D88 = arg0;
    }
    if (arg2 >= 0) {
        D_80088D86 = arg2;
    }
    if (arg1 >= 0) {
        D_80088D8C = (f32) arg1;
    }
}


void func_800084C0(s16 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    if (arg0 >= 0) {
        D_80088D84 = arg0;
        if (D_80088D84 >= 0x168) {
            D_80088D84 = 0;
        }
    }
    if (arg1 >= 0.0f) {
        D_80088D74 = arg1;
    }
    if (arg2 >= 0.0f) {
        D_80088D78 = arg2 - arg1;
    }
    if (arg3 >= 0.0f) {
        D_80088D7C = arg3;
    }
    if (arg4 >= 0.0f) {
        D_80088D80 = arg4 - D_80088D7C;
        if (D_80088D80 < 0.0f) {
            D_80088D80 = 0.0f;
        }
    }
}

s16 func_8000859C(s16 arg0, s16 arg1, f32 arg2) {
    s16 h;

    h = func_80008054(arg0);
    if (h < 0) {
        return -1;
    }
    func_80008CD8(h, arg1, arg2);
    return h;
}

s16 func_800085F8(s16 arg0) {
    s16 i;
    struct S_D_80088D44 *p;

    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 0 && p->unk14 == arg0) {
            return i;
        }
    }
    return -1;
}


s32 func_80008674(void) {
    return D_80088D4C;
}

s32 func_80008680(s16 arg0) {
    struct S_D_80088D44 *p;

    p = &D_80088D44[arg0];
    if (D_80088D50 != 0 && p->unkC != 0) {
        return 0x100;
    }
    if (p->unk8 & 0x1000) {
        return 0x200;
    }
    return p->unkC;
}



s16 func_800086F0(void) {
    if (D_8006F488 == 0) {
        return 0;
    }
    return D_80088D40->unk2;
}

void func_8000871C(void) {
    s16 i;
    struct S_D_80088D44 *p;

    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        if (p->unk8 & 0x1000) {
            p->unk8 &= ~0x1000;
            p->unkC = p->unk10;
        } else if (p->unk16 >= 0) {
            alSndpSetSound(D_80088D3C, p->unk16);
            alSndpStop(D_80088D3C);
            p->unk8 |= 0x2000;
        }
        if (D_80088D68 != NULL) {
            func_80007574(i);
        }
        p->unk29 = 0;
    }
    func_80006748();
}

void func_80008850(s16 arg0) {
    struct S_D_80088D44 *p;
    struct S_D_80088D6C *g;
    s16 h;

    p = &D_80088D44[arg0];
    if (p->unkC == 1) {
        if (p->unk8 & 0x1000) {
            p->unk8 &= ~0x1000;
            p->unkC = p->unk10;
        } else {
            if (p->unk16 >= 0) {
                alSndpSetSound(D_80088D3C, p->unk16);
                alSndpStop(D_80088D3C);
                p->unk8 |= 0x2000;
            }
            if (p->unk29 == 2) {
                g = &D_80088D6C[arg0];
                while (g->unk1A > 0) {
                    g->unk1A--;
                    h = g->unk14[g->unk1A];
                    if (D_80088D6C[h].unkA != arg0) {
                        continue;
                    }
                    p = &D_80088D44[h];
                    if (p->unkC != 1) {
                        continue;
                    }
                    if (p->unk8 & 0x1000) {
                        p->unk8 &= ~0x1000;
                        p->unkC = p->unk10;
                    } else if (p->unk16 >= 0) {
                        alSndpSetSound(D_80088D3C, p->unk16);
                        alSndpStop(D_80088D3C);
                        p->unk8 |= 0x2000;
                    }
                    p->unk29 = 0;
                    func_80007574(h);
                }
            }
        }
        D_80088D44[arg0].unk29 = 0;
        if (D_80088D68 != NULL) {
            func_80007574(arg0);
        }
        func_800066A0(arg0);
    }
}

void func_80008A8C(s16 arg0) {
    if (arg0 < 0) {
        arg0 = 1;
    }
    D_80088D58 = 0.0f;
    D_80088D54 = (f32) D_80088D5C / arg0;
}

void func_80008AD4(void) {
    s32 i;
    struct S_D_80088D44 *p;

    if (D_80088D50 == 0) {
        D_80088D50 = 1;
        for (i = 0; i < D_8006F41C; i++) {
            p = &D_80088D44[i];
            if (p->unkC != 1) {
                continue;
            }
            if (p->unk8 & 0x40) {
                func_80008850(i);
            } else if (p->unk16 >= 0) {
                alSndpSetSound(D_80088D3C, p->unk16);
                alSndpSetVol(D_80088D3C, 0);
            }
        }
    }
}

void func_80008BC4(s16 arg0) {
    s32 i;
    struct S_D_80088D44 *p;

    if (D_80088D50 != 0) {
        for (i = 0; i < D_8006F41C; i++) {
            p = &D_80088D44[i];
            if (p->unkC != 1) {
                continue;
            }
            p->unk8 |= 2;
        }
        D_80088D50 = 0;
        if (arg0 != 0 && !(0.0f < D_80088D54)) {
            D_80088D58 = 0.0f;
            D_80088D5E = 0;
            func_80005474();
            D_80088D54 = -((f32) D_80088D5C / arg0);
        }
    }
}

void func_80008CD8(s16 arg0, s16 arg1, f32 arg2) {
    struct S_D_80088D44 *p;
    struct S_D_80088D70 *e;
    f32 d;
    s16 vol;
    u8 pan;
    f32 b;

    e = &D_80088D70[arg0];
    p = &D_80088D44[arg0];
    if (p->unkC == 1) {
        if (arg2 < 0.0f) {
            arg2 = -arg2;
        }
        d = arg2 - D_80088D74;
        if (d < 0.0f) {
            d = 0;
        }
        vol = 0;
        if (d <= D_80088D78) {
            vol = (D_80088D78 - d) * 128.0f / D_80088D78;
            if (vol >= 0x80) {
                vol = 0x7F;
            }
            if (vol < (e->unkE & 0x7F)) {
                if (e->unkE & 0x80) {
                    vol = e->unkE & 0x7F;
                } else {
                    vol = 0;
                }
            }
        }
        func_800090B4(arg0, vol);
        arg1 += D_80088D84;
        if (arg1 >= 360) {
            arg1 -= 360;
        }
        if (arg1 > 180) {
            arg1 = 360 - arg1;
        }
        pan = (arg1 << 7) / 180;
        if (pan >= 0x80) {
            pan = 0x7F;
        }
        if (D_80088D80 != 0.0f) {
            d = arg2 - D_80088D7C;
            if (d < 0.0f) {
                d = 0.0f;
            }
            if (d < D_80088D80) {
                pan = 64.0f - (0x40 - pan) * (d / D_80088D80);
            }
        }
        func_8000939C(arg0, pan);
        if (e->unk0 + e->unk4 != 0.0f) {
            d = e->unk0 * D_80088D8C;
            b = e->unk4 * D_80088D8C;
            if (e->unk8 >= 0.0f && e->unk8 < arg2) {
                d *= -1.0f;
                b *= -1.0f;
                if (e->unkC < D_80088D86) {
                    e->unkC += arg2 - e->unk8;
                    b += -b * 2 * ((f32) (D_80088D86 - e->unkC) / D_80088D86);
                }
            } else {
                e->unkC = 0;
            }
            d = (D_80088D88 - d) / (D_80088D88 - b);
            func_800091B0(arg0, d);
        }
        e->unk8 = arg2;
    }
}

void func_800090B4(s16 arg0, s8 arg1) {
    struct S_D_80088D44 *p;
    struct S_D_80088D6C *g;
    s16 i;
    s16 h;

    p = &D_80088D44[arg0];
    if (!(p->unk8 & 0x1000)) {
        p->unk8 |= 2;
        if (p->unk29 == 2) {
            g = &D_80088D6C[arg0];
            i = g->unk1A;
            while (i > 0) {
                i--;
                h = g->unk14[i];
                if (D_80088D6C[h].unkA == arg0) {
                    D_80088D44[h].unk23 = arg1;
                    D_80088D44[h].unk8 |= 2;
                }
            }
        }
    }
    p->unk23 = arg1;
}

void func_800091B0(s16 arg0, f32 arg1) {
    struct S_D_80088D44 *p;
    struct S_D_80088D6C *g;
    s16 i;
    s16 h;

    if (arg1 < 0.0f) {
        return;
    }
    p = &D_80088D44[arg0];
    if (!(p->unk8 & 0x1000)) {
        p->unk8 |= 1;
        if (p->unk29 == 2) {
            g = &D_80088D6C[arg0];
            i = g->unk1A;
            while (i > 0) {
                i--;
                h = g->unk14[i];
                if (D_80088D6C[h].unkA == arg0) {
                    D_80088D44[h].unk1C = arg1;
                    D_80088D44[h].unk8 |= 1;
                }
            }
        }
    }
    p->unk1C = arg1;
}

void func_800092A8(s16 arg0, f32 arg1, f32 arg2) {
    D_80088D70[arg0].unk0 = arg1;
    if (arg2 < 0.0f) {
        D_80088D70[arg0].unk4 = -arg2;
    } else {
        D_80088D70[arg0].unk4 = arg2;
    }
}

void func_80009308(s16 arg0, s8 arg1) {
    struct S_D_80088D44 *p;

    p = &D_80088D44[arg0];
    if (p->unkC == 1) {
        if (!(p->unk8 & 0x1000)) {
            p->unk8 |= 2;
            if (p->unk29 == 2) {
                func_80007CC4(arg0, arg1);
            }
        }
        p->unk22 = arg1;
    }
}

void func_8000939C(s16 arg0, u8 arg1) {
    struct S_D_80088D44 *p;

    p = &D_80088D44[arg0];
    if (p->unkC == 1) {
        if (arg1 >= 0x80) {
            arg1 = 0x7F;
        }
        if (!(p->unk8 & 0x1000)) {
            p->unk8 |= 4;
            if (p->unk29 == 2) {
                func_80007D98(arg0, arg1);
            }
        }
        p->unk25 = arg1;
    }
}

void func_80009444(s16 arg0, s16 arg1) {
    struct S_D_80088D44 *p;

    p = &D_80088D44[arg0];
    if (p->unkC == 1) {
        if (arg1 > 0x4B0) {
            arg1 = 0x4B0;
        }
        if (!(p->unk8 & 0x1000)) {
            p->unk8 |= 1;
            if (p->unk29 == 2) {
                func_80007E5C(arg0, arg1);
            }
        }
        p->unk1A = arg1;
    }
}

void func_800094F0(s16 arg0, s8 arg1) {
    struct S_D_80088D44 *p;

    p = &D_80088D44[arg0];
    if (p->unkC == 1 && !(p->unk8 & 0x10)) {
        if (arg1 < 0) {
            arg1 = 0;
        }
        if (!(p->unk8 & 0x1000)) {
            p->unk8 |= 8;
            if (p->unk29 == 2) {
                func_80007F30(arg0, arg1);
            }
        }
        p->unk28 = arg1;
    }
}


void func_800095A0(s8 arg0) {
    D_80088D5E = func_80001EB0(arg0);
    D_80088D5C = D_80088D5E;
    func_80005474();
    D_80088D54 = 0.0f;
}

void func_800095EC(s8 arg0) {
    s32 i;
    struct S_D_80088D44 *p;

    D_80088D62 = arg0;
    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        if (!(p->unk8 & 0x1000) && p->unk22 != D_80088D62) {
            p->unk8 |= 2;
        }
        p->unk22 = D_80088D62;
    }
}

void func_800096A4(u8 arg0) {
    s32 i;
    struct S_D_80088D44 *p;

    if (arg0 >= 0x80) {
        arg0 = 0x7F;
    }
    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        if (!(p->unk8 & 0x1000) && p->unk25 != arg0) {
            p->unk8 |= 4;
        }
        p->unk25 = arg0;
    }
    D_80088D63 = arg0;
}

void func_80009760(s16 arg0) {
    s32 i;
    struct S_D_80088D44 *p;

    if (arg0 > 0x4B0) {
        arg0 = 0x4B0;
    }
    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        if (!(p->unk8 & 0x1000) && arg0 != p->unk1A) {
            p->unk8 |= 1;
        }
        p->unk1A = arg0;
    }
    D_80088D60 = arg0;
}

void func_8000981C(s8 arg0) {
    s32 i;
    struct S_D_80088D44 *p;

    if (arg0 < 0) {
        arg0 = 0;
    }
    for (i = 0; i < D_8006F41C; i++) {
        p = &D_80088D44[i];
        if (p->unkC != 1) {
            continue;
        }
        if (p->unk8 & 0x10) {
            continue;
        }
        if (!(p->unk8 & 0x1000) && p->unk28 != (u8) arg0) {
            p->unk8 |= 8;
        }
        p->unk28 = arg0;
    }
    D_80088D64 = arg0;
}


s8 func_800098F8(void) {
    return D_80088D62;
}


u8 func_80009904(void) {
    return D_80088D63;
}


s16 func_80009910(void) {
    return D_80088D60;
}


s8 func_8000991C(void) {
    return (s8) D_80088D64;
}


void func_80009928(s8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    func_80006748();
    D_80088D9C = arg0;
    D_80088D9D = arg1;
    D_80088D94 = (f32) arg2 / 127.0f;
    D_80088D98 = (f32) arg3 / 127.0f;
}


void func_800099A0(s8 arg0) {
    D_80088D65 = arg0;
}

s32 func_800099B0(s16 arg0) {
    struct S_2A70_2 params;
    s32 ret;

    if (D_8006F488 == 0) {
        return -1;
    }
    if (arg0 >= D_80088D40->unk2 || arg0 < 0) {
        return -1;
    }
    func_8000562C(arg0, &params);
    ret = (params.unk8 & 0x80) ? 1 : 0;
    return ret;
}
