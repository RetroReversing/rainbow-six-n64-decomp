#include "common_local_source_940597838329.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
M2C_UNK contReadStatus(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osSendMesg(void *, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, void *, M2C_UNK);   /* extern */
extern s32 gPakQueuesInited;
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

/* One-time setup for controller pak access: creates the pak message queue and the SI event queue, then starts the first status read. */ void initPakMesgQueuesOnce(void) {
    u32 pakQueueOffset;
    u8 pakStatus[0x10];
    u8 pakReply[0x8];
    void *pakQueue;
    void *siEventQueue;

    if (gPakQueuesInited == 0) {
        gPakQueuesInited = 1; pakQueueOffset = 0x243C8;
        pakQueue = (char *)&gRenderState + pakQueueOffset;
        osCreateMesgQueue(pakQueue, (s32) ((char *)&gRenderState + 0x243C0), 1);
        osSendMesg(pakQueue, 0, 0);
        siEventQueue = (char *)&gRenderState + 0x30540;
        osCreateMesgQueue(siEventQueue, (s32) ((char *)&gWorld + 0x8D64), 1);
        osSetEventMesg(5, siEventQueue, 0);
        contReadStatus(siEventQueue, pakReply, pakStatus);
    }
}
