#include "common_local_source_940597837950.h"

typedef struct {
    void *unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    s32 unk10;
} BankEntry;
typedef struct {
    u8 pad0[0x2F97C];
    BankEntry banks[16];
} Global8F630;
extern Global8F630 gRenderState;
s32 randomUpTo(s32);
void *latchActiveVoice(void *);
void setPendingSoundBank(s32);
s32 playBankVoice(s32, s32, s32, s32, s32);
s32 setOwnerVoiceValue(s32, f32);

/* Starts a sound from a bank. soundId packs the bank index in bits 12-15 and the sample index in bits 0-11; a negative soundId is a pointer to a variant list whose first word is the count and one entry is picked at random. Returns the voice handle, or 0 if the sample is out of range. */
s32 playBankSound(s32 soundId, s32 volume, s32 pan, f32 pitchOffset) {
    s32 bank;
    s32 voice;
    if (soundId < 0) {
        soundId = ((s32 *)soundId)[randomUpTo(((s32 *)soundId)[0] - 1) + 1];
    }
    bank = (soundId & 0xF000) >> 12;
    soundId &= 0xFFF;
    voice = 0;
    if (bank != 0) {
        latchActiveVoice(gRenderState.banks[bank].unk0);
        setPendingSoundBank(gRenderState.banks[bank].unk4);
    }
    if (soundId < gRenderState.banks[bank].unk8) {
        voice = playBankVoice(soundId, volume, pan, 0, -1);
        pitchOffset += gRenderState.banks[bank].unkC;
        if (pitchOffset != 0.0) {
            setOwnerVoiceValue(voice, pitchOffset);
        }
    }
    return voice;
}
