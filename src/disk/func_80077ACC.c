#include "common.h"

/* identical to __osPfsSelectBank in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5D5C_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B08C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089B8C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA314 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007780C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063FCC in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __osContRamWrite(s32, s32, M2C_UNK, u8 *, s32); /* extern */

/* Fills a 32-byte buffer with the byte at pfs+0x65, then writes it to controller pak RAM at 1024 using the fields at pfs+4 and pfs+8 as the write arguments. */ void __osPfsSelectBank(void *pfs) {
    u8 __repair_fill_buffer[32];
    s32 __repair_fill_index;

    __repair_fill_index = 0;
    do {
        __repair_fill_buffer[__repair_fill_index] = M2C_FIELD(pfs, u8 *, 101);
        __repair_fill_index += 1;
    } while (__repair_fill_index < 32);
    __osContRamWrite(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), 1024, __repair_fill_buffer, 0);
}
