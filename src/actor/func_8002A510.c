#include "common_local_source_940597838491.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gActorPool;
s32 heapAlloc();
s32 memSet();
s32 bindObjEntry();
s32 initRenderOrigin();
extern char gRenderState[];

/* Allocates the gActorPool table of six 0x84-byte actors, binds each to its level entry, and sets the render origin to (0, 0, 1524). */ void initLevelObjects(void) {
    struct {
        s32 f10;
        s32 f14;
        f32 f18;
    } __repair_frame;
    s32 poolBase;

    poolBase = heapAlloc(0x324);
    gActorPool = poolBase;
    memSet(poolBase, 0, 0x324);
    bindObjEntry(gActorPool, 0x52);
    bindObjEntry(gActorPool + 0x84, 0x51);
    bindObjEntry(gActorPool + 0x108, 0x33);
    bindObjEntry(gActorPool + 0x18C, 0x3D);
    bindObjEntry(gActorPool + 0x210, 0x1E);
    bindObjEntry(gActorPool + 0x294, 0x3A);
    __repair_frame.f10 = 0;
    __repair_frame.f14 = 0;
    __repair_frame.f18 = 1524.0f;
    initRenderOrigin(&__repair_frame);
}
