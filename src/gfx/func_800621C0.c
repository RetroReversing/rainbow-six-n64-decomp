#include "common_local_source_940597839364.h"

typedef struct {
    u8 pad0[0xE];
    s16 vol;
} Snd;

typedef struct {
    u8 pad0[0x20];
} Rect;

typedef struct {
    s16 pad0[2];
    s16 f4;    /* 0x350A4 */
    s16 pad6;
    s16 f8;    /* 0x350A8 */
    s16 fA;    /* 0x350AA */
    s16 fC;    /* 0x350AC */
    s16 fE;    /* 0x350AE */
    s16 f10;   /* 0x350B0 */
    s16 f12;   /* 0x350B2 */
    s16 pad14;
    s16 f16;   /* 0x350B6 */
    s16 f18;   /* 0x350B8 */
    s16 f1A;   /* 0x350BA */
    s16 f1C;   /* 0x350BC */
} Cfg;

extern s32 gSoundVoice;
extern s32 gSfxMono;
extern s32 gCurLevel;
extern s32 gSparksEnabled;

extern Rect *gCamViews[2];
extern Snd *gFocusSoundInfo;
extern s16 gSlotPool[];
extern s32 gBounceEffectType;
extern s32 D_800C2080;
extern void *gDebugObj[];
extern s32 gFocusSoundHandle;
extern Cfg gHudMapLayout;
extern s32 gViewportWidth;
extern s32 gViewportHeight;
extern s32 D_800E6180;
extern s32 D_800E6184;
extern s32 D_800E6188;
extern s32 D_800E618C;
extern s32 D_800E93E4;

extern void setSoundVolume(s32, s32);
extern void updateCameraProjection(Rect *);
extern void setViewportRect(Rect *, s32, s32, s32, s32);
extern void updateLightColour(void);
extern void hudUpdateBars(void);

/* Applies the display config record to sound, HUD and split-screen camera layout; skips the layout pass when skipLayout is set. */ void applyDisplayConfig(u8 skipLayout) {
    s32 barIdx;
    s32 viewW;
    s32 viewH;
    s32 halfW;
    s32 halfH;

    gSfxMono = (gHudMapLayout.fA == 0);
    D_800E93E4 = gHudMapLayout.fE;
    D_800C2080 = gHudMapLayout.f10;
    gBounceEffectType = gHudMapLayout.fC;
    if (gCurLevel != 0) {
        if (gFocusSoundInfo != NULL) {
            setSoundVolume(gFocusSoundHandle, (gFocusSoundInfo->vol * gHudMapLayout.fE) >> 7);
        }
        if (gSoundVoice != 0) {
            setSoundVolume(gSoundVoice, D_800C2080);
        }
    }
    D_800E6180 = gHudMapLayout.f16;
    D_800E6184 = gHudMapLayout.f18;
    D_800E6188 = gHudMapLayout.f1A;
    D_800E618C = gHudMapLayout.f1C;
    updateLightColour();
    if (!skipLayout) {
        gSparksEnabled = gHudMapLayout.f4;
        for (barIdx = 0; barIdx < gSlotPool[0]; barIdx++) {
            if (gHudMapLayout.f8 != 0) {
                (*(s32 *)((u8 *)gDebugObj[barIdx] + 0x18C)) |= 1;
            } else {
                (*(s32 *)((u8 *)gDebugObj[barIdx] + 0x18C)) &= ~1;
            }
        }
        if (gSlotPool[0] >= 2) {
            viewW = gViewportWidth;
            viewH = gViewportHeight;
            halfW = viewW / 2;
            halfH = viewH / 2;
            if (gHudMapLayout.f12 == 0) {
                setViewportRect(gCamViews[0], 0, 0, viewW - 1, halfH - 1);
                setViewportRect(gCamViews[1], 0, halfH, viewW - 1, viewH - 1);
            } else {
                setViewportRect(gCamViews[0], 0, 0, halfW - 1, viewH - 1);
                setViewportRect(gCamViews[1], halfW, 0, viewW - 1, viewH - 1);
            }
            updateCameraProjection(gCamViews[0]);
            updateCameraProjection(gCamViews[1]);
        }
        hudUpdateBars();
    }
}
