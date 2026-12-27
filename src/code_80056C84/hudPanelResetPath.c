#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 func_800580E4();

void hudPanelResetPath(u8 *arg0, f32 *arg1, s32 arg2) {
    u8 *a3;
    u8 *temp_v0;

    a3 = *(u8 **)(arg0 + 4);
    while (*(u8 **)(arg0 + 0x28) != *(u8 **)(a3 + 0x4C)) {
        temp_v0 = *(u8 **)(*(u8 **)(arg0 + 0x28) + 0x20);
        *(u8 **)(arg0 + 0x28) = temp_v0;
        if (*(s32 *)(*(u8 **)(temp_v0 + 0x28) + 8) != 0) {
            *(s32 *)(arg0 + 0x24) += 4;
        }
    }
    *(f32 *)(arg0 + 0x2C) = arg1[0];
    *(f32 *)(arg0 + 0x30) = arg1[1];
    *(s32 *)(arg0 + 0x34) = 0;
    *(s32 *)(arg0 + 0x3C) = arg2;
    func_800580E4(arg0, arg1, arg2, a3);
}

