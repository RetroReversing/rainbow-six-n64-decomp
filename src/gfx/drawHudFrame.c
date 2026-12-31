#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 b[0x94];
} ItemA;

typedef struct {
    u8 b[0x44];
} ItemB;

extern u32 osGetCount(void);
extern void noopHudFrameHook(void);
extern void hudUpdateMapObj(s32);
extern void hudUpdatePanelTrack(s32);
extern f32 getAnimClock(void);
extern f32 getAnimRampFraction(f32 *, f32, f32);
extern void drawSegmentedHudBar(ItemA *, f32);
extern void drawMapPathNodes(ItemB *, f32);
extern void drawHudBars(f32);
extern void drawHudStatusPanels(f32);
extern void drawCurrentMenu(f32);

extern s32 gPaused;
extern u8 gWasPaused;
extern f32 gPauseFadeTimer;
extern f32 gResumeFadeTimer;
extern f32 gFrameSeconds;
extern s32 gViewCount;
extern ItemA gHudMapObjs[];
extern ItemB hudPanels[];
extern s16 gHudMapLayout;
extern s32 gHudMode;

/* Draws one frame of the HUD layer. While running it fades the HUD and map items in as the
   resume fade timer runs down; when paused it fades them out over the pause fade timer and
   draws the pause overlay. gFrameSeconds is refreshed from the OS tick count each call. */
void drawHudFrame(void) {
    f32 fade = 1.0f;
    s32 i;

    gFrameSeconds = (f64)((u64)osGetCount() * 64 / 3000) / 1000000.0;
    if (gPaused != gWasPaused) {
        gWasPaused = gPaused;
        if (gWasPaused) {
            gPauseFadeTimer = getAnimClock();
            gResumeFadeTimer = 0.0f;
        } else {
            gPauseFadeTimer = 0.0f;
            gResumeFadeTimer = getAnimClock();
        }
    }
    if (!gWasPaused) {
        if (gResumeFadeTimer != 0.0f) {
            fade = getAnimRampFraction(&gResumeFadeTimer, 0.0f, 1.5f);
            if (fade == 1.0) {
                gResumeFadeTimer = 0.0f;
            }
        }
        noopHudFrameHook();
        for (i = 0; i < gViewCount; i++) {
            if (gHudMapLayout != 0) {
                hudUpdateMapObj(i);
                drawSegmentedHudBar(&gHudMapObjs[i], fade);
                if (gHudMode == 2 || gHudMode == 3) {
                    hudUpdatePanelTrack(i);
                    drawMapPathNodes(&hudPanels[i], fade * 0.25);
                }
            }
        }
        drawHudStatusPanels(fade);
        drawHudBars(fade);
    } else {
        if (gPauseFadeTimer != 0.0f) {
            fade = getAnimRampFraction(&gPauseFadeTimer, 0.0f, 0.5f);
            if (fade == 1.0) {
                gPauseFadeTimer = 0.0f;
            }
        }
        for (i = 0; i < gViewCount; i++) {
            if (gHudMapLayout != 0) {
                drawSegmentedHudBar(&gHudMapObjs[i], 1.0 - fade);
                if (gHudMode == 2 || gHudMode == 3) {
                    drawMapPathNodes(&hudPanels[i], (1.0 - fade) * 0.2);
                }
            }
        }
        drawHudStatusPanels(1.0 - fade);
        drawHudBars(1.0 - fade);
        drawCurrentMenu(fade);
    }
}
