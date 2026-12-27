#include "common_local_source_940597837985.h"

extern s32 gBounceEffectType;
extern s32 gBounceToggle;
s32 queueEffect(void *actor, s32 effectType, f32 volume, s32 effectId);

/* Queues a bounce effect for the actor. Its flag at +0x7B8 selects the 0x2049 or 0x2004 pair, and gBounceToggle alternates within the pair. */
void queueBounceSound(void *actor) {
    s32 effectId;

    if (*(s32 *)((char *)actor + 0x7B8) == 0) {
        effectId = (++gBounceToggle & 1) + 0x2049;
    } else {
        effectId = (++gBounceToggle & 1) + 0x2004;
    }
    queueEffect(actor, gBounceEffectType, 0, effectId);
}
