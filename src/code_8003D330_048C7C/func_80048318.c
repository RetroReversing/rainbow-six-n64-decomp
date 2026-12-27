#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 playSound();
s32 *getSelectionLink();
extern s32 D_80084AB0[];

void func_80048318(s32 *arg0) {
    s32 idx;
    s32 *temp_a3;
    s32 *temp_v0;

    temp_v0 = getSelectionLink(arg0[10]);
    idx = temp_v0[10];
    idx = idx - 1;
    temp_a3 = *(s32 **)temp_v0[9];
    if (idx < 0) {
        idx = idx + 0x21;
    }
    temp_a3[9] = (s32)(D_80084AB0 + idx);
    temp_v0[10] = idx;
    playSound(0x81, idx, temp_v0, temp_a3);
}

