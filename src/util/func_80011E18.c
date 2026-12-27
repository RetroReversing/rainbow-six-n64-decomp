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
void func_800127B8(void);
void func_800127D8(void);
void func_800127F8(void);
void func_80012890(void);
void drawLevelDebugOverlay(void);
void setFont(s32);
void spriteSetScale(f32, f32);
void heapScan(s32);

extern s32 gDebugPage;
extern s32 gDebugOverlayOn;
extern s32 gCurObj;
extern s32 menuFont;
extern s32 gCurLevel;
extern s32 D_80083F38;
extern State8F gRenderState;
extern StateE2 D_800E2FB0;

/* Handles the debug menu while a debug object is active: toggles the overlay and cycles the page on button presses, then draws the selected page. */ void updateDebugMenu(void) {
    s32 idx;

    if ((gCurLevel != 0) && (gRenderState.m32A80 == gCurObj) && (D_80083F38 != 0)) {
        if (D_800E2FB0.m3104->button & 0x2000) {
            gDebugOverlayOn ^= 1;
        }
        if (D_800E2FB0.m3108->button & 0x2000) {
            heapScan(1);
            gDebugPage++;
            D_800E2FB0.m3108->button &= ~0x2000;
            if (gDebugPage >= 2) {
                gDebugPage = 0;
            }
            for (idx = 15; idx >= 0; idx--) {
                D_800E2FB0.arr[idx] = 0;
            }
        }
        setFont(menuFont);
        spriteSetScale(1.0f, 1.0f);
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
            func_800127F8();
            break;
        case 6:
            func_80012890();
            break;
        case 7:
            func_800127B8();
            break;
        case 8:
            func_800127D8();
            break;
        }
    }
}
