#include "common_local_source_940597839188.h"

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Sub2;

typedef struct {
    u8 pad0[0x54];
    Sub2 *unk54;
} Sub1;

typedef struct {
    u8 pad0[4];
    Sub1 *unk4;
} Inner;

typedef struct {
    u8 pad0[0x24];
    Inner *unk24;
} Entry;

void getMenuScrollPos(s32 *, s32 *);
s32 screenToWorld(void *, s32, s32, s32 *, s32 *);
s32 findElemNearPoint(void *, s32, s32, s32, f32);
s32 buildAgentPathTo(Entry *, s32, s32, s32);
s32 updateSelectionLabel(void);
extern s32 hudSelectedPanel;
extern u8 D_800B4AC4;
extern void *D_800B4C70;
extern void *gLandmarkSelect;
extern Entry *hudPanelList[];

/* Sends the selected HUD panel's agent to the world point under the menu cursor. If a
 * nearby element of type 0xA-0xC is in range, the agent's flag is set to 0x18. */
void sendSelectedPanelToCursor(void) {
    s32 cursorX, cursorY;
    s32 worldX, worldY;
    Sub1 *agent;

    if (D_800B4AC4 == 0 && hudSelectedPanel != -1) {
        agent = hudPanelList[hudSelectedPanel]->unk24->unk4;
        getMenuScrollPos(&cursorX, &cursorY);
        screenToWorld(D_800B4C70, cursorX, cursorY, &worldX, &worldY);
        buildAgentPathTo(hudPanelList[hudSelectedPanel], worldX, worldY, 0);
        if (agent->unk54 != NULL && (
            findElemNearPoint(gLandmarkSelect, worldX, worldY, 0xA, 91.44f) ||
            findElemNearPoint(gLandmarkSelect, worldX, worldY, 0xB, 91.44f) ||
            findElemNearPoint(gLandmarkSelect, worldX, worldY, 0xC, 91.44f))) {
            agent->unk54->unk14 = 0x18;
        }
        updateSelectionLabel();
    }
}
