#include "common_local_source_940597838065.h"

typedef struct {
    u8 pad0[0x8];
    u16 button;
} Cont;

typedef struct {
    u8 pad0[0x32A80];
    s32 m32A80;
} State8F;

typedef struct {
    u8 pad0[0x3028];
    s32 arr[16];
    u8 pad3068[0x9C];
    Cont *m3104;
    Cont *m3108;
} StateE2;

void drawDebugMenu(void);
void drawDebugOverlay(void);
void drawDebugStats(void);
void updateDebugSoundTest(void);
void drawMidiScoreMenuPage(void);
void updateDebugCameras(void);
void updateOptionsAndLighting(void);
void drawLevelDebugOverlay(void);
void setFont(s32);
void setTextScale(f32, f32);
void heapScan(s32);

extern s32 gDebugPage;
extern s32 gDebugOverlayOn;
extern s32 gCurObj;
extern s32 menuFont;
extern s32 gCurLevel;
extern s32 sequenceDone;
extern State8F gRenderState;
extern StateE2 gWorld;

/* Handles the debug menu while a debug object is active: toggles the overlay and cycles the page on button presses, then draws the selected page. */ void updateDebugMenu(void) {
    s32 idx;

    if ((gCurLevel != 0) && (gRenderState.m32A80 == gCurObj) && (sequenceDone != 0)) {
        if (gWorld.m3104->button & 0x2000) {
            gDebugOverlayOn ^= 1;
        }
        if (gWorld.m3108->button & 0x2000) {
            heapScan(1);
            gDebugPage++;
            gWorld.m3108->button &= ~0x2000;
            if (gDebugPage >= 2) {
                gDebugPage = 0;
            }
            for (idx = 15; idx >= 0; idx--) {
                gWorld.arr[idx] = 0;
            }
        }
        setFont(menuFont);
        setTextScale(1.0f, 1.0f);
        switch (gDebugPage) {
        case 0:
            break;
        case 1:
            drawDebugMenu();
            break;
        case 2:
            drawDebugStats();
            break;
        case 3:
            drawDebugOverlay();
            break;
        case 4:
            drawLevelDebugOverlay();
            break;
        case 5:
            updateDebugCameras();
            break;
        case 6:
            updateOptionsAndLighting();
            break;
        case 7:
            updateDebugSoundTest();
            break;
        case 8:
            drawMidiScoreMenuPage();
            break;
        }
    }
}
