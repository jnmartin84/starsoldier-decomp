#include "common.h"

extern u8 D_80087FD0[];
void func_8005E580(void);
void func_80055C10(void *arg0);


s32 D_80080630 = 0;
/* The main thread, then the thread stacks: the main thread's (to 0x800AD7B0); four whose ends
 * src/55920.c (0x800B47B0), src/530E0.c (0x800B87B0), src/A640.c (0x800BE7B0) and src/E6C0.c
 * (0x800C07B0) pass to osCreateThread; the boot stack the entry code points $sp at (0x800C17B8). */
OSThread D_800ABC50;
u8 D_800ABE00[0x19B0];
u8 D_800AD7B0[0x7000];
u8 D_800B47B0[0x4000];
u8 D_800B87B0[0x6000];
u8 D_800BE7B0[0x2000];
u8 D_800C07B0[0x1008];

void func_80055C10(void *arg0) {
    func_80053470();
    func_80053020(D_80080630, 0);
    osSetThreadPri(NULL, 0);
loop_1:
    goto loop_1;
}

void func_80055C60(char *s) {
    char *argv[32];
    s32 argc = 1;
    char **av = argv - 1;
    char *p;

    if (s == NULL || *s == '\0') {
        return;
    }
    for (p = s; *p != '\0';) {
        while (*p != '\0' && *p == ' ') {
            *p++ = '\0';
        }
        if (*p != '\0') {
            av[argc++] = p;
        }
        while (*p != '\0' && *p != ' ') {
            p++;
        }
    }
    while (argc >= 2 && av[1][0] == '-') {
        switch (av[1][1]) {
            case 'd':
                D_80080630 = 1;
                break;
        }
        argc--;
        av++;
    }
}

void func_80055D60(void *arg) {
    s32 i;
    u32 *p;

    func_8003EF48(D_80087FD0, 0, (D_800C07B0 - D_80087FD0) >> 3);
    p = (u32 *) 0x80100000;
    i = 0;
    do {
        *p++ = 0;
        i++;
    } while (i < 0xC0000);
    func_8005E580();
    osInitialize();
    D_80080630 = 0;
    osCreateThread(&D_800ABC50, 1, func_80055C10, arg, D_800AD7B0, 10);
    osStartThread(&D_800ABC50);
}
