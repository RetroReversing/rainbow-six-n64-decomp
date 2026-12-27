#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern void *gMenuScroll;

void func_80044F38(s16 arg0, s16 arg1) {
    void *obj = gMenuScroll;

    if (obj != NULL) {
        *(*(s16 **)(*(void **)((u8 *)(*(void **)((u8 *)obj + 4)) + 0xC))) = arg0;
        (*(s16 **)(*(void **)((u8 *)(*(void **)((u8 *)obj + 4)) + 0xC)))[1] = arg1;
    }
}

