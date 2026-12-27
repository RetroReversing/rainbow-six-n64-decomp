#include "common_local_source_940597839127.h"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;

s32 playSound(s32);
s32 preparePakSlots(u16, s32, s32, s32 *);
s32 getPakSlotRepairId(s32);
s32 findFreePakSlot(s32 *, s32);
s32 setSceneLoadState(void *, s32);
Sub *getSelectionLink(void);
s32 showRepairDialog(s32);
void closeRepairDialog(void);
s32 checkSaveFileSpace(s32);

extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern s32 D_80089614;
extern s32 D_8008962C;
extern s32 gRepairDialogNode;

/* Runs the save-menu state: while a load is pending it shows the save screen; otherwise it picks the screen for the current state and, in state 2, finds a free pak slot and checks the save space before playing the confirm sound. */ void updateSaveState(void) {
    s32 slotCount;
    s32 freeSlot;
    s32 spaceResult;

    if (gRepairDialogNode != 0) {
        closeRepairDialog();
        setSceneLoadState(&D_8008962C, 0);
        return;
    }
    switch (getSelectionLink()->m28) {
    case 0:
        setSceneLoadState(&D_80089614, 0);
        break;
    case 1:
        setSceneLoadState(&D_8008962C, 0);
        break;
    case 2:
        preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &slotCount);
        spaceResult = findFreePakSlot(&freeSlot, 1);
        if (spaceResult == 0 && freeSlot != -1) {
            getPakSlotRepairId(freeSlot);
        }
        spaceResult = checkSaveFileSpace(0);
        showRepairDialog((spaceResult != 5) & (spaceResult != 2));
        playSound(0x80);
        break;
    }
}
