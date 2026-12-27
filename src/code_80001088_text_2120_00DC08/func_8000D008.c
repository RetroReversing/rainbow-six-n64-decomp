#include "common_local_source_940597837951.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000CD60();
s32 func_8000D1A4();

s32 func_8000D008(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 var_v0;

    func_8000D1A4(arg0, 0x80, &sp10, &sp14);
    var_v0 = 0;
    if (sp14 != 0) {
        var_v0 = func_8000CD60(arg1, sp14, sp10);
    }
    return var_v0;
}
