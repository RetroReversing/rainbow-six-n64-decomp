#include "common_local_source_940597838511.h"

typedef struct {
    u8 pad0[0x4];
    s32 flags;
    u8 pad8[0x4];
    s32 mC;
} Sub;

typedef struct {
    u8 pad0[0x104];
    Sub *sub;
    s16 m108;
} State;

void func_80028624(void *, s16 *, s16);
void *func_80021F50(s32);

extern State *D_800E8788;
void func_8002AF0C(void) {
    Sub *sub = D_800E8788->sub;
    if (sub->flags & 1) {
        func_80028624(func_80021F50(sub->mC + 0x200000), &D_800E8788->m108, 2);
    } else {
        D_800E8788->m108 = 0;
    }
}
