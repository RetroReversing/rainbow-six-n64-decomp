#include "common.h"

/* identical to alSynSetVol in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynSetVol in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021230 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A400 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007550 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynSetVol in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void *allocSynParam();
s32 timeToSamples(void *, s32, s32);

/* Queues a set-volume parameter (type 0xB) on the voice's unit, timed from
 * the synth clock plus the unit delay, and sends it to the unit's sink
 * handler (message 3). Does nothing if the voice has no unit or no param
 * is free. */
void alSynSetVol(void *synth, void *voice, s32 vol, s32 t)
{
    char *param;
    char *voiceUnit;
    char *sinkUnit;
    s32 unitDelay;
    s32 synthTime;
    void (*handler)(void *, s32, void *);

    if (*(char **)((char *)voice + 8) != NULL) {
        param = allocSynParam();
        if (param != NULL) {
            voiceUnit = *(char **)((char *)voice + 8);
            synthTime = *(s32 *)((char *)synth + 0x1C);
            unitDelay = *(s32 *)(voiceUnit + 0xD8);
            *(s16 *)(param + 8) = 0xB;
            *(s32 *)(param + 0xC) = (s16)vol;
            *(s32 *)(param + 4) = synthTime + unitDelay;
            *(s32 *)(param + 0x10) = timeToSamples(synth, t, unitDelay);
            *(s32 *)param = 0;
            sinkUnit = *(char **)(*(char **)((char *)voice + 8) + 0xC);
            handler = *(void (**)(void *, s32, void *))(sinkUnit + 8);
            handler(sinkUnit, 3, param);
        }
    }
}
