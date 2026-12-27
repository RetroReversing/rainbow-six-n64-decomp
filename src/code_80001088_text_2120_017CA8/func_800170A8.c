#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    f32 min[3];
    f32 max[3];
} AABB;

typedef struct {
    u8 pad0[0x20];
    f32 x0;
    f32 y0;
    f32 pad28;
    f32 x1;
    f32 y1;
} Cam;

typedef struct {
    u8 pad0[0x30090];
    f32 m[4][4];
} State8F;

void func_80016CD0(void *);
void func_80016DF0(void *, f32, f32);

extern Cam *gCurViewport;
extern State8F gRenderState;

#define PROJECT_CORNER(i, j, k)                                               \
    x = cx[i][0] + cx[j][1] + cx[k][2] + gRenderState.m[3][0];                  \
    y = cy[i][0] + cy[j][1] + cy[k][2] + gRenderState.m[3][1];                  \
    w = cw[i][0] + cw[j][1] + cw[k][2] + gRenderState.m[3][3];                  \
    if (w <= 0.0) {                                                           \
        px = midX + x * halfW;                                                \
        py = midY - y * halfH;                                                \
        func_80016DF0(arg1, px, py);                                          \
        outCount++;                                                           \
    } else {                                                                  \
        px = midX + (x / w) * halfW;                                          \
        py = midY - (y / w) * halfH;                                          \
        func_80016DF0(arg1, px, py);                                          \
        if (((w < 0.0f) ? -w : w) > arg2) {                                   \
            outCount++;                                                       \
        }                                                                     \
    }

s32 func_800170A8(AABB *arg0, void *arg1, f32 arg2) {
    f32 cx[2][3];
    f32 cy[2][3];
    f32 cw[2][3];
    f32 x;
    f32 y;
    f32 w;
    f32 halfW;
    f32 halfH;
    f32 midX;
    f32 midY;
    f32 px;
    f32 py;
    s32 outCount;

    func_80016CD0(arg1);
    halfW = (gCurViewport->x1 - gCurViewport->x0) / 2.0;
    midX = gCurViewport->x0 + halfW;
    halfH = (gCurViewport->y1 - gCurViewport->y0) / 2.0;
    midY = gCurViewport->y0 + halfH;

    cx[0][0] = arg0->min[0] * gRenderState.m[0][0];
    cx[0][1] = arg0->min[1] * gRenderState.m[1][0];
    cx[0][2] = arg0->min[2] * gRenderState.m[2][0];
    cx[1][0] = arg0->max[0] * gRenderState.m[0][0];
    cx[1][1] = arg0->max[1] * gRenderState.m[1][0];
    cx[1][2] = arg0->max[2] * gRenderState.m[2][0];

    cy[0][0] = arg0->min[0] * gRenderState.m[0][1];
    cy[0][1] = arg0->min[1] * gRenderState.m[1][1];
    cy[0][2] = arg0->min[2] * gRenderState.m[2][1];
    cy[1][0] = arg0->max[0] * gRenderState.m[0][1];
    cy[1][1] = arg0->max[1] * gRenderState.m[1][1];
    cy[1][2] = arg0->max[2] * gRenderState.m[2][1];

    cw[0][0] = arg0->min[0] * gRenderState.m[0][3];
    cw[0][1] = arg0->min[1] * gRenderState.m[1][3];
    cw[0][2] = arg0->min[2] * gRenderState.m[2][3];
    cw[1][0] = arg0->max[0] * gRenderState.m[0][3];
    cw[1][1] = arg0->max[1] * gRenderState.m[1][3];
    cw[1][2] = arg0->max[2] * gRenderState.m[2][3];

    outCount = 0;

    PROJECT_CORNER(0, 0, 0);
    PROJECT_CORNER(0, 0, 1);
    PROJECT_CORNER(0, 1, 0);
    PROJECT_CORNER(0, 1, 1);
    PROJECT_CORNER(1, 0, 0);
    PROJECT_CORNER(1, 0, 1);
    PROJECT_CORNER(1, 1, 0);
    PROJECT_CORNER(1, 1, 1);

    if (outCount == 8) {
        func_80016CD0(arg1);
    }
    return outCount;
}

