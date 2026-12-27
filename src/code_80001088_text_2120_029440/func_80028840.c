#include "common_local_source_940597838453.h"

extern char gRenderState[];

void func_80028840(void *arg0) {
    char *var_v1;
    s32 var_a0;
    s32 var_a1;
    s32 k;

    *(s32 *)(gRenderState + 0x34FE8) = 1;
    *(f32 *)(gRenderState + 0x34FEC) = *(f32 *)((char *)arg0 + 0);
    var_a1 = 0;
    k = 0x24;
    *(f32 *)(gRenderState + 0x34FF0) = *(f32 *)((char *)arg0 + 4);
    var_v1 = gRenderState + 0x35018;
    var_a0 = 0;
    *(f32 *)(gRenderState + 0x34FF4) = *(f32 *)((char *)arg0 + 8);
    do {
        *(s32 *)var_v1 = k;
        *(f32 *)(gRenderState + 0x34FF8 + var_a0) = -100.0f;
        *(f32 *)(gRenderState + 0x34FFC + var_a0) = -100.0f;
        var_a0 += 8;
        var_a1 += 1;
        var_v1 += 4;
    } while (var_a1 < 4);
}
