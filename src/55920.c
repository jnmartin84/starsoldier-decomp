#include "common.h"
#include <PR/gs2dex.h>

struct S_D_800A94B0 {
    /* 0x000 */ char pad0[0x4C];
    /* 0x04C */ u16 unk4C;
    /* 0x04E */ char pad4E[0x2];
    /* 0x050 */ s16 unk50;
    /* 0x052 */ char pad52[0x18];
    /* 0x06A */ u8 unk6A;
    /* 0x06B */ u8 unk6B;
    /* 0x06C */ char pad6C[0x1];
    /* 0x06D */ s8 unk6D;
    /* 0x06E */ char pad6E[0x792];
};                                                  /* size = 0x800 */
struct S_D_800AB920 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ s16 unk4;
    /* 0x006 */ s16 unk6;
    /* 0x008 */ s8 unk8;
    /* 0x009 */ s8 unk9;
    /* 0x00A */ s8 unkA;
    /* 0x00B */ u8 unkB;
    /* 0x00C */ u8 unkC;
    /* 0x00D */ u8 unkD;
    /* 0x00E */ u8 unkE;
    /* 0x00F */ char padF[0x7F1];
};                                                  /* size = 0x800 */
struct S_D_800ABC00 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ u16 unk10;                          /* the game state (func_80054E5C) */
    /* 0x012 */ u16 unk12;                          /* the state at the start of the frame */
    /* 0x014 */ u16 unk14;                          /* the state to enter after the fade */
    /* 0x016 */ s8 unk16;                           /* the fade countdown */
    /* 0x017 */ s8 unk17;
    /* 0x018 */ u8 unk18;
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[2];                      /* maybe part of unk19[3]s32 */
    /* 0x01C */ s8 unk1C;
    /* 0x01D */ s8 unk1D;
    /* 0x01E */ char pad1E[0x2];
};                                                  /* size = 0x800 */
/* A flag description (12 bytes; a list ends with unk0 == 0): mask, value, name. */
struct S_547E0_5630 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ char *unk8;
};                                                  /* size = 0xC */
extern char D_8009E430[];
int sprintf(char *, const char *, ...);
u32 strlen(const char *);
extern OSMesgQueue D_800ABBE4;
extern u8 D_80089A4B;
/* (D_800A9A20: two flags that hold the main loop) */
struct S_D_800A9A20 {
    /* 0x000 */ char pad0[0x267];
    /* 0x267 */ u8 unk267;
    /* 0x268 */ u8 unk268;
};
extern struct S_D_800A9A20 D_800A9A20;
void func_80054E5C(void);
void func_80021DEC(void);
struct S_547E0_5630 D_80080250[28] = {
    { 0x80000000, 0x80000000, "BD" },
    { 0x00008000, 0x00008000, "IP8" },
    { 0x00004000, 0x00004000, "IP7" },
    { 0x00002000, 0x00002000, "IP6" },
    { 0x00001000, 0x00001000, "IP5" },
    { 0x00000800, 0x00000800, "IP4" },
    { 0x00000400, 0x00000400, "IP3" },
    { 0x00000200, 0x00000200, "IP2" },
    { 0x00000100, 0x00000100, "IP1" },
    { 0x0000007C, 0x00000000, "Interrupt" },
    { 0x0000007C, 0x00000004, "TLB modification exception" },
    { 0x0000007C, 0x00000008, "TLB exception on load or instruction fetch" },
    { 0x0000007C, 0x0000000C, "TLB exception on store" },
    { 0x0000007C, 0x00000010, "Address error on load or instruction fetch" },
    { 0x0000007C, 0x00000014, "Address error on store" },
    { 0x0000007C, 0x00000018, "Bus error exception on instruction fetch" },
    { 0x0000007C, 0x0000001C, "Bus error exception on data reference" },
    { 0x0000007C, 0x00000020, "System call exception" },
    { 0x0000007C, 0x00000024, "Breakpoint exception" },
    { 0x0000007C, 0x00000028, "Reserved instruction exception" },
    { 0x0000007C, 0x0000002C, "Coprocessor unusable exception" },
    { 0x0000007C, 0x00000030, "Arithmetic overflow exception" },
    { 0x0000007C, 0x00000034, "Trap exception" },
    { 0x0000007C, 0x00000038, "Virtual coherency exception on intruction fetch" },
    { 0x0000007C, 0x0000003C, "Floating point exception (see fpcsr)" },
    { 0x0000007C, 0x0000005C, "Watchpoint exception" },
    { 0x0000007C, 0x0000007C, "Virtual coherency exception on data reference" },
    { 0x00000000, 0x00000000, "" },
};
struct S_547E0_5630 D_800803A0[31] = {
    { 0x80000000, 0x80000000, "U3" },
    { 0x40000000, 0x40000000, "U2" },
    { 0x20000000, 0x20000000, "U1" },
    { 0x10000000, 0x10000000, "U0" },
    { 0x08000000, 0x08000000, "RP" },
    { 0x04000000, 0x04000000, "FR" },
    { 0x02000000, 0x02000000, "RE" },
    { 0x00400000, 0x00400000, "BEV" },
    { 0x00200000, 0x00200000, "TS" },
    { 0x00100000, 0x00100000, "SR" },
    { 0x00040000, 0x00040000, "CH" },
    { 0x00020000, 0x00020000, "CE" },
    { 0x00010000, 0x00010000, "DE" },
    { 0x00008000, 0x00008000, "M8" },
    { 0x00004000, 0x00004000, "M7" },
    { 0x00002000, 0x00002000, "M6" },
    { 0x00001000, 0x00001000, "M5" },
    { 0x00000800, 0x00000800, "M4" },
    { 0x00000400, 0x00000400, "M3" },
    { 0x00000200, 0x00000200, "M2" },
    { 0x00000100, 0x00000100, "M1" },
    { 0x00000080, 0x00000080, "KX" },
    { 0x00000040, 0x00000040, "SX" },
    { 0x00000020, 0x00000020, "UX" },
    { 0x00000018, 0x00000010, "USR" },
    { 0x00000018, 0x00000008, "SUP" },
    { 0x00000018, 0x00000000, "KER" },
    { 0x00000004, 0x00000004, "ERL" },
    { 0x00000002, 0x00000002, "EXL" },
    { 0x00000001, 0x00000001, "IE" },
    { 0x00000000, 0x00000000, "" },
};
struct S_547E0_5630 D_80080514[23] = {
    { 0x01000000, 0x01000000, "FS" },
    { 0x00800000, 0x00800000, "C" },
    { 0x00020000, 0x00020000, "Unimplemented operation" },
    { 0x00010000, 0x00010000, "Invalid operation" },
    { 0x00008000, 0x00008000, "Division by zero" },
    { 0x00004000, 0x00004000, "Overflow" },
    { 0x00002000, 0x00002000, "Underflow" },
    { 0x00001000, 0x00001000, "Inexact operation" },
    { 0x00000800, 0x00000800, "EV" },
    { 0x00000400, 0x00000400, "EZ" },
    { 0x00000200, 0x00000200, "EO" },
    { 0x00000100, 0x00000100, "EU" },
    { 0x00000080, 0x00000080, "EI" },
    { 0x00000040, 0x00000040, "FV" },
    { 0x00000020, 0x00000020, "FZ" },
    { 0x00000010, 0x00000010, "FO" },
    { 0x00000008, 0x00000008, "FU" },
    { 0x00000004, 0x00000004, "FI" },
    { 0x00000003, 0x00000000, "RN" },
    { 0x00000003, 0x00000001, "RZ" },
    { 0x00000003, 0x00000002, "RP" },
    { 0x00000003, 0x00000003, "RM" },
    { 0x00000000, 0x00000000, "" },
};
extern s8 D_800A365C;
extern struct S_D_800A94B0 D_800A94B0;
extern struct S_D_800AB920 D_800AB920;
extern u16 D_80089A44;
void func_80055368(void *arg0);
extern s32 D_800B47B0;
void func_80054D20(void);
void func_80054DD4(s8 arg0);
void func_80054E20(void);
void func_80055594(void);

