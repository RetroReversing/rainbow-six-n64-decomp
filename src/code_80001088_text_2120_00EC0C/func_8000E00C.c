#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
s32 advanceRandom(void);
s32 queueEffect(void *arg0, s32 arg1, f32 arg2, s32 arg3);
extern s32 gBounceEffectType;
extern s32 D_800C46FC;

void func_8000E00C(void) {
    s32 var_a3;
    void *temp_s0;

    temp_s0 = *(void **)&D_800C46FC;
    if (*(s32 *)((char *)temp_s0 + 0x7B8) == 0) {
        var_a3 = (advanceRandom() & 1) + 0x2026;
    } else {
        var_a3 = (advanceRandom() & 1) + 0x2002;
    }
    queueEffect(temp_s0, gBounceEffectType, 0, var_a3);
}

