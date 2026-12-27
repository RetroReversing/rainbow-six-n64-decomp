#include "common_local_source_940597838637.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;
void func_8001FCF0(void *, s32, s32);
void func_8002E300(s32);
extern s32 D_80083C30;
extern char gRenderState[];
extern Entry D_800E93F0[6];

void func_80033028(void) {
    s32 i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_800E93F0[i].count; j++) {
            func_8002E300(D_800E93F0[i].items[j]);
        }
    }
    func_8001FCF0(D_800E93F0, 0, sizeof(D_800E93F0));
    for (i = 0x3B; i >= 0; i--) {
        ((s32 *)(gRenderState + 0x351D0))[i] = 0;
    }
    D_80083C30 = 0;
}
