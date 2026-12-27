#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern M2C_UNK gRenderState;

s32 func_80061310(s16 arg0) {
    if (M2C_FIELD(&gRenderState, s16 *, 0x328EA) == 4) {
        return 0;
    }
    *(s16 *)((M2C_FIELD(&gRenderState, s16 *, 0x328EA) * 2) + ((char *)&gRenderState + 0x328EA + 2)) = arg0;
    M2C_FIELD(&gRenderState, s16 *, 0x328EA) = (s16) ((u16) M2C_FIELD(&gRenderState, s16 *, 0x328EA) + 1);
    return 1;
}
