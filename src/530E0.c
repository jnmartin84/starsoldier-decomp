#include "common.h"

/* A graphics task (the scheduler's queue entries). */
struct S_D_800A9C60 {
    /* 0x000 */ struct S_D_800A9C60 *unk0;
    /* 0x004 */ void *unk4;
    /* 0x008 */ OSMesg unk8;
    /* 0x00C */ OSMesgQueue *unkC;
    /* 0x010 */ OSTask unk10;
    /* 0x050 */ s32 unk50;
};
/* A task queue: head and tail. */
struct S_530E0_1 {
    /* 0x000 */ struct S_D_800A9C60 *unk0;
    /* 0x004 */ struct S_D_800A9C60 *unk4;
};
/* A scheduler client (also the type func_80052834 takes, which clears a task queue: its
 * real parameter is struct S_530E0_1 *). */
struct S_530E0_0 {
    /* 0x000 */ struct S_530E0_0 *unk0;
    /* 0x004 */ OSMesg unk4;
    /* 0x008 */ OSMesg unk8[0x3F];
    /* 0x104 */ OSMesgQueue unk104;
    /* 0x11C */ u8 unk11C;
    /* 0x11D */ u8 unk11D;
    /* 0x11E */ u8 unk11E;
};
/* The scheduler (D_800A9C88 and D_800A9C90 follow it). */
struct S_D_800A9A20 {
    /* 0x000 */ OSMesg unk0[0x40];
    /* 0x100 */ OSMesgQueue unk100;
    /* 0x118 */ OSMesg unk118[0x40];
    /* 0x218 */ OSMesgQueue unk218;
    /* 0x230 */ struct S_530E0_1 unk230;
    /* 0x238 */ struct S_530E0_1 unk238;
    /* 0x240 */ struct S_D_800A9C60 *unk240;
    /* 0x244 */ struct S_D_800A9C60 *unk244;
    /* 0x248 */ s32 unk248;
    /* 0x24C */ struct S_530E0_0 *unk24C;
    /* 0x250 */ u64 unk250;
    /* 0x258 */ f32 unk258;
    /* 0x25C */ s32 unk25C;
    /* 0x260 */ s32 unk260;
    /* 0x264 */ u16 unk264;
    /* 0x266 */ s8 unk266;
    /* 0x267 */ u8 unk267;
    /* 0x268 */ u8 unk268;
};
struct S_D_8009F670 {
    /* 0x000 */ char pad0[0x178];
    /* 0x178 */ s16 unk178;
    /* 0x17A */ s16 unk17A;
};
extern struct S_D_800A9C60 *D_800A9C60;
extern struct S_D_8009F670 D_8009F670;
extern s32 D_8007FFD0;
extern OSViMode D_80080980[];
extern u8 D_800A9C88;
void *memcpy(void *, const void *, size_t);
void func_8005DCE0(OSPri);
void func_80052EAC(void *arg0);
extern OSThread *__osGetCurrFaultedThread(void);
extern u8 D_800B87B0[];
s32 func_8005CCA0();
void func_800524E0(f32 arg0);
void func_80052834(struct S_530E0_0 *arg0);
void func_800528BC(void);
void func_800528FC(void);
void func_80052A78(void);
void func_800532B0(struct S_530E0_0 *arg0, s8 arg1);
s32 func_800532BC(s32 arg0);



/* The frame buffers; the fifth (D_8007FFD0) is allocated by func_800532C4. */
void *D_8007FFC0[5] = { (void *) 0x8032EB00, (void *) 0x80354300, (void *) 0x80379B00, (void *) 0x80309300, NULL };
OSThread *D_8007FFD4 = NULL;
OSThread D_800A9870;
struct S_D_800A9A20 D_800A9A20;
u8 D_800A9C90[5];

void func_800524E0(f32 arg0) {
    if (arg0 != D_800A9A20.unk258) {
        D_800A9A20.unk258 = arg0;
        osViSetYScale(D_800A9A20.unk258);
    }
}

void func_80052520(s8 arg0) {
    D_800A9A20.unk264 |= 1;
    D_800A9A20.unk266 = arg0;
    func_800524E0(1.0f);
    osViBlack(1);
}

