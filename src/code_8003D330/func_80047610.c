#include "common_local_source_940597839026.h"

extern u8 gRenderState[];
extern s32 D_80084A00;
extern s32 D_80084A04;
extern s32 (*D_80084A10[])(void);

s32 func_800461FC(void *, void *);
s32 func_80046524(void *, s32);
s32 func_8007A820(void *, s32);

s32 func_80047610(s32 arg0) {
    u8 *temp_s2;
    u8 *temp_s0;

    temp_s2 = gRenderState;
    temp_s2 += 0x24AD0;
    temp_s0 = gRenderState;
    temp_s0 += 0x24B30;
    func_800461FC(temp_s2, temp_s0);
    if (func_8007A820(temp_s0, D_80084A00) == 0) {
        arg0 = D_80084A10[arg0]();
        func_800461FC(temp_s2, temp_s0);
        func_8007A820(temp_s0, D_80084A04);
    } else {
        arg0 = func_80046524(temp_s0, arg0);
    }
    return arg0;
}
