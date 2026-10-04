#include "common.h"

extern u8 D_80087FD0[];
void Boot_MainThread(void *arg);


s32 sDebugFlag = 0;
/* The main thread, then the thread stacks: the main thread's (to 0x800AD7B0); four whose ends
 * src/game.c (0x800B47B0), src/sched.c (0x800B87B0), src/audio_mgr.c (0x800BE7B0) and src/pad_mgr.c
 * (0x800C07B0) pass to osCreateThread; the boot stack the entry code points $sp at (0x800C17B8). */
OSThread sMainThread;
u8 sMainThreadStack[0x19B0];
u8 sGameThreadStack[0x7000];
u8 gSchedThreadStack[0x4000];
u8 gAudioThreadStack[0x6000];
u8 gPadThreadStack[0x2000];
u8 gBootStack[0x1008];

void Boot_MainThread(void *arg) {
    File_Init();
    Sched_Init(sDebugFlag, OS_VI_NTSC_LPN1);
    osSetThreadPri(NULL, OS_PRIORITY_IDLE);
loop_1:
    goto loop_1;
}

void Boot_ParseArgs(char *argStr) {
    char *argv[32];
    s32 argc = 1;
    char **av = argv - 1;
    char *p;

    if (argStr == NULL || *argStr == '\0') {
        return;
    }
    for (p = argStr; *p != '\0';) {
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
                sDebugFlag = 1;
                break;
        }
        argc--;
        av++;
    }
}

void Boot_Main(void *arg) {
    s32 i;
    u32 *mem;

    Lib_MemSet(D_80087FD0, 0, (gBootStack - D_80087FD0) >> 3);
    mem = (u32 *) 0x80100000;
    i = 0;
    do {
        *mem++ = 0;
        i++;
    } while (i < 0xC0000);
    osUnmapTLBAll();
    osInitialize();
    sDebugFlag = 0;
    osCreateThread(&sMainThread, 1, Boot_MainThread, arg, sGameThreadStack, 10);
    osStartThread(&sMainThread);
}
