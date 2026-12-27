#include "common_local_source_940597838357.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 func_80072E00();
void osDestroyThread(void *); /* matched callee */
s32 func_80073180();
s32 osStopThread();
extern s32 D_8007E5A4;
extern char gRenderState[];

void func_8001FEE4(void) {
    char *var_s0;
    s32 var_s1;
    void *temp_s0;

    if (D_8007E5A4 != 0) {
        D_8007E5A4 = 0;
        temp_s0 = (char *)gRenderState + 0x2E310;
        osStopThread(temp_s0);
        osDestroyThread(temp_s0);
temp_s0 = 0;
        var_s1 = 0;
        var_s0 = (char *)gRenderState + 0x2E4DC;
        do {
            func_80073180((char *)gRenderState + 0x30540, var_s0, var_s1);
            func_80072E00(var_s0);
            var_s1 += 1;
            var_s0 += 0x90;
        } while (var_s1 < 4);
    }
}
