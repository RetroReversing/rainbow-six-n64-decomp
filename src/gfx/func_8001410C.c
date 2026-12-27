#include "common_local_source_940597838102.h"

typedef struct {
    u8 pad0[0x30534];
    f32 scaleX;
    u8 pad1[0x3D810 - 0x30538];
    s32 frameReset;
    u8 pad2[8];
    s32 curBuf;
    void *zbuf;
    void *fbuf;
    s32 curW;
    s32 nextW;
    s32 curH;
    s32 nextH;
    s32 curBufs;
    s32 nextBufs;
    s32 useZbuf;
    s32 frameSize;
    u8 pad3[0x518EC - 0x3D848];
    s32 outW;
} State8F;

extern State8F gRenderState;
extern s32 gScreenHeight;
extern f32 gScreenScaleY;

void *heapAllocAt(u32, s32);
void heapFree(void *);

/* Frees and reallocates the frame and Z buffers when the resolution or buffer count changes, then updates the screen scale. */ void reallocRenderBuffers(s32 force) {
    u32 bufAddr;

    if (force != 0 || gRenderState.curW != gRenderState.nextW || gRenderState.curH != gRenderState.nextH || gRenderState.curBufs != gRenderState.nextBufs) {
        if (gRenderState.fbuf != NULL) {
            heapFree(gRenderState.fbuf);
            gRenderState.fbuf = NULL;
        }
        if (gRenderState.zbuf != NULL) {
            heapFree(gRenderState.zbuf);
            gRenderState.zbuf = NULL;
        }
        gRenderState.frameSize = gRenderState.nextW * gRenderState.nextH * 2;
        if (gRenderState.frameSize != 0) {
            bufAddr = 0x80100000;
            while (gRenderState.fbuf == NULL) {
                gRenderState.fbuf = heapAllocAt(bufAddr, gRenderState.frameSize * gRenderState.nextBufs);
                bufAddr += 0x100000;
            }
            if (gRenderState.useZbuf != 0) {
                while (gRenderState.zbuf == NULL) {
                    gRenderState.zbuf = heapAllocAt(bufAddr, gRenderState.frameSize);
                    bufAddr += 0x10000;
                }
            }
        }
        gRenderState.frameReset = 0;
        gRenderState.curW = gRenderState.nextW;
        gRenderState.curH = gRenderState.nextH;
        gRenderState.curBufs = gRenderState.nextBufs;
        if (gRenderState.curBuf >= gRenderState.nextBufs) {
            gRenderState.curBuf = 0;
        }
        gRenderState.scaleX = (gRenderState.nextW / 512.0) * (512.0 / 240.0);
        gScreenScaleY = gRenderState.nextH / 240.0;
        gRenderState.outW = gRenderState.nextW;
        gScreenHeight = gRenderState.nextH;
    }
}
