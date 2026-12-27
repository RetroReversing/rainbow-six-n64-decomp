#include "common_local_source_940597838381.h"

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osInvalDCache(void *, s32);
void osWritebackDCache(void *, s32);
void osWritebackDCacheAll(void);
extern u8 gRenderState[];

void func_80022258(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_s0;
    s32 var_s1;

    osWritebackDCache((void *)arg0, arg2);
    var_s0 = arg2;
    osWritebackDCacheAll();
    osInvalDCache((void *)arg0, arg2);
    if (arg2 != 0) {
        while (var_s0 != 0) {
            var_s1 = (var_s0 >= 0x2001) ? 0x2000 : var_s0;
            osPiStartDma((char *)gRenderState + 0x325A0, 0, 0, (arg1 + arg2) - var_s0, (arg0 + arg2) - var_s0, var_s1, (s32) ((char *)gRenderState + 0x3D8A8));
            osRecvMesg(((char *)gRenderState + 0x3D8A8), NULL, 1);
            var_s0 -= var_s1;
        }
    }
    osInvalDCache((void *)arg0, arg2);
}
