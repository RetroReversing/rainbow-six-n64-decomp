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

s32 audioHeapAlloc(M2C_UNK);                         /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);       /* extern */
extern s32 gAudioSched;
extern s32 gAudioSchedClient;

/* Allocates the audio scheduler client block: two message queues, with their buffers inside the block, then registers the client with the scheduler. */
void initAudioSchedClient(void) {
    s32 block;

    block = audioHeapAlloc(0x58);
    gAudioSchedClient = block;
    osCreateMesgQueue(block + 8, block + 0x20, 4);
    osCreateMesgQueue(gAudioSchedClient + 0x30, gAudioSchedClient + 0x48, 4);
    osScAddClient(gAudioSched, gAudioSchedClient, gAudioSchedClient + 8);
}
