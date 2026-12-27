#include "common_local_source_940597837949.h"

extern u8 gRenderState[];
s32 randomUpTo(s32);
void *latchActiveVoice(void *);
void setPendingSoundBank(s32);
s32 playBankVoice(s32, s32, s32, s32, s32);
s32 setOwnerVoiceValue(s32, f32);

/* Starts sound soundId at the given volume and pan (both clamped to 0..255). A negative soundId picks one
 * of its random variants from a table. The high nibble selects a sound bank, the low 12 bits the sound
 * within it. Returns the voice started, or 0 if the sound is out of range. */
s32 startSound(s32 soundId, s32 volume, s32 pan) {
    s32 voice;
    s32 id = soundId;
    s32 vol = volume;
    s32 panPos = pan;
    s32 bank;
    s32 bankOffset;
    s32 index;
    f32 rate;

    if (id < 0) {
        id = *(s32 *)(id + randomUpTo(*(s32 *)id - 1) * 4 + 4);
    }
    bank = (id & 0xF000) >> 12;
    bankOffset = bank * 0x14;
    index = id & 0xFFF;
    voice = 0;
    if (index < *(s32 *)(gRenderState + 0x2F984 + bankOffset)) {
        if (bank != 0) {
            latchActiveVoice(*(void **)(gRenderState + 0x2F97C + bankOffset));
            setPendingSoundBank(*(s32 *)(gRenderState + 0x2F980 + bankOffset));
        }
        if (!(vol < 0x100)) {
            vol = 0xFF;
        }
        if (vol < 0) {
            vol = 0;
        }
        if (panPos >= 0x100) {
            panPos = 0xFF;
        }
        if (panPos < 0) {
            panPos = 0;
        }
        voice = playBankVoice(index, vol, panPos, 0, -1);
        rate = *(f32 *)(gRenderState + 0x2F988 + bankOffset);
        if ((f64)rate != 0.0) {
            setOwnerVoiceValue(voice, rate);
        }
    }
    return voice;
}
