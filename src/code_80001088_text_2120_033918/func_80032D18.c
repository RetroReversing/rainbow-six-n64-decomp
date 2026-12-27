#include "common_local_source_940597838631.h"

typedef struct {
    u8 pad758[0x758];
    s32 flags;
    s32 count;
    u8 pad760[0x10];
    s32 state;
} Obj;

typedef struct {
    Obj *ptrs[0x32];
    s32 count;
    s32 unkCC;
} Team;

s32 func_80031D58(Obj *, s32);
extern Team D_800E93F0[];

void *func_80032D18(Obj *arg0, s32 arg1) {
    s32 i;
    Obj *ret;

    if ((u32)(arg1 - 2) < 4U) {
        ret = NULL;
        if (D_800E93F0[arg1].ptrs[0]->state == 3) {
            for (i = 0; i < arg0->count; i++) {
                if (func_80031D58(D_800E93F0[1].ptrs[i], 0x19) != 0) {
                    ret = D_800E93F0[1].ptrs[i];
                }
            }
            if (ret != NULL) {
                return ret;
            }
            for (i = D_800E93F0[arg1].count - 1; i >= 0; i--) {
                ret = D_800E93F0[arg1].ptrs[i];
                if (ret->flags & 1) {
                    return ret;
                }
            }
        }
    }
    return NULL;
}
