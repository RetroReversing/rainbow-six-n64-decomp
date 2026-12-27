#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void advanceSceneLoad(void);
M2C_UNK playSound(M2C_UNK);
M2C_UNK preparePakSlots(u16, s32, s32, M2C_UNK *);
M2C_UNK getPakSlotRepairId(s32);
s32 findFreePakSlot(s32 *, M2C_UNK);
M2C_UNK setSceneLoadState(M2C_UNK *, M2C_UNK);
void *getSelectionLink();
M2C_UNK showPakRepairResult(s32);
M2C_UNK clearRepairResultObj();
s32 checkSaveFileSpace(M2C_UNK);
extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern M2C_UNK D_80089638;
extern M2C_UNK gRenderState;

/* Runs one frame of the save menu. Returns to the scene if a pending flag is set or the menu state is 1, runs the back action for state 0, and for state 2 finds a free pak slot, checks save space and saves. */ void handleSaveMenuTick(void) {
    M2C_UNK sp10;
    s32 sp14;
    s32 temp_v0;
    s32 var_a0;

    if (M2C_FIELD(&gRenderState, s32 *, 0x25404) != 0) {
        clearRepairResultObj();
        goto block_13;
    }
    var_a0 = M2C_FIELD(getSelectionLink(), s32 *, 0x28);
    if (M2C_FIELD(&gRenderState, u8 *, 0x25400) != 0) {
        var_a0 = 1;
    }
    if (var_a0 == 1) {
        goto block_13;
    }
    if (var_a0 < 2) {
        if (var_a0 == 0) {
            goto case_0;
        }
        return;
    }
    if (var_a0 == 2) {
        goto case_2;
    }
    return;
case_0:
    advanceSceneLoad();
    return;
block_13:
    setSceneLoadState(&D_80089638, 0);
    return;
case_2:
    preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &sp10);
    if ((findFreePakSlot(&sp14, 1) == 0) && (sp14 != -1)) {
        getPakSlotRepairId(sp14);
    }
    var_a0 = checkSaveFileSpace(-1);
    showPakRepairResult((var_a0 != 5) & (var_a0 != 2));
    playSound(0x80);
}
