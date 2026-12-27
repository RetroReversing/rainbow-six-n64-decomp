#include "common_local_source_940597838256.h"

void mtxCopy(void *, void *);
void mtxMultiplyF(void *, void *, void *);
extern s32 gBoneMtxDepth;
extern void *gBoneMtxStack[];

/* Pushes a bone matrix on the stack. Below the root, the matrix is premultiplied by the parent's matrix. */
void pushBoneMtx(void *mtx) {
    s32 localMtx[16];

    gBoneMtxStack[gBoneMtxDepth] = mtx;
    if (gBoneMtxDepth != 0) {
        mtxCopy(localMtx, mtx);
        mtxMultiplyF(mtx, localMtx, gBoneMtxStack[gBoneMtxDepth - 1]);
    }
    gBoneMtxDepth++;
}
