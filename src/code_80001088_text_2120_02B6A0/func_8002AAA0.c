#include "common_local_source_940597838497.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800BFB6C;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 func_800233A8();
extern char gRenderState[];

void func_8002AAA0(void) {
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0x218);
    D_800BFB6C = temp_v0;
    func_8001FCF0(temp_v0, 0, 0x218);
    func_800233A8(D_800BFB6C + 0x84, 0x6B);
    func_800233A8(D_800BFB6C + 0x108, 0x6C);
    func_800233A8(D_800BFB6C + 0x18C, 0x6A);
}
