#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u32 f0 : 4;
    u32 f1 : 4;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 f4 : 8;
    u32 f5 : 10;
    u32 pad : 4;
    s32 pad2;
} Msg;

void osSendMesg(void *mq, void *msg, s32 flags);
extern s32 rumbleQueueReady;
extern u8 gRenderState[];

void func_8001FE1C(u8 arg0) {
    Msg msg;

    if (rumbleQueueReady != 0) {
        msg.f0 = 3;
        msg.f1 = arg0;
        osSendMesg(gRenderState + 0x51938, &msg, 1);
    }
}

