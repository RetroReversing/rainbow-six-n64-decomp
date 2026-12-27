#include "common_local_source_940597839009.h"

s32 func_80042ED0(s32, s32, s32, s32);
s32 func_800461FC(void *, void *);
s32 func_80047610(s32);
s32 func_8007A820(void *, void *);
extern s32 D_8008C744;
extern s32 D_8008C74C;
extern s32 D_8008C754;
extern s32 D_8008C75C;
extern s32 gRenderState;

void func_80046AF0(void) {
    s32 var_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    char *temp_a0;
    char *temp_s0;

    var_s1 = 0;
    temp_s4 = func_80047610(3);
    temp_s3 = func_80047610(6);
    temp_s2 = func_80047610(7);
    temp_a0 = (char *)&gRenderState;
    temp_a0 += 0x24AD0;
    temp_s0 = (char *)&gRenderState;
    temp_s0 += 0x24B30;
    func_800461FC(temp_a0, temp_s0);
    if (func_8007A820(temp_s0, &D_8008C744) != 0) {
        if (func_8007A820(temp_s0, &D_8008C74C) == 0) {
            var_s1 = 1;
        } else if (func_8007A820(temp_s0, &D_8008C754) == 0) {
            var_s1 = 2;
        } else if (func_8007A820(temp_s0, &D_8008C75C) == 0) {
            var_s1 = 3;
        }
    }
    func_80042ED0(temp_s4, temp_s3, temp_s2, var_s1);
}
