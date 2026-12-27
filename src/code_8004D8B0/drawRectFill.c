#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
void drawRectRgba(s32, s32, s32, s32, s32, s32, s32, s32);

void drawRectFill(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    if (var_a2 < 0) {
        var_a0 += var_a2;
        var_a2 = -var_a2;
    }
    if (var_a3 < 0) {
        var_a1 += var_a3;
        var_a3 = -var_a3;
    }
    drawRectRgba(var_a0, var_a1, var_a2, var_a3, arg4, arg5, arg6, arg7);
}

