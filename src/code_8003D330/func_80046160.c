#include "common.h"

s32 func_80045EE8(void *);
void func_80045F68(void *);

s32 func_80046160(void *arg0) {
    u8 c;

    c = **(u8 **)((s8 *)arg0 + 0x50);
    if (c == 0) {
        return 0;
    }
    while (c == *(u8 *)((s8 *)arg0 + 0x41)) {
        func_80045F68(arg0);
        c = **(u8 **)((s8 *)arg0 + 0x50);
    }
    if (func_80045EE8(arg0) & 0xFF) {
        if (**(u8 **)((s8 *)arg0 + 0x50) == 0xA) {
            *(s32 *)((s8 *)arg0 + 0x54) += 1;
        }
        *(u8 **)((s8 *)arg0 + 0x50) += 1;
        return 1;
    }
    return 0;
}
