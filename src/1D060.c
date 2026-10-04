#include "common.h"

/* A text box drawn a few characters at a time (func_8001D180, func_8001D67C): the string,
 * scale, position, characters shown, done flag, speed, fade length, colours. */
struct S_1D060_0 {
    /* 0x000 */ u8 *unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ s16 unk8;
    /* 0x00A */ s16 unkA;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s8 unkE;
    /* 0x00F */ u8 unkF;
    /* 0x010 */ u8 unk10;
    /* 0x011 */ char pad11[0x1];
    /* 0x012 */ s16 unk12;
    /* 0x014 */ s16 unk14;
    /* 0x016 */ s16 unk16;
    /* 0x018 */ s16 unk18;
    /* 0x01A */ u8 unk1A;
    /* 0x01B */ u8 unk1B;
    /* 0x01C */ u8 unk1C;
    /* 0x01D */ char pad1D[0x7E3];
};
/* The text metrics: the scale and character sizes it gives. */
struct S_D_8009E4B0 {
    /* 0x0 */ f32 unk0;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ s16 unk8;
    /* 0xA */ s16 unkA;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
};
/* The graphics globals (src/1FCA0.c). */
struct S_D_8009F674 {
    /* 0x0000 */ char pad0[0x8];
    /* 0x0008 */ Gfx *unk8;
    /* 0x000C */ char padC[0xE34C];
    /* 0xE358 */ u32 unkE358;
};
struct S_D_8009F670 {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ struct S_D_8009F674 *unk4;
    /* 0x008 */ char pad8[0x170];
    /* 0x178 */ s16 unk178;
};
/* The text ring buffer: 0x800 bytes from 0x9. */
struct S_D_8009E4C8 {
    /* 0x000 */ s16 unk0;
    /* 0x002 */ s16 unk2;
    /* 0x004 */ u8 unk4;
    /* 0x005 */ u8 unk5;
    /* 0x006 */ u8 unk6;
    /* 0x007 */ u8 unk7;
    /* 0x008 */ u8 unk8;
    /* 0x009 */ u8 unk9[0x800];
};
s32 File_LoadCompressed(s32 *, s32 *);
extern s32 D_8A6E0;
extern s32 D_9F130;
extern s8 D_8009E4D1;
extern struct S_D_8009F670 D_8009F670;
void func_8001C4C4(f32 scale);
extern u8 D_80100008[];
extern u8 D_80100B10[];
extern u8 D_88BD0[];
extern u32 gLoadSize;
extern OSIoMesg gDmaIoMesg;
extern OSMesgQueue gDmaQueue;
void *memcpy(void *, const void *, s32);
void func_8001D174(struct S_1D060_0 *box);
void func_8001DE2C(void);
void func_8001DE5C(void);
void func_8001E354(void);
void func_8001E39C(void);
void func_8001E3C4(void);
u16 func_8001DC60(u16 code);

/* The x offsets of the 39 font rows (a zero after them). */
u16 D_80074FC0[40] = {
    0x0, 0x5E, 0x6C, 0xAA, 0xFD, 0x153, 0x183, 0x1C5, 0x223, 0x281,
    0x2DF, 0x33D, 0x39B, 0x3F9, 0x457, 0x4B5, 0x513, 0x571, 0x5CF, 0x62D,
    0x68B, 0x6E9, 0x747, 0x7A5, 0x803, 0x861, 0x8BF, 0x91D, 0x97B, 0x9D9,
    0xA37, 0xA95, 0xAF3, 0xB51, 0xBAF, 0xC0D, 0xC6B, 0xCC9, 0xD27, 0x0,
};
/* The Shift-JIS characters of the font, in font order. */
u8 D_80075010[192] = "\201@\201I\201h\201\224\201\220\201\223\201\225\201f\201i\201j\201\226\201{\201C\201|\201D\201^\202O\202P\202Q\202R\202S\202T\202U\202V\202W\202X\201F\201G\201\203\201\201\201\204\201H\201\227\202`\202a\202b\202c\202d\202e\202f\202g\202h\202i\202j\202k\202l\202m\202n\202o\202p\202q\202r\202s\202t\202u\202v\202w\202x\202y\201m\201\217\201n\201O\201Q\201M\202\201\202\202\202\203\202\204\202\205\202\206\202\207\202\210\202\211\202\212\202\213\202\214\202\215\202\216\202\217\202\220\202\221\202\222\202\223\202\224\202\225\202\226\202\227\202\230\202\231\202\232\201o\201b\201p\201P";
/* The text buffer sprintf writes into (src/445B0.c and others). */
u8 D_8009E430[0x80];
struct S_D_8009E4B0 D_8009E4B0;
s32 D_8009E4C0;
struct S_D_8009E4C8 D_8009E4C8;