/* The scheduler client of src/530E0.c (its message queue at 0x104 is D_800ABBE4). */
struct S_530E0_0 {
    /* 0x000 */ struct S_530E0_0 *unk0;
    /* 0x004 */ OSMesg unk4;
    /* 0x008 */ OSMesg unk8[0x3F];
    /* 0x104 */ OSMesgQueue unk104;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 unk11D;
    /* 0x11E */ u8 unk11E;
};
OSThread D_800AB930;
struct S_530E0_0 D_800ABAE0;
struct S_D_800ABC00 D_800ABC00;
u8 *D_800ABC20;
/* The per-screen scratch D_800ABC28 (other units name its first 0x14 bytes; the block runs to
 * src/56810.c's first object). */
u8 D_800ABC28[0x28];

void func_80054D20(void) {
    D_800ABC00.unk18 = 0;
    D_800ABC00.unk19 = 0;
    D_800ABC00.unk4 = 0;
    D_800ABC00.unk8 = 0;
    D_800ABC00.unkC = 0;
    D_800ABC00.unk1C = 0;
    D_800AB920.unk0 = 5;
    D_800AB920.unk4 = -1;
    D_800AB920.unk9 = 2;
    D_800AB920.unkA = 0;
    D_800AB920.unkB = 1;
    D_800A94B0.unk6A = 0;
    D_800A94B0.unk6D = 0;
    D_800A365C = 0;
}

