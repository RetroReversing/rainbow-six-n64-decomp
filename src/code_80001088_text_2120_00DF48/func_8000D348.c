#include "common.h"

extern s32 D_800E2FB0;

void func_8000D348(void) {
    s32 i;

    i = 0;
    do {
        *(s32 *)((s8 *)&D_800E2FB0 + 0x6984 + i) = 0;
        *(s32 *)((s8 *)&D_800E2FB0 + 0x6980 + i) = 0;
        *(s16 *)((s8 *)&D_800E2FB0 + 0x6990 + i) = 0;
        *(s16 *)((s8 *)&D_800E2FB0 + 0x698E + i) = 0;
        i += 0x20;
    } while (i < 0x300);
}
