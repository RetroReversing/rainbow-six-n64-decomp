#include "common.h"

typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    Acmd *list;
    s32 size;
    void *a;
    void *b;
} AudMsg;
typedef struct {
    void (*init)(void);
    void (*wait)(void);
    void (*rdbSend)(AudMsg *);
} AudFuncs;
typedef struct {
    s32 addr;
    s32 len;
} AudBuf;
void audioDmaStart(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void updateDmaCache(void);
s32 getAudioBytesAvailable(u32);
u32 readAiLength(void);
s32 readAiStatus(void);
s32 osVirtualToPhysical(s32);
extern u8 gRspBootCodeEnd[];
extern u8 D_8007B580[];
extern AudFuncs *gAudioFuncTable;
extern AudBuf *gAudPrevBuf;
extern AudBuf *gAudFrameBufs;
extern Acmd *gAudCmdList;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
void audioThreadMain(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 audStatus;
    u32 frameLen;
    AudBuf *frameBuf;
    Acmd *cmdEnd;

    audMsg.list = gAudCmdList;
    audMsg.a = gRspBootCodeEnd;
    audMsg.b = D_8007B580;
    bufIndex = 0;
    gAudioFuncTable->init();
    for (;;) {
        do {
            gAudioFuncTable->wait();
            audStatus = readAiStatus();
            frameLen = readAiLength() >> 2;
        } while (audStatus & 0x80000000);
        updateDmaCache();
        if (gAudPrevBuf != NULL && cmdBytes != 0) {
            audioDmaStart(gAudPrevBuf->addr, gAudPrevBuf->len << 2);
        }
        frameBuf = &gAudFrameBufs[bufIndex];
        frameBuf->len = getAudioBytesAvailable(frameLen);
        cmdEnd = alAudioFrame(gAudCmdList, &cmdBytes, osVirtualToPhysical(frameBuf->addr), frameBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdEnd - gAudCmdList) * sizeof(Acmd);
            gAudioFuncTable->rdbSend(&audMsg);
            gAudPrevBuf = frameBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}
