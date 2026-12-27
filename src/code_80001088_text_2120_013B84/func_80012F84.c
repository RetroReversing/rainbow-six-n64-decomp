#include "common_local_source_940597838084.h"

void func_800133B8(char *, f32);
void func_800135C8(char *, f32);
void func_800135D0(void *, f32, f32);
s32 updateCameraProjection(s8 *);
s32 setViewportRect(s8 *, s32, s32, s32, s32);
extern u8 gRenderState[];

s8 *func_80012F84(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;
    s32 one;
    s8 *var_s0;

    var_v1 = 0;
    one = 1;
    var_s0 = gRenderState + 0x3D3E8;
loop_1:
    if (*(s32 *)var_s0 != 0) {
        var_v1 += 1;
        var_s0 += 0xC0;
        if (var_v1 >= 5) {
            return NULL;
        }
        goto loop_1;
    }
    *(s32 *)(var_s0 + 8) = var_v1;
    setViewportRect(var_s0, arg0, arg1, arg2, arg3);
    func_800135D0(var_s0, 20.0f, 9000.0f);
    func_800133B8(var_s0, 35.0f);
    func_800133B8(var_s0, 30.0f);
    func_800135C8(var_s0, 1.1f);
    *(s8 *)(var_s0 + 0x50) = 0;
    *(s8 *)(var_s0 + 0x51) = 0;
    *(s8 *)(var_s0 + 0x52) = 0;
    *(s8 *)(var_s0 + 0x53) = 0;
    *(s16 *)(var_s0 + 4) = one;
    *(s16 *)(var_s0 + 6) = one;
    *(s32 *)(var_s0 + 0xB8) = 0;
    updateCameraProjection(var_s0);
    *(s32 *)var_s0 = one;
    return var_s0;
}
