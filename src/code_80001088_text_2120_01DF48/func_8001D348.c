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

Entry *func_8001C828(s32);
extern Font *gTextFont;

f32 func_8001D348(u8 *arg0) {
    f32 width = 0.0f;
    Entry *e;

    while (*arg0 != '\0') {
        if (*arg0 == '^') {
            arg0++;
            if (*arg0 == 'n') {
                break;
            }
        } else if (*arg0 != ' ' && (e = func_8001C828(*arg0)) != NULL) {
            width += (e->width + gTextFont->spacing) * gTextFont->scale;
        } else {
            width += gTextFont->spaceWidth * gTextFont->scale;
        }
        arg0++;
    }
    return width;
}
