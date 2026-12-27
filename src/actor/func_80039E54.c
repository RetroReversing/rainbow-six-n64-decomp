#include "common_local_source_940597838761.h"

typedef struct {
    u8 pad0[0x41];
    u8 arr[0x10];
    u8 count;
    u8 best;
} Obj;

/* Stores in obj->best the index of the largest of the first obj->count values in obj->arr. */
void updateSlotBest(Obj *obj) {
    s32 idx;
    s32 bestIdx;
    s32 maxVal;

    if (obj != NULL) {
        maxVal = obj->arr[0];
        bestIdx = 0;
        for (idx = 0; idx < obj->count; idx++) {
            s32 val = obj->arr[idx];
            if (val > maxVal) {
                bestIdx = idx;
                maxVal = val;
            }
        }
        obj->best = bestIdx;
    }
}
