#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 heapFree();
s32 memSet();
extern char gRenderState[];

void func_8003BC30(void) {
    char *var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = (char *)gRenderState + 0x2E748;
    do {
        temp_a0 = *(s32 *)var_s0;
        var_s1 += 1;
        if (temp_a0 != 0) {
            heapFree(temp_a0);
        }
        var_s0 += 4;
    } while (var_s1 < 0xA);
    memSet((char *)gRenderState + 0x2E748, 0, 0x28);
}

