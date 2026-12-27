#include "common.h"

/* adapted from similar verified C in func_80043BEC (matched), with its names changed by decompdecomp */
void func_80043B64(void *arg0, s8 arg1) {
    char *s0;
    char *v1;
    char *a0;

    if (*(u8 *)((char *)arg0 + 0x2C) == 0) {
        s0 = *(char **)((char *)arg0 + 0x30);
        *(s8 *)((char *)arg0 + 0x2D) = arg1;
        if (s0 != NULL) {
            do {
                v1 = *(char **)s0;
                if (*(u8 *)(v1 + 0xC) == (u8)arg1) {
                    a0 = *(char **)(v1 + 4);
                    if (a0 == NULL) {
                        a0 = arg0;
                    }
                    (*(void (**)(void *, s32))v1)(a0, *(s32 *)(v1 + 8));
                }
                s0 = *(char **)(s0 + 4);
            } while (s0 != NULL);
        }
    }
}
