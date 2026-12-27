#include "common_local_source_940597838292.h"

typedef struct {
    u8 id;
    u8 pad[7];
} Entry;

typedef struct {
    u8 pad00;
    u8 count;
    u8 pad02[6];
    Entry entries[1];
} Table;

typedef struct {
    u8 pad00[4];
    Table *table;
} Root;

extern Root *gTextFont;

/* Returns the glyph entry in the text font table whose id matches the low byte of ch, or NULL if no glyph matches. */ Entry *findFontGlyph(s32 ch) {
    Table *fontTable = gTextFont->table;
    s32 glyphCount = fontTable->count;
    Entry *firstGlyph = fontTable->entries;
    s32 i = 0;
    s32 pad[2];

    if (glyphCount > 0) {
        s32 key = ch & 0xFF;
        s32 glyphLimit = glyphCount;
        Entry *glyph = firstGlyph;
        do {
            if (glyph->id == key) {
                return glyph;
            }
            i++;
            glyph++;
        } while (i < glyphLimit);
    }
    return NULL;
}
