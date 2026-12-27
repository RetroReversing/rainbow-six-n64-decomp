#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 snapToFloor(s32, void *, void *);

f32 func_8002FD54(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;

    *(s32 *)((s8 *)arg0 + 0x114) = snapToFloor(*(s32 *)((s8 *)arg0 + 0x18), (s8 *)arg0 + 0xC, arg0);
    temp_fv0 = *(f32 *)((s8 *)arg0 + 0x8);
    temp_fv1 = *(f32 *)((s8 *)arg0 + 0x14);
    *(f32 *)((s8 *)arg0 + 0x8) = temp_fv1;
    return temp_fv0;
}

