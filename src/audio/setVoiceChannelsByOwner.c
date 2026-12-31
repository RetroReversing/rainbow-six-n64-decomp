#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
typedef struct VoiceChannel {
    u8 pad0[0x44];
    s32 ownerId;
    u8 pad48[0xB0 - 0x48];
    s16 value;
    u8 padB2[0xBE - 0xB2];
    u8 dirty;
    u8 padBF[0x13C - 0xBF];
} VoiceChannel;

extern s32 gAudioVoiceCount;
extern VoiceChannel *gAudioVoices;

/* Sets the value of every voice channel owned by ownerId and marks those
 * channels dirty. Returns how many channels matched. */
s32 setVoiceChannelsByOwner(s32 ownerId, s16 value) {
    VoiceChannel *channel;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    channel = gAudioVoices;
    for (; i < gAudioVoiceCount; i++, channel++) {
        if (channel->ownerId == ownerId) {
            count++;
            channel->value = value;
            channel->dirty = 0xFF;
        }
    }
    return count;
}
