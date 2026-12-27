#include "common_local_source_940597838491.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800C465C;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
s32 func_80028840();
extern char gRenderState[];

void func_8002A510(void) {
    struct {
        s32 f10;
        s32 f14;
        f32 f18;
    } __repair_frame;
    s32 temp_v0;

    temp_v0 = heapAlloc(0x324);
    D_800C465C = temp_v0;
    memSet(temp_v0, 0, 0x324);
    bindObjEntry(D_800C465C, 0x52);
    bindObjEntry(D_800C465C + 0x84, 0x51);
    bindObjEntry(D_800C465C + 0x108, 0x33);
    bindObjEntry(D_800C465C + 0x18C, 0x3D);
    bindObjEntry(D_800C465C + 0x210, 0x1E);
    bindObjEntry(D_800C465C + 0x294, 0x3A);
    __repair_frame.f10 = 0;
    __repair_frame.f14 = 0;
    __repair_frame.f18 = 1524.0f;
    func_80028840(&__repair_frame);
}
