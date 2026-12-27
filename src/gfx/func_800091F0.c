#include "common_local_source_940597837886.h"

void vec3fCopy();
void vec3fSet(void *a, f32 b, f32 c, f32 d);
void *allocEffect();
extern s32 updateTrailEffect;
extern s32 emitTriangleGfx;

/* Allocates a short-lived trail effect between two points, drawn by emitTriangleGfx and updated each frame with white, fully opaque colour. */ void *spawnTrailEffect(void *startPos, void *endPos) {
    void *effect;

    effect = allocEffect(4);
    if (effect != NULL) {
        *(s32 **)((s8 *)effect + 8) = &emitTriangleGfx;
        *(s32 **)((s8 *)effect + 4) = &updateTrailEffect;
        *(s16 *)effect = 0x10;
        vec3fCopy((s8 *)effect + 0x2C, startPos);
        vec3fCopy((s8 *)effect + 0x20, endPos);
        vec3fSet((s8 *)effect + 0x14, 0.0f, 0.0f, 0.0f);
        *(u8 *)((s8 *)effect + 0x38) = 0xFF;
        *(u8 *)((s8 *)effect + 0x39) = 0xFF;
        *(u8 *)((s8 *)effect + 0x3A) = 0xFF;
        *(u8 *)((s8 *)effect + 0x3B) = 0xFF;
        *(u8 *)((s8 *)effect + 0x3C) = 0xFF;
        *(u8 *)((s8 *)effect + 0x3D) = 0xFF;
        *(s8 *)((s8 *)effect + 0x3E) = 0;
        *(u8 *)((s8 *)effect + 0x3F) = 0xFF;
    }
    return effect;
}
