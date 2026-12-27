#include "common_local_source_940597838063.h"

extern char gRenderState[];
extern char D_800E2FB0[];

void setDebugCounter(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;

    *((u8 *)(gRenderState + 0x3D338 + arg0)) = 1;
    temp_a0 = arg0 * 4;
    *((s32 *)(gRenderState + 0x2E770 + temp_a0)) = arg1;
    *((s32 *)(gRenderState + 0x352D8 + temp_a0)) = arg2;
    *((s32 *)(D_800E2FB0 + 0x3028 + temp_a0)) = 0;
}
