#include "common_local_source_940597838978.h"

s32 func_80045F50(void *);

void func_80045F68(void *arg0) {
    u8 *var_v0;
    u8 temp_v0;
    s32 nl;

    nl = 0xA;
    var_v0 = *(u8 **)((s8 *)arg0 + 0x50) + 1;
loop_1:
    *(u8 **)((s8 *)arg0 + 0x50) = var_v0;
    if (!(func_80045F50(arg0) & 0xFF)) {
        temp_v0 = **(u8 **)((s8 *)arg0 + 0x50);
        if (temp_v0 != 0) {
            if (temp_v0 == nl) {
                *(s32 *)((s8 *)arg0 + 0x54) += 1;
            }
            var_v0 = *(u8 **)((s8 *)arg0 + 0x50) + 1;
            goto loop_1;
        }
    }
    if (func_80045F50(arg0) & 0xFF) {
        *(u8 **)((s8 *)arg0 + 0x50) += 1;
    }
}
