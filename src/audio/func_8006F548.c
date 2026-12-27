#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */

/* Searches the voice queue (head at offset 0, queue time base at 0x20) for the voice whose time at 0x10 is nearest the base, writes it to *nextVoice and returns its time. Asserts when the queue has no head. */
s32 findNextVoice(void *queue, void **nextVoice) {
    s32 bestDelta;
    void *voice;

    bestDelta = 0x7FFFFFFF;
    if (M2C_FIELD(queue, void **, 0) == NULL) {
        osAssertFail("EX", "synthesizer.c", 0x133);
    }
    *nextVoice = NULL;
    voice = M2C_FIELD(queue, void **, 0);
    if (voice != NULL) {
        do {
            if ((M2C_FIELD(voice, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20)) < bestDelta) {
                *nextVoice = voice;
                bestDelta = M2C_FIELD(voice, s32 *, 0x10) - M2C_FIELD(queue, s32 *, 0x20);
            }
            voice = M2C_FIELD(voice, void **, 0);
        } while (voice != NULL);
    }
    return M2C_FIELD(*nextVoice, s32 *, 0x10);
}
