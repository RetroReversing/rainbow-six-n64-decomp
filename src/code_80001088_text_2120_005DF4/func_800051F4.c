#include "common.h"

/* adapted from similar verified C in func_800234B8 in TARZAN (matched), with its names changed by decompdecomp */
extern void *D_800CC9D4;

void *func_800051F4(void) {
    void *ret;
    ret = D_800CC9D4;
    if (D_800CC9D4 != NULL) {
        ret = D_800CC9D4;
        D_800CC9D4 = *(void **)((u8 *)D_800CC9D4 + 16);
    }
    return ret;
}
