#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char gMenuPendingFlag;
extern char gRenderState[];

/* Menu button callback: clears gMenuPendingFlag if it is set. */ void clearMenuPendingFlag(void) {
    if (gMenuPendingFlag != 0) {
        gMenuPendingFlag = 0U;
    }
}
