#include "common_local_source_940597838123.h"

typedef struct {
    u8 pad0[0xA8];
    f32 cx;
    f32 cy;
    f32 w;
    f32 h;
} Cam;

typedef struct {
    u8 pad0[0x30090];
    f32 m[4][4];
} State8F;

extern Cam *gCurViewport;
extern State8F gRenderState;

/* Projects world point (x, y, z) through the render matrix into viewport pixels,
 * writing them to *screenX and *screenY. Returns 0 for points behind the
 * camera (w < 0), 1 otherwise. */
s32 worldToScreen(f32 x, f32 y, f32 z, f32 *screenX, f32 *screenY) {
    f32 sx;
    f32 sy;
    f32 w;
    f32 d;

    sx = gRenderState.m[0][0] * x + gRenderState.m[1][0] * y + gRenderState.m[2][0] * z + gRenderState.m[3][0];
    sy = gRenderState.m[0][1] * x + gRenderState.m[1][1] * y + gRenderState.m[2][1] * z + gRenderState.m[3][1];
    w = gRenderState.m[0][3] * x + gRenderState.m[1][3] * y + gRenderState.m[2][3] * z + gRenderState.m[3][3];
    d = (w <= 0.0) ? 1.0f : w;
    *screenX = gCurViewport->cx + (sx / d) * (gCurViewport->w / 2.0);
    *screenY = gCurViewport->cy - (sy / d) * (gCurViewport->h / 2.0);
    if (w < 0.0) {
        return 0;
    }
    return 1;
}
