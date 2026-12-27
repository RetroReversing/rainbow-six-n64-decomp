#include "common_local_source_940597839190.h"

extern u8 D_800B4AC6;
extern s32 D_800B4AC0;
extern s32 D_800B4C78[];
void func_8004AD68(s32);
void func_800516E8(void);

void func_80051D78(void) {
    if (D_800B4AC6 == 0) {
        func_8004AD68(D_800B4C78[D_800B4AC0]);
        func_800516E8();
    }
}
