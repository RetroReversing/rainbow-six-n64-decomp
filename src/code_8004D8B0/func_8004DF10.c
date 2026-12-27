#include "common_local_source_940597839125.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800B4A00;
s32 getCurrentSceneObj();
s32 nodeListAppend();
s32 setRenderFlag();
s32 findNamedObj();
extern char D_8008DAE4[];
extern char D_8008DAF8[];
extern char gRenderState[];

void func_8004DF10(s32 arg0) {
    s32 *var_v0;

    var_v0 = D_8008DAF8;
    if (arg0 & 0xFF) {
        var_v0 = D_8008DAE4;
    }
    D_800B4A00 = findNamedObj(var_v0, 0xF);
    nodeListAppend(getCurrentSceneObj(), D_800B4A00);
    setRenderFlag(6, 1);
    setRenderFlag(7, 1);
    setRenderFlag(0xA, 1);
    setRenderFlag(0xB, 1);
}
