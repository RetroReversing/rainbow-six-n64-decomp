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

s32 osJamMesg(s32, void *, M2C_UNK);                /* extern */
s32 osPiGetCmdQueue();                              /* extern */
s32 osSendMesg(s32, void *, M2C_UNK);               /* extern */
extern s32 gPiManagerInited;

/* Queues a PI DMA request in the io message mb for the PI handle piHandle. direction 0 is a read
 * and anything else a write. Returns -1 if the PI manager is not initialised. A high-priority
 * message is jammed to the front of the queue; others are sent to the back. */
s32 osEPiStartDma(s32 piHandle, void *mb, s32 direction) {
    s32 ret;

    if (gPiManagerInited == 0) {
        return -1;
    }
    M2C_FIELD(mb, s32 *, 0x14) = piHandle;
    if (direction == 0) {
        M2C_FIELD(mb, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(mb, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(mb, u8 *, 2) == 1) {
        ret = osJamMesg(osPiGetCmdQueue(), mb, 0);
    } else {
        ret = osSendMesg(osPiGetCmdQueue(), mb, 0);
    }
    return ret;
}
