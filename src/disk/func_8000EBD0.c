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
extern s32 func_8000CAD8(s32);
extern void func_800140E4(s32, s32, s32, s32);
extern void reallocRenderBuffers(s32);
extern void func_800144E0(void);
extern void resetRumbleThread(void);

extern s32 osTvType;
extern OSViMode gViModeNtscTemplate;
extern OSViMode gViModeMpalTemplate;
extern OSViMode gViModeActive;
extern s32 gDisp;
extern s32 D_800CCE54[];
extern s32 D_800CCE74;
extern u8 gInitThread[];

/* Stops the main thread, makes sure render buffers exist, points the display at the current frame buffer with the NTSC or PAL mode for this TV, blacks the screen, and then halts forever. */
void haltGameDisplay(void) {
    osStopThread(gInitThread);
    if (D_800CCE54[0] == 0) {
        func_800140E4(2, 0x280, 0x1E0, 0);
        reallocRenderBuffers(0);
    }
    func_800144E0();
    osViSwapBuffer(D_800CCE54[0] + gDisp * D_800CCE74);
    if (osTvType == 1) {
        gViModeActive = gViModeNtscTemplate;
    } else {
        gViModeActive = gViModeMpalTemplate;
    }
    osViSetMode(&gViModeActive);
    osViSetSpecialFeatures(2);
    func_8000CAD8(0);
    osViBlack(1);
    resetRumbleThread();
    func_800144E0();
    osWritebackDCacheAll();
    while (1) {
    }
}
