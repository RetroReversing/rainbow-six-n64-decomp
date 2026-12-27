#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8002BA24 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BB94 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE374 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800656F4 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800876E4 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D444 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095EA4 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsForOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8D618 {
    s32 flags;
    u8 pad4[0xC];
    s32 f10;
    u8 pad14[8];
    s32 f1C;
    u8 pad20[0x24];
    s32 f44;
    u8 pad48[0x13C - 0x48];
} E8D618;
extern s32 gAudioVoiceCount;
extern E8D618 *gAudioVoices;

/* Walks the voice channels. For each one owned by owner (f44) that is idle
 * (f10 == -1): if it has the flag bit 1 set it is stopped and cleared, else it
 * is given the level v (arg1, or 1 when arg1 is 0). Returns the number of
 * channels touched. A zero owner matches nothing. */
/* Walks the audio voices: each idle voice owned by owner is either stopped (if its flag bit is set) or given a level. Returns how many voices were touched. */ s32 releaseVoicesForOwner(s32 owner, s32 value) {
    E8D618 *voice;
    s32 voiceIndex;
    s32 touched;
    s32 voiceLevel;

    if (owner == 0) {
        return 0;
    }
    voiceLevel = value;
    if (value == 0) {
        voiceLevel = 1;
    }
    voiceIndex = 0;
    touched = 0;
    voice = gAudioVoices;
    for (; voiceIndex < gAudioVoiceCount; voiceIndex++, voice++) {
        if (voice->f44 == owner && voice->f10 == -1) {
            if (voice->flags & 1) {
                voice->f1C = 1;
                voice->f10 = 0;
                voice->flags &= ~1;
            } else {
                voice->f1C = voiceLevel;
                voice->f10 = value;
            }
            touched++;
        }
    }
    return touched;
}
