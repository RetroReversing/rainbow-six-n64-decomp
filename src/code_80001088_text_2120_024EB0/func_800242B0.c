#include "common_local_source_940597838404.h"

void drawActorModel(void *, void *);
void updateActorVisibility(void *, void *);
extern s32 gCurOwnerId;
extern void *gCurObj;
extern s32 gActorCount;
extern s32 gRenderState;

void func_800242B0(void) {
    void **var_s1;
    void *temp_a0;
    void *temp_a1;
    s32 var_s0;
    s32 mask;
    int late_zero;

    var_s0 = 0;
    late_zero = 0;
    if (gActorCount > late_zero) {
        mask = ~1;
        var_s1 = (void **)((char *)&gRenderState + 0x351D0);
        do {
            temp_a0 = *var_s1;
            temp_a1 = ((void **)temp_a0)[6];
            if (*(s32 *)((char *)temp_a1 + 0x14) == gCurOwnerId) {
                if ((*(void **)((char *)gCurObj + 0x1A4) != temp_a0) || !(*(s32 *)((char *)temp_a0 + 0x758) & 1)) {
                    drawActorModel(temp_a0, (char *)temp_a1 + 0x34);
                }
            } else {
                *(s32 *)((char *)temp_a0 + 0x80) &= mask;
                updateActorVisibility(temp_a0, temp_a1);
            }
            var_s0 += 1;
            var_s1 += 1;
        } while (var_s0 < gActorCount);
    }
}
