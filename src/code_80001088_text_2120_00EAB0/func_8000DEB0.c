#include "common_local_source_940597837985.h"

extern s32 D_800C1F7C;
s32 func_8000D4F8(void *arg0, s32 arg1, f32 arg2, s32 arg3);
extern s32 D_8007C680;

void func_8000DEB0(void *arg0) {
    s32 var_a3;

    if (*(s32 *)((char *)arg0 + 0x7B8) == 0) {
        var_a3 = (++D_8007C680 & 1) + 0x2049;
    } else {
        var_a3 = (++D_8007C680 & 1) + 0x2004;
    }
    func_8000D4F8(arg0, D_800C1F7C, 0, var_a3);
}
