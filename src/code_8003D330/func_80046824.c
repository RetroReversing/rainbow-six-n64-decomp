#include "common_local_source_940597839001.h"

extern f64 func_80041050(void *);
extern void *func_800459C4(s32, s32);
extern s32 func_800461FC(void *, void *);
extern s32 gRenderState;

f32 *func_80046824(void) {
    char *s0;
    char *s1;
    f32 *s2;

    s2 = func_800459C4(8, 0);
    s1 = (char *)&gRenderState;
    s1 += 0x24AD0;
    s0 = (char *)&gRenderState;
    s0 += 0x24B30;
    func_800461FC(s1, s0);
    s2[0] = func_80041050(s0);
    func_800461FC(s1, s0);
    s2[1] = func_80041050(s0);
    return s2;
}