void func_80052568(u8 arg0) {
    if (osTvType == 2) {
        switch (arg0) {
        case 8:
            arg0 = 0x24;
            break;
        case 9:
            arg0 = 0x25;
            break;
        case 0:
        default:
            arg0 = 0x1C;
            break;
        }
    }
    osViSetMode(&D_80080980[arg0]);
    func_80052520(3);
    osViSetSpecialFeatures(2);
    osViSetSpecialFeatures(8);
    osViSetSpecialFeatures(0x20);
    osViSetSpecialFeatures(0x80);
    osViSetSpecialFeatures(4);
    osViSetSpecialFeatures(0x10);
    osViSetSpecialFeatures(0x40);
}

s16 func_80052628(void *arg0) {
    s16 i;

    for (i = 0; i < 5; i++) {
        if (arg0 == D_8007FFC0[i]) {
            return i;
        }
    }
    return 5;
}

s16 func_80052674(void) {
    s16 i;
    s16 n;
    u8 used[5];

    memcpy(used, D_800A9C90, 5);
    if (D_800A9A20.unk264 & 2) {
        for (i = 3; i < 5; i++) {
            if (D_800A9C90[i] == 0) {
                D_800A9C90[i] = 1;
                return i;
            }
        }
        return -1;
    }
    if (osViGetCurrentFramebuffer() != osViGetNextFramebuffer()) {
        used[func_80052628(osViGetNextFramebuffer())] = 1;
    }
    n = 0;
    for (i = 0; i < 3; i++) {
        if (used[i] != 0) {
            n++;
        }
    }
    if (n < 2) {
        used[func_80052628(osViGetCurrentFramebuffer())] = 1;
    }
    for (i = 0; i < 3; i++) {
        if (used[i] == 0) {
            D_800A9C90[i] = 1;
            return i;
        }
    }
    return -1;
}

void func_800527E0(struct S_D_800A9C60 *arg0) {
    D_800A9C90[func_80052628(arg0->unk4)] = 0;
    if (D_800A9C88 == 0) {
        osSendMesg(arg0->unkC, arg0->unk8, 1);
    }
}


void func_80052834(struct S_530E0_0 *arg0) {
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
}

void func_80052840(struct S_530E0_1 *arg0, struct S_D_800A9C60 *arg1) {
    arg1->unk0 = NULL;
    if (arg0->unk4 != NULL) {
        arg0->unk4->unk0 = arg1;
    } else {
        arg0->unk0 = arg1;
    }
    arg0->unk4 = arg1;
}

void func_80052864(struct S_530E0_1 *arg0, struct S_D_800A9C60 *arg1) {
    arg1->unk0 = arg0->unk0;
    arg0->unk0 = arg1;
    if (arg0->unk4 == NULL) {
        arg0->unk4 = arg1;
    }
}

struct S_D_800A9C60 *func_80052888(struct S_530E0_1 *arg0) {
    struct S_D_800A9C60 *t;

    if (arg0->unk0 == NULL) {
        return NULL;
    }
    t = arg0->unk0;
    arg0->unk0 = t->unk0;
    if (arg0->unk0 == NULL) {
        arg0->unk4 = NULL;
    }
    return t;
}



void func_800528BC(void) {
    s32 temp_v1;

    if (D_800A9C60 != NULL) {
        temp_v1 = D_800A9C60->unk50;
        if (!(temp_v1 & 8)) {
            D_800A9C60->unk50 = temp_v1 | 0x10;
            osSpTaskYield();
        }
    }
}



void func_800528FC(void) {
    if (D_800A9C60->unk50 & 8) {
        func_8001F0F8(1, 0x07FF07FF);
    } else {
        func_8001F0F8(1, 0x3F003F);
        func_8001F0F8(2, 0x07C107C1);
    }
    func_8005CCA0();
    osSpTaskLoad(&D_800A9C60->unk10);
    osSpTaskStartGo(&D_800A9C60->unk10);
}

void func_8005298C(void) {
    s32 run;

    if (D_800A9A20.unk240 == NULL) {
        if (D_800A9A20.unk238.unk0 != NULL) {
            D_800A9A20.unk240 = func_80052888(&D_800A9A20.unk238);
            func_800528FC();
        } else if (D_800A9A20.unk230.unk0 != NULL) {
            D_800A9A20.unk240 = D_800A9A20.unk244 = func_80052888(&D_800A9A20.unk230);
            func_800528FC();
        }
        if (D_800A9A20.unk240 == NULL && D_800A9A20.unk244 == NULL) {
            run = 1;
        } else if ((u32) (D_800A9A20.unk25C - D_800A9A20.unk260) >= 5) {
            run = 1;
        } else {
            run = 0;
        }
        if (run) {
            D_800A9A20.unk260 = D_800A9A20.unk25C;
            func_8001F268(0);
            func_8001F268(1);
            func_8001F268(2);
        }
    }
}



