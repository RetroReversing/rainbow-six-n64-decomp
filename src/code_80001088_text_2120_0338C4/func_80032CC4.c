#include "common_local_source_940597838630.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;

typedef struct {
    u8 pad00[0x6440];
    Entry entries[6];
} State;

extern State D_800E2FB0;

s32 func_80032CC4(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0x748);
    s32 count = D_800E2FB0.entries[idx].count;

    if (count == 0) {
        return 0;
    }
    return D_800E2FB0.entries[idx].items[count - 1];
}
