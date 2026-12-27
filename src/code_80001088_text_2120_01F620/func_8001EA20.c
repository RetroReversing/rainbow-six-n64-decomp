#include "common_local_source_940597838327.h"

u64 osGetTime(void);
extern u64 D_8007E510;
extern u8 D_800E2FB0[];

void func_8001EA20(void) {
    D_8007E510 = osGetTime();
    *(f32 *)(D_800E2FB0 + 0x3248) = 1.0f;
}
