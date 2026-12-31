#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void writeSpStatusReg(s32); /* matched callee */
/* Sets the RSP yield-request bit in SP status, so the running RSP task yields to the CPU. */ void spSetYieldBit(void) {
    writeSpStatusReg(0x400);
}

