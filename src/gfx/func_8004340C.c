#include "common_local_source_940597838916.h"

/* Points the text widget at a font entry and stores the tallest glyph height (byte 0xF of each glyph record) at +0x34. */ void setTextFontEntry(u8 *widget, u8 **fontEntry) {
    u8 *font = *fontEntry;
    s32 i;
    *(u8 ***)(widget + 0x28) = fontEntry;
    *(s16 *)(widget + 0x34) = 0;
    for (i = 0; i < (s32)(*(u8 **)(font + 4))[1]; i++) {
        u8 glyphHeight = (*(u8 **)(font + 4) + (i << 3))[0xF];
        if (*(s16 *)(widget + 0x34) < glyphHeight) {
            *(s16 *)(widget + 0x34) = glyphHeight;
        }
    }
    *(u8 **)(*(u8 **)(widget + 0xC) + 4) = font + 0x34;
}
