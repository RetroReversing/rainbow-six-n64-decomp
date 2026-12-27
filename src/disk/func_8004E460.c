#include "common_local_source_940597839137.h"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;

s32 getPakSlotRepairId(s32);
void setSceneLoadState(void *, s32);
Sub *getSelectionLink(void *);
void showRepairResult(s32);
void closeRepairResult(void);
void popDefaultSceneLoad(void);
s32 playSound(s32);
s32 preparePakSlots(u16, s32, s32, s32 *);
s32 findFreePakSlot(s32 *, s32);
s32 buildNameBuffer(s32);
s32 applyPassword(s32);
s32 checkSaveFileSpace(s32);
extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern s32 D_80089630;
extern s32 D_800B4A10;
extern s32 gRepairResultObj;
/* Handles the save menu for one frame: finishes a pending pak action if there is one, otherwise switches on the menu state. State 0 returns to the scene; state 1 finds a free pak slot, checks save space, and saves. */ void handleSaveMenuInput(void *menu) {
    s32 slotInfo;
    s32 freeSlot;
    s32 temp_v0;

    if (D_800B4A10 != 0) {
        if (applyPassword(buildNameBuffer(D_800B4A10)) & 0xFF) {
            popDefaultSceneLoad();
            return;
        }
        playSound(0x85);
        return;
    }
    if (gRepairResultObj != 0) {
        closeRepairResult();
        setSceneLoadState(&D_80089630, 0);
        return;
    }
    switch (getSelectionLink(menu)->m28) {
    case 0:
        setSceneLoadState(&D_80089630, 0);
        break;
    case 1:
        preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &slotInfo);
        temp_v0 = findFreePakSlot(&freeSlot, 1);
        if ((temp_v0 == 0) && (freeSlot != -1)) {
            getPakSlotRepairId(freeSlot);
        }
        temp_v0 = checkSaveFileSpace(-1);
        showRepairResult((temp_v0 != 5) & (temp_v0 != 2));
        playSound(0x80);
        break;
    }
}
