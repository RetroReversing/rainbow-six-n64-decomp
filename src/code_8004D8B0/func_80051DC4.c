#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_80051D78 (matched), with its names changed by decompdecomp */
extern u8 D_800B4AC6;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void advanceTrackCursor(s32);
void activateSelectedHudChildren(void);

void func_80051DC4(void) {
    if (D_800B4AC6 == 0) {
        advanceTrackCursor(hudPanelList[hudSelectedPanel]);
        activateSelectedHudChildren();
    }
}

