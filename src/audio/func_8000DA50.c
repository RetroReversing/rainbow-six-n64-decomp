#include "common_local_source_940597837970.h"

extern int gSoundQueueHead;
extern int gSoundQueueTail;
extern int gQueuedSoundHandle;
s32 isSoundActive();
s32 startSound();
extern s32 gSweepSeed;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} IndexedRow;
extern IndexedRow gSoundQueue[];

/* Per-frame sound queue step: when the channel is free and the head entry is due, starts its sound and advances the head; otherwise counts its wait down. */ void updateSoundQueue(void) {
    s32 framesLeft;
    s32 nextHead;

    if ((gSoundQueueHead != gSoundQueueTail) && (isSoundActive(gQueuedSoundHandle) == 0)) {
        framesLeft = gSoundQueue[gSoundQueueHead].m4;
        if (framesLeft == 0) {
            if ((gSweepSeed - gSoundQueue[gSoundQueueHead].m8) < 0x5A) {
                gQueuedSoundHandle = startSound(gSoundQueue[gSoundQueueHead].m0, 0xFF, 0x80);
            }
            nextHead = gSoundQueueHead + 1;
            gSoundQueueHead = nextHead;
            if (nextHead >= 0x10) {
                gSoundQueueHead = 0;
            }
        } else {
            gSoundQueue[gSoundQueueHead].m4 = framesLeft - 1;
        }
    }
}
