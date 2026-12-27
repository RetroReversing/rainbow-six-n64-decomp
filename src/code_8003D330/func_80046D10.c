#include "common_local_source_940597839011.h"

extern s32 func_80043700(s32, s32, u8);
extern s32 func_800461FC(void *, void *);
extern s32 func_80046468(void *, s32 *);
extern s32 func_80047610(s32);
extern s32 func_8007A820(void *, void *);
extern s32 D_8008C7B0;
extern s32 D_8008C7BC;
extern s32 gRenderState;

void func_80046D10(void) {
    s32 sp10;
    s32 temp_s0_2;
    s32 temp_s3;
    u8 var_s2;
    char *temp_s0;
    char *temp_s1;

    temp_s3 = func_80047610(0x10);
    temp_s0 = (char *)&gRenderState;
    temp_s0 += 0x24AD0;
    temp_s1 = (char *)&gRenderState;
    temp_s1 += 0x24B30;
    func_800461FC(temp_s0, temp_s1);
    temp_s0_2 = func_80046468(temp_s1, &sp10);
    func_800461FC(temp_s0, temp_s1);
    if (func_8007A820(temp_s1, &D_8008C7B0) == 0) {
        var_s2 = 0;
    } else if (func_8007A820(temp_s1, &D_8008C7BC) == 0) {
        var_s2 = 1;
    }
    func_80043700(temp_s3, temp_s0_2, var_s2);
}