void func_8001C460(void) {
    gLoadSize = (u32)&D_8A6E0 - (u32)D_88BD0;
    File_DmaRead(D_88BD0, (void *)0x80100000, gLoadSize, 0, &gDmaIoMesg, &gDmaQueue, 1);
}

void func_8001C4C4(f32 scale) {
    D_8009E4B0.unk0 = scale;
    D_8009E4B0.unk4 = 7.0f * scale;
    D_8009E4B0.unk6 = 8.0f * scale;
    D_8009E4B0.unk8 = 12 * scale;
    D_8009E4B0.unkA = 16.0f * scale;
    D_8009E4B0.unkC = 12.0f * scale;
    D_8009E4B0.unkE = D_8009E4B0.unkC / 2;
}

void func_8001C564(void) {
    func_8001C4C4(1.0f);
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    func_80020808(3, 7);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_NONE);
    gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, D_80100008, G_IM_FMT_IA, 64, 88, 0, G_TX_CLAMP, G_TX_CLAMP,
                           G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
}

void func_8001C72C(s16 x, s16 y, char *str) {
    s16 xstart = x;
    s16 lineY = y;
    s16 glyph;

    while (*str != '\0') {
        if (*str == '\n') {
            x = xstart;
            lineY += D_8009E4B0.unk6;
            y = lineY;
            str++;
        } else {
            glyph = *str++ - ' ';
            if (glyph >= 0x41 && glyph < 0x5B) {
                y++;
            }
            gSPTextureRectangle(D_8009F670.unk4->unk8++, x << 2, y << 2, (x + D_8009E4B0.unk4 - 1) << 2,
                                (y + D_8009E4B0.unk6 - 1) << 2, G_TX_RENDERTILE, ((glyph % 9) * 7) << 5,
                                ((glyph / 9) * 8) << 5, 1024.0f / D_8009E4B0.unk0, 1024.0f / D_8009E4B0.unk0);
            x += D_8009E4B0.unk4;
            y = lineY;
        }
    }
}

void func_8001CA24(void) {
    func_8001C4C4(1.0f);
    func_800207A8(0xFF, 0xFF, 0xFF, 0xFF);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    func_80020808(3, 7);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_NONE);
    gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, D_80100B10, G_IM_FMT_IA, 64, 128, 0, G_TX_CLAMP, G_TX_CLAMP,
                           G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
}

