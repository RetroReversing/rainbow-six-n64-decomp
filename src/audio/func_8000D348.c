#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[4];
    s32 active;
    u8 pad8[4];
    s16 vol;
    s16 bestVol;
    s16 bestPan;
    u8 pad12[2];
    Vec3f pos;
} SfxEmitter;

extern SfxEmitter sfxEmitters[0x18];

/* Clears the sound emitter table: each emitter's active flag, best volume and best pan. */
void resetSfxEmitters(void) {
    s32 i;

    i = 0;
    do {
        *(s32 *)((s8 *)sfxEmitters + i + 4) = 0;
        *(s32 *)((s8 *)sfxEmitters + i) = 0;
        *(s16 *)((s8 *)sfxEmitters + i + 0x10) = 0;
        *(s16 *)((s8 *)sfxEmitters + i + 0xE) = 0;
        i += 0x20;
    } while (i < 0x300);
}
