#include "common_local_source_940597839051.h"

typedef struct {
    u8 pad0[0x24];
    s32 m24;
    u8 pad28[0x24];
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

u8 mapWorldToScreen(s32, s32, s32, s32 *, s32 *);
s32 func_80048DAC(Rect *arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;

    if (mapWorldToScreen(arg0->m24, arg1, arg2, &x, &y)) {
        if (x >= arg0->x && x <= arg0->x + arg0->w && y >= arg0->y && y <= arg0->y + arg0->h) {
            return 1;
        }
    }
    return 0;
}
