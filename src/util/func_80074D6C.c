#include "common.h"

/* identical to func_80079084 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EC1C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007195C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086F5C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C914 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A67FC in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042D8C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F7BC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to scTaskReady in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 readViCounter();                                /* extern */
s32 readViCounterAlt();                                /* extern */

/**
 * Checks whether a scheduler task is ready to run.
 */
s32 scTaskReady(s32 task) {
    s32 firstCounter;

    if (task != 0) {
        firstCounter = readViCounter();
        return task & -(firstCounter == readViCounterAlt());
    }
    return 0;
}
