#include "common_local_source_940597838333.h"

extern u8 gFontGlyphMap[];
extern u8 gFontSourceMap[];

/* Copies up to maxLen chars from src to dst as font glyph codes (unknown chars become 0x2A) and 0-terminates dst. */ void convertToFontChars(u8 *src, u8 *dst, s32 maxLen) {
    s32 i;
    s32 j;
    s32 found;
    u8 ch;

    i = 0;
    while (i < maxLen) {
        ch = src[i];
        if (ch == 0) {
            break;
        }
        found = 0;
        for (j = 0; j < 0x66; j += 2) {
            if (ch == gFontSourceMap[j]) {
                ch = gFontGlyphMap[j];
                found = 1;
                break;
            }
        }
        if (!found) {
            ch = 0x2A;
        }
        dst[i] = ch;
        i++;
    }
    dst[i] = 0;
}
