#include "common_local_source_940597838515.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800E0F64;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 func_800233A8();
extern char gRenderState[];

void func_8002B140(void) {
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0x420);
    D_800E0F64 = temp_v0;
    func_8001FCF0(temp_v0, 0, 0x420);
    func_800233A8(D_800E0F64 + 0x84, 0x5C);
    func_800233A8(D_800E0F64 + 0x108, 0x9E);
    func_800233A8(D_800E0F64 + 0x18C, 0xA1);
    func_800233A8(D_800E0F64 + 0x210, 0x5B);
    func_800233A8(D_800E0F64 + 0x294, 0xA0);
    func_800233A8(D_800E0F64 + 0x318, 0x9F);
    func_800233A8(D_800E0F64 + 0x39C, 0xB1);
}
