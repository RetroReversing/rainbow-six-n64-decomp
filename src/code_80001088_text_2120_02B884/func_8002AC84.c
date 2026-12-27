#include "common_local_source_940597838502.h"

s32 func_80021F50(s32);
void func_80028624(s32, void *, s32);
extern u8 *D_800BDDE0;

void func_8002AC84(void) {
    u8 *temp_v1;
    u8 *temp_v1_2;

    temp_v1 = *(u8 **)(D_800BDDE0 + 0x80);
    if (*(s32 *)(temp_v1 + 4) & 1) {
        func_80028624(func_80021F50(*(s32 *)(temp_v1 + 0xC) + 0x200000), D_800BDDE0 + 0x84, 4);
    } else {
        *(s16 *)(D_800BDDE0 + 0x84) = 0;
    }
    temp_v1_2 = *(u8 **)(D_800BDDE0 + 0x108);
    if (*(s32 *)(temp_v1_2 + 4) & 1) {
        func_80028624(func_80021F50(*(s32 *)(temp_v1_2 + 0xC) + 0x200000), D_800BDDE0 + 0x10C, 4);
        return;
    }
    *(s16 *)(D_800BDDE0 + 0x10C) = 0;
}
