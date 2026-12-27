#include "common_local_source_940597839143.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK playSound(M2C_UNK);
M2C_UNK preparePakSlots(u16, s32, s32, M2C_UNK *);
M2C_UNK getPakSlotRepairId(s32);
s32 findFreePakSlot(s32 *, M2C_UNK);
M2C_UNK setSceneLoadState(M2C_UNK *, M2C_UNK);
void *getSelectionLink();
M2C_UNK showSaveMenu(s32);
M2C_UNK hideSaveMenu();
M2C_UNK initSaveSceneState();
s32 checkSaveFileSpace(M2C_UNK);
extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern M2C_UNK D_80089634;
extern M2C_UNK gRenderState;

/* Advances the save menu one step. If a scene change is pending it hides the menu. Otherwise it reads the menu state: 0 resets the scene, 1 just clears the load, 2 finds a free controller pak slot, checks space and shows the save menu. */ void updateSaveMenuState(void) {
    M2C_UNK slotInfo;
    s32 freeSlot;
    s32 result;
    s32 state;

    if (M2C_FIELD(&gRenderState, s32 *, 0x253F0) != 0) {
        hideSaveMenu();
        goto block_11;
    }
    state = M2C_FIELD(getSelectionLink(), s32 *, 0x28);
    if (state == 1) {
        goto block_11;
    }
    if (state < 2) {
        if (state == 0) {
            goto case_0;
        }
        return;
    }
    if (state == 2) {
        goto case_2;
    }
    return;
case_0:
    initSaveSceneState();
    return;
block_11:
    setSceneLoadState(&D_80089634, 0);
    return;
case_2:
    preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &slotInfo);
    result = findFreePakSlot(&freeSlot, 1);
    if (result == 0 && freeSlot != -1) {
        getPakSlotRepairId(freeSlot);
    }
    result = checkSaveFileSpace(-1);
    showSaveMenu((result != 5) & (result != 2));
    playSound(0x80);
}
