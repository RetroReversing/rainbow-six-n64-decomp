#include "common_local_source_940597837857.h"

extern f64 D_80087280;
extern f64 D_80087288;
typedef struct {
    s16 m0;
    char pad2[0x16];
    f32 m18;
    char pad1C[0x3];
    s8 m1F;
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0x8];
    f32 m34;
    f32 m38;
    f32 m3C;
    f32 m40;
} Rec;
/* Advances one particle by a frame: moves its position by velocity, applies two per-frame deltas, and sets its fade alpha while the timer is under 16. */ void particleStep(Rec *particle) {
    particle->m20 += particle->m38;
    particle->m24 += particle->m3C;
    particle->m28 += particle->m40;
    particle->m18 += D_80087280;
    particle->m34 += D_80087288;
    if (particle->m0 < 16) {
        particle->m1F = particle->m0 << 4;
    }
}
