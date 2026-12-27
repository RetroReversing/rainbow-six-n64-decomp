#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;

typedef struct {
    u8 pad00[0x6440];
    Entry entries[6];
} State;

extern State gWorld;

s32 func_80032CC4(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0x748);
    s32 count = gWorld.entries[idx].count;

    if (count == 0) {
        return 0;
    }
    return gWorld.entries[idx].items[count - 1];
}

