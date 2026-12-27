#include "common.h"

/* identical to advanceSelectedHudPanel (matched), with its names changed by decompdecomp */
extern u8 hudNavLocked;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void advanceTrackCursor(s32);
void activateSelectedHudChildren(void);

/**
 * Advances the selected HUD panel's track and activates its children when navigation is unlocked.
 */
void advanceSelectedPanelTrack(void) {
    if (hudNavLocked == 0) {
        advanceTrackCursor(hudPanelList[hudSelectedPanel]);
        activateSelectedHudChildren();
    }
}
