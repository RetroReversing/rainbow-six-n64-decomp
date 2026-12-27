#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 D_80084B34;

void *func_800483DC(void *arg0) {
    u8 frame[8];
    s32 i;
    s32 *node;

    node = *(s32 **)(*(s8 **)((s8 *)arg0 + 0x28) + 0x24);
    i = 0;
    if (*(s16 *)((s8 *)arg0 + 0x24) > 0) {
        do {
            *((u8 *)((s8 *)arg0 + i + 0x34)) = *(u8 *)(D_80084B34 + *(s32 *)((s8 *)node + 0x28));
            i++;
            node = *(s32 **)((s8 *)node + 0x3C);
        } while (i < *(s16 *)((s8 *)arg0 + 0x24));
    }
    return (s8 *)arg0 + 0x34;
}

