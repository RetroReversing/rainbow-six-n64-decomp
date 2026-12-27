#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
extern u8 gWorld[];

s32 func_800330FC(void) {
    s32 i;
    s32 off;
    s32 v;

    i = 0;
    off = 0;
    do {
        v = *((s32 *)(gWorld + 0x6440 + off));
        if (v != 0) {
            return v;
        }
        i++;
        off += 0xD0;
    } while (i < 6);
    return 0;
}

