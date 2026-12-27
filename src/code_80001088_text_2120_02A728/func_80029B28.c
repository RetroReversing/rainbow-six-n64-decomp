#include "common_local_source_940597838479.h"

void recordReplayFrame(void);
void playReplayFrame(void);
extern s32 gRenderState;

void func_80029B28(void) {
    switch (*(s32 *)((u8 *)&gRenderState + 0x3D898)) {
    case 0:
        break;
    case 1:
        recordReplayFrame();
        break;
    case 2:
        playReplayFrame();
        break;
    }
}
