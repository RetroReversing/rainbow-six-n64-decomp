#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006BD80_code_8006BD80 in Toy Story 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8002E7C4 in CruisnExotica (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike func_8002D294 (100% similar), tried by autopilot */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800B4F14;

void func_8005A210(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 1;
    var_v0 = &D_800B4F14;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
}

