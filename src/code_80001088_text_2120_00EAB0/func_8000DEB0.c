#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 gBounceEffectType;
s32 queueEffect(void *arg0, s32 arg1, f32 arg2, s32 arg3);
extern s32 D_8007C680;

void func_8000DEB0(void *arg0) {
    s32 var_a3;

    if (*(s32 *)((char *)arg0 + 0x7B8) == 0) {
        var_a3 = (++D_8007C680 & 1) + 0x2049;
    } else {
        var_a3 = (++D_8007C680 & 1) + 0x2004;
    }
    queueEffect(arg0, gBounceEffectType, 0, var_a3);
}

