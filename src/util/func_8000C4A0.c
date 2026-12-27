#include "common.h"

/* identical to main in SCARS (matched), with its names changed by decompdecomp */
/* identical to func_8004DC8C in extremeg (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in main in FIGHTER DESTINY2 (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
M2C_UNK osInitialize();                            /* extern */
extern M2C_UNK gBootOsThread;
extern M2C_UNK gBootThreadStack;
extern M2C_UNK bootThread;

/* Entry point: initialises libultra, starts the boot thread at priority 10 on its own stack, then starts it. */ void main(void) {
    osInitialize();
    osCreateThread(&gBootOsThread, 1, &bootThread, 0, &gBootThreadStack, 0xA);
    osStartThread(&gBootOsThread);
}
