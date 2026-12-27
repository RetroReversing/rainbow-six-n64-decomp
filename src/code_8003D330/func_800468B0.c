#include "common_local_source_940597839002.h"

extern void *slabAlloc(int, int);
extern int readToken(void *, void *);
extern s32 parseDecimal(u8 *);
extern int gRenderState;

void *func_800468B0(void) {
    char *s0;
    u8 *s1;
    s8 *s2;

    s2 = slabAlloc(4, 0);
    s0 = (char *)&gRenderState;
    s0 += 0x24AD0;
    s1 = (u8 *)&gRenderState;
    s1 += 0x24B30;
    readToken(s0, s1);
    s2[0] = parseDecimal(s1);
    readToken(s0, s1);
    s2[1] = parseDecimal(s1);
    readToken(s0, s1);
    s2[2] = parseDecimal(s1);
    readToken(s0, s1);
    s2[3] = parseDecimal(s1);
    return s2;
}
