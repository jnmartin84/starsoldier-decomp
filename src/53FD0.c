#include "common.h"

struct S_D_800ABC00 {
    /* 0x000 */ char pad0[4];
    /* 0x004 */ s32 unk4;                           /* inferred */
    /* 0x008 */ s32 unk8;                           /* inferred */
    /* 0x00C */ s32 unkC;                           /* inferred */
    /* 0x010 */ char pad10[8];                      /* maybe part of unkC[3]s32 */
    /* 0x018 */ s8 unk18;                           /* inferred */
    /* 0x019 */ s8 unk19;                           /* inferred */
    /* 0x01A */ char pad1A[0x7E6];                  /* maybe part of unk19[0x7E7]s32 */
};                                                  /* size = 0x800 */
/* A loaded ROM file (0x10 bytes, 0x80 of them at D_800AA120): its ROM range, the buffer and
 * a reference count. */
struct S_53FD0_1 {
    /* 0x0 */ u32 unk0;
    /* 0x4 */ u32 unk4;
    /* 0x8 */ void *unk8;
    /* 0xC */ u8 unkC;
};
/* A deferred free (8 bytes, 0x200 of them at D_800AA920): the buffer and a frame count, -1
 * when the slot is free. */
struct S_53FD0_2 {
    /* 0x0 */ void *unk0;
    /* 0x4 */ s8 unk4;
};
s32 memcpy(s32 *, s32 *, s32);
extern struct S_D_800ABC00 D_800ABC00;
s32 func_8005E100(s32, s32 *, s32 *, s32);
void func_80053748(u8 *src, u8 *dst, s32 arg2);
void *func_8005359C(u32 arg0, u32 arg1);
void func_80053B44(void *arg0);
s32 func_8005CCD0(void *, u32);
s32 func_8005E480();
u32 __osSetFpcCsr(u32);
void func_800533D0(void);
void func_80053430(void);
void func_80053470(void);
void func_800534D4(void *arg0, void *arg1, u32 arg2, s32 arg3, OSIoMesg *arg4, OSMesgQueue *arg5, u8 arg6);
void func_80053BA8(void);


/* A score entry (0xC bytes, src/23060.c's S_D_800A0554): score, hits, ship, name, rank, cursor. */
struct S_53FD0_3 {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ u8 unk6;
    /* 0x7 */ char unk7[3];
    /* 0xA */ u8 unkA;
    /* 0xB */ u8 unkB;
};
/* The mode names and rank suffixes (read by src/23060.c, 445B0 and 4FFE0). */
char *D_8007FFE0[5] = { "2 MINUTES", "5 MINUTES", "BEGINNER", "REGULAR", "MASTER" };
char *D_8007FFF4[5] = { "ST", "ND", "RD", "TH", "TH" };
/* The default score tables func_800533D0 copies into D_800A9CA0 and D_800A9DD0, and the
 * default name. */
