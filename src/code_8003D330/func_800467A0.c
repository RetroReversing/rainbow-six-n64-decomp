#include "common.h"

/* identical to func_8004671C (matched), with its names changed by decompdecomp */
extern void *func_800459C4(int, int);
extern int func_800461FC(void *, void *);
extern short func_8007A58C(void *);
extern int gRenderState;

void *func_800467A0(void) {
    char *s0;
    char *s1;
    short *s2;

    s2 = func_800459C4(4, 0);
    s0 = (char *)&gRenderState;
    s0 += 0x24AD0;
    s1 = (char *)&gRenderState;
    s1 += 0x24B30;
    func_800461FC(s0, s1);
    s2[0] = func_8007A58C(s1);
    func_800461FC(s0, s1);
    s2[1] = func_8007A58C(s1);
    return s2;
}
