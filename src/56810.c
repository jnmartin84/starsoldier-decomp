#include "common.h"

extern s32 D_80080630;
extern u8 D_80087FD0[];
extern u8 D_800C07B0[];
extern OSThread D_800ABC50;
extern u8 D_800AD7B0[];
void func_8005E580(void);
void func_80055C10(void *arg0);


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
