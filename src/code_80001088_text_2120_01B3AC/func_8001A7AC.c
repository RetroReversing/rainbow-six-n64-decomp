#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8001A760 (matched), with its names changed by decompdecomp */
void animPostEvent(void *, s32);

void func_8001A7AC(void *arg0, s16 arg1) {
    void *s0;

    s0 = arg0;
    if (s0 != NULL) {
        do {
            animPostEvent(s0, arg1);
            s0 = *(void **)((char *)s0 + 0x40);
        } while (s0 != NULL);
    }
}

