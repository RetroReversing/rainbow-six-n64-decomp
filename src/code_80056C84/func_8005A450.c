#include "common_local_source_940597839300.h"

extern f32 getAnimClock();
extern f32 gRenderState;

void func_8005A450(s32 arg0) {
    *(f32 *)((u8 *)&gRenderState + 0x258E0 + arg0 * 4) = getAnimClock();
}
