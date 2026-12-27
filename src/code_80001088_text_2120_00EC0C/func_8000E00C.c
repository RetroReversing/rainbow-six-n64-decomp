#include "common.h"

s32 func_80019798(void);
s32 func_8000D4F8(void *arg0, s32 arg1, f32 arg2, s32 arg3);
extern s32 D_800C1F7C;
extern s32 D_800C46FC;

void func_8000E00C(void) {
    s32 var_a3;
    void *temp_s0;

    temp_s0 = *(void **)&D_800C46FC;
    if (*(s32 *)((char *)temp_s0 + 0x7B8) == 0) {
        var_a3 = (func_80019798() & 1) + 0x2026;
    } else {
        var_a3 = (func_80019798() & 1) + 0x2002;
    }
    func_8000D4F8(temp_s0, D_800C1F7C, 0, var_a3);
}
