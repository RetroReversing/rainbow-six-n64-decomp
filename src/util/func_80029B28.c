#include "common_local_source_940597838479.h"

void recordReplayFrame(void);
void playReplayFrame(void);
extern s32 gRenderState;

/* Per-frame replay hook: does nothing when replay mode is 0, records a frame for mode 1, or plays one back for mode 2. */ void updateReplayFrame(void) {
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
