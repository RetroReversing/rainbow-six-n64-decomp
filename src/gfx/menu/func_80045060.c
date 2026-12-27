#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 *gMenuScroll;

/* Sets the active flag (first byte) of the menu scroll cursor, if one exists. */ void activateMenuScroll(void) {
    if (gMenuScroll != NULL) {
        *gMenuScroll = 1;
    }
}