void func_80052A78(void) {
    if (D_800A9A20.unk264 & 1) {
        D_800A9A20.unk266 -= 1;
        if (D_800A9A20.unk266 <= 0) {
            osViBlack(0U);
            D_800A9A20.unk266 = 0;
            D_800A9A20.unk264 &= 0xFFFE;
        }
    }
}

void func_80052AE0(struct S_D_800A9C60 *arg0) {
    if (arg0->unk50 & 0x80) {
        func_80052A78();
        osViSwapBuffer(arg0->unk4);
    }
    if (arg0->unk50 & 0x40) {
        func_800527E0(arg0);
    }
}

void func_80052B3C(struct S_D_800A9C60 *arg0) {
    s32 flags;

    flags = arg0->unk50;
    switch (flags & 0xC) {
    case 4:
        if ((flags & 0x300) == 0x300) {
            func_80052AE0(arg0);
            D_800A9A20.unk240 = D_800A9A20.unk244 = NULL;
            func_8005298C();
        }
        break;
    case 8:
        if ((flags & 0x100) == 0x100) {
            osSendMesg(arg0->unkC, arg0->unk8, 1);
            D_800A9A20.unk240 = NULL;
            func_8005298C();
        }
        break;
    }
}

void func_80052BD8(void) {
    struct S_530E0_0 *c;
    s16 i;
    s16 n;
    struct S_D_800A9C60 *t;

    if (D_800A9A20.unk25C & 1) {
        for (c = D_800A9A20.unk24C; c != NULL; c = c->unk0) {
            if (c->unk11D && c->unk11E) {
                osSendMesg(&c->unk104, NULL, OS_MESG_NOBLOCK);
            }
        }
    } else {
        func_8001F1E0(0, 0x10001);
        func_8001F1E0(1, 0x10001);
        func_8001F1E0(2, 0x10001);
        while (osRecvMesg(&D_800A9A20.unk218, (OSMesg *) &t, OS_MESG_NOBLOCK) != -1) {
            if (t->unk50 & 8) {
                func_80052840(&D_800A9A20.unk238, t);
            } else {
                func_80052840(&D_800A9A20.unk230, t);
            }
        }
        func_800528BC();
        func_8005298C();
        for (c = D_800A9A20.unk24C; c != NULL; c = c->unk0) {
            if ((!(D_800A9A20.unk264 & 4) || c->unk11C == 0) && c->unk11E) {
                osSendMesg(&c->unk104, NULL, OS_MESG_NOBLOCK);
            }
        }
        i = 0;
        n = 0;
        if (D_800A9A20.unk264 & 4) {
            for (; i < 5; i++) {
                if (D_800A9C90[i] == 0) {
                    n++;
                }
            }
            if (n == 5) {
                D_800A9A20.unk264 &= ~4;
            }
        }
    }
}

void func_80052DB8(void) {
    func_8001F0F8(1, 0x10001);
    if ((D_800A9A20.unk240->unk50 & 0x10) && osSpTaskYielded(&D_800A9A20.unk240->unk10) == 1) {
        D_800A9A20.unk240->unk50 |= 0x20;
        func_80052864(&D_800A9A20.unk230, D_800A9A20.unk240);
        D_800A9A20.unk240 = NULL;
        func_8005298C();
        return;
    }
    D_800A9A20.unk240->unk50 |= 0x100;
    func_80052B3C(D_800A9A20.unk240);
}

void func_80052E64(void) {
    func_8001F0F8(2, 0x10001);
    D_800A9A20.unk244->unk50 |= 0x200;
    func_80052B3C(D_800A9A20.unk244);
}

