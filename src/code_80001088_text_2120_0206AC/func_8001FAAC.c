#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80094760 in CyberTiger (matched), with its names changed by decompdecomp */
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

M2C_UNK waitForPakReady();                            /* extern */
M2C_UNK signalRumbleThread();                            /* extern */
s32 osPfsRepairId(void *);                          /* extern */
extern M2C_UNK D_800BA146;

s32 func_8001FAAC(s32 arg0) {
    s32 temp_s0;

    waitForPakReady();
    temp_s0 = osPfsRepairId((arg0 * 0x90) + ((char *)&D_800BA146 + 0x39C6));
    signalRumbleThread();
    return temp_s0;
}

