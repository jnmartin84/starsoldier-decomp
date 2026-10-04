#include "common.h"

/* An effect object (0xAC bytes; D_800A0C30 holds an array of them at 0x70C). */
struct S_3D010_0 {
    /* 0x00 */ char pad0[0x14];
    /* 0x14 */ void *unk14;
    /* 0x18 */ char pad18[0x10];
    /* 0x28 */ f32 unk28[4][4];
    /* 0x68 */ Vec3 unk68;
    /* 0x74 */ Vec3 unk74;
    /* 0x80 */ char pad80[0xC];
    /* 0x8C */ Vec3 unk8C;
    /* 0x98 */ char pad98[0x4];
    /* 0x9C */ f32 unk9C;
    /* 0xA0 */ char padA0[0x4];
    /* 0xA4 */ f32 unkA4;
    /* 0xA8 */ u8 unkA8;
    /* 0xA9 */ char padA9[0x3];
};                                                  /* size = 0xAC */
/* A data entry (D_80076640, 0x14 bytes): two ROM addresses for func_80053904. */
struct S_3D010_6640 {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void *unk4;
    /* 0x08 */ char pad8[0xB];
    /* 0x13 */ u8 unk13;
};                                                  /* size = 0x14 */
struct S_D_800A0C30 {
    /* 0x000 */ char pad0[0x8];
    /* 0x008 */ void *unk8;
    /* 0x00C */ char padC[0x7C];
    /* 0x088 */ Vec3 unk88;
    /* 0x094 */ char pad94[0x74];
    /* 0x108 */ Vec3 unk108;
    /* 0x114 */ char pad114[0xBC];
    /* 0x1D0 */ f32 unk1D0;
    /* 0x1D4 */ char pad1D4[0x538];
    /* 0x70C */ struct S_3D010_0 unk70C[1];
};
extern struct S_D_800A0C30 D_800A0C30;
s32 func_80055FE0(s32 *);
s32 func_80056030(s32 *, s32, s32 *);
extern s32 D_8009F674;
extern s32 D_8009F868;
void func_8003DA38(struct S_3D010_0 *arg0);
void func_8003E1CC(s32 arg0);
extern struct S_3D010_6640 D_80076640[];
void *func_80053904(void *, void *);
s32 func_8003AA70(s8);

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C410.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C51C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C6BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003C8C8.s")

void func_8003D8D0(u8 arg0) {
    D_800A0C30.unk8 = func_80053904(D_80076640[arg0].unk0, D_80076640[arg0].unk4);
}

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003D918.s")



void func_8003DA38(struct S_3D010_0 *arg0) {
    arg0->unk68.x += arg0->unk74.x * D_800A0C30.unk1D0;
    arg0->unk68.y += arg0->unk74.y * D_800A0C30.unk1D0;
    arg0->unk68.z += arg0->unk74.z * D_800A0C30.unk1D0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003DA8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003DFF4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E110.s")


void func_8003E1CC(s32 arg0) {
    func_80055FE0(&D_8009F868);
    func_80056030(&D_8009F868, arg0 + 0x28, &D_8009F868);
    func_80056030(&D_8009F868, D_8009F674 + 0xE060, &D_8009F868);
    func_80023598(arg0);
}

void func_8003E234(u8 arg0, f32 arg1, f32 arg2) {
    D_800A0C30.unk70C[arg0].unk74.y = arg1;
    D_800A0C30.unk70C[arg0].unk9C = arg2;
}

void func_8003E278(u8 arg0, u8 arg1, Vec3 *arg2) {
    struct S_3D010_0 *p;
    struct S_3D010_6640 *e;

    if (D_800A0C30.unk70C[arg0].unk14 != NULL) {
        func_8003AA70(arg0);
    }
    p = &D_800A0C30.unk70C[arg0];
    e = &D_80076640[arg1];
    p->unk14 = func_80053904(e->unk0, e->unk4);
    p->unkA4 = arg1;
    p->unk9C = 0.0f;
    p->unk68 = *arg2;
    p->unk74.z = 0.0f;
    p->unk74.y = 0.0f;
    p->unk74.x = 0.0f;
    p->unkA8 = 1;
}

void func_8003E374(struct S_3D010_0 *arg0) {
    s32 done;

    if (arg0->unk9C != 0.0f) {
        arg0->unk68.y += arg0->unk9C;
        done = 0;
        if (arg0->unk9C < 0.0f) {
            if (arg0->unk68.y <= arg0->unk74.y) {
                done = 1;
            }
        } else {
            if (arg0->unk74.y <= arg0->unk68.y) {
                done = 1;
            }
        }
        if (done) {
            arg0->unk9C = 0.0f;
            arg0->unk68.y = arg0->unk74.y;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/3D010/func_8003E3F8.s")
