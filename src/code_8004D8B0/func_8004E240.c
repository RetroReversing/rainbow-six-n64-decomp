#include "common_local_source_940597839130.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800B4A14;
s32 func_80040C5C();
s32 func_80043A50();
s32 func_800458F4();
s32 func_8004803C();
extern char D_8008DB58[];
extern char D_8008DB6C[];
extern char gRenderState[];

void func_8004E240(s32 arg0) {
    s32 *var_v0;

    var_v0 = D_8008DB6C;
    if (arg0 & 0xFF) {
        var_v0 = D_8008DB58;
    }
    D_800B4A14 = func_8004803C(var_v0, 0xF);
    func_80043A50(func_80040C5C(), D_800B4A14);
    func_800458F4(6, 1);
    func_800458F4(7, 1);
    func_800458F4(0xA, 1);
    func_800458F4(0xB, 1);
    func_800458F4(2, 1);
}
