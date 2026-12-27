#include "common.h"

/* identical to func_801C0800 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* identical to signalRumbleThread in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to func_800920D0_code_8006A944 in Rogue Squadron (matched), with its names changed by decompdecomp */
/* identical to signalRumbleThread in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK gPakReadyQueue;

/* Wakes the rumble thread by sending an empty message to the pak-ready queue. */ /* Sends an empty message to gPakReadyQueue to wake the rumble thread. */ void signalRumbleThread(void) {
    osSendMesg(&gPakReadyQueue, 0, 0);
}
