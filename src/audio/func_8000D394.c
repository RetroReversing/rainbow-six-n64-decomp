#include "common_local_source_940597837960.h"

typedef struct {
    s32 handle;
    s32 id;
    s32 f8;
    s16 fC;
    s16 vol;
    s16 pan;
    u8 pad[0xE];
} SndSlot;

s32 isSoundActive(s32);
void releaseSoundVoices(s32, s32);
s32 playBankSound(s32, s32, s32, s32);
void setSoundPan(s32, s32);
void setSoundVolume(s32, s32);
extern SndSlot sfxEmitters[0x18];

/* Per-frame update of the 24 sound slots: starts a pending sound (or clears a slot with no volume), updates volume and pan of a playing sound, and stops and frees it when it has ended or its volume drops to zero. */ void updateSoundSlots(void) {
    s32 slotIdx;
    SndSlot *slot;

    for (slotIdx = 0; slotIdx < 0x18; slotIdx++) {
        slot = &sfxEmitters[slotIdx];
        if (slot->id != 0) {
            if (slot->handle == 0) {
                if (slot->vol != 0) {
                    slot->handle = playBankSound(slot->id, slot->vol, slot->pan, slot->f8);
                } else {
                    slot->id = 0;
                    slot->handle = 0;
                }
            } else if (isSoundActive(slot->handle) == 0) {
                slot->id = 0;
                slot->handle = 0;
            } else if (slot->vol != 0) {
                setSoundVolume(slot->handle, slot->vol);
                setSoundPan(slot->handle, slot->pan);
            } else {
                releaseSoundVoices(slot->handle, 0);
                slot->id = 0;
                slot->vol = 0;
            }
        }
    }
}
