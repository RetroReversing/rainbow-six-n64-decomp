#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern u8 D_800B4AC4;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void advanceMapRoute(s32);
void updateSelectionLabel(void);

void func_80051D24(void) {
    if (D_800B4AC4 == 0 && hudSelectedPanel != -1) {
        advanceMapRoute(hudPanelList[hudSelectedPanel]);
        updateSelectionLabel();
    }
}

