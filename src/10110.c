#include "common.h"

/* The controller state: the serial message queue, the pads, the Controller Pak plug pattern,
 * the rumble flags, the Rumble Pak file system, its status and the rumble request. */
struct S_D_800899D0 {
    /* 0x000 */ OSMesgQueue unk0;
    /* 0x018 */ char pad18[0x58];
    /* 0x070 */ u32 unk70;
    /* 0x074 */ char pad74[0x8];
    /* 0x07C */ u8 unk7C;
    /* 0x07D */ u8 unk7D;
    /* 0x07E */ u8 unk7E;
    /* 0x07F */ char pad7F[0x1];
    /* 0x080 */ OSPfs unk80;
};
struct S_D_800ABC00 {
    /* 0x00 */ char pad0[0x1C];
    /* 0x1C */ u8 unk1C;
};
extern struct S_D_800899D0 D_800899D0;
extern struct S_D_800ABC00 D_800ABC00;
/* The rumble state: the Rumble Pak status, a pulse request (active, on, countdown) and a
 * checksummed block. */
struct S_D_80089AB8 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ s8 unk6;
    /* 0x007 */ char pad7[0x1];
    /* 0x008 */ u8 unk8;
    /* 0x009 */ u8 unk9[0x1FF];
};
extern struct S_D_80089AB8 D_80089AB8;
extern u8 D_80089AC0[0x200];
extern u8 D_80089AC1;
void func_8005CCA0(void);
void func_8005CCD0(void *, s32);
void func_8000FAF4(void);
void func_8000F850(void);
u8 func_8000F810(void);
s32 func_8005C3A0(OSPfs *, s32);
s32 func_8005C614(OSMesgQueue *, OSPfs *, s32);
s32 func_8005CAB0(OSMesgQueue *, OSPfs *, s32);
void func_8000F510(OSPfs *arg0);
void func_8000F568(OSPfs *arg0);


void func_8000F510(OSPfs *arg0) {
    if (D_800899D0.unk7D & 1) {
        if (func_8005C3A0(arg0, 1) != 0) {
            D_800899D0.unk7D &= ~1;
            func_8000E298(4);
        }
    }
}

void func_8000F568(OSPfs *arg0) {
    s32 r;

    if (D_800899D0.unk7D & 1) {
        if ((r = func_8005C614(&D_800899D0.unk0, arg0, 0)) != 0) {
            if (r != 4) {
                D_800899D0.unk7D &= ~1;
            }
        } else if ((r = func_8005C3A0(arg0, 0)) != 0) {
            if (r != 4) {
                D_800899D0.unk7D &= ~1;
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F600.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F644.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F75C.s")

u8 func_8000F810(void) {
    u8 *p;
    u8 sum;
    s16 i;

    p = D_80089AB8.unk9;
    sum = 0x18;
    i = 0;
    do {
        sum ^= *p++;
    } while (++i < 0x1FF);
    return sum;
}

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000F850.s")

#pragma GLOBAL_ASM("asm/nonmatchings/10110/func_8000FAF4.s")

void func_8000FDB0(void) {
    if ((D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0)) == 1) {
        func_8005CCA0();
        func_8005CCD0(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        if (osEepromLongRead(&D_800899D0.unk0, 0, D_80089AC0, 0x200) != 0) {
            func_8003EF48(D_80089AC0, 0, 0x200);
        }
        if (D_80089AB8.unk8 != func_8000F810() || D_80089AC1 != 0x18) {
            func_80053430();
        } else {
            func_8000FAF4();
        }
    }
}

void func_8000FE8C(void) {
    if ((D_800899D0.unk7E = osEepromProbe(&D_800899D0.unk0)) == 1) {
        func_8000F850();
        func_8005CCA0();
        func_8005CCD0(D_80089AC0, 0x200);
        osInvalICache(D_80089AC0, 0x200);
        osEepromLongWrite(&D_800899D0.unk0, 0, D_80089AC0, 0x200);
    }
}
