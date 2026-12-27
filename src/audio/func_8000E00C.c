#include "common.h"

s32 advanceRandom(void);
s32 queueEffect(void *arg0, s32 arg1, f32 arg2, s32 arg3);
extern s32 gBounceEffectType;
extern s32 gSparkPosPtr;

/* Queues the bounce effect for the current object, choosing one of two random variants depending on the flag at +0x7B8. */
void queueBounceEffect(void) {
    s32 effectVariant;
    void *object;

    object = *(void **)&gSparkPosPtr;
    if (*(s32 *)((char *)object + 0x7B8) == 0) {
        effectVariant = (advanceRandom() & 1) + 0x2026;
    } else {
        effectVariant = (advanceRandom() & 1) + 0x2002;
    }
    queueEffect(object, gBounceEffectType, 0, effectVariant);
}
