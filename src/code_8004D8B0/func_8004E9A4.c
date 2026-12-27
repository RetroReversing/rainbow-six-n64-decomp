#include "common_local_source_940597839143.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK playSound(M2C_UNK);
M2C_UNK preparePakSlots(u16, s32, s32, M2C_UNK *);
M2C_UNK func_8001FAAC(s32);
s32 findFreePakSlot(s32 *, M2C_UNK);
M2C_UNK setSceneLoadState(M2C_UNK *, M2C_UNK);
void *func_80043FE8();
M2C_UNK func_8004E860(s32);
M2C_UNK func_8004E8F8();
M2C_UNK func_8004E96C();
s32 checkSaveFileSpace(M2C_UNK);
extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern M2C_UNK D_80089634;
extern M2C_UNK gRenderState;

void func_8004E9A4(void) {
    M2C_UNK sp10;
    s32 sp14;
    s32 temp_v0;
    s32 temp_v1;

    if (M2C_FIELD(&gRenderState, s32 *, 0x253F0) != 0) {
        func_8004E8F8();
        goto block_11;
    }
    temp_v1 = M2C_FIELD(func_80043FE8(), s32 *, 0x28);
    if (temp_v1 == 1) {
        goto block_11;
    }
    if (temp_v1 < 2) {
        if (temp_v1 == 0) {
            goto case_0;
        }
        return;
    }
    if (temp_v1 == 2) {
        goto case_2;
    }
    return;
case_0:
    func_8004E96C();
    return;
block_11:
    setSceneLoadState(&D_80089634, 0);
    return;
case_2:
    preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &sp10);
    temp_v0 = findFreePakSlot(&sp14, 1);
    if (temp_v0 == 0 && sp14 != -1) {
        func_8001FAAC(sp14);
    }
    temp_v0 = checkSaveFileSpace(-1);
    func_8004E860((temp_v0 != 5) & (temp_v0 != 2));
    playSound(0x80);
}
