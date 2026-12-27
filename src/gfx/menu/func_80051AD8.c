#include "common_local_source_940597839186.h"

typedef struct {
    s16 count;
    u8 pad[0x66];
} TeamGroup;

s32 setHudPanelSelection(s32);
extern s32 hudSelectedPanel;
extern TeamGroup gTeamGroups[];

/* Moves the HUD panel selection back to the previous team group that has members,
 * wrapping around after panel 0. Does nothing if the selection would not change. */
void selectPrevHudPanel(void) {
    s32 idx;
    s32 done;

    done = 0;
    idx = hudSelectedPanel;
    do {
        if (idx == 0) {
            idx = 4;
        }
        idx--;
        if (gTeamGroups[idx].count > 0) {
            break;
        }
    } while (done == 0);
    if (idx != hudSelectedPanel) {
        setHudPanelSelection(idx);
    }
}
