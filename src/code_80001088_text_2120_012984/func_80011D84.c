#include "common_local_source_940597838064.h"

u64 osGetTime(void);
extern u64 D_800C40E0[];
extern s32 gFrameTimeUs[];
extern s32 D_800E5FD8[];

void profileStop(s32 arg0) {
    s32 elapsed = ((osGetTime() * 64) / 3000) - D_800C40E0[arg0];
    gFrameTimeUs[arg0] = elapsed;
    if (D_800E5FD8[arg0] < elapsed) {
        D_800E5FD8[arg0] = elapsed;
    }
}
