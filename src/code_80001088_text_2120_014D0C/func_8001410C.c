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
extern s32 D_800E601C;
extern f32 D_800E61A4;

void *func_8001DB38(u32, s32);
void func_8001E030(void *);

void func_8001410C(s32 arg0) {
    u32 addr;

    if (arg0 != 0 || gRenderState.curW != gRenderState.nextW || gRenderState.curH != gRenderState.nextH || gRenderState.curBufs != gRenderState.nextBufs) {
        if (gRenderState.fbuf != NULL) {
            func_8001E030(gRenderState.fbuf);
            gRenderState.fbuf = NULL;
        }
        if (gRenderState.zbuf != NULL) {
            func_8001E030(gRenderState.zbuf);
            gRenderState.zbuf = NULL;
        }
        gRenderState.frameSize = gRenderState.nextW * gRenderState.nextH * 2;
        if (gRenderState.frameSize != 0) {
            addr = 0x80100000;
            while (gRenderState.fbuf == NULL) {
                gRenderState.fbuf = func_8001DB38(addr, gRenderState.frameSize * gRenderState.nextBufs);
                addr += 0x100000;
            }
            if (gRenderState.useZbuf != 0) {
                while (gRenderState.zbuf == NULL) {
                    gRenderState.zbuf = func_8001DB38(addr, gRenderState.frameSize);
                    addr += 0x10000;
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
        D_800E61A4 = gRenderState.nextH / 240.0;
        gRenderState.outW = gRenderState.nextW;
        D_800E601C = gRenderState.nextH;
    }
}
