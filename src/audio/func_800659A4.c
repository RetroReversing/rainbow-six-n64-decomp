#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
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

extern s32 gAudioVoiceCount;
extern AudioVoiceSlot *gAudioVoices;

/* Counts the active voice slots whose typeBit matches the mask: bit 1 for slots with typeBit set, bit 2 for the rest. */
s32 func_800659A4(s32 mask) {
    AudioVoiceSlot *slot;
    s32 index;
    s32 count;

    count = 0;
    index = 0;
    slot = gAudioVoices;
    for (; index < gAudioVoiceCount; index++, slot++) {
        if (slot->active == 0) {
            continue;
        }
        if (slot->typeBit != 0 ? (mask & 1) : (mask & 2)) {
            count++;
        }
    }
    return count;
}

