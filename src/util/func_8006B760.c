#include "common.h"

/* identical to func_800799B0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CF90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to atTerminator in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001BBB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800692C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F750 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070E60 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osDequeueThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
/* Removes a thread from the linked queue it is in, if present. */ void __osDequeueThread(void **queue, void *thread) { void *curThread = *queue; while (curThread) { if (curThread == thread) { *queue = *(void **)curThread; return; } queue = curThread; curThread = *(void **)curThread; } }
