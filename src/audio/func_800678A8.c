#include "common.h"

typedef struct Voice {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 active;
    /* 0x008 */ u8 pad8[0x40];
    /* 0x048 */ s32 prio;
    /* 0x04C */ u8 pad4C[0x28];
    /* 0x074 */ void *owner;
    /* 0x078 */ s32 busy;
    /* 0x07C */ s32 pad7C;
    /* 0x080 */ s32 id;
    /* 0x084 */ u8 pad84[0xB8];
} Voice;
typedef struct {
    u8 pad0[0xC];
    s32 *ids;
} Owner;
extern s32 gAudioVoiceCount;
extern Voice *gAudioVoices;
extern Voice *gDynVoices;

/* Chooses a synth voice for a sequence channel. Voices 0-3 are reserved for
 * fixed channels (negative slot requests use them). Otherwise it prefers an inactive
 * voice, then steals the busy voice with the lowest priority, then a voice not owned
 * by this owner, then one this owner already used for the slot. Falls back to a
 * slot spread across the dynamic voices. */
s32 allocSeqVoice(Owner *seqOwner, s32 slotId) {
    Voice *voice;
    s32 idx;
    s32 victim;
    s32 lowestPrio;

    if (slotId < 0) {
        for (idx = 0, voice = gAudioVoices; idx < 4; idx++, voice++) {
            if (voice->active == 0) {
                return idx;
            }
        }
    }
    for (idx = 4, voice = gDynVoices; idx < gAudioVoiceCount; idx++, voice++) {
        if (voice->active == 0) {
            return idx;
        }
    }
    idx = 4;
    voice = gDynVoices;
    lowestPrio = 0x7FFFFFFF;
    victim = 3;
    for (; idx < gAudioVoiceCount; idx++, voice++) {
        if (voice->busy != 0 && voice->prio <= lowestPrio) {
            lowestPrio = voice->prio;
            victim = idx;
        }
    }
    if (victim >= 4) {
        return victim;
    }
    for (idx = 4, voice = gDynVoices; idx < gAudioVoiceCount; idx++) {
        if (voice->busy == 0 && voice->owner != seqOwner) {
            return idx;
        }
    }
    for (idx = 4, voice = gDynVoices; idx < gAudioVoiceCount; idx++, voice++) {
        if (voice->owner == seqOwner && seqOwner->ids[slotId] == voice->id) {
            return idx;
        }
    }
    return slotId % (gAudioVoiceCount - 4) + 4;
}
