#include "common_local_source_940597838454.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    s32 active;
    f32 x;
    f32 y;
    f32 z;
    Vec2f screen[4];
    s32 count[4];
} Flare;

typedef struct {
    u8 pad0[0x38];
    f32 minX;
    f32 minY;
    u8 pad40[4];
    f32 maxX;
    f32 maxY;
} Cam;

extern Cam *D_800BDAF8[];
extern Flare D_800C4618;
extern s32 D_800C46F0;
extern u16 *D_800CCE50[];
extern s32 D_800E0F1C;

void func_800288C8(void) {
    s32 i;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s32 startX;
    s32 startY;
    s32 minX;
    s32 maxX;
    s32 minY;
    s32 maxY;
    u16 *p;

    if (D_800C4618.active == 0) {
        return;
    }
    for (i = 0; i < D_800C46F0; i++) {
        minX = D_800BDAF8[i]->minX;
        maxX = D_800BDAF8[i]->maxX;
        minY = D_800BDAF8[i]->minY;
        maxY = D_800BDAF8[i]->maxY;
        if (D_800C4618.screen[i].x < minX - 16.0 || D_800C4618.screen[i].x > maxX + 16.0 ||
            D_800C4618.screen[i].y < minY - 16.0 || D_800C4618.screen[i].y > maxY + 16.0) {
            D_800C4618.count[i] = 36;
        } else {
            D_800C4618.count[i] = 0;
            startX = (s32)D_800C4618.screen[i].x - 3;
            startY = (s32)D_800C4618.screen[i].y - 3;
            p = D_800CCE50[0] + startX + startY * D_800E0F1C;
            y = startY;
            for (dy = 0; dy < 6; dy++) {
                x = startX;
                for (dx = 0; dx < 6; dx++) {
                    if (((x < minX) | (x > maxX)) || ((y < minY) | (y > maxY)) || *p != 0xFFFC) {
                        D_800C4618.count[i]++;
                    }
                    p++;
                    x++;
                }
                p += D_800E0F1C - 6;
                y++;
            }
        }
    }
}
