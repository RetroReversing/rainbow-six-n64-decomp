#include "common_local_source_940597838127.h"

extern s32 D_800CCE58;
extern s32 D_800CCE60;
s32 func_8000CC60(s32);

void func_80016BC8(u16 *src, u16 *dst) {
    s32 x, y, k;
    s32 w = D_800CCE58;
    s32 h = D_800CCE60;
    s16 fill = -0x800;
    func_8000CC60(0x20);
    for (x = 0; x < w; x++) {
        for (y = 0; y < h; y++) {
            u16 *q = src + x + y * w;
            u16 *p = dst + x + y * w;
            *p = *q;
            for (k = x + 1; k < x + 8; k++) {
                if (k < w) {
                    *++p = fill;
                }
            }
        }
    }
}
