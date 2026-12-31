#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to func_8002BC00 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019BD70 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800658D0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x30];
    f32 f30;
    u8 pad34[0x10];
    s32 f44;
    u8 pad48[0x48];
    f32 f90;
    u8 pad94[0x13C - 0x94];
} Chan658D0;
extern s32 gAudioVoiceCount;
extern Chan658D0 *gAudioVoices;

/**
 * Names the owner and value arguments and the loop index in setOwnerVoiceValue, with a comment.
 */
s32 setOwnerVoiceValue(s32 ownerId, f32 baseValue) {
    Chan658D0 *channel;
    s32 voiceIndex;
    s32 matchCount;

    if (ownerId == 0) {
        return 0;
    }
    voiceIndex = 0;
    matchCount = 0;
    channel = gAudioVoices;
    for (; voiceIndex < gAudioVoiceCount; voiceIndex++, channel++) {
        if (channel->f44 == ownerId) {
            channel->f30 = baseValue + channel->f90;
            matchCount++;
        }
    }
    return matchCount;
}

