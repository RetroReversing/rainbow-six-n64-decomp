#include "common.h"

typedef struct {
    u8 pad0[8];
    s32 value;
} VoiceSource;

typedef struct {
    u8 pad0[0x44];
    s32 id;
    u8 pad48[0x74 - 0x48];
    VoiceSource *primary;
    VoiceSource *fallback;
    u8 padEnd[0x13C - 0x7C];
} VoiceChannel;

extern s32 gAudioVoiceCount;
extern VoiceChannel *gAudioVoices;

/* Returns the value of the voice channel with the given id, read from its primary source or its fallback when the primary is NULL. Returns 0 if no channel matches. */
s32 findVoiceChannelValue(s32 id) {
    s32 index;
    VoiceChannel *channel;

    if (id != 0) {
        channel = gAudioVoices;
        for (index = 0; index < gAudioVoiceCount; index++, channel++) {
            if (channel->id == id) {
                if (channel->primary == NULL) {
                    return channel->fallback->value;
                }
                return channel->primary->value;
            }
        }
    }
    return 0;
}
