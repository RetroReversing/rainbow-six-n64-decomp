#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern char gRenderState[];

void func_80029360(void) {
    s32 i;
    s16 *p;
    s16 *q;

    p = (s16 *)(gRenderState + 0x3D394);
    q = (s16 *)(gRenderState + 0x34AA0);
    for (i = 0; i < 4; i++) {
        q[i] = 0;
        p[i] = 1;
    }
}

