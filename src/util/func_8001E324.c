#include "common.h"

void osWritebackDCacheAll(void);

/* Checks whether expansion RAM is fitted at 0x80400000: writes a test pattern to 16 words, reads it back, restores the old contents, and returns 1 if the pattern was read back intact. */ s32 hasExpansionRam(void) {
    s32 savedWords[16];
    s32 *expansionBase = (s32 *)0x80400000;
    s32 i;
    s32 ok;

    for (i = 0; i < 16; i++) {
        savedWords[i] = expansionBase[i];
        expansionBase[i] = i;
    }
    osWritebackDCacheAll();
    ok = 1;
    for (i = 0; i < 16; i++) {
        if (expansionBase[i] != i) {
            ok = 0;
        }
        expansionBase[i] = savedWords[i];
    }
    return ok;
}
