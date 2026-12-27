#include "common_local_source_940597838365.h"

typedef struct {
    s32 flags;
    s32 pad;
} S0;
typedef struct {
    u8 flag;
    u8 pad[3];
    u8 buf[0x8C];
} S1;
u32 readPakEntry(void *);
s32 waitForPakReady(void);
s32 signalRumbleThread(void);
s32 pfsInitPak(void *, void *, s32);
extern s32 rumbleQueueReady;
extern S0 gPakSlots[];
extern S1 gPakCtrls[];
extern char gPakMesgQueue[];

/* Initialises the four controller paks when a pak init is pending: clears each slot's state, mounts the pak, and reads its entry table if present, then signals the rumble thread. */ void initControllerPaks(void) {
    s32 slot;
    if (rumbleQueueReady != 0) {
        waitForPakReady();
        for (slot = 0; slot < 4; slot++) {
            gPakSlots[slot].flags &= 0x7FFFFFFF;
            gPakSlots[slot].flags &= 0xDFFFFFFF;
            gPakSlots[slot].flags &= 0xEFFFFFFF;
            gPakCtrls[slot].flag = 0;
            if (pfsInitPak(gPakMesgQueue, gPakCtrls[slot].buf, slot) == 0) {
                gPakSlots[slot].flags |= 0x10000000;
                gPakSlots[slot].flags |= 0x40000000;
                readPakEntry(gPakCtrls[slot].buf);
            }
        }
        signalRumbleThread();
    }
}
