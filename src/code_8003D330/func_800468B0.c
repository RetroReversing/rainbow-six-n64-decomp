#include "common_local_source_940597839002.h"

extern void *func_800459C4(int, int);
extern int func_800461FC(void *, void *);
extern s32 func_8007A58C(u8 *);
extern int gRenderState;

void *func_800468B0(void) {
    char *s0;
    u8 *s1;
    s8 *s2;

    s2 = func_800459C4(4, 0);
    s0 = (char *)&gRenderState;
    s0 += 0x24AD0;
    s1 = (u8 *)&gRenderState;
    s1 += 0x24B30;
    func_800461FC(s0, s1);
    s2[0] = func_8007A58C(s1);
    func_800461FC(s0, s1);
    s2[1] = func_8007A58C(s1);
    func_800461FC(s0, s1);
    s2[2] = func_8007A58C(s1);
    func_800461FC(s0, s1);
    s2[3] = func_8007A58C(s1);
    return s2;
}
