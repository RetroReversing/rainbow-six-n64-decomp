#include "common.h"

extern u8 D_800E2FB0[];
void vec3fNormalize(f32 *, s32);

/* Derives the light colour: the three channel intensities are normalised into weights, scaled by the master intensity, and stored as RGB bytes with full alpha. Zero intensities give black. */
void updateLightColour(void) {
    f32 weights[3];
    f32 total;
    f32 scaled;
    s32 v;

    total = (f32)(*(s32 *)(D_800E2FB0 + 0x31D0) + *(s32 *)(D_800E2FB0 + 0x31D4) + *(s32 *)(D_800E2FB0 + 0x31D8));
    if ((f64)total != 0.0) {
        weights[0] = (f32)*(s32 *)(D_800E2FB0 + 0x31D0) / total;
        weights[1] = (f32)*(s32 *)(D_800E2FB0 + 0x31D4) / total;
        weights[2] = (f32)*(s32 *)(D_800E2FB0 + 0x31D8) / total;
        vec3fNormalize(weights, *(s32 *)(D_800E2FB0 + 0x31D8));
    } else {
        weights[0] = 0.0f;
        weights[1] = 0.0f;
        weights[2] = 0.0f;
    }

    scaled = weights[0] * (f32)*(s32 *)(D_800E2FB0 + 0x31DC);
    v = (u32) scaled;
    *(s8 *)(D_800E2FB0 + 0x7D0C) = (s8)v;

    scaled = weights[1] * (f32)*(s32 *)(D_800E2FB0 + 0x31DC);
    v = (u32) scaled;
    *(s8 *)(D_800E2FB0 + 0x7D0D) = (s8)v;

    scaled = weights[2] * (f32)*(s32 *)(D_800E2FB0 + 0x31DC);
    v = (u32) scaled;
    *(s8 *)(D_800E2FB0 + 0x7D0E) = (s8)v;

    *(u8 *)(D_800E2FB0 + 0x7D0F) = 0xFF;
}
