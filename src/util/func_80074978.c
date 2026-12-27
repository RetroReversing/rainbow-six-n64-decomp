#include "common.h"

typedef struct OSClient {
    struct OSClient* next;
    void* msgQ;
} OSClient;
typedef struct OSSched {
    u8 pad0[0x20];
    s16 prenmiMsg[0x10];
    u8 interruptQ[0x220];
    OSClient* clientList;
} OSSched;
extern s32 osRecvMesg(void*, void*, s32);
extern s32 osSendMesg(void*, void*, s32);
extern void __scHandleRetrace(OSSched*);
extern void __scHandleRSP(OSSched*);
extern void __scHandleRDP(OSSched*);

/* Scheduler thread loop: waits on the interrupt queue and dispatches retrace, RSP and RDP messages to their handlers. On a frame-done message (0x29D) it sends the prenmi message to every registered client. */
void schedulerThreadMain(OSSched* sched) {
    s32 msg;
    OSClient* client;

    while (1) {
        osRecvMesg(sched->interruptQ, &msg, 1);
        switch (msg) {
        case 0x29A:
            __scHandleRetrace(sched);
            break;
        case 0x29B:
            __scHandleRSP(sched);
            break;
        case 0x29C:
            __scHandleRDP(sched);
            break;
        case 0x29D:
            for (client = sched->clientList; client != 0; client = client->next) {
                osSendMesg(client->msgQ, sched->prenmiMsg, 0);
            }
            break;
        }
    }
}
