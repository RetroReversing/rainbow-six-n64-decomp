#include "common_local_source_940597839058.h"

s32 func_80041214(void);
void func_800425E8(void *, s16);
s32 heapAlloc(s32);
void *slabAlloc(s32, void *);
s32 func_80049864(void *, s16, s16);
s32 collectLevelMarkers(void *);
extern s32 gRenderState;
extern s32 func_8004232C;
extern s32 func_80049B08;
extern s32 drawWidgetMarkers;

s32 func_80049A40(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = slabAlloc(0x38, &func_8004232C);
    *(s32 *)((s8 *)temp_v0 + 0) = (s32) &func_80049B08;
    *(s32 *)((s8 *)temp_v0 + 4) = (s32) &drawWidgetMarkers;
    *(s32 *)((s8 *)temp_v0 + 0xC) = func_80041214();
    *(s32 *)((s8 *)temp_v0 + 0x10) = 0;
    *(s32 *)((s8 *)temp_v0 + 0x14) = 0;
    *(s16 *)((s8 *)temp_v0 + 0x18) = 0;
    func_800425E8(temp_v0, 0);
    *(s32 *)((s8 *)temp_v0 + 8) = arg0;
    *(s32 *)((s8 *)temp_v0 + 0x24) = arg1;
    *(s32 *)((s8 *)temp_v0 + 0x28) = heapAlloc(0xA00);
    *(s32 *)((s8 *)temp_v0 + 0x2C) = 0;
    *(s32 *)((s8 *)temp_v0 + 0x30) = 0;
    *(s8 *)((s8 *)temp_v0 + 0x34) = 0;
    collectLevelMarkers(temp_v0);
    func_80049864(temp_v0, *(s16 *)((s8 *)&gRenderState + 0x328E0), *(s16 *)((s8 *)&gRenderState + 0x328E2));
    return (s32) temp_v0;
}
