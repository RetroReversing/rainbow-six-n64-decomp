#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
extern u8 *gCurLevel;

/* Reads the level's entry count at +0x48 and runs an empty counting loop up to it (no visible effect; a timing delay). */
void spinLevelEntryCount(void) {
    s32 pad[2];
    s32 entryCount;
    s32 bound;
    s32 i;
    s32 c;

    entryCount = *(s32 *)(gCurLevel + 0x48);
    i = 0;
    if (entryCount > 0) {
        bound = entryCount;
        do {
            i++;
            c = i < bound;
        } while (c != 0);
    }
}
