#include "common_local_source_940597838357.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 readPakEntry();
void osDestroyThread(void *); /* matched callee */
s32 pfsInitPak();
s32 osStopThread();
extern s32 rumbleQueueReady;
extern char gRenderState[];

void func_8001FEE4(void) {
    char *var_s0;
    s32 var_s1;
    void *temp_s0;

    if (rumbleQueueReady != 0) {
        rumbleQueueReady = 0;
        temp_s0 = (char *)gRenderState + 0x2E310;
        osStopThread(temp_s0);
        osDestroyThread(temp_s0);
temp_s0 = 0;
        var_s1 = 0;
        var_s0 = (char *)gRenderState + 0x2E4DC;
        do {
            pfsInitPak((char *)gRenderState + 0x30540, var_s0, var_s1);
            readPakEntry(var_s0);
            var_s1 += 1;
            var_s0 += 0x90;
        } while (var_s1 < 4);
    }
}
