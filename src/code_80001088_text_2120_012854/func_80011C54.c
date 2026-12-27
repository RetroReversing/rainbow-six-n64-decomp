#include "common.h"

extern s32 D_800BDDA0[];
extern u8 D_800CC968[];
extern u64 D_800C40E0[];
extern s32 gFrameTimeUs[];
extern s32 D_800E5FD8[];

void func_80011C54(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        D_800BDDA0[i] = 0;
        D_800CC968[i] = 0;
        D_800C40E0[i] = 0;
        gFrameTimeUs[i] = 0;
        D_800E5FD8[i] = 0;
    }
}
