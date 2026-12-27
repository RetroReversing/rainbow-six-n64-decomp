#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern u32 osGetCount(void);
extern void updateTimedEffects(void);
extern void updateEffectList(void);
extern void setFont(s32, s32);
extern void setTextPos(f32, f32);
extern void drawText(s32);

extern s32 D_80084870;
extern void (*D_80084874)(s32);
extern s32 D_80084878;
extern s32 D_80084890;
extern s16 debugScrollX;
extern f32 debugTimeSec;
extern s32 gScreenWidth;
extern s32 gScreenHeight;

/* Updates the debug overlay each frame: refreshes the elapsed-time counter from the system tick and, when enabled, draws the scrolling debug text line. */ void func_80040158(void) {
    s32 scroll;

    debugTimeSec = (f32)((f64)((u64)osGetCount() * 64 / 3000) / 1000000.0);
    updateTimedEffects();
    updateEffectList();
    D_80084874(D_80084878);
    if (D_80084890 != 0) {
        scroll = debugScrollX;
        debugScrollX = (scroll + 3) % 3000;
        setFont(D_80084870, (scroll + 3) % 3000);
        setTextPos((f32)((f64)(-gScreenWidth) / 4.0 + (f64)debugScrollX), (f32)((f64)gScreenHeight / 8.0));
        drawText(D_80084890);
    }
}

