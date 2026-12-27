#include "common_local_source_940597838125.h"

typedef struct {
    f32 min[3];
    f32 max[3];
} AABB;

typedef struct {
    u8 pad0[0x30090];
    f32 m[4][4];
} State8F;

extern State8F gRenderState;

s32 func_80016554(AABB *arg0, s32 arg1) {
    f32 cx[2][3];
    f32 cy[2][3];
    f32 cz[2][3];
    f32 cw[2][3];
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    s32 i;
    s16 side;
    s16 inX;
    s16 inY;
    s16 inZ;
    s16 outX;
    s16 outY;
    s16 outZ;

    if (arg0->min[0] > arg0->max[0] || arg0->min[1] > arg0->max[1] || arg0->min[2] > arg0->max[2]) {
        return 0;
    }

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

    cz[0][0] = arg0->min[0] * gRenderState.m[0][2];
    cz[0][1] = arg0->min[1] * gRenderState.m[1][2];
    cz[0][2] = arg0->min[2] * gRenderState.m[2][2];
    cz[1][0] = arg0->max[0] * gRenderState.m[0][2];
    cz[1][1] = arg0->max[1] * gRenderState.m[1][2];
    cz[1][2] = arg0->max[2] * gRenderState.m[2][2];

    cw[0][0] = arg0->min[0] * gRenderState.m[0][3];
    cw[0][1] = arg0->min[1] * gRenderState.m[1][3];
    cw[0][2] = arg0->min[2] * gRenderState.m[2][3];
    cw[1][0] = arg0->max[0] * gRenderState.m[0][3];
    cw[1][1] = arg0->max[1] * gRenderState.m[1][3];
    cw[1][2] = arg0->max[2] * gRenderState.m[2][3];

    if (arg1 != 0) {
        inX = -1;
        inY = -1;
        inZ = -1;
    } else {
        inX = 0;
        inY = 0;
        inZ = 0;
    }
    outX = -2;
    outY = -2;
    outZ = -2;

    for (i = 0; i < 8; i++) {
        w = cw[(i & 4) >> 2][0] + cw[(i & 2) >> 1][1] + cw[i & 1][2] + gRenderState.m[3][3];
        if (inX || outX) {
            x = cx[(i & 4) >> 2][0] + cx[(i & 2) >> 1][1] + cx[i & 1][2] + gRenderState.m[3][0]; if (w > 0.0f) { if (x > w) side = 1; else if (x < -w) side = -1; else side = 0; } else { if (x > -w) side = 1; else if (x < w) side = -1; else side = 0; }
            if (side == 0) {
                if (inX) {
                    inX = 1;
                }
                outX = 0;
            } else {
                inX = 0;
                if (outX == -side) {
                    outX = 0;
                } else if (outX == -2) {
                    outX = side;
                }
            }
        }
        if (inY || outY) {
            y = cy[(i & 4) >> 2][0] + cy[(i & 2) >> 1][1] + cy[i & 1][2] + gRenderState.m[3][1]; if (w > 0.0f) { if (y > w) side = 1; else if (y < -w) side = -1; else side = 0; } else { if (y > -w) side = 1; else if (y < w) side = -1; else side = 0; }
            if (side == 0) {
                if (inY) {
                    inY = 1;
                }
                outY = 0;
            } else {
                inY = 0;
                if (outY == -side) {
                    outY = 0;
                } else if (outY == -2) {
                    outY = side;
                }
            }
        }
        if (inZ || outZ) {
            if (w > 0.0f) {
                z = cz[(i & 4) >> 2][0] + cz[(i & 2) >> 1][1] + cz[i & 1][2] + gRenderState.m[3][2];
                if (z > w) {
                    side = 1;
                } else {
                    side = 0;
                }
            } else {
                side = -1;
            }
            if (side == 0) {
                if (inZ) {
                    inZ = 1;
                }
                outZ = 0;
            } else {
                inZ = 0;
                if (outZ == -side) {
                    outZ = 0;
                } else if (outZ == -2) {
                    outZ = side;
                }
            }
        }
    }

    if (inX && inY && inZ) {
        return 2;
    }
    if (outX || outY || outZ) {
        return 0;
    }
    return 1;
}
