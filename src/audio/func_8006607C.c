#include "common.h"

/* identical to func_8002C07C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C1EC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065D4C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[0x14]; s32 val; u8 pad18[8]; s32 alt; } Inner65D4C;
typedef struct {
    u8 pad0[0x44];
    s32 id;
    u8 pad48[0x74 - 0x48];
    Inner65D4C *a;
    Inner65D4C *b;
    u8 pad7C[0x13C - 0x7C];
} Ent65D4C;
extern s32 gAudioVoiceCount;
extern Ent65D4C *gAudioVoices;

/* Returns the value of the audio voice with this id (its alt field when the first sub-record is set, else its val field), or 0 when the id is 0 or no voice matches. */ s32 findVoiceValue(s32 id) {
    s32 index;
    Ent65D4C *channel;

    if (id == 0) {
        return 0;
    }
    channel = gAudioVoices;
    for (index = 0; index < gAudioVoiceCount; index++, channel++) {
        if (channel->id == id) {
            if (channel->a != 0) {
                return channel->a->alt;
            }
            return channel->b->val;
        }
    }
    return 0;
}
