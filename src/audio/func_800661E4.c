#include "common.h"

/* identical to func_8002C1E4 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C354 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CEB34 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DC04 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096664 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034214 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK memmoveBytes(s32, s32, M2C_UNK);           /* extern */
extern s32 gAudioQueueHead;
extern s32 gAudioQueueCount;
extern s32 gAudioQueueCap;
extern s32 gAudioQueueBuf;

/* Pushes one 8-byte record into the ring buffer at the write index; returns 0 without writing when the buffer is full. */ s32 ringBufferPush(s32 record) {
    s32 nextWrite;

    nextWrite = (s32) (gAudioQueueCount + 1) % (s32) gAudioQueueCap;
    if (nextWrite == gAudioQueueHead) {
        return 0;
    }
    memmoveBytes(gAudioQueueBuf + (gAudioQueueCount * 8), record, 8);
    gAudioQueueCount = nextWrite;
    return 1;
}
