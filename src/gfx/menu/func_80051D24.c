#include "common_local_source_940597839189.h"

extern u8 D_800B4AC4;
extern s32 hudSelectedPanel;
extern s32 hudPanelList[];
void advanceMapRoute(s32);
void updateSelectionLabel(void);

/* When the HUD is not locked and a panel is selected, advances the map route for that panel and refreshes the selection label. */ void advanceSelectedPanelRoute(void) {
    if (D_800B4AC4 == 0 && hudSelectedPanel != -1) {
        advanceMapRoute(hudPanelList[hudSelectedPanel]);
        updateSelectionLabel();
    }
}
