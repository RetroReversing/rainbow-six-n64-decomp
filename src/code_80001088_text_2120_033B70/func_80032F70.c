#include "common_local_source_940597838635.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void func_8002E990(s32);
extern Entry D_800E93F0[6];

void func_80032F70(void) {
    s32 i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_800E93F0[i].count; j++) {
            func_8002E990(D_800E93F0[i].items[j]);
        }
    }
}
