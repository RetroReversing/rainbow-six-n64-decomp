#include "common_local_source_940597838842.h"

extern u32 osGetCount(void);
extern void updateTimedEffects(void);
extern void updateEffectList(void);
extern void setFont(s32, s32);
extern void setTextPos(f32, f32);
extern void drawText(s32);

extern s32 D_80084870;
extern void (*gSceneHandler)(s32);
extern s32 gSceneHandlerArg;
extern s32 gCurSceneId;
extern s16 debugScrollX;
extern f32 debugTimeSec;
extern s32 gScreenWidth;
extern s32 gScreenHeight;

/* Updates the debug overlay each frame: refreshes the elapsed-time counter from the system tick and, when enabled, draws the scrolling debug text line. */ void updateDebugOverlay(void) {
    s32 scroll;

    debugTimeSec = (f32)((f64)((u64)osGetCount() * 64 / 3000) / 1000000.0);
    updateTimedEffects();
    updateEffectList();
    gSceneHandler(gSceneHandlerArg);
    if (gCurSceneId != 0) {
        scroll = debugScrollX;
        debugScrollX = (scroll + 3) % 3000;
        setFont(D_80084870, (scroll + 3) % 3000);
        setTextPos((f32)((f64)(-gScreenWidth) / 4.0 + (f64)debugScrollX), (f32)((f64)gScreenHeight / 8.0));
        drawText(gCurSceneId);
    }
}
