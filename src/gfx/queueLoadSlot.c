#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern M2C_UNK gRenderState;

/* Appends a slot index to the load queue (count at gRenderState+0x328EA, entries from +0x328EC); returns 0 if the 4-entry queue is full. */ s32 queueLoadSlot(s16 slot) {
    if (M2C_FIELD(&gRenderState, s16 *, 0x328EA) == 4) {
        return 0;
    }
    *(s16 *)((M2C_FIELD(&gRenderState, s16 *, 0x328EA) * 2) + ((char *)&gRenderState + 0x328EA + 2)) = slot;
    M2C_FIELD(&gRenderState, s16 *, 0x328EA) = (s16) ((u16) M2C_FIELD(&gRenderState, s16 *, 0x328EA) + 1);
    return 1;
}
