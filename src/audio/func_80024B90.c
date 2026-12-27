#include "common_local_source_940597838413.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x18]; s32 tag; u8 pad2[0x44]; } Room;
typedef struct { s32 flags, timer, soundId, channel, roomIdx; s16 volMin, volMax, delayMin, delayMax; Vec3 pos; } Sound;
typedef struct { u8 pad[0x1C]; Room *rooms; u8 pad2[0x20]; s32 numSounds; Sound *sounds; } Level;

extern Level *gCurLevel;
extern s32 gFrameCount;
extern s32 D_800E93E4;

s32 startSound(s32, s32, s32);
s32 queueEffect(Vec3 *, s32, s32, s32);
void stopWorldSoundSlot(s32);
s32 getWorldSoundSlotId(s32);
s32 randomUpTo(s32);
s32 randomRange(s32, s32);

/* Updates the level's ambient sound emitters each frame: counts down timers, retriggers sounds in their room and stops sounds whose room is inactive. */ void updateAmbientSounds(void) {
    s32 i;
    s32 vol;

    for (i = 0; i < gCurLevel->numSounds; i++) {
        Sound *snd = &gCurLevel->sounds[i];
        Room *room = &gCurLevel->rooms[snd->roomIdx];

        if (room->tag == gFrameCount && !(snd->flags & 0x8000)) {
            if (snd->timer > 0) {
                snd->timer--;
            }
            if (snd->flags & 8) {
                if (getWorldSoundSlotId(snd->channel) != snd->soundId) {
                    snd->flags &= ~8;
                }
            } else if (snd->timer == 0) {
                if (snd->delayMax == -1) {
                    snd->timer = -1;
                } else if (snd->delayMax > 0) {
                    snd->timer = randomRange(snd->delayMin * 30, snd->delayMax * 30);
                }
                vol = (randomRange(snd->volMin, snd->volMax) * D_800E93E4) >> 7;
                if (snd->flags & 0x10) {
                    startSound(snd->soundId, vol, randomUpTo(0xFF));
                } else {
                    snd->channel = queueEffect(&snd->pos, vol, 0, snd->soundId);
                    if (snd->channel != 0) {
                        snd->flags |= 8;
                    }
                }
            }
        } else if (snd->flags & 8) {
            stopWorldSoundSlot(snd->channel);
            snd->flags &= ~8;
        }
    }
}
