#include "common_local_source_940597837989.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800C2080;
s32 func_80065AD8();
s32 func_8000CD60();
s32 func_8001983C();
extern s32 D_8007C640;
extern char D_8007C698[];
extern char gRenderState[];

void func_8000E33C(void) {
    if (func_80065AD8(D_8007C640) == 0) {
        func_8000CD60(*(s16 *)(D_8007C698 + (func_8001983C(9) * 2)), D_800C2080, 0x80);
    }
}
