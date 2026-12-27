#include "common_local_source_940597838761.h"

typedef struct {
    u8 pad0[0x41];
    u8 arr[0x10];
    u8 count;
    u8 best;
} Obj;

void updateSlotBest(Obj *arg0) {
    s32 i;
    s32 best;
    s32 max;

    if (arg0 != NULL) {
        max = arg0->arr[0];
        best = 0;
        for (i = 0; i < arg0->count; i++) {
            s32 v = arg0->arr[i];
            if (v > max) {
                best = i;
                max = v;
            }
        }
        arg0->best = best;
    }
}
