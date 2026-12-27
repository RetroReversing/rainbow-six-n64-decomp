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

/* Classifies an AABB against the view frustum by projecting its 8 corners: returns 0 if outside, 2 if fully inside, 1 if it intersects. assumeInside starts every axis as inside. */ s32 classifyBoxFrustum(AABB *box, s32 assumeInside) {
    f32 cornerX[2][3];
    f32 cornerY[2][3];
    f32 cornerZ[2][3];
    f32 cornerW[2][3];
    f32 clipX;
    f32 clipY;
    f32 clipZ;
    f32 clipW;
    s32 corner;
    s16 planeSide;
    s16 insideX;
    s16 insideY;
    s16 insideZ;
    s16 outsideX;
    s16 outsideY;
    s16 outsideZ;

    if (box->min[0] > box->max[0] || box->min[1] > box->max[1] || box->min[2] > box->max[2]) {
        return 0;
    }

    cornerX[0][0] = box->min[0] * gRenderState.m[0][0];
    cornerX[0][1] = box->min[1] * gRenderState.m[1][0];
    cornerX[0][2] = box->min[2] * gRenderState.m[2][0];
    cornerX[1][0] = box->max[0] * gRenderState.m[0][0];
    cornerX[1][1] = box->max[1] * gRenderState.m[1][0];
    cornerX[1][2] = box->max[2] * gRenderState.m[2][0];

    cornerY[0][0] = box->min[0] * gRenderState.m[0][1];
    cornerY[0][1] = box->min[1] * gRenderState.m[1][1];
    cornerY[0][2] = box->min[2] * gRenderState.m[2][1];
    cornerY[1][0] = box->max[0] * gRenderState.m[0][1];
    cornerY[1][1] = box->max[1] * gRenderState.m[1][1];
    cornerY[1][2] = box->max[2] * gRenderState.m[2][1];

    cornerZ[0][0] = box->min[0] * gRenderState.m[0][2];
    cornerZ[0][1] = box->min[1] * gRenderState.m[1][2];
    cornerZ[0][2] = box->min[2] * gRenderState.m[2][2];
    cornerZ[1][0] = box->max[0] * gRenderState.m[0][2];
    cornerZ[1][1] = box->max[1] * gRenderState.m[1][2];
    cornerZ[1][2] = box->max[2] * gRenderState.m[2][2];

    cornerW[0][0] = box->min[0] * gRenderState.m[0][3];
    cornerW[0][1] = box->min[1] * gRenderState.m[1][3];
    cornerW[0][2] = box->min[2] * gRenderState.m[2][3];
    cornerW[1][0] = box->max[0] * gRenderState.m[0][3];
    cornerW[1][1] = box->max[1] * gRenderState.m[1][3];
    cornerW[1][2] = box->max[2] * gRenderState.m[2][3];

    if (assumeInside != 0) {
        insideX = -1;
        insideY = -1;
        insideZ = -1;
    } else {
        insideX = 0;
        insideY = 0;
        insideZ = 0;
    }
    outsideX = -2;
    outsideY = -2;
    outsideZ = -2;

    for (corner = 0; corner < 8; corner++) {
        clipW = cornerW[(corner & 4) >> 2][0] + cornerW[(corner & 2) >> 1][1] + cornerW[corner & 1][2] + gRenderState.m[3][3];
        if (insideX || outsideX) {
            clipX = cornerX[(corner & 4) >> 2][0] + cornerX[(corner & 2) >> 1][1] + cornerX[corner & 1][2] + gRenderState.m[3][0]; if (clipW > 0.0f) { if (clipX > clipW) planeSide = 1; else if (clipX < -clipW) planeSide = -1; else planeSide = 0; } else { if (clipX > -clipW) planeSide = 1; else if (clipX < clipW) planeSide = -1; else planeSide = 0; }
            if (planeSide == 0) {
                if (insideX) {
                    insideX = 1;
                }
                outsideX = 0;
            } else {
                insideX = 0;
                if (outsideX == -planeSide) {
                    outsideX = 0;
                } else if (outsideX == -2) {
                    outsideX = planeSide;
                }
            }
        }
        if (insideY || outsideY) {
            clipY = cornerY[(corner & 4) >> 2][0] + cornerY[(corner & 2) >> 1][1] + cornerY[corner & 1][2] + gRenderState.m[3][1]; if (clipW > 0.0f) { if (clipY > clipW) planeSide = 1; else if (clipY < -clipW) planeSide = -1; else planeSide = 0; } else { if (clipY > -clipW) planeSide = 1; else if (clipY < clipW) planeSide = -1; else planeSide = 0; }
            if (planeSide == 0) {
                if (insideY) {
                    insideY = 1;
                }
                outsideY = 0;
            } else {
                insideY = 0;
                if (outsideY == -planeSide) {
                    outsideY = 0;
                } else if (outsideY == -2) {
                    outsideY = planeSide;
                }
            }
        }
        if (insideZ || outsideZ) {
            if (clipW > 0.0f) {
                clipZ = cornerZ[(corner & 4) >> 2][0] + cornerZ[(corner & 2) >> 1][1] + cornerZ[corner & 1][2] + gRenderState.m[3][2];
                if (clipZ > clipW) {
                    planeSide = 1;
                } else {
                    planeSide = 0;
                }
            } else {
                planeSide = -1;
            }
            if (planeSide == 0) {
                if (insideZ) {
                    insideZ = 1;
                }
                outsideZ = 0;
            } else {
                insideZ = 0;
                if (outsideZ == -planeSide) {
                    outsideZ = 0;
                } else if (outsideZ == -2) {
                    outsideZ = planeSide;
                }
            }
        }
    }

    if (insideX && insideY && insideZ) {
        return 2;
    }
    if (outsideX || outsideY || outsideZ) {
        return 0;
    }
    return 1;
}
