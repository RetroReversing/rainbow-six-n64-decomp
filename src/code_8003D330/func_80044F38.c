#include "common.h"

extern void *D_800848F0;

void func_80044F38(s16 arg0, s16 arg1) {
    void *obj = D_800848F0;

    if (obj != NULL) {
        *(*(s16 **)(*(void **)((u8 *)(*(void **)((u8 *)obj + 4)) + 0xC))) = arg0;
        (*(s16 **)(*(void **)((u8 *)(*(void **)((u8 *)obj + 4)) + 0xC)))[1] = arg1;
    }
}
