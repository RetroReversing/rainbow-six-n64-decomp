#include "common.h"

/* identical to func_8002F7C0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F970 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D1FB0 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037690 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osRecvMesg(s32, s16 **, M2C_UNK);           /* extern */
extern s32 gAudioSchedClient;

/* Waits on the audio scheduler queue until the audio thread sends a message with value 1, discarding the others. */ void waitForAudioSignal(void) {
    s16 *msg;

    do {
        osRecvMesg(gAudioSchedClient + 8, &msg, 1);
        osRecvMesg(gAudioSchedClient + 8, NULL, 0);
    } while (*msg != 1);
}
