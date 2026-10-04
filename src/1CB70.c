#include "common.h"

/* A music channel (8 bytes, four at D_8009E410): the playing sequence (an emitter object for
 * channels 0-2, a song number for channel 3) and its age. */
struct S_1CB70_1 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ f32 unk4;
};
/* (the emitter a channel points to) */
struct S_1CB70_3 {
    /* 0x00 */ Vec3 unk0;
    /* 0x0C */ char padC[4];
    /* 0x10 */ Vec3 unk10;
};
/* A stage's music description (0x14 bytes). */
struct S_1CB70_2 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
};
struct S_D_800A94B0 {
    /* 0x00 */ char pad0[0x4C];
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ u16 unk4E;
};
extern struct S_1CB70_1 D_8009E410[4];
extern struct S_1CB70_2 D_80074CB0[];
extern struct S_D_800A94B0 D_800A94B0;
extern Vec3 D_8009F6A0;
extern Vec3 D_8009F6AC;
extern Vec3 D_800A35C4;
s32 func_80000858(void);


void func_8001C248(void);

void func_8001BF70(s16 arg0) {
    struct S_1CB70_2 *d;
    struct S_1CB70_1 *p;
    s16 i;

    d = &D_80074CB0[arg0];
    p = D_8009E410;
    for (i = 0; i < 4; i++, p++) {
        switch (i) {
        case 0:
            if ((p->unk0 = d->unk0) != 0) {
                D_800A94B0.unk4C |= 2;
                p->unk4 = 0.0f;
                if (d->unkE & 1) {
                    ((struct S_1CB70_3 *) p->unk0)->unk0 = D_8009F6A0;
                    ((struct S_1CB70_3 *) p->unk0)->unk10 = D_8009F6A0;
                }
            }
            break;
        case 1:
            if ((p->unk0 = d->unk4) != 0) {
                D_800A94B0.unk4C |= 4;
                p->unk4 = 0.0f;
                if (d->unkE & 2) {
                    ((struct S_1CB70_3 *) p->unk0)->unk0 = D_8009F6AC;
                    ((struct S_1CB70_3 *) p->unk0)->unk10 = D_8009F6AC;
                }
            }
            break;
        case 2:
            if ((p->unk0 = d->unk8) != 0) {
                D_800A94B0.unk4C |= 0x10;
                p->unk4 = 0.0f;
                if (d->unkE & 4) {
                    ((struct S_1CB70_3 *) p->unk0)->unk0 = D_800A35C4;
                    ((struct S_1CB70_3 *) p->unk0)->unk10 = D_800A35C4;
                }
            }
            break;
        case 3:
            if (d->unkC != -1) {
                D_800A94B0.unk4C |= 8;
                p->unk0 = d->unkC;
                p->unk4 = 0.0f;
                func_800004EC(d->unkC);
            }
            break;
        }
    }
    func_80021888(d->unk10, d->unk11, d->unk12);
}

void func_8001C1E8(void) {
    struct S_1CB70_1 *p;
    s16 i;

    p = D_8009E410;
    for (i = 0; i < 4; i++, p++) {
        if (i == 3) {
            p->unk0 = -1;
        } else {
            p->unk0 = 0;
        }
    }
    func_80000680();
}


void func_8001C248(void) {
    func_80000734();
}

void func_8001C268(void) {
    struct S_1CB70_1 *p;
    s16 i;

    p = D_8009E410;
    for (i = 0; i < 4; i++, p++) {
        if ((D_800A94B0.unk4E & 0x200) && (D_800A94B0.unk4E & 0x10)) {
            p->unk4 = 10000.0f;
        }
        switch (i) {
        case 0:
            if ((struct S_D750_1 *) p->unk0 != NULL && 1 == func_8000CE14((struct S_D750_1 *) p->unk0, &D_8009F6A0, p->unk4)) {
                p->unk0 = 0;
                D_800A94B0.unk4C &= ~2;
            }
            break;
        case 1:
            if ((struct S_D750_1 *) p->unk0 != NULL && 1 == func_8000CE14((struct S_D750_1 *) p->unk0, &D_8009F6AC, p->unk4)) {
                p->unk0 = 0;
                D_800A94B0.unk4C &= ~4;
            }
            break;
        case 2:
            if ((struct S_D750_1 *) p->unk0 != NULL && 1 == func_8000CE14((struct S_D750_1 *) p->unk0, &D_800A35C4, p->unk4)) {
                p->unk0 = 0;
                D_800A94B0.unk4C &= ~0x10;
            }
            break;
        case 3:
            if (p->unk0 >= 0 && func_80000858() == 0) {
                p->unk0 = -1;
                D_800A94B0.unk4C &= ~8;
            }
            break;
        }
        p->unk4 += 2.0f;
    }
    func_80021740();
}
