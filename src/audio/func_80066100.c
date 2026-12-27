#include "common.h"

s32 audioHeapAlloc(s32);
extern s32 gAudioQueueHead;
extern s32 gAudioQueueCount;
extern s32 gAudioQueueCap;
extern s32 gAudioQueueBuf;

/* Allocates the audio event queue with 8-byte entries. The capacity is clamped to 64..1024 and the head and count start at zero. */
void initAudioEventQueue(s32 capacity) {
    s32 cap;

    cap = capacity;
    if (cap < 0x40) {
        cap = 0x40;
    } else if (cap >= 0x401) {
        cap = 0x400;
    }
    gAudioQueueBuf = audioHeapAlloc(cap * 8);
    gAudioQueueCap = cap;
    gAudioQueueCount = 0;
    gAudioQueueHead = 0;
}
