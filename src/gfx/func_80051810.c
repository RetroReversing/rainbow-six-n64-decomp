#include "common_local_source_940597839184.h"

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    char pad0[0xA];
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Sub24;

typedef struct {
    char pad0[0xC];
    void *unkC;
    char pad10[0x14];
    Sub24 *unk24;
} Item;

void hudPanelSetColor(void *, Color *);
void setRgbaColor(void *, s32, s32, s32, s32);
void nodeListAppend(void *, void *);
void unlinkSceneNode(void *, void *);
void setWidgetSelected(void *, s32);
void setObjMapFlag(void *, s32);
void updateSelectionLabel(void);
void updateLandmarkSelection(void);
void activateSelectedHudChildren(void);
void clearHudHighlight(void);

extern Color panelBaseColors[];
extern Color hudPanelColors[];
extern s32 hudSelectedPanel;
extern Item *gLandmarkSelect;
extern Item *hudPanelList[];
extern Item *gRectOverviewOutline;
extern Item *D_800B4CC8;
extern Item *D_800B4CCC;

/* Moves the HUD panel selection to newIndex (-1 for the overview): restores the previous panel's colors and outline, then highlights the new panel and its outline frame. */ void setHudPanelSelection(s32 newIndex) {
    s32 prevIndex;

    prevIndex = hudSelectedPanel;
    hudSelectedPanel = newIndex;
    clearHudHighlight();
    if (prevIndex != -1) {
        setObjMapFlag(hudPanelList[prevIndex], 0);
        hudPanelList[prevIndex]->unk24->r = panelBaseColors[prevIndex].r;
        hudPanelList[prevIndex]->unk24->g = panelBaseColors[prevIndex].g;
        hudPanelList[prevIndex]->unk24->b = panelBaseColors[prevIndex].b;
        hudPanelList[prevIndex]->unk24->a = panelBaseColors[prevIndex].a;
    } else {
        setWidgetSelected(gLandmarkSelect, 0);
    }
    if (newIndex != -1) {
        setObjMapFlag(hudPanelList[newIndex], 1);
        hudPanelSetColor(hudPanelList[newIndex]->unk24, &hudPanelColors[newIndex]);
        setRgbaColor(gRectOverviewOutline->unkC, hudPanelColors[newIndex].r, hudPanelColors[newIndex].g, hudPanelColors[newIndex].b, hudPanelColors[newIndex].a);
        setRgbaColor(D_800B4CCC->unkC, hudPanelColors[newIndex].r >> 1, hudPanelColors[newIndex].g >> 1, hudPanelColors[newIndex].b >> 1, hudPanelColors[newIndex].a);
        unlinkSceneNode(D_800B4CC8, hudPanelList[newIndex]);
        nodeListAppend(D_800B4CC8, hudPanelList[newIndex]);
        unlinkSceneNode(D_800B4CC8, gRectOverviewOutline);
        nodeListAppend(D_800B4CC8, gRectOverviewOutline);
        activateSelectedHudChildren();
    } else {
        setWidgetSelected(gLandmarkSelect, 1);
        setRgbaColor(gRectOverviewOutline->unkC, 0x80, 0x80, 0x80, 0xFF);
        updateLandmarkSelection();
    }
    updateSelectionLabel();
}
