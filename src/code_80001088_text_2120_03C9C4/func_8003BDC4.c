#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
s32 func_8003BDC4(u8 *arg0) {
    u16 *temp_v0;
    s32 bits;

    temp_v0 = *(u16 **)(arg0 + 0x110);
    if (temp_v0 != NULL) {
        bits = *temp_v0 & 0x2000;
        return bits != 0;
    }
    return 0;
}

