#include "common_local_source_940597838354.h"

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

void osSendMesg(void *mq, s32 msg, s32 flags);
extern s32 D_8007E5A4;
extern u8 gRenderState[];

void func_8001FD54(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    Msg msg;

    if (D_8007E5A4 != 0) {
        msg.f0 = 1;
        msg.f1 = arg0;
        msg.f2 = 0;
        msg.f3 = arg3;
        msg.f5 = arg2;
        msg.f4 = arg1;
        osSendMesg(gRenderState + 0x51938, *(s32 *)&msg, 0);
    }
}
