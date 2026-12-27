#include "common.h"

/* identical to func_8004671C (matched), with its names changed by decompdecomp */
extern void *slabAlloc(int, int);
extern int readToken(void *, void *);
extern short parseDecimal(void *);
extern int gRenderState;

void *func_800467A0(void) {
    char *s0;
    char *s1;
    short *s2;

    s2 = slabAlloc(4, 0);
    s0 = (char *)&gRenderState;
    s0 += 0x24AD0;
    s1 = (char *)&gRenderState;
    s1 += 0x24B30;
    readToken(s0, s1);
    s2[0] = parseDecimal(s1);
    readToken(s0, s1);
    s2[1] = parseDecimal(s1);
    return s2;
}