void func_80052EAC(void *arg0) {
    OSMesg msg;

    func_80053BA8();
    func_8001C460();
    func_8001F0A0();
    func_80021AAC();
    func_80001D8C();
    func_8000DD68();
    func_80055594();
    while (TRUE) {
        osRecvMesg(&D_800A9A20.unk100, &msg, OS_MESG_BLOCK);
        switch ((s32) msg) {
        case 0:
            D_800A9A20.unk250 = osGetTime();
            D_800A9A20.unk25C++;
            func_80052BD8();
            if (D_800A9A20.unk267 == 0 && D_800A9A20.unk268 != 0 && D_8007FFD4 != NULL && !(D_800A9A20.unk25C & 3)) {
                func_80055780(D_8007FFD4);
            }
            break;
        case 1:
            func_80052DB8();
            break;
        case 2:
            func_80052E64();
            break;
        case 4:
            D_800A9A20.unk267 = 1;
            break;
        case 5:
            D_800A9A20.unk268 = 1;
            D_8007FFD4 = __osGetCurrFaultedThread();
            break;
        }
    }
}

void func_80053020(s32 arg0, u8 arg1) {
    s16 i;

    D_8007FFD4 = NULL;
    D_800A9A20.unk240 = NULL;
    D_800A9A20.unk244 = NULL;
    D_800A9A20.unk24C = NULL;
    D_800A9A20.unk248 = 0;
    D_800A9A20.unk25C = 0;
    D_800A9A20.unk260 = 0;
    D_800A9A20.unk264 = 0;
    D_800A9A20.unk267 = 0;
    D_800A9A20.unk268 = 0;
    D_800A9A20.unk258 = 1.0f;
    func_80052520(3);
    func_80052834(&D_800A9A20.unk230);
    func_80052834(&D_800A9A20.unk238);
    for (i = 0; i < 5; i++) {
        D_800A9C90[i] = 0;
    }
    osCreateMesgQueue(&D_800A9A20.unk100, D_800A9A20.unk0, 0x40);
    osCreateMesgQueue(&D_800A9A20.unk218, D_800A9A20.unk118, 0x40);
    func_8005DCE0(0xFE);
    func_80052568(arg1);
    osSetEventMesg(OS_EVENT_SP, &D_800A9A20.unk100, (OSMesg) 1);
    osSetEventMesg(OS_EVENT_DP, &D_800A9A20.unk100, (OSMesg) 2);
    osSetEventMesg(OS_EVENT_PRENMI, &D_800A9A20.unk100, (OSMesg) 4);
    osViSetEvent(&D_800A9A20.unk100, NULL, 1);
    osCreateThread(&D_800A9870, 5, func_80052EAC, NULL, D_800B87B0, 0xD);
    if (arg0 == 0) {
        osStartThread(&D_800A9870);
    }
}

void func_800531A4(struct S_530E0_0 *arg0, u8 arg1, u8 arg2) {
    OSIntMask mask;

    mask = osSetIntMask(1);
    arg0->unk11E = 1;
    arg0->unk11C = arg1;
    arg0->unk11D = arg2;
    arg0->unk0 = D_800A9A20.unk24C;
    D_800A9A20.unk24C = arg0;
    osCreateMesgQueue(&arg0->unk104, &arg0->unk4, 0x40);
    osSetIntMask(mask);
}

void func_80053220(struct S_530E0_0 *arg0) {
    struct S_530E0_0 *p;
    struct S_530E0_0 *prev;
    OSIntMask mask;

    p = D_800A9A20.unk24C;
    prev = NULL;
    mask = osSetIntMask(1);
    while (p != NULL) {
        if (arg0 == p) {
            if (prev != NULL) {
                prev->unk0 = arg0->unk0;
            } else {
                D_800A9A20.unk24C = arg0->unk0;
            }
            break;
        }
        prev = p;
        p = p->unk0;
    }
    osSetIntMask(mask);
}


void func_800532B0(struct S_530E0_0 *arg0, s8 arg1) {
    arg0->unk11E = arg1;
}

s32 func_800532BC(s32 arg0) {
    return arg0 + 0x218;
}

void func_800532C4(u8 arg0) {
    D_8009F670.unk178 = 640;
    D_8009F670.unk17A = 480;
    D_800A9A20.unk264 |= 6;
    if (arg0) {
        func_80052568(8);
    } else {
        func_80052568(9);
    }
    D_800A9A20.unk248 = (s32) func_8003ECB4(0x96100);
    D_8007FFD0 = D_800A9A20.unk248 - (D_800A9A20.unk248 & 0xFF) + 0x100;
}

void func_80053358(void) {
    D_8009F670.unk178 = 320;
    D_8009F670.unk17A = 240;
    D_800A9A20.unk264 &= ~2;
    D_800A9A20.unk264 |= 4;
    func_80052568(0);
    func_80053B44(D_800A9A20.unk248);
    D_800A9A20.unk248 = 0;
}
