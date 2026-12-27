#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8002BC70 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BDE0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CE5C0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065940 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D690 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800960F0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 soundId;
    u8 pad48[0x98 - 0x48];
    s16 volume;
    u8 pad9A[2];
    s16 scaledVolume;
    u8 pad9E[0xA8 - 0x9E];
    u16 baseVolume;
    u8 padAA[0x13C - 0xAA];
} VoiceChannel;

extern s32 gAudioVoiceCount;
extern VoiceChannel *gAudioVoices;

/* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */
s32 setVoiceVolumeBySound(s32 soundId, s32 volume)
{
    s32 ch;
    s32 count;
    VoiceChannel *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume <= 0) {
        volume = 1;
    } else if (volume >= 0x101) {
        volume = 0x100;
    }
    count = 0;
    channel = gAudioVoices;
    for (ch = 0; ch < gAudioVoiceCount; ch++, channel++) {
        if (channel->soundId == soundId) {
            count++;
            channel->volume = volume;
            channel->scaledVolume = (channel->baseVolume * volume) >> 7;
        }
    }
    return count;
}

