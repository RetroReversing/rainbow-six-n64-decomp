#include "common.h"

typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x7C - 0x48];
    s32 i7C;
    u8 pad80[0x13C - 0x80];
} Rec;

typedef struct {
    u8 pad0[0x44];
    s32 i44;
    s32 depth48;
    u8 pad4C[0x78 - 0x4C];
    s32 i78;
    s32 i7C;
    u8 pad80[0x9E - 0x80];
    s16 h9E;
    u8 padA0[0xB0 - 0xA0];
    s16 hB0;
} Obj;

s32 startSeqOnVoice(s32, s32, s32, s32, s32);
extern s32 gAudioVoiceCount;
extern Rec *gAudioVoices;

/* Reads a variable-length value from the sequence script, starts it on a voice, and copies the sequence's i44/i7C fields into any voice channel whose id matches the result. Returns the advanced script pointer. */
u8 *seqCmdStartVoice(Obj *seq, u8 *script) {
    s32 value;
    s32 channelId;
    s32 voiceIdx;
    Rec *channel;

    value = *script++;
    if (value >= 0x80) {
        value = ((value & 0x7F) << 8) + *script++;
    }
    seq->depth48++;
    channelId = startSeqOnVoice(seq->i78, value, seq->h9E, seq->hB0, seq->depth48);
    seq->depth48--;
    if (channelId != 0) {
        channel = gAudioVoices;
        for (voiceIdx = 0; voiceIdx < gAudioVoiceCount; voiceIdx++, channel++) {
            if (channel->i44 == channelId) {
                channel->i44 = seq->i44;
                channel->i7C = seq->i7C;
            }
        }
    }
    return script;
}
