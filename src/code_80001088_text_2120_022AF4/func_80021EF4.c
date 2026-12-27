#include "common_local_source_940597838376.h"

s32 func_80021F50(s32 arg0);
extern u8 gRenderState[];

s32 func_80021EF4(s32 arg0) {
    s32 idx;
    s32 temp_v0;
    u8 *p;

    idx = (arg0 >> 8) & 0x1FFF;
    temp_v0 = func_80021F50(arg0);
    if (temp_v0 != 0) {
        p = *(u8 **)(gRenderState + 0x3008C);
        p = p + idx * 24;
        *(u16 *)(p + 0x22) = *(u16 *)(p + 0x22) + 1;
    }
    return temp_v0;
}
