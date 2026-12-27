#include "common_local_source_940597838240.h"

typedef struct {
    u8 pad0[6];
    s16 idx;
    f32 val;
    u8 padC[4];
    s16 count;
    u8 pad12[2];
    f32 *table;
} Track;

void func_8001ABF0(Track *);
void func_8001AC20(Track *);

void animSyncKeyframe(Track *arg0) {
    f32 val = arg0->val;
    while (arg0->table[arg0->idx + 1] < val && arg0->idx < arg0->count - 2) {
        func_8001ABF0(arg0);
    }
    while (val < arg0->table[arg0->idx] && arg0->idx > 0) {
        func_8001AC20(arg0);
    }
}