s32 func_80054D88(u8 arg0) {
    if (D_800ABC00.unk18 < arg0) {
        D_800ABC00.unk18 = arg0;
        func_8000E298(1);
        return 1;
    }
    return 0;
}



void func_80054DD4(s8 arg0) {
    if ((D_800A94B0.unk50 != 0) && !(D_800A94B0.unk4C & 0x800)) {
        func_8000F600(arg0);
    }
}


void func_80054E20(void) {
    func_80020AB4(0x10001);
    func_80021D04(0);
    func_800211BC();
    func_80021338(1);
}

void func_80054E5C(void) {
    D_800ABC00.unk12 = D_800ABC00.unk10;
    switch (D_800ABC00.unk10) {
        case 0:
            func_80054E20();
            if (!(D_80089A44 & 3)) {
                D_800ABC00.unk10 = 1;
            }
            break;
        case 1:
            func_80054E20();
            func_8000D380();
            D_800ABC00.unk10 = 2;
            break;
        case 2:
            D_800ABC00.unk10 = func_8000D87C();
            break;
        case 3:
            func_80054E20();
            func_8000A794();
            D_800ABC00.unk10 = 4;
            break;
        case 4:
            D_800ABC00.unk10 = func_8000A9A4();
            break;
        case 5:
            func_80053BE0();
            D_800ABC00.unk10 = 6;
            break;
        case 6:
            D_800ABC00.unk10 = func_800540C4();
            break;
        case 7:
            func_80054E20();
            func_80054360();
            D_800ABC00.unk10 = 8;
            break;
        case 8:
            D_800ABC00.unk10 = func_800544D4();
            break;
        case 9:
            func_80054E20();
            func_800440F4();
            D_800ABC00.unk10 = 10;
            break;
        case 10:
            D_800ABC00.unk10 = func_80044B40();
            break;
        case 11:
            func_8004F04C();
            D_800ABC00.unk10 = 12;
            break;
        case 12:
            D_800ABC00.unk10 = func_8004F2A4();
            break;
        case 13:
            func_80054E20();
            func_8000F0C4();
            D_800ABC00.unk10 = 14;
            break;
        case 14:
            D_800ABC00.unk10 = func_8000F248();
            break;
        case 15:
            func_80054E20();
            func_800220A0();
            D_800ABC00.unk10 = 16;
            break;
        case 16:
            D_800ABC00.unk10 = func_80022364();
            break;
        case 17:
        case 18:
        case 19:
            func_80054E20();
            func_80027FC4();
            D_800ABC00.unk10 = 20;
            break;
        case 20:
            D_800ABC00.unk10 = func_80028318();
            break;
        case 21:
            func_80054E20();
            func_80054790();
            D_800ABC00.unk10 = 22;
            break;
        case 22:
            D_800ABC00.unk10 = func_80054BA8();
            break;
        case 23:
            func_80054E20();
            func_80028AFC();
            D_800ABC00.unk10 = 24;
            break;
        case 24:
            D_800ABC00.unk10 = func_80029024();
            break;
        case 25:
            func_80054E20();
            func_8003F360();
            D_800ABC00.unk10 = 26;
            break;
        case 26:
            D_800ABC00.unk10 = func_80040120();
            break;
        case 27:
            func_80054E20();
            func_8005186C();
            D_800ABC00.unk10 = 28;
            break;
        case 28:
            D_800ABC00.unk10 = func_80051DB4();
            break;
        case 29:
            func_80054E20();
            func_8000E2B0();
            D_800ABC00.unk10 = 30;
            break;
        case 30:
            D_800ABC00.unk10 = func_8000E700();
            break;
        case 31:
            func_80054E20();
            func_80025248();
            D_800ABC00.unk10 = 32;
            break;
        case 32:
            D_800ABC00.unk10 = func_80025D04();
            break;
        case 33:
            func_80054E20();
            func_80040780();
            D_800ABC00.unk10 = 34;
            break;
        case 34:
            D_800ABC00.unk10 = func_800408F8();
            break;
        case 35:
            func_80054E20();
            func_800409F8();
            D_800ABC00.unk10 = 36;
            break;
        case 36:
            D_800ABC00.unk10 = func_80040BAC();
            break;
        case 37:
            func_80054E20();
            D_800ABC00.unk16--;
            if (D_800ABC00.unk16 < 0 && !(D_80089A44 & 1)) {
                osSetTime(0);
                D_800ABC00.unk12 = D_800ABC00.unk10 = D_800ABC00.unk14;
            }
            break;
    }
    if (D_800ABC00.unk12 != D_800ABC00.unk10) {
        switch (D_800ABC00.unk10) {
            case 1:
            case 3:
            case 5:
            case 9:
            case 11:
            case 13:
            case 15:
            case 17:
            case 18:
            case 19:
            case 21:
            case 23:
            case 25:
            case 27:
            case 29:
            case 31:
                D_800ABC00.unk14 = D_800ABC00.unk10;
                D_800ABC00.unk16 = 4;
                D_800ABC00.unk10 = 37;
                func_80001D14();
                break;
        }
    }
}

