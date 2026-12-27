#include "common_local_source_940597838000.h"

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

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK schedAddClient(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK schedRemoveClient(void *, M2C_UNK *);           /* extern */
extern u8 gRenderState[];

/* Registers as a sched client, then blocks on its message queue until the render-done tag arrives. */
void waitForRenderDone(void)
{
    char clientInfo[0x8];
    s32 msg;
    void *sched;
    void *msgQueue;

    sched = (char *)gRenderState + 0x2FA10;
    msgQueue = sched + 0x11C;
    msg = 0;
    schedAddClient(sched, clientInfo, msgQueue);
    do {
        osRecvMesg(msgQueue, &msg, 1);
    } while (msg != ((char *)gRenderState + 0x2FA10));
    schedRemoveClient(msgQueue - 0x11C, clientInfo);
}
