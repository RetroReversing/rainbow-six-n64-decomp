#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
void func_80014758(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *prev;
    s32 *p;

    prev = NULL;
    p = (s32 *) arg0[1];
    while (p != NULL) {
        if (p[1] == arg2) {
            if (p[2] == arg1) {
                if (prev != NULL) {
                    prev[3] = p[3];
                } else {
                    arg0[1] = p[3];
                }
                p[3] = arg0[0];
                arg0[0] = (s32) p;
                return;
            }
        }
        prev = p;
        p = (s32 *) p[3];
    }
}

