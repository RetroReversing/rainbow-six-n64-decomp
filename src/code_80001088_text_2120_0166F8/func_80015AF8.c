#include "common_local_source_940597838119.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;

s32 osRecvMesg(OSMesgQueue *mq, OSMesg *msg, s32 flags);
void profileStart(s32, void *);
void profileStop(s32);
void drawSubViewportBorder(void);
void submitRenderTask(void);
void updateFlareOcclusion(void);
extern s32 D_8007E2F4;
extern s32 gCurViewport;
extern s32 D_80087A38;
extern s32 D_80087A48;
extern OSMesgQueue gRenderMesgQueue;
extern Gfx *gGfxPtr;

void func_80015AF8(void) {
    OSMesg msg;
    Gfx *pkt;

    drawSubViewportBorder();
    pkt = gGfxPtr++;
    pkt->w0 = 0xE9000000;
    pkt->w1 = 0;
    pkt = gGfxPtr++;
    pkt->w0 = 0xDF000000;
    pkt->w1 = 0;
    profileStop(4);
    profileStart(1, &D_80087A38);
    while (D_8007E2F4 != 0) {
        osRecvMesg(&gRenderMesgQueue, &msg, 1);
        if (msg == 0) {
            D_8007E2F4--;
        }
    }
    updateFlareOcclusion();
    profileStop(1);
    profileStart(4, &D_80087A48);
    gCurViewport = 0;
    submitRenderTask();
    D_8007E2F4++;
}
