#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern f32 getAnimClock();
extern f32 gRenderState;

void func_8005A450(s32 arg0) {
    *(f32 *)((u8 *)&gRenderState + 0x258E0 + arg0 * 4) = getAnimClock();
}
