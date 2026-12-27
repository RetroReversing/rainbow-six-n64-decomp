#include "common_local_source_940597838717.h"

s32 strcasecmp(u8 *, u8 *);
extern u8 D_80083CB0;
extern s32 D_80083CD0;
extern s32 pendingActionFlags;

void func_80039068(u8 *arg0) {
    s32 var_s0;
    s32 var_s1;
    u8 *var_s2;
    s32 t;

    var_s0 = 0;
    var_s2 = &D_80083CB0;
    var_s1 = 0;
loop_1:
    if ((&D_80083CB0)[var_s1] != 0) {
        t = var_s0 * 8;
        if (strcasecmp(arg0, var_s2) != 0) {
            var_s2 += 0x24;
            var_s1 += 0x24;
            var_s0 += 1;
            goto loop_1;
        }
        pendingActionFlags |= (&D_80083CD0)[t + var_s0];
    }
}
