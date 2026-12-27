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
extern s32 gRenderTasksPending;
extern s32 gCurViewport;
extern s32 strProfileWaitRsp;
extern s32 strProfileCpu;
extern OSMesgQueue gRenderMesgQueue;
extern Gfx *gGfxPtr;

/* Ends a viewport's render: draws its border, closes the display list, waits until all RSP tasks have finished, updates flare occlusion, then submits the render task. */ void finishViewportRender(void) {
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
    profileStart(1, &strProfileWaitRsp);
    while (gRenderTasksPending != 0) {
        osRecvMesg(&gRenderMesgQueue, &msg, 1);
        if (msg == 0) {
            gRenderTasksPending--;
        }
    }
    updateFlareOcclusion();
    profileStop(1);
    profileStart(4, &strProfileCpu);
    gCurViewport = 0;
    submitRenderTask();
    gRenderTasksPending++;
}
