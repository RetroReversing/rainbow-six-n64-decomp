#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
u64 osGetTime(void);
extern u64 gLastFrameOsTime;
extern u8 gWorld[];

void func_8001EA20(void) {
    gLastFrameOsTime = osGetTime();
    *(f32 *)(gWorld + 0x3248) = 1.0f;
}
