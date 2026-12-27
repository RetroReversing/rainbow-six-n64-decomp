#include "common_local_source_940597838618.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Bucket;

extern Bucket D_800E93F0[];
void func_8002E454(s32);

void func_800326FC(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_800E93F0[i].count; j++) {
            func_8002E454(D_800E93F0[i].items[j]);
        }
    }
}