void func_8001CBEC(s16 x, s16 y, char *str, u8 half) {
    s16 xstart;
    s16 lineY;
    s32 trim;
    s16 glyph;

    if (D_8009E4B0.unk0 < 1.0f) {
        trim = 0;
    } else {
        trim = 1;
    }
    xstart = x;
    lineY = y;
    while (*str != 0) {
        glyph = *str++;
        switch (glyph) {
        case '\n':
            x = xstart;
            lineY += D_8009E4B0.unkA;
            y = lineY;
            break;
        case '\t':
            if (half) {
                x += D_8009E4B0.unk8 >> 1;
            } else {
                x += D_8009E4B0.unk8;
            }
            break;
        case ' ':
            x += D_8009E4B0.unk8;
            break;
        case '-':
            glyph = 0x24;
            goto draw;
        case '.':
            glyph = 0x25;
            goto draw;
        case ',':
            glyph = 0x26;
            goto draw;
        case '>':
            glyph = 0x27;
            goto draw;
        default:
            if ((glyph >= '0' && glyph <= '9') || (glyph >= 'A' && glyph <= 'Z')) {
                if (glyph >= 'A') {
                    glyph = glyph - 0x37;
                } else {
                    glyph = glyph - 0x30;
                }
            draw:
                gSPTextureRectangle(D_8009F670.unk4->unk8++, x << 2, y << 2, (x + D_8009E4B0.unk8 - 1) << 2,
                                    (y + D_8009E4B0.unkA - trim) << 2, G_TX_RENDERTILE, ((glyph % 5) * 12) << 5,
                                    ((glyph / 5) * 16) << 5, 1024.0f / D_8009E4B0.unk0, 1024.0f / D_8009E4B0.unk0);
                x += D_8009E4B0.unk8;
            }
            break;
        }
    }
}

void func_8001CFE0(s16 red, s16 green, s16 blue, s16 alpha) {
    s16 r;
    s16 g;
    s16 b;
    s16 a;

    if (red >= 0) {
        r = red;
    } else {
        r = (D_8009F670.unk4->unkE358 << 4) & 0x1FF;
        if (r >= 0x100) {
            r = 0x1FF - r;
        }
    }
    if (green >= 0) {
        g = green;
    } else {
        g = (D_8009F670.unk4->unkE358 << 4) & 0x1FF;
        if (g >= 0x100) {
            g = 0x1FF - g;
        }
    }
    if (blue >= 0) {
        b = blue;
    } else {
        b = (D_8009F670.unk4->unkE358 << 4) & 0x1FF;
        if (b >= 0x100) {
            b = 0x1FF - b;
        }
    }
    if (alpha >= 0) {
        a = alpha;
    } else {
        a = (D_8009F670.unk4->unkE358 << 4) & 0x1FF;
        if (a >= 0x100) {
            a = 0x1FF - a;
        }
    }
    func_800207A8(r, g, b, a);
}


void func_8001D174(struct S_1D060_0 *box) {
    box->unkC = 0;
    box->unkE = 0;
}

void func_8001D180(struct S_1D060_0 *box) {
    f32 alpha;
    u8 *str;
    s16 x;
    s16 y;
    s16 rem;
    u8 ch;

    func_8001C564();
    func_8001C4C4(box->unk4);
    func_8001CFE0(box->unk12, box->unk14, box->unk16, box->unk18);
    if (box->unkC < 30000) {
        box->unkC += box->unkF;
    }
    str = box->unk0;
    x = box->unk8;
    y = box->unkA;
    rem = box->unkC;
    while (rem > 0) {
        if (*str == 0) {
            box->unkE = 1;
            return;
        }
        ch = *str;
        str++;
        switch (ch) {
        case 10:
            x = box->unk8;
            y += D_8009E4B0.unk6;
            continue;
        case '\\':
            x = (D_8009F670.unk178 >> 1) - ((func_8001EFB0(str) * D_8009E4B0.unk4) >> 1);
            continue;
        case 9:
            x += D_8009E4B0.unk4;
            continue;
        default:
            ch -= 0x20;
            break;
        }
        gSPTextureRectangle(D_8009F670.unk4->unk8++, x << 2, y << 2,
                            (x + (rem >= D_8009E4B0.unk4 ? D_8009E4B0.unk4 : rem) - 1) << 2,
                            (y + D_8009E4B0.unk6 - 1) << 2, G_TX_RENDERTILE, ((ch % 9) * 7) << 5,
                            ((ch / 9) * 8) << 5, 1024.0f / D_8009E4B0.unk0, 1024.0f / D_8009E4B0.unk0);
        if (rem < box->unk10) {
            alpha = 1.0f - (f32)rem / box->unk10;
            alpha *= 255.0f;
            gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
            func_800207A8(box->unk1A, box->unk1B, box->unk1C, alpha);
            gDPFillRectangle(D_8009F670.unk4->unk8++, x, y,
                             x + (rem >= D_8009E4B0.unk4 ? D_8009E4B0.unk4 : rem), y + D_8009E4B0.unk6 - 1);
            gDPSetCombine(D_8009F670.unk4->unk8++, 0x119623, 0xFF2FFFFF);
            func_8001CFE0(box->unk12, box->unk14, box->unk16, box->unk18);
        }
        x += D_8009E4B0.unk4;
        rem -= D_8009E4B0.unk4;
    }
}

