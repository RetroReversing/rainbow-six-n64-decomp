#include "common_local_source_940597838327.h"

u64 osGetTime(void);
extern u64 gLastFrameOsTime;
extern u8 gWorld[];

void func_8001EA20(void) {
    gLastFrameOsTime = osGetTime();
    *(f32 *)(gWorld + 0x3248) = 1.0f;
}
