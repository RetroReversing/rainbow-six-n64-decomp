#include "common_local_source_940597838475.h"

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
} OSContPad;

typedef struct {
    u8 pad[0x3100];
    OSContPad *pads[4];
} World;

typedef struct {
    u8 pad[0x3D394];
    s16 invert[4];
} GfxCtx;

extern World D_800E2FB0;
extern GfxCtx gRenderState;

s16 func_80029858(s32 arg0) {
    s16 val;

    val = D_800E2FB0.pads[arg0]->stick_y;
    if (val >= 0 ? val > 4.0 : -val > 4.0) {
        if (val < 0.0) {
            val += 4.0;
        } else {
            val -= 4.0;
        }
    } else {
        val = 0;
    }
    return (gRenderState.invert[arg0] >= 0) ? val : -val;
}
