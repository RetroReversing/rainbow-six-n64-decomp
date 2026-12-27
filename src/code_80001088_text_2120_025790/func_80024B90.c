#include "common_local_source_940597838413.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x18]; s32 tag; u8 pad2[0x44]; } Room;
typedef struct { s32 flags, timer, soundId, channel, roomIdx; s16 volMin, volMax, delayMin, delayMax; Vec3 pos; } Sound;
typedef struct { u8 pad[0x1C]; Room *rooms; u8 pad2[0x20]; s32 numSounds; Sound *sounds; } Level;

extern Level *D_8007E6A0;
extern s32 D_8007E2F0;
extern s32 D_800E93E4;

s32 func_8000CD60(s32, s32, s32);
s32 func_8000D4F8(Vec3 *, s32, s32, s32);
void func_8000D55C(s32);
s32 func_8000D5AC(s32);
s32 func_8001983C(s32);
s32 func_8001989C(s32, s32);

void func_80024B90(void) {
    s32 i;
    s32 vol;

    for (i = 0; i < D_8007E6A0->numSounds; i++) {
        Sound *snd = &D_8007E6A0->sounds[i];
        Room *room = &D_8007E6A0->rooms[snd->roomIdx];

        if (room->tag == D_8007E2F0 && !(snd->flags & 0x8000)) {
            if (snd->timer > 0) {
                snd->timer--;
            }
            if (snd->flags & 8) {
                if (func_8000D5AC(snd->channel) != snd->soundId) {
                    snd->flags &= ~8;
                }
            } else if (snd->timer == 0) {
                if (snd->delayMax == -1) {
                    snd->timer = -1;
                } else if (snd->delayMax > 0) {
                    snd->timer = func_8001989C(snd->delayMin * 30, snd->delayMax * 30);
                }
                vol = (func_8001989C(snd->volMin, snd->volMax) * D_800E93E4) >> 7;
                if (snd->flags & 0x10) {
                    func_8000CD60(snd->soundId, vol, func_8001983C(0xFF));
                } else {
                    snd->channel = func_8000D4F8(&snd->pos, vol, 0, snd->soundId);
                    if (snd->channel != 0) {
                        snd->flags |= 8;
                    }
                }
            }
        } else if (snd->flags & 8) {
            func_8000D55C(snd->channel);
            snd->flags &= ~8;
        }
    }
}
