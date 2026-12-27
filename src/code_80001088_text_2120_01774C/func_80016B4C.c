#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 D_800CCE40;
extern s32 gDisp;
extern s32 D_800CCE54;
extern s32 D_800CCE68;
extern s32 D_800CCE74;
s32 wipeScreenStreaks(s32, s32, s32);

void func_80016B4C(void) {
    s32 cur = gDisp;
    s32 a0 = D_800CCE54 + cur * D_800CCE74;
    s32 prev = cur - 1;
    if (prev < 0) {
        prev = D_800CCE68 - 1;
    }
    wipeScreenStreaks(a0, D_800CCE54 + prev * D_800CCE74, D_800CCE54);
    D_800CCE40 = 0;
}

