#include "common_local_source_940597838512.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800C20C0;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 func_800233A8();
extern char gRenderState[];

void func_8002AF70(void) {
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0x214);
    D_800C20C0 = temp_v0;
    func_8001FCF0(temp_v0, 0, 0x214);
    func_800233A8(D_800C20C0 + 4, 0);
    func_800233A8(D_800C20C0 + 0x88, 0x3E);
    func_800233A8(D_800C20C0 + 0x10C, 0x3F);
    func_800233A8(D_800C20C0 + 0x190, 0x40);
}
