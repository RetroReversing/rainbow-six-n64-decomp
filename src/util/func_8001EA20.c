#include "common_local_source_940597838327.h"

u64 osGetTime(void);
extern u64 gLastFrameOsTime;
extern u8 gWorld[];

/* Starts the frame timer: stamps the current OS time as the last frame time and sets the float at gWorld+0x3248 to 1.0. */ void initFrameTiming(void) {
    gLastFrameOsTime = osGetTime();
    *(f32 *)(gWorld + 0x3248) = 1.0f;
}