struct S_53FD0_3 D_80080008[25] = {
    { 1000000, 100, 0, "STA", 0, 0 },
    { 900000, 90, 1, "RSO", 0, 0 },
    { 800000, 80, 2, "LDI", 0, 0 },
    { 700000, 70, 0, "ERV", 0, 0 },
    { 600000, 60, 1, "ANI", 0, 0 },
    { 1000000, 100, 2, "SHI", 0, 0 },
    { 900000, 90, 0, "NGE", 0, 0 },
    { 800000, 80, 1, "ART", 0, 0 },
    { 700000, 70, 2, "H.I", 0, 0 },
    { 600000, 60, 0, "TWA", 0, 0 },
    { 10000000, 300, 1, "SWE", 0, 0 },
    { 9000000, 200, 2, "LLC", 0, 0 },
    { 8000000, 100, 0, "ONS", 0, 0 },
    { 7000000, 90, 1, "IDE", 0, 0 },
    { 6000000, 80, 2, "RAT", 0, 0 },
    { 15000000, 400, 0, "EIN", 0, 0 },
    { 14000000, 300, 1, "SUC", 0, 0 },
    { 13000000, 200, 2, "HAP", 0, 0 },
    { 12000000, 100, 0, "LAC", 0, 0 },
    { 11000000, 90, 1, "E.Y", 0, 0 },
    { 20000000, 500, 2, "OUA", 0, 0 },
    { 19000000, 400, 0, "RET", 0, 0 },
    { 18000000, 300, 1, "ERR", 0, 0 },
    { 17000000, 200, 2, "IFI", 0, 0 },
    { 16000000, 100, 0, "C..", 0, 0 },
};
struct S_53FD0_3 D_80080134[15] = {
    { 1000000, 100, 0, "STA", 0, 0 },
    { 1000000, 100, 5, "RSO", 0, 0 },
    { 1000000, 100, 10, "LDI", 0, 0 },
    { 2000000, 100, 12, "ERV", 0, 0 },
    { 2000000, 100, 1, "ANI", 0, 0 },
    { 2000000, 100, 6, "SHI", 0, 0 },
    { 3000000, 100, 8, "NGE", 0, 0 },
    { 3000000, 100, 13, "ART", 0, 0 },
    { 3000000, 100, 2, "H..", 0, 0 },
    { 4000000, 100, 4, "..Y", 0, 0 },
    { 4000000, 100, 9, "OUA", 0, 0 },
    { 4000000, 100, 14, "RET", 0, 0 },
    { 5000000, 100, 0, "ERR", 0, 0 },
    { 5000000, 100, 5, "IFI", 0, 0 },
    { 5000000, 100, 10, "C..", 0, 0 },
};
u8 D_800801E8[3] = { 0, 0, 0 };
struct S_53FD0_3 D_800A9CA0[25];
struct S_53FD0_3 D_800A9DD0[15];
u8 D_800A9E84[3];
u8 D_800A9E88[8]; /* no code names it */
OSMesg D_800A9E90[0x80];
OSMesgQueue D_800AA090;
void *D_800AA0A8;
OSMesgQueue D_800AA0B0;
OSIoMesg D_800AA0C8;
void *D_800AA0E0;
void *D_800AA0E4;
OSMesgQueue D_800AA0E8;
OSIoMesg D_800AA100; /* no code names it */
u32 D_800AA118;
struct S_53FD0_1 D_800AA120[0x80];
struct S_53FD0_2 D_800AA920[0x200];

void func_800533D0(void) {
    memcpy(&D_800A9CA0, &D_80080008, 0x12C);
    memcpy(&D_800A9DD0, &D_80080134, 0xB4);
    memcpy(&D_800A9E84, &D_800801E8, 3);
}



void func_80053430(void) {
    D_800ABC00.unk18 = 0;
    D_800ABC00.unk19 = 0;
    D_800ABC00.unk4 = 0;
    D_800ABC00.unk8 = 0;
    D_800ABC00.unkC = 0;
    func_800533D0();
    func_8000E298(1);
}


void func_80053470(void) {
    func_8005E100(0x96, &D_800AA090, &D_800A9E90, 0x80);
    osCreateMesgQueue(&D_800AA0B0, &D_800AA0A8, 1);
    osCreateMesgQueue(&D_800AA0E8, &D_800AA0E4, 1);
}


void func_800534D4(void *arg0, void *arg1, u32 arg2, s32 arg3, OSIoMesg *arg4, OSMesgQueue *arg5, u8 arg6) {
    osWritebackDCache(arg1, arg2);
    osPiStartDma(arg4, arg3, 0, (u32) arg0, arg1, arg2, arg5);
    if (arg6 != 0) {
        osRecvMesg(arg5, &D_800AA0E0, 1);
    }
    func_8005CCD0(arg1, arg2);
    osInvalICache(arg1, arg2);
}

void func_80053568(void) {
    s16 i;

    for (i = 0; i < 0x80; i++) {
        D_800AA120[i].unkC = 0;
    }
}

void *func_8005359C(u32 arg0, u32 arg1) {
    struct S_53FD0_1 *p;
    s16 i;

    p = D_800AA120;
    for (i = 0; i < 0x80; i++, p++) {
        if (p->unkC != 0 && p->unk0 == arg0 && p->unk4 == arg1) {
            p->unkC++;
            return p->unk8;
        }
    }
    return NULL;
}

void *func_800535FC(u32 arg0, u32 arg1) {
    void *r;
    u32 size;
    struct S_53FD0_1 *p;
    s16 i;

    if ((r = func_8005359C(arg0, arg1)) != NULL) {
        return r;
    }
    p = D_800AA120;
    for (i = 0; i < 0x80; i++, p++) {
        if (p->unkC == 0) {
            p->unk4 = arg1;
            p->unkC++;
            p->unk0 = arg0;
            size = arg1 - arg0;
            D_800AA118 = size;
            p->unk8 = func_8003ECB4(D_800AA118);
            func_800534D4((void *) arg0, p->unk8, D_800AA118, 0, &D_800AA0C8, &D_800AA0B0, 1);
            return p->unk8;
        }
    }
    return NULL;
}

