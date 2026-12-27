#include "common_local_source_940597838174.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800BF740;
s32 func_80019120();
s32 func_8001D840();
s32 func_8001D904();
extern char gRenderState[];

void func_80019204(s32 arg0) {
    if (arg0 == D_800BF740) {
        func_80019120();
        func_8001D840();
        func_8001D904(D_800BF740);
        return;
    }
    func_80019120();
}
