#include "common.h"

/* adapted from similar verified C in func_8002AC84 (matched), with its names changed by decompdecomp */
s32 func_80021F50(s32);
void func_80028624(s32, void *, s32);
extern u8 *D_800C1F78;

void func_8002A454(void) {
    u8 *temp_v1;
    u8 *temp_v1_2;

    temp_v1 = *(u8 **)(D_800C1F78 + 0x80);
    if (*(s32 *)(temp_v1 + 4) & 1) {
        func_80028624(func_80021F50(*(s32 *)(temp_v1 + 0xC) + 0x200000), D_800C1F78 + 0x108, 16);
    } else {
        *(s16 *)(D_800C1F78 + 0x108) = 0;
    }
    temp_v1_2 = *(u8 **)(D_800C1F78 + 0x104);
    if (*(s32 *)(temp_v1_2 + 4) & 1) {
        func_80028624(func_80021F50(*(s32 *)(temp_v1_2 + 0xC) + 0x200000), D_800C1F78 + 0x10A, 1);
        return;
    }
    *(s16 *)(D_800C1F78 + 0x10A) = 0;
}
