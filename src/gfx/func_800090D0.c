#include "common.h"

void *allocEffect(s32);
extern s32 D_800894CC;
extern s32 updateWhiteEffect;
extern s32 drawEffectSpriteQuad;

typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
    void *m8;
    char padC[0x8];
    s32 m14;
    f32 m18;
    u8 m1C;
    u8 m1D;
    u8 m1E;
    u8 m1F;
} Rec_func_800090D0_temp_v0;

/* Allocates a type-3 effect with full-white RGBA, unit scale, and the value from D_800894CC, and returns it, or NULL if none is free. */ void *spawnWhiteEffect(void) {
    void *effect;
    s32 param;

    effect = allocEffect(3);
    if (effect != NULL) {
        param = D_800894CC;
        (((Rec_func_800090D0_temp_v0 *) effect)->m4) = &updateWhiteEffect;
        (((Rec_func_800090D0_temp_v0 *) effect)->m8) = &drawEffectSpriteQuad;
        (((Rec_func_800090D0_temp_v0 *) effect)->m0) = 0x10;
        (((Rec_func_800090D0_temp_v0 *) effect)->m1C) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) effect)->m1D) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) effect)->m1E) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) effect)->m1F) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) effect)->m14) = param;
        (((Rec_func_800090D0_temp_v0 *) effect)->m18) = 1.0f;
    }
    return effect;
}
