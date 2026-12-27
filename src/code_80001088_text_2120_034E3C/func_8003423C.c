#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
void func_80030F90(void *);
s32 pushWaypoint(void *, s32);
void *getNextGroupActor(void *);
s32 getTrailingFocusPoint(void *);

void func_8003423C(void *arg0) {
    s32 temp_s0;
    void *var_s1;

    var_s1 = arg0;
    if (((s32 *) var_s1)[0x748 / 4] != 0) {
        var_s1 = getNextGroupActor(var_s1);
        while (var_s1 != NULL) {
            temp_s0 = getTrailingFocusPoint(var_s1);
            func_80030F90(var_s1);
            pushWaypoint(var_s1, temp_s0);
            var_s1 = getNextGroupActor(var_s1);
        }
    }
}

