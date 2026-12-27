#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char gRenderState[];

void func_8001E7A8(void) {
    s32 var_a0;
    s32 var_v1;

    var_a0 = 0;
    var_v1 = 0;
    do {
        var_a0 += 1;
        *(volatile u16 *)(gRenderState + 0x3D86C + var_v1) = *(u16 *)(gRenderState + 0x3D860 + var_v1);
        var_v1 += 0xE;
    } while (var_a0 < 4);
}

