#include "common_local_source_940597839140.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800B4A20;
s32 func_80040C5C();
s32 func_80043A50();
s32 setRenderFlag();
s32 findNamedObj();
extern char D_8008DC90[];
extern char D_8008DCA4[];
extern char gRenderState[];

void func_8004E860(s32 arg0) {
    s32 *var_v0;

    var_v0 = D_8008DCA4;
    if (arg0 & 0xFF) {
        var_v0 = D_8008DC90;
    }
    D_800B4A20 = findNamedObj(var_v0, 0xF);
    func_80043A50(func_80040C5C(), D_800B4A20);
    setRenderFlag(6, 1);
    setRenderFlag(7, 1);
    setRenderFlag(0xA, 1);
    setRenderFlag(0xB, 1);
    setRenderFlag(2, 1);
}
