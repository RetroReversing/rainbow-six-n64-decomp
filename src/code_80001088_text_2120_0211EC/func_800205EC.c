#include "common.h"

void func_8001EC70(void);
void signalRumbleThread(void);
void func_8001FFFC(s32);
extern char gRenderState[];

void func_800205EC(u8 *arg0) {
    s32 v;

    func_8001EC70();
    if ((*arg0 & 1) && (*(s32 *)(gRenderState + 0x518F0) & 0x20000000)) {
        func_8001FFFC(0);
    }
    v = *(s32 *)(gRenderState + 0x518F0) & 0x7FFFFFFF;
    *(s32 *)(gRenderState + 0x518F0) = v;
    if ((*arg0 & 1) && (v & 0x20000000)) {
        func_8001FFFC(0);
    }
    v = *(s32 *)(gRenderState + 0x518F0) & 0x7FFFFFFF;
    *(s32 *)(gRenderState + 0x518F0) = v;
    if ((*arg0 & 1) && (v & 0x20000000)) {
        func_8001FFFC(0);
    }
    v = *(s32 *)(gRenderState + 0x518F0) & 0x7FFFFFFF;
    *(s32 *)(gRenderState + 0x518F0) = v;
    if ((*arg0 & 1) && (v & 0x20000000)) {
        func_8001FFFC(0);
    }
    *(s32 *)(gRenderState + 0x518F0) &= 0x7FFFFFFF;
    signalRumbleThread();
}
