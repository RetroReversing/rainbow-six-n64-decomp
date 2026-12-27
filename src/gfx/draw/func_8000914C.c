#include "common_local_source_940597837883.h"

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
} Effect;

/* Per-frame update for a white effect: advances its age, and sets its alpha from the step counter while that counter is below 16. */
void updateWhiteEffect(Effect *effect) {
    effect->m18 += 1.0;
    if (effect->m0 < 0x10) {
        effect->m1F = effect->m0 << 4;
    }
}
