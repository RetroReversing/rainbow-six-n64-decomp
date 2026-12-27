#include "common_local_source_940597839190.h"

extern u8 hudNavLocked;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void stepTrackCursor(s32);
void activateSelectedHudChildren(void);

/* Advances the selected HUD panel's track cursor and activates its children,
 * unless HUD navigation is locked. */
void advanceSelectedHudPanel(void) {
    if (hudNavLocked == 0) {
        stepTrackCursor(hudPanelList[hudSelectedPanel]);
        activateSelectedHudChildren();
    }
}
