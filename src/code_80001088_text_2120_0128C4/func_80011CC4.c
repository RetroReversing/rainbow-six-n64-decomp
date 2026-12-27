#include "common_local_source_940597838062.h"

u64 osGetTime(void);
extern u8 D_800CC968[];
extern s32 D_800BDDA0[];
extern u64 gProfileStartTicks[];

void profileStart(s32 arg0, s32 arg1) {
    D_800CC968[arg0] = 1;
    D_800BDDA0[arg0] = arg1;
    gProfileStartTicks[arg0] = (osGetTime() * 64) / 3000;
}
