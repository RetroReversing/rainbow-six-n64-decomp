#include "common_local_source_940597839014.h"

f64 parseTokenFloat(void *);
void *createTimedEffect(f32, s32, s32, s32);
s32 readToken(void *, void *);
s32 parseDecimal(void *);
extern s32 gRenderState;

void func_80046FEC(void) {
    char *s0;
    char *s1;
    f32 f;

    s0 = (char *)&gRenderState;
    s0 += 0x24AD0;
    s1 = (char *)&gRenderState;
    s1 += 0x24B30;
    readToken(s0, s1);
    f = (f32)parseTokenFloat(s1);
    readToken(s0, s1);
    createTimedEffect(f, parseDecimal(s1), 0, 0);
}
