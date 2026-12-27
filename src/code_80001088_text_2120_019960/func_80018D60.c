#include "common_local_source_940597838161.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800BF740;
extern int D_800E0F10;
extern int D_800E0F18;
s32 func_80018F6C();
s32 func_8001D830();
s32 func_8001D904();
extern char gRenderState[];

void func_80018D60(s32 arg0, s32 arg1, s32 arg2) {
    D_800BF740 = 0;
    D_800E0F10 = 0;
    D_800E0F18 = func_80018F6C(0x100, arg2, arg0, 0, arg1);
    func_8001D830();
    func_8001D904(D_800BF740);
}
