#include "common_local_source_940597839315.h"

typedef struct MenuItem {
    u16 w;
    u16 h;
    u8 pad4[0x18];
    void (*draw)(struct MenuItem *, f32, f32, s32, f32);
} MenuItem;

typedef struct {
    u16 x;
    u16 y;
    u8 pad4[0x14];
    MenuItem **items;
    s16 sel;
    u8 pad1E[0xA];
    f32 f28;
    u8 pad2C;
    u8 b2D;
} Menu;

s16 func_8005C284(Menu *menu, f32 arg1) {
    s32 i;
    u16 y = menu->y;
    s16 x = menu->x;

    for (i = 0; menu->items[i] != NULL; i++) {
        MenuItem *item = menu->items[i];
        item->draw(item, (f32)x, (f32)(s16)y, i == menu->sel, arg1);
        y += item->h;
    }
    if (menu->f28 != 0.0f) {
        menu->b2D = 1;
    }
    return (s16)y;
}
