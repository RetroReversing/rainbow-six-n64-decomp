#include "common_local_source_940597838321.h"

typedef struct {
    u16 type;
    u8 status;
    u8 err;
} ContStatus;

typedef struct {
    u8 data[0xE];
} Cont;

void waitForPakReady(void);
void osContGetQuery(ContStatus *);
s32 osContStartQuery(void *);
s32 osRecvMesg(void *, void *, s32);
void signalRumbleThread(void);
extern s32 D_8007E500;
extern u8 gRenderState[];
extern u8 D_800E2FB0[];

#define sActive ((Cont **)(D_800E2FB0 + 0x3100))
#define sConts ((Cont *)(gRenderState + 0x3D860))
#define sDummy ((Cont *)(gRenderState + 0x243AC))
#define sMq ((void *)(gRenderState + 0x30540))

void func_8001E4E8(s32 arg0) {
    ContStatus status[4];
    void *msg = NULL;
    s32 i;

    waitForPakReady();
    osContStartQuery(sMq);
    osRecvMesg(sMq, &msg, 1);
    osContGetQuery(status);
    for (i = 0; i < 4; i++) {
        sActive[i] = sDummy;
    }
    for (i = 0; i < 4; i++) {
        if (!(status[i].err & 8)) {
            sActive[D_8007E500++] = &sConts[i];
        } else if (arg0 == 1) {
            D_8007E500++;
        }
    }
    signalRumbleThread();
}