void func_80055368(void *arg0) {
    s16 i;
    OSMesg msg;

    func_80053BA8();
    func_800533D0();
    func_80054D20();
    func_8000E298(2);
    D_800ABC00.unk0 = 0;
    D_800ABC00.unk17 = 0;
    D_800ABC00.unk1D = 1;
    func_8003EC80();
    func_80053568();
    func_80053A8C();
    func_80040480(0, 0x1105);
    if (osResetType != 0) {
        D_800ABC20 = (u8 *)osAppNMIBuffer;
        (*D_800ABC20)++;
        for (i = 0; i < *D_800ABC20; i++) {
            func_800406E8(0, 1);
        }
    }
    D_800ABC00.unk10 = 0;
    func_800531A4(&D_800ABAE0, 1, 0);
    while (1) {
        osRecvMesg(&D_800ABBE4, &msg, OS_MESG_BLOCK);
        if (D_800A9A20.unk267) {
            func_800524E0(1.0f);
            continue;
        }
        if (D_800A9A20.unk268) {
            continue;
        }
        func_800406E8(0, 1);
        switch ((s32)msg) {
            case 0:
                func_80000CBC();
                func_800011A0();
                func_80001548();
                func_80001790();
                func_80001B34();
                if (func_80021B08(D_800ABC00.unk0) != 0) {
                    if (D_80089A4B) {
                        func_8000DFF0();
                    }
                    func_8001F0F8(0, 0xF801F801);
                    func_80054E5C();
                    func_8001F0F8(0, 0x10001);
                    D_800ABC00.unk0++;
                    func_80053AC4();
                    func_80021DEC();
                }
                break;
            case 3:
                break;
        }
    }
}


void func_80055594(void) {
    osCreateThread(&D_800AB930, 2, func_80055368, NULL, &D_800B47B0, 0xA);
    osStartThread(&D_800AB930);
}

void func_800555E8(s32 arg0) {
    while (1) {
        osViBlack(0);
    }
}

