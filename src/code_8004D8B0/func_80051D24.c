#include "common_local_source_940597839189.h"

extern u8 D_800B4AC4;
extern s32 D_800B4AC0;
extern s32 D_800B4C78[];
void func_8004AC38(s32);
void func_800515D0(void);

void func_80051D24(void) {
    if (D_800B4AC4 == 0 && D_800B4AC0 != -1) {
        func_8004AC38(D_800B4C78[D_800B4AC0]);
        func_800515D0();
    }
}
