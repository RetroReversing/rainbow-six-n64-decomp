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

extern Cam *D_8007E304;
extern State8F gRenderState;

s32 func_8001638C(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 x;
    f32 y;
    f32 w;
    f32 d;

    x = gRenderState.m[0][0] * arg0 + gRenderState.m[1][0] * arg1 + gRenderState.m[2][0] * arg2 + gRenderState.m[3][0];
    y = gRenderState.m[0][1] * arg0 + gRenderState.m[1][1] * arg1 + gRenderState.m[2][1] * arg2 + gRenderState.m[3][1];
    w = gRenderState.m[0][3] * arg0 + gRenderState.m[1][3] * arg1 + gRenderState.m[2][3] * arg2 + gRenderState.m[3][3];
    d = (w <= 0.0) ? 1.0f : w;
    *arg3 = D_8007E304->cx + (x / d) * (D_8007E304->w / 2.0);
    *arg4 = D_8007E304->cy - (y / d) * (D_8007E304->h / 2.0);
    if (w < 0.0) {
        return 0;
    }
    return 1;
}
