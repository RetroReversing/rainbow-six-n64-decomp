#include "common_local_source_940597838363.h"

u32 readPakEntry();
s32 waitForPakReady();
s32 signalRumbleThread();
s32 pfsInitPak();
extern char gRenderState[];

void func_80020720(u8 *arg0) {
    char *var_s1;
    char *var_s2;
    s32 var_s0;
    u32 mask;

    waitForPakReady();
    var_s0 = 0;
    mask = 0x7FFFFFFF;
    var_s2 = (char *)gRenderState + 0x518F0;
    var_s1 = (char *)gRenderState + 0x2E4DC;
    do {
        if (((s32) (*arg0 & 0xF) >> var_s0) & 1) {
            pfsInitPak((char *)gRenderState + 0x30540, var_s1, var_s0);
            readPakEntry(var_s1);
        }
        var_s1 += 0x90;
        var_s0 += 1;
        *(u32 *)var_s2 &= mask;
        var_s2 += 8;
    } while (var_s0 < 4);
    signalRumbleThread();
}
