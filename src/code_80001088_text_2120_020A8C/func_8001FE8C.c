#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern s32 rumbleQueueReady;
extern u8 gRenderState[];
void osSendMesg(void *, s32, s32);

void func_8001FE8C(void) {
    s32 pad[2];
    s32 temp_a1;

    if (rumbleQueueReady != 0) {
        temp_a1 = pad[0] & 0x0FFFFFFF;
        temp_a1 |= 0x50000000;
        temp_a1 |= 0x0F000000;
        pad[0] = temp_a1;
        osSendMesg(gRenderState + 0x51938, temp_a1, 0);
    }
}
