#include "common.h"

/* adapted from similar verified C in func_800234B8 in TARZAN (matched), with its names changed by decompdecomp */
extern void *gFreeNodeHead;

void *func_800051F4(void) {
    void *ret;
    ret = gFreeNodeHead;
    if (gFreeNodeHead != NULL) {
        ret = gFreeNodeHead;
        gFreeNodeHead = *(void **)((u8 *)gFreeNodeHead + 16);
    }
    return ret;
}
