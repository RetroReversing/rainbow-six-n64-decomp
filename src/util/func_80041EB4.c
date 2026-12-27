#include "common.h"

/* identical to func_8025DA6C in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 heapFree(void *); /* matched callee */
/* Frees the string buffer that strPtr points to. The pointer itself is left for the caller to clear. */ void freeOwnedString(void **strPtr) {
    heapFree(*strPtr);
}
