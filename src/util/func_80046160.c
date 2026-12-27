#include "common.h"

s32 isSeparatorChar(void *);
void skipToTerminator(void *);

/* Skips one space at the cursor, or a whole comment line; returns 1 if it advanced past a character. */ s32 skipWhitespace(void *parser) {
    u8 ch;

    ch = **(u8 **)((s8 *)parser + 0x50);
    if (ch == 0) {
        return 0;
    }
    while (ch == *(u8 *)((s8 *)parser + 0x41)) {
        skipToTerminator(parser);
        ch = **(u8 **)((s8 *)parser + 0x50);
    }
    if (isSeparatorChar(parser) & 0xFF) {
        if (**(u8 **)((s8 *)parser + 0x50) == 0xA) {
            *(s32 *)((s8 *)parser + 0x54) += 1;
        }
        *(u8 **)((s8 *)parser + 0x50) += 1;
        return 1;
    }
    return 0;
}
