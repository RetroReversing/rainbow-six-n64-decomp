#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"

typedef struct {
    s32 items[6];
    s32 count;
    s32 key;
} Entry;
extern s32 D_80084800;
s32 func_8003D540(s32 arg0, s32 arg1, s32 arg2) {
    Entry *e = (Entry *)((arg2 << 5) + D_80084800);
    if (e->count != 0) {
        if (e->count == 6) {
            return 0;
        }
        if (e->key != arg1) {
            return 0;
        }
        e->items[e->count] = arg0;
        e->count++;
        return 1;
    }
    e->key = arg1;
    e->items[e->count] = arg0;
    e->count++;
    return 1;
}

