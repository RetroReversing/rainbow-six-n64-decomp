#include "common.h"

/* identical to alSynStartVoice in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021100 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A2D0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002EF40 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018E7C0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081250 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8DC8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoice in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008CD0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80299F60 in Armorines Project S. (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80110390 in Shadowman (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynStartVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Layouts used by alSynStartVoice (audio synth, libaudio). */
#define AL_EVT_START_VOICE 0xE
#define AL_EVT_TYPE_ADD    3

typedef struct AlEvent { struct AlEvent *next; s32 time; s16 type; s16 vel; s32 param; } AlEvent;
typedef s32 (*AlHandler)(void *self, s32 type, AlEvent *evt);
typedef struct AlOwner { u8 pad00[8]; AlHandler handler; } AlOwner;
typedef struct AlUnit { u8 pad00[0xC]; AlOwner *owner; u8 pad10[0xC8]; s32 timeOffset; } AlUnit;
typedef struct AlVoice { u8 pad00[8]; AlUnit *unit; u8 pad0C[0xE]; s16 vel; } AlVoice;
typedef struct AlSynth { u8 pad00[0x1C]; s32 now; } AlSynth;

void *allocSynParam();

/* Queues a start event for a voice on the synth. The event is stamped with the
 * current synth time plus the unit's time offset and handed to the unit's owner. */
/* Queues a start event for a voice on the synth, stamped with the synth time plus the unit's time offset, and hands it to the unit's owner. */ void alSynStartVoice(AlSynth *synth, AlVoice *voice, s32 param) {
    AlEvent *evt;
    AlOwner *owner;
    s32 time;

    if (voice->unit != NULL) {
        evt = allocSynParam();
        if (evt != NULL) {
            time = synth->now + voice->unit->timeOffset;
            evt->type = AL_EVT_START_VOICE;
            evt->param = param;
            evt->next = NULL;
            evt->time = time;
            evt->vel = voice->vel;
            owner = voice->unit->owner;
            owner->handler(owner, AL_EVT_TYPE_ADD, evt);
        }
    }
}