void func_8001D67C(struct S_1D060_0 *box) {
    f32 alpha;
    u8 *str;
    s16 x;
    s16 y;
    s16 rem;
    s16 trim;
    u8 ch;

    func_8001CA24();
    func_8001C4C4(box->unk4);
    func_8001CFE0(box->unk12, box->unk14, box->unk16, box->unk18);
    if (D_8009E4B0.unk0 < 1.0f) {
        trim = 0;
    } else {
        trim = 1;
    }
    if (box->unkC < 30000) {
        box->unkC += box->unkF;
    }
    str = box->unk0;
    x = box->unk8;
    y = box->unkA;
    rem = box->unkC;
    while (rem > 0) {
        if (*str == 0) {
            box->unkE = 1;
            return;
        }
        ch = *str;
        str++;
        switch (ch) {
        case 10:
            x = box->unk8;
            y += D_8009E4B0.unkA;
            continue;
        case '\\':
            x = (D_8009F670.unk178 >> 1) - ((func_8001EFB0(str) * D_8009E4B0.unk8) >> 1);
            continue;
        case 9:
            x += D_8009E4B0.unk8;
            continue;
        case '-':
            ch = 0x24;
            break;
        case '.':
            ch = 0x25;
            break;
        case ',':
            ch = 0x26;
            break;
        case '>':
            ch = 0x27;
            break;
        case ' ':
            ch = 0x28;
            break;
        default:
            if ((ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'Z')) {
                if (ch >= 'A') {
                    ch = ch - 0x37;
                } else {
                    ch = ch - 0x30;
                }
                break;
            }
            continue;
        }
        if (ch != 0x28) {
            gSPTextureRectangle(D_8009F670.unk4->unk8++, x << 2, y << 2,
                                (x + (rem >= D_8009E4B0.unk8 ? D_8009E4B0.unk8 : rem) - 1) << 2,
                                (y + D_8009E4B0.unkA - trim) << 2, G_TX_RENDERTILE, ((ch % 5) * 12) << 5,
                                ((ch / 5) * 16) << 5, 1024.0f / D_8009E4B0.unk0, 1024.0f / D_8009E4B0.unk0);
        }
        if (rem < box->unk10) {
            alpha = 1.0f - (f32)rem / box->unk10;
            alpha *= 255.0f;
            gDPSetCombineMode(D_8009F670.unk4->unk8++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
            func_800207A8(box->unk1A, box->unk1B, box->unk1C, alpha);
            gDPFillRectangle(D_8009F670.unk4->unk8++, x, y,
                             x + (rem >= D_8009E4B0.unk8 ? D_8009E4B0.unk8 : rem), y + D_8009E4B0.unkA - trim);
            gDPSetCombine(D_8009F670.unk4->unk8++, 0x119623, 0xFF2FFFFF);
            func_8001CFE0(box->unk12, box->unk14, box->unk16, box->unk18);
        }
        x += D_8009E4B0.unk8;
        rem -= D_8009E4B0.unk8;
    }
}

u16 func_8001DC60(u16 code) {
    u8 hi;
    u8 lo;

    lo = code;
    hi = (u8)(code >> 8) - 0x81;
    if (hi >= 0x6F) {
        return 0;
    }
    if (hi >= 0x1F && hi < 0x3F) {
        return 0;
    }
    if (hi >= 0x1F) {
        hi -= 0x40;
    }
    hi = (u8)(hi * 2) + 0x21;
    lo -= 0x40;
    if (lo >= 0xBD || lo == 0x3F) {
        return 0;
    }
    if (lo < 0x3F) {
        lo++;
    }
    if (lo >= 0x5F) {
        hi++;
        lo -= 0x3E;
    } else {
        lo += 0x20;
    }
    if (hi == 0x23) {
        if (lo >= 0x61) {
            lo -= 6;
        }
        if (lo >= 0x41) {
            lo -= 7;
        }
        lo -= 0xF;
    } else if (hi == 0x26) {
        if (lo >= 0x41) {
            lo -= 8;
        }
    } else if (hi == 0x27) {
        if (lo >= 0x51) {
            lo -= 0xF;
        }
    } else if (hi >= 0x28 && (hi < 0x30 || hi >= 0x50)) {
        return 0;
    }
    if (hi >= 0x28) {
        hi -= 8;
    }
    hi -= 0x21;
    lo -= 0x21;
    code = lo;
    code += D_80074FC0[hi];
    return code;
}


void func_8001DE2C(void) {
    D_8009E4C0 = File_LoadCompressed(&D_8A6E0, &D_9F130);
}


void func_8001DE5C(void) {
    File_Release(D_8009E4C0);
}

void func_8001DE80(void) {
    func_8001C4C4(1.0f);
    gDPPipeSync(D_8009F670.unk4->unk8++);
    gSPSegment(D_8009F670.unk4->unk8++, 1, D_8009E4C0 + 0x80000000);
    gDPSetTexturePersp(D_8009F670.unk4->unk8++, G_TP_NONE);
    func_80020808(3, 7);
    gSPTexture(D_8009F670.unk4->unk8++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTextureLUT(D_8009F670.unk4->unk8++, G_TT_NONE);
}

void func_8001DF74(s16 x, s16 y, u8 *str) {
    s16 xStart;
    u16 code;
    s32 glyph;

    xStart = x;
    while (*str != 0) {
        if (*str >= 0x81) {
            code = ((*str << 8) & 0xFF00) | (str[1] & 0xFF);
            str++;
            if (code == 0x8140) {
                x += D_8009E4B0.unkC;
                continue;
            }
            glyph = func_8001DC60(code);
            gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, (s16)(glyph / 16) * 0x480 + 0x1000008, G_IM_FMT_IA, 192, 12,
                                   0, G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gSPTextureRectangle(D_8009F670.unk4->unk8++, x << 2, y << 2, (x + D_8009E4B0.unkC - 1) << 2,
                                (y + D_8009E4B0.unkC) << 2, G_TX_RENDERTILE, (s16)((glyph % 16) * 12) << 5, 0,
                                1024.0f / D_8009E4B0.unk0, 1024.0f / D_8009E4B0.unk0);
            x += D_8009E4B0.unkC;
        } else {
            if (*str == '\n') {
                x = xStart;
                y += D_8009E4B0.unkC;
            }
            if (*str == ' ') {
                x += D_8009E4B0.unkC / 2;
            }
        }
        str++;
    }
}



void func_8001E354(void) {
    s16 i;
    s8 *p;

    p = &D_8009E4D1;
    i = 0;
    do {
        i += 1;
        *p = 0;
        p += 1;
    } while (i < 0x800);
    D_8009E4C8.unk0 = 0;
    D_8009E4C8.unk2 = 0x14;
    D_8009E4C8.unk4 = 0;
    D_8009E4C8.unk5 = 0;
}


void func_8001E39C(void) {
    func_8001DE2C();
    func_8001E354();
}


void func_8001E3C4(void) {
    func_8001DE5C();
}

void func_8001E3E4(u8 **ptr, s16 *pos) {
    if (*pos < 0) {
        *pos += 0x800;
        *ptr = &D_8009E4C8.unk9[*pos];
    }
    if (*pos >= 0x800) {
        *pos -= 0x800;
        *ptr = &D_8009E4C8.unk9[*pos];
    }
}

void func_8001E440(u8 *str, u8 speed, u8 r, u8 g, u8 b) {
    s16 i;
    s16 pos;
    u8 *p;

    pos = D_8009E4C8.unk2;
    p = &D_8009E4C8.unk9[D_8009E4C8.unk2];
    for (i = 0; i < 0x15; i++) {
        pos--;
        p--;
        func_8001E3E4(&p, &pos);
        if (*p == 0) {
            *p = ' ';
        }
    }
    p = &D_8009E4C8.unk9[D_8009E4C8.unk2];
    *p = 9;
    p++;
    D_8009E4C8.unk2++;
    func_8001E3E4(&p, &D_8009E4C8.unk2);
    *p = speed;
    p++;
    D_8009E4C8.unk2++;
    func_8001E3E4(&p, &D_8009E4C8.unk2);
    *p = r;
    p++;
    D_8009E4C8.unk2++;
    func_8001E3E4(&p, &D_8009E4C8.unk2);
    *p = g;
    p++;
    D_8009E4C8.unk2++;
    func_8001E3E4(&p, &D_8009E4C8.unk2);
    *p = b;
    p++;
    D_8009E4C8.unk2++;
    func_8001E3E4(&p, &D_8009E4C8.unk2);
    while (*str != 0) {
        *p = *str;
        str++;
        p++;
        D_8009E4C8.unk2++;
        func_8001E3E4(&p, &D_8009E4C8.unk2);
    }
    if (D_8009E4C8.unk5 < speed) {
        D_8009E4C8.unk5 = speed;
    }
}

void func_8001E670(void) {
    s16 i;
    s16 n;
    u8 *p;

    D_8009E4C8.unk4 += D_8009E4C8.unk5;
    if (D_8009E4C8.unk4 >= 12) {
        D_8009E4C8.unk4 -= 12;
        p = &D_8009E4C8.unk9[D_8009E4C8.unk0];
        switch (*p) {
        case 0:
            n = 0;
            break;
        case 10:
        case 32:
            n = 1;
            break;
        case 9:
            n = 5;
            break;
        default:
            n = 2;
            break;
        }
        for (i = 0; i < n; i++) {
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
        }
        p = &D_8009E4C8.unk9[D_8009E4C8.unk0];
        if (*p == 9) {
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
            D_8009E4C8.unk5 = *p;
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
            D_8009E4C8.unk6 = *p;
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
            D_8009E4C8.unk7 = *p;
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
            D_8009E4C8.unk8 = *p;
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
        }
        p = &D_8009E4C8.unk9[D_8009E4C8.unk0];
        if (*p == 10) {
            *p = 0;
            p++;
            D_8009E4C8.unk0++;
            func_8001E3E4(&p, &D_8009E4C8.unk0);
        }
        if (D_8009E4C8.unk9[D_8009E4C8.unk0] == 0) {
            D_8009E4C8.unk5 = 0;
            if (D_8009E4C8.unk0 == D_8009E4C8.unk2) {
                D_8009E4C8.unk2 += 0x15;
                if (D_8009E4C8.unk2 >= 0x800) {
                    D_8009E4C8.unk2 -= 0x800;
                }
            }
        }
    }
}

void func_8001E92C(s16 x, s16 y) {
    s16 i;
    s16 pos;
    s16 cx;
    s16 u;
    s16 x0;
    u16 w;
    u16 code;
    s16 row;
    u8 *p;
    u8 color[3];

    if (D_8009E4C8.unk9[D_8009E4C8.unk0] == 0) {
        return;
    }
    func_8001DE80();
    cx = x - D_8009E4C8.unk4;
    p = &D_8009E4C8.unk9[D_8009E4C8.unk0];
    pos = D_8009E4C8.unk0;
    color[0] = D_8009E4C8.unk6;
    color[1] = D_8009E4C8.unk7;
    color[2] = D_8009E4C8.unk8;
    for (i = 0; i < 21; i++) {
        if (*p == 0) {
            return;
        }
        switch (*p) {
        case 9:
            p += 2;
            pos += 2;
            func_8001E3E4(&p, &pos);
            color[0] = *p;
            p++;
            pos++;
            func_8001E3E4(&p, &pos);
            color[1] = *p;
            p++;
            pos++;
            func_8001E3E4(&p, &pos);
            color[2] = *p;
            p++;
            pos++;
            func_8001E3E4(&p, &pos);
            i--;
            break;
        case 10:
            i--;
            p++;
            pos++;
            func_8001E3E4(&p, &pos);
            break;
        case 32:
            cx += D_8009E4B0.unkC;
            p++;
            pos++;
            func_8001E3E4(&p, &pos);
            break;
        default:
            if (*p >= 0x81) {
                code = (s32)*p;
                code <<= 8;
                p++;
                pos++;
                func_8001E3E4(&p, &pos);
                code |= *p & 0xFF;
                p++;
                pos++;
                func_8001E3E4(&p, &pos);
                code = func_8001DC60(code);
                u = (code % 16) * 12;
                row = code / 16;
                x0 = cx;
                w = D_8009E4B0.unkC - 1;
                if (cx < x) {
                    x0 += x - cx;
                    u += x - cx;
                }
                if (x + D_8009E4B0.unkC * 19 < cx) {
                    w = x + D_8009E4B0.unkC * 20 - cx;
                }
                func_800207A8(color[0], color[1], color[2], 0xFF);
                gDPLoadTextureBlock_4b(D_8009F670.unk4->unk8++, row * 0x480 + 0x1000008, G_IM_FMT_IA, 192, 12, 0,
                                       G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                gSPTextureRectangle(D_8009F670.unk4->unk8++, x0 << 2, y << 2, (cx + w) << 2,
                                    (y + D_8009E4B0.unkC) << 2, G_TX_RENDERTILE, u << 5, 0,
                                    1024.0f / D_8009E4B0.unk0, 1024.0f / D_8009E4B0.unk0);
                cx += D_8009E4B0.unkC;
            }
            break;
        }
    }
}

s32 func_8001EF3C(char *str) {
    s16 max = 0;
    s16 count = 0;

    while (*str != '\0') {
        if (*str == '\n') {
            if (max < count) {
                max = count;
            }
            count = 0;
        } else {
            count++;
        }
        str++;
    }
    if (max < count) {
        max = count;
    }
    return max;
}

s16 func_8001EFB0(u8 *str) {
    s16 n = 0;

    while (*str != '\0' && *str != '\n') {
        if (*str != '\\') {
            n++;
        }
        str++;
    }
    return n;
}

/* Converts an ASCII string to the two-byte font codes of D_80075010 (index `(c - ' ') * 2`, a u16
 * offset), keeping newlines, and copies the result to D_8009E430 (callers pass D_8009E430 itself).
 * Two spellings carry the match (pending/func_8001F000.md). The entry pointer is copied before its
 * dead increment: the optimiser keeps the copy q (both loads, $v0) apart from e ($a0) and the
 * assembler forwards e's register into the loads, which keeps the entry pointer off $v0. And the
 * buffer is declared 0x7C bytes, 4 short of the copy: only that leaves the frame room for the five
 * locals and common-subexpression homes (the bytes past the terminator are undefined anyway). */
void func_8001F000(char *str) {
    u8 *e;
    u8 *q;
    u8 buf[0x7C];
    u8 *d;

    d = buf;
    while (*str != '\0') {
        switch (*str) {
        case '\n':
            *d++ = *str++;
            break;
        default:
            e = &D_80075010[(u16)(((u32)*str - ' ') << 1)];
            str++;
            q = e++;
            d[0] = q[0];
            d[1] = q[1];
            d += 2;
            break;
        }
    }
    *d = '\0';
    memcpy(D_8009E430, buf, 0x80);
}
