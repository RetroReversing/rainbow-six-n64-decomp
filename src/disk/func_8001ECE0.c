#include "common_local_source_940597838332.h"

extern u8 gFontGlyphMap[];
extern u8 gFontSourceMap[];
s32 strlen(u8 *);

/* Copies a file name into a 16-byte pak buffer, uppercasing letters and mapping them through a character table, then zero-pads the rest. */ void copyPakFileName(u8 *src, u8 *dst) {
    s32 srcLen;
    s32 idx;
    s32 tableIdx;
    u8 ch;

    srcLen = strlen(src);
    for (idx = 0; idx < srcLen; idx++) {
        ch = src[idx];
        if (ch >= 'a' && ch <= 'z') {
            ch -= 0x20;
        }
        for (tableIdx = 0; tableIdx < 0x66; tableIdx += 2) {
            if (ch == gFontGlyphMap[tableIdx]) {
                ch = gFontSourceMap[tableIdx];
                break;
            }
        }
        dst[idx] = ch;
    }
    while (idx < 0x10) {
        dst[idx] = 0;
        idx++;
    }
}
