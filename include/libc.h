#ifndef LIBC_H
#define LIBC_H

#include <ultra64.h>

/* The C library and math functions of libultra that the game calls, declared once with the
 * standard C types (libultra's src/libc/string.c and src/gu/sinf.c, cosf.c). <PR/os_libc.h>
 * declares sprintf, bcopy and bzero, and <PR/gu.h> sqrtf. The game calls the sine and cosine
 * by their strong names __sinf and __cosf (sinf and cosf are weak aliases of them). */

void *memcpy(void *dst, const void *src, size_t size);
size_t strlen(const char *s);
f32 __sinf(f32 angle);
f32 __cosf(f32 angle);

#endif
