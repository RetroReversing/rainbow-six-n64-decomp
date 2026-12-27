#include "common_local_source_940597838500.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800BDDE0;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 func_800233A8();
extern char gRenderState[];

void func_8002AC00(void) {
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0x110);
    D_800BDDE0 = temp_v0;
    func_8001FCF0(temp_v0, 0, 0x110);
    func_800233A8(D_800BDDE0, 0xB9);
    func_800233A8(D_800BDDE0 + 0x88, 0x8F);
}
