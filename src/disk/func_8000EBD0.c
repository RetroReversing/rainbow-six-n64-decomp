#include "common_local_source_940597838001.h"

typedef struct {
    s32 data[0x14];
} OSViMode;

extern void osStopThread(void *);
extern void osViBlack(s32);
extern void osViSetMode(OSViMode *);
extern void osViSetSpecialFeatures(u32);
extern void osViSwapBuffer(s32);
extern void osWritebackDCacheAll(void);
extern s32 fadeAndStopSound(s32);
extern void setVideoConfig(s32, s32, s32, s32);
extern void reallocRenderBuffers(s32);
extern void clearFrameBuffer(void);
extern void resetRumbleThread(void);

extern s32 osTvType;
extern OSViMode gViModeNtscTemplate;
extern OSViMode gViModeMpalTemplate;
extern OSViMode gViModeActive;
extern s32 gDisp;
extern s32 gFrameBufferBase[];
extern s32 gFrameBufferStride;
extern u8 gInitThread[];

/* Stops the main thread, makes sure render buffers exist, points the display at the current frame buffer with the NTSC or PAL mode for this TV, blacks the screen, and then halts forever. */
void haltGameDisplay(void) {
    osStopThread(gInitThread);
    if (gFrameBufferBase[0] == 0) {
        setVideoConfig(2, 0x280, 0x1E0, 0);
        reallocRenderBuffers(0);
    }
    clearFrameBuffer();
    osViSwapBuffer(gFrameBufferBase[0] + gDisp * gFrameBufferStride);
    if (osTvType == 1) {
        gViModeActive = gViModeNtscTemplate;
    } else {
        gViModeActive = gViModeMpalTemplate;
    }
    osViSetMode(&gViModeActive);
    osViSetSpecialFeatures(2);
    fadeAndStopSound(0);
    osViBlack(1);
    resetRumbleThread();
    clearFrameBuffer();
    osWritebackDCacheAll();
    while (1) {
    }
}
