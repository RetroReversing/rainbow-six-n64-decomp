#include "common_local_source_940597838491.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800C465C;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 func_800233A8();
s32 func_80028840();
extern char gRenderState[];

void func_8002A510(void) {
    struct {
        s32 f10;
        s32 f14;
        f32 f18;
    } __repair_frame;
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0x324);
    D_800C465C = temp_v0;
    func_8001FCF0(temp_v0, 0, 0x324);
    func_800233A8(D_800C465C, 0x52);
    func_800233A8(D_800C465C + 0x84, 0x51);
    func_800233A8(D_800C465C + 0x108, 0x33);
    func_800233A8(D_800C465C + 0x18C, 0x3D);
    func_800233A8(D_800C465C + 0x210, 0x1E);
    func_800233A8(D_800C465C + 0x294, 0x3A);
    __repair_frame.f10 = 0;
    __repair_frame.f14 = 0;
    __repair_frame.f18 = 1524.0f;
    func_80028840(&__repair_frame);
}
