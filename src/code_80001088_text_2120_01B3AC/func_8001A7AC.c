#include "common.h"

/* identical to func_8001A760 (matched), with its names changed by decompdecomp */
void func_8001A90C(void *, s32);

void func_8001A7AC(void *arg0, s16 arg1) {
    void *s0;

    s0 = arg0;
    if (s0 != NULL) {
        do {
            func_8001A90C(s0, arg1);
            s0 = *(void **)((char *)s0 + 0x40);
        } while (s0 != NULL);
    }
}
