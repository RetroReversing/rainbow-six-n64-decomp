#include "common_local_source_940597837949.h"

extern u8 gRenderState[];
s32 func_8001983C(s32);
void *func_80065DC0(void *);
void func_80065FE4(s32);
s32 func_800657C0(s32, s32, s32, s32, s32);
s32 func_80065C00(s32, f32);

s32 func_8000CD60(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s0;
    s32 var_s1 = arg0;
    s32 var_s2 = arg1;
    s32 var_s3 = arg2;
    s32 temp_v1;
    s32 temp_s4;
    s32 temp_s1;
    s32 var_v0;
    f32 f;

    if (var_s1 < 0) {
        var_s1 = *(s32 *)(var_s1 + func_8001983C(*(s32 *)var_s1 - 1) * 4 + 4);
    }
    temp_v1 = (var_s1 & 0xF000) >> 12;
    temp_s4 = temp_v1 * 0x14;
    temp_s1 = var_s1 & 0xFFF;
    var_s0 = 0;
    if (temp_s1 < *(s32 *)(gRenderState + 0x2F984 + temp_s4)) {
        if (temp_v1 != 0) {
            func_80065DC0(*(void **)(gRenderState + 0x2F97C + temp_s4));
            func_80065FE4(*(s32 *)(gRenderState + 0x2F980 + temp_s4));
        }
        if (!(var_s2 < 0x100)) {
            var_s2 = 0xFF;
        }
        if (var_s2 < 0) { var_s2 = 0; }
        if (var_s3 >= 0x100) {
            var_s3 = 0xFF;
        }
        if (var_s3 < 0) { var_s3 = 0; }
        var_s0 = func_800657C0(temp_s1, var_s2, var_s3, 0, -1);
        f = *(f32 *)(gRenderState + 0x2F988 + temp_s4);
        if ((f64)f != 0.0) {
            func_80065C00(var_s0, f);
        }
    }
    return var_s0;
}
