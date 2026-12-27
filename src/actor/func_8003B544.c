#include "common_local_source_940597838780.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *findNearestLevelObj(s32, f32);
s32 setDoneActionFlags();

/* Finds the nearest level object within 304.8 units of point; if its first word has bit 4 set, sets done-action flag 0x200000. */ void updateNearObjDoneFlag(s32 point) {
    s32 *nearest;

    nearest = findNearestLevelObj(point, 304.8f);
    if ((nearest != NULL) && (*nearest & 4)) {
        setDoneActionFlags(0x200000);
    }
}
