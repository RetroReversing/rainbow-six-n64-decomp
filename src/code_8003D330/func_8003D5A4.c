#include "decompdecomp_sync_131790e2abecbd72ddde.h"
#line 1 "func.c"
extern u8 *gCurLevel;

void func_8003D5A4(void) {
    s32 pad[2];
    s32 n;
    s32 bound;
    s32 i;
    s32 c;

    n = *(s32 *)(gCurLevel + 0x48);
    i = 0;
    if (n > 0) {
        bound = n;
        do {
            i++;
            c = i < bound;
        } while (c != 0);
    }
}