void func_800536D8(void *arg0) {
    struct S_53FD0_1 *p;
    s16 i;

    p = D_800AA120;
    for (i = 0; i < 0x80; i++, p++) {
        if (p->unkC != 0 && p->unk8 == arg0) {
            if (--p->unkC == 0) {
                func_80053B44(p->unk8);
            }
            return;
        }
    }
}

void func_80053748(u8 *src, u8 *dst, s32 arg2) {
    u32 total;
    u32 count;
    s16 tblC[0x100];
    s16 tblB[0x100];
    s16 tblA[0x100];
    s16 stack[0x100];
    s16 i;
    s16 n;
    s16 c;
    u8 k;

    total = (src[0] & 0xFF) << 24;
    total |= (src[1] & 0xFF) << 16;
    total |= (src[2] & 0xFF) << 8;
    total |= src[3] & 0xFF;
    src += 4;
    count = 0;
    while (total != count) {
        for (i = 0; i < 0x100; i++) {
            tblC[i] = -1;
        }
        n = *src++;
        for (i = 0; i < n; i++) {
            k = src[0];
            tblC[k] = k;
            tblB[k] = src[1];
            tblA[k] = src[2];
            src += 3;
        }
        n = (src[0] & 0xFF) << 8;
        n |= src[1] & 0xFF;
        src += 2;
        i = 0;
        for (;;) {
            if (i != 0) {
                c = stack[--i];
            } else {
                if (n-- == 0) {
                    break;
                }
                c = *src++;
            }
            if (tblC[c] != c) {
                *dst++ = c;
                count++;
            } else {
                stack[i++] = tblA[c];
                stack[i++] = tblB[c];
            }
        }
    }
}

void *func_80053904(arg0, arg1) u32 arg0; u32 arg1; {
    void *r;
    struct S_53FD0_1 *p;
    s16 i;
    u8 *hdr;
    s32 size;
    u8 *buf;

    if ((r = func_8005359C(arg0, arg1)) != NULL) {
        return r;
    }
    p = D_800AA120;
    for (i = 0; i < 0x80; i++, p++) {
        if (p->unkC == 0) {
            p->unk0 = arg0;
            p->unk4 = arg1;
            p->unkC++;
            D_800AA118 = 4;
            hdr = func_8003ECB4(D_800AA118);
            func_800534D4((void *) arg0, hdr, D_800AA118, 0, &D_800AA0C8, &D_800AA0B0, 1);
            size = (hdr[0] & 0xFF) << 24;
            size |= (hdr[1] & 0xFF) << 16;
            size |= (hdr[2] & 0xFF) << 8;
            size |= hdr[3] & 0xFF;
            func_8003EE20(hdr);
            p->unk8 = func_8003ECB4(size);
            D_800AA118 = arg1 - arg0;
            buf = func_8003ECB4(D_800AA118);
            func_800534D4((void *) arg0, buf, D_800AA118, 0, &D_800AA0C8, &D_800AA0B0, 1);
            func_80053748(buf, p->unk8, size);
            func_8003EE20(buf);
            return p->unk8;
        }
    }
    return NULL;
}

void func_80053A8C(void) {
    struct S_53FD0_2 *p;
    s16 i;

    p = D_800AA920;
    for (i = 0; i < 0x200; i++, p++) {
        p->unk0 = NULL;
        p->unk4 = -1;
    }
}

void func_80053AC4(void) {
    struct S_53FD0_2 *p;
    s16 i;

    p = D_800AA920;
    for (i = 0; i < 0x200; i++, p++) {
        if (p->unk4 != -1) {
            p->unk4--;
            if (p->unk4 < 0) {
                func_8003EE20(p->unk0);
                p->unk4 = -1;
                p->unk0 = NULL;
            }
        }
    }
}

void func_80053B44(void *arg0) {
    struct S_53FD0_2 *p;
    s16 i;

    p = D_800AA920;
    for (i = 0; i < 0x200; i++, p++) {
        if (p->unk4 == -1) {
            p->unk0 = arg0;
            p->unk4 = 3;
            return;
        }
    }
    func_800555E8(8);
}


void func_80053BA8(void) {
    __osSetFpcCsr(func_8005E480() & ~0xF80);
}
