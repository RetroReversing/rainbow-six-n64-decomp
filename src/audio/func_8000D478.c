#include "common_local_source_940597837961.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x4];
    s32 active;
    u8 pad8[0x4];
    s16 vol;
    s16 bestVol;
    s16 bestPan;
    u8 pad12[0x2];
    Vec3f pos;
} SfxEmitter;

extern SfxEmitter sfxEmitters[0x18];
void sfxCalcVolPan(Vec3f *, s16, s32 *, s32 *);

/* Per frame: for each active sound emitter, works out its volume and pan from the
   listener and keeps the loudest of those values seen so far. */
void updateSfxEmitterPans(void) {
    s32 i;
    s32 pan;
    s32 vol;
    for (i = 0; i < 0x18; i++) {
        SfxEmitter *e = &sfxEmitters[i];
        if (e->active != 0) {
            sfxCalcVolPan(&e->pos, e->vol, &pan, &vol);
            if (vol > e->bestVol) {
                e->bestVol = vol;
                e->bestPan = pan;
            }
        }
    }
}
