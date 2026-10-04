/* Star Soldier: this object is the 2.0J revision (__osPfsSelectBank with a bank argument, in its own
   file); the ROM's .text matches only with the VERSION_J branches. */
#undef BUILD_VERSION
#define BUILD_VERSION VERSION_J
#include "PR/os_internal.h"
#include "PRinternal/controller.h"

#if BUILD_VERSION >= VERSION_J
s32 __osPfsSelectBank(OSPfs* pfs, u8 bank) {
    u8 temp[BLOCKSIZE];
    int i;
    s32 ret = 0;

    for (i = 0; i < BLOCKSIZE; i++) {
        temp[i] = bank;
    }

    ret = __osContRamWrite(pfs->queue, pfs->channel, CONT_BLOCK_DETECT, temp, FALSE);

    if (ret == 0) {
        pfs->activebank = bank;
    }

    return ret;
}
#endif
