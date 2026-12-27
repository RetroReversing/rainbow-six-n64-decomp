#include "common_local_source_940597838446.h"

s32 func_80028170(void *, s32, s32, f32);
extern void *D_8007E6A0;

void func_80028420(void *arg0, s32 arg1, s32 arg2, f32 arg3) {
    s16 *p;
    u16 idx;
    char *e;

    p = *(s16 **)((char *)arg0 + 0x10);
    idx = (u16)*p;
    if (*p != -1) {
        do {
            e = *(char **)((char *)D_8007E6A0 + 0x14) + ((idx & 0xFF) * 0xA8);
            if ((*(s32 *)(e + 4) & 1) && !(**(s32 **)(e + 0x24) & 0x1A8000)) {
                func_80028170(e, arg1, arg2, arg3);
            }
            p++;
            idx = (u16)*p;
        } while (*p != -1);
    }
}
