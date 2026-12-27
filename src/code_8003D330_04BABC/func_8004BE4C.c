#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 *D_800B4580;

void func_8000CAD8(s32);
void playSound(s32);

void func_8004BE4C(s32 *arg0) {
    if (arg0 != D_800B4580) {
        D_800B4580 = arg0;
        func_8000CAD8(0xC8);
        playSound(*arg0);
    }
}
