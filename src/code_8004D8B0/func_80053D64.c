#include "common_local_source_940597839237.h"

typedef struct {
    u8 pad0[0x38];
    f32 x0;
    f32 y0;
    u8 pad40[0x4];
    f32 x1;
    f32 y1;
} Rect;

typedef struct {
    u8 pad0[0x94];
} Entry;



void func_800559C8(Entry *, s32, s32, s32, s32);
void func_80056C90(Entry *, f32, f32);

extern s32 D_800B4CE4;
extern Entry D_800B4CE8[];
extern Rect *D_800BDAF8[];
extern s16 D_800C46D0;

void func_80053D64(void) {
    s32 i;
    s32 x, y, w, h;
    for (i = 0; i < D_800B4CE4; i++) {
        x = (s32)D_800BDAF8[i]->x0;
        y = (s32)D_800BDAF8[i]->y0;
        w = (s32)(D_800BDAF8[i]->x1 - x);
        h = (s32)(D_800BDAF8[i]->y1 - y);
        switch (D_800C46D0) {
        case 1:
            func_800559C8(&D_800B4CE8[i], x, y + h / 2, w / 2, h / 2);
            func_80056C90(&D_800B4CE8[i], 0.2f, 0.2f);
            break;
        case 2:
            func_800559C8(&D_800B4CE8[i], x, y, w, h);
            func_80056C90(&D_800B4CE8[i], 0.25f, 0.25f);
            break;
        }
    }
}
