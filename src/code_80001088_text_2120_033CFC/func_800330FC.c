#include "common.h"

extern u8 D_800E2FB0[];

s32 func_800330FC(void) {
    s32 i;
    s32 off;
    s32 v;

    i = 0;
    off = 0;
    do {
        v = *((s32 *)(D_800E2FB0 + 0x6440 + off));
        if (v != 0) {
            return v;
        }
        i++;
        off += 0xD0;
    } while (i < 6);
    return 0;
}
