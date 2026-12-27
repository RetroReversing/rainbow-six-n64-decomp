#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern u8 D_800B4AC6;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void stepTrackCursor(s32);
void activateSelectedHudChildren(void);

void func_80051D78(void) {
    if (D_800B4AC6 == 0) {
        stepTrackCursor(hudPanelList[hudSelectedPanel]);
        activateSelectedHudChildren();
    }
}

