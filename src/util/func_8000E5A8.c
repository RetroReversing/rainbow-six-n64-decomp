#include "common_local_source_940597837993.h"

typedef struct {
    u16 type0;
    u16 type1;
    u8 pad4[0x70];
    u8 queue[0x18];
} Sched;

s32 osRecvMesg(void *, void *, s32);
void broadcastToMsgQueues(Sched *, void *);
void haltGameDisplay(void);
extern s32 D_80085DBC;
extern volatile s32 gObjAnimTick;

/* Game scheduler loop: bumps the object animation tick and waits on the scheduler queue. Message 0x29A runs the first handler, 0x29D halts the display and runs the second. It exits, after halting the display, once the game-stop flag is set. */ void runGameScheduler(Sched *sched) {
    s32 msg = 0;

    while (1) {
        if (D_80085DBC == 1) {
            haltGameDisplay();
            broadcastToMsgQueues(sched, &sched->type1);
            return;
        }
        gObjAnimTick++;
        osRecvMesg(&sched->queue, &msg, 1);
        switch (msg) {
        case 0x29A:
            broadcastToMsgQueues(sched, &sched->type0);
            break;
        case 0x29D:
            haltGameDisplay();
            broadcastToMsgQueues(sched, &sched->type1);
            break;
        }
    }
}