void func_80055630(u32 arg0, char *arg1, struct S_547E0_5630 *arg2, s16 arg3) {
    s32 first = 1;
    s16 x;

    sprintf(D_8009E430, "%s x%08x", arg1, arg0);
    func_8001C72C(0x10, arg3, D_8009E430);
    x = 0x10;
    arg3 += 8;
    while (arg2->unk0 != 0) {
        if ((arg2->unk0 & arg0) == arg2->unk4) {
            sprintf(D_8009E430, "%c%s", first ? ' ' : ',', arg2->unk8);
            func_8001C72C(x, arg3, D_8009E430);
            x += strlen(D_8009E430) * 7;
            if (first) {
                first = 0;
            }
        }
        arg2++;
    }
}

void func_80055780(OSThread *arg0) {
    __OSThreadContext *ctx = &arg0->context;

    if (func_80021B08(D_800ABC00.unk0)) {
        func_80020AB4(0x10001);
        func_80021D04(0);
        func_800211BC();
        func_80021338(1);
        func_8001C564();
        sprintf(D_8009E430, "thread   %d", arg0->id);
        func_8001C72C(0x10, 0x10, D_8009E430);
        sprintf(D_8009E430, "epc      x%08x", ctx->pc);
        func_8001C72C(0x10, 0x18, D_8009E430);
        sprintf(D_8009E430, "badvaddr x%08x", ctx->badvaddr);
        func_8001C72C(0xA0, 0x18, D_8009E430);
        func_80055630(ctx->cause, "cause   ", D_80080250, 0x20);
        func_80055630(ctx->sr, "sr      ", D_800803A0, 0x30);
        func_80055630(ctx->fpcsr, "fpcsr   ", D_80080514, 0x40);
        sprintf(D_8009E430, "v0 x%016llx v1 x%016llx", ctx->v0, ctx->v1);
        func_8001C72C(0x10, 0x58, D_8009E430);
        sprintf(D_8009E430, "at x%016llx a0 x%016llx", ctx->at, ctx->a0);
        func_8001C72C(0x10, 0x60, D_8009E430);
        sprintf(D_8009E430, "a1 x%016llx a2 x%016llx", ctx->a1, ctx->a2);
        func_8001C72C(0x10, 0x68, D_8009E430);
        sprintf(D_8009E430, "a3 x%016llx t0 x%016llx", ctx->a3, ctx->t0);
        func_8001C72C(0x10, 0x70, D_8009E430);
        sprintf(D_8009E430, "t1 x%016llx t2 x%016llx", ctx->t1, ctx->t2);
        func_8001C72C(0x10, 0x78, D_8009E430);
        sprintf(D_8009E430, "t3 x%016llx t4 x%016llx", ctx->t3, ctx->t4);
        func_8001C72C(0x10, 0x80, D_8009E430);
        sprintf(D_8009E430, "t5 x%016llx t6 x%016llx", ctx->t5, ctx->t6);
        func_8001C72C(0x10, 0x88, D_8009E430);
        sprintf(D_8009E430, "t7 x%016llx t8 x%016llx", ctx->t7, ctx->t8);
        func_8001C72C(0x10, 0x90, D_8009E430);
        sprintf(D_8009E430, "t9 x%016llx s0 x%016llx", ctx->t9, ctx->s0);
        func_8001C72C(0x10, 0x98, D_8009E430);
        sprintf(D_8009E430, "s1 x%016llx s2 x%016llx", ctx->s1, ctx->s2);
        func_8001C72C(0x10, 0xA0, D_8009E430);
        sprintf(D_8009E430, "s3 x%016llx s4 x%016llx", ctx->s3, ctx->s4);
        func_8001C72C(0x10, 0xA8, D_8009E430);
        sprintf(D_8009E430, "s5 x%016llx s6 x%016llx", ctx->s5, ctx->s6);
        func_8001C72C(0x10, 0xB0, D_8009E430);
        sprintf(D_8009E430, "s7 x%016llx s8 x%016llx", ctx->s7, ctx->s8);
        func_8001C72C(0x10, 0xB8, D_8009E430);
        sprintf(D_8009E430, "gp x%016llx sp x%016llx", ctx->gp, ctx->sp);
        func_8001C72C(0x10, 0xC0, D_8009E430);
        sprintf(D_8009E430, "ra x%016llx", ctx->ra);
        func_8001C72C(0x10, 0xC8, D_8009E430);
        D_800ABC00.unk0++;
        func_80021DEC();
    }
}
