#include "common.h"

extern u8 gRenderState[];
s32 randomUpTo(s32);
s32 startSeqWithVoiceBank(s32);
void latchActiveVoice(void *);
void setPendingSoundBank(s32);
void setOwnerVoiceValue(s32, f32);

/* Plays a sound by id: a negative id picks a random entry of its group, the top nibble selects the bank and the low 12 bits the sound. Returns the voice, or 0 if nothing plays. */ s32 playSound(s32 soundId) {
    s32 resolvedId;
    s32 voice;
    s32 bank;
    s32 bankOffset;
    f32 volume;

    resolvedId = soundId;
    if (soundId < 0) {
        resolvedId = *(s32 *)((char *)soundId + randomUpTo(*(s32 *)soundId - 1) * 4 + 4);
    }
    bank = (resolvedId & 0xF000) >> 12;
    bankOffset = bank * 20;
    resolvedId = resolvedId & 0xFFF;
    voice = 0;
    if (resolvedId < *(s32 *)(gRenderState + 0x2F984 + bankOffset)) {
        if (bank != 0) {
            latchActiveVoice(*(void **)(gRenderState + 0x2F97C + bankOffset));
            setPendingSoundBank(*(s32 *)(gRenderState + 0x2F980 + bankOffset));
        }
        voice = startSeqWithVoiceBank(resolvedId);
        volume = *(f32 *)(gRenderState + 0x2F988 + bankOffset);
        if ((f64)volume != 0.0) {
            setOwnerVoiceValue(voice, volume);
        }
    }
    return voice;
}
