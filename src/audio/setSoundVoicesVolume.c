#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    s32 soundId;
    u8 pad48[0xCB - 0x48];
    u8 volume;
    u8 volumeFlag;
    u8 padCD[0x13C - 0xCD];
} VoiceChannel;

extern s32 gAudioVoiceCount;
extern VoiceChannel *gAudioVoices;

/* Sets the volume (clamped to 0..127) on every voice channel playing soundId, and returns how many channels matched. */
s32 setSoundVoicesVolume(s32 soundId, s32 volume) {
    s32 i;
    s32 matchCount;
    VoiceChannel *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume < 0) {
        volume = 0;
    } else if (volume >= 0x80) {
        volume = 0x7F;
    }
    matchCount = 0;
    channel = gAudioVoices;
    for (i = 0; i < gAudioVoiceCount; i++, channel++) {
        if (channel->soundId == soundId) {
            matchCount++;
            channel->volume = volume;
            channel->volumeFlag = 0xFF;
        }
    }
    return matchCount;
}
