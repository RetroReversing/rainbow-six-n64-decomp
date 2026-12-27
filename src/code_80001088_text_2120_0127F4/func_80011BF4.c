#include "common.h"

void func_80011BF4(s32 *arg0) {
    s32 i;
    s32 count = *arg0;

    for (i = 0; i < count; i++) {
        s32 off = i * 0x10 + 4;
        u8 *p = (u8 *)arg0 + *(s32 *)((u8 *)arg0 + off);
        while (*p != 0) {
            p++;
        }
    }
}
