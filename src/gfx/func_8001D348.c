#include "common_local_source_940597838294.h"

typedef struct {
    u8 id;
    u8 width;
    u8 pad2[6];
} Entry;

typedef struct {
    u8 pad0[0x2C];
    f32 scale;
    u8 pad30[0xC];
    s16 spacing;
    u8 spaceWidth;
} Font;

Entry *findFontGlyph(s32);
extern Font *gTextFont;

/* Returns the on-screen width of a string in the current font, handling ^n as a line break and ^ escapes. */ f32 measureTextWidth(u8 *text) {
    f32 width = 0.0f;
    Entry *glyph;

    while (*text != '\0') {
        if (*text == '^') {
            text++;
            if (*text == 'n') {
                break;
            }
        } else if (*text != ' ' && (glyph = findFontGlyph(*text)) != NULL) {
            width += (glyph->width + gTextFont->spacing) * gTextFont->scale;
        } else {
            width += gTextFont->spaceWidth * gTextFont->scale;
        }
        text++;
    }
    return width;
}
