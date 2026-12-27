#include "common_local_source_940597839137.h"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;

s32 func_8001FAAC(s32);
void setSceneLoadState(void *, s32);
Sub *func_80043FE8(void *);
void func_8004E240(s32);
void func_8004E2D8(void);
void func_8004E34C(void);
s32 playSound(s32);
s32 preparePakSlots(u16, s32, s32, s32 *);
s32 findFreePakSlot(s32 *, s32);
s32 func_800483DC(s32);
s32 func_80060C5C(s32);
s32 checkSaveFileSpace(s32);
extern s32 D_8007E5C0;
extern u16 saveCompanyCode;
extern s32 saveGameCode;
extern s32 D_80089630;
extern s32 D_800B4A10;
extern s32 D_800B4A14;
void func_8004E460(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 temp_v0;

    if (D_800B4A10 != 0) {
        if (func_80060C5C(func_800483DC(D_800B4A10)) & 0xFF) {
            func_8004E34C();
            return;
        }
        playSound(0x85);
        return;
    }
    if (D_800B4A14 != 0) {
        func_8004E2D8();
        setSceneLoadState(&D_80089630, 0);
        return;
    }
    switch (func_80043FE8(arg0)->m28) {
    case 0:
        setSceneLoadState(&D_80089630, 0);
        break;
    case 1:
        preparePakSlots(saveCompanyCode, saveGameCode, D_8007E5C0, &sp10);
        temp_v0 = findFreePakSlot(&sp14, 1);
        if ((temp_v0 == 0) && (sp14 != -1)) {
            func_8001FAAC(sp14);
        }
        temp_v0 = checkSaveFileSpace(-1);
        func_8004E240((temp_v0 != 5) & (temp_v0 != 2));
        playSound(0x80);
        break;
    }
}
