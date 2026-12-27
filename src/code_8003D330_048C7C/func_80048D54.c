#include "common_local_source_940597839049.h"

s32 mapScreenToWorld(s32, s32, s32, s32, s32);

void screenToWorld(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    mapScreenToWorld(*(s32 *)((u8 *)arg0 + 0x24), arg1, arg2, arg3, arg4);
}
