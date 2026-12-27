#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern s32 D_800BDDA0[];
extern u8 D_800CC968[];
extern u64 gProfileStartTicks[];
extern s32 gFrameTimeUs[];
extern s32 gProfileMaxUs[];

void func_80011C54(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        D_800BDDA0[i] = 0;
        D_800CC968[i] = 0;
        gProfileStartTicks[i] = 0;
        gFrameTimeUs[i] = 0;
        gProfileMaxUs[i] = 0;
    }
}

