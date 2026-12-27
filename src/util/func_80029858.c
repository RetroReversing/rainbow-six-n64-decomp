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

extern World gWorld;
extern GfxCtx gRenderState;

/* Returns the stick Y value for a controller port, with a dead zone of 4 around centre (shrunk toward zero), negated if that port's Y axis is inverted. */ s16 getPadStickY(s32 port) {
    s16 val;

    val = gWorld.pads[port]->stick_y;
    if (val >= 0 ? val > 4.0 : -val > 4.0) {
        if (val < 0.0) {
            val += 4.0;
        } else {
            val -= 4.0;
        }
    } else {
        val = 0;
    }
    return (gRenderState.invert[port] >= 0) ? val : -val;
}
