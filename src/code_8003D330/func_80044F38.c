#include "common.h"

extern void *gMenuScroll;

void func_80044F38(s16 arg0, s16 arg1) {
    void *obj = gMenuScroll;

    if (obj != NULL) {
        *(*(s16 **)(*(void **)((u8 *)(*(void **)((u8 *)obj + 4)) + 0xC))) = arg0;
        (*(s16 **)(*(void **)((u8 *)(*(void **)((u8 *)obj + 4)) + 0xC)))[1] = arg1;
    }
}
