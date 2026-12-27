#include "common.h"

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

extern s32 gAudioBufferSize;
extern u32 gAudioBufferPayloadSize;
extern s32 gAudioPercentBytes;

/* Returns how many bytes can be read from pos (16-byte aligned, backed off 0x10), never less than one payload. */
u32 getAudioBytesAvailable(s32 pos) {
    u32 aligned;
    u32 minBytes;
    s32 temp;
    s32 temp2;

    minBytes = gAudioBufferPayloadSize;
    temp2 = pos - 0x10;
    temp = ((gAudioBufferSize + gAudioPercentBytes) - temp2) & ~0xF;
    aligned = temp;
    if (aligned < minBytes) {
        return minBytes;
    }

    return (aligned);
}
