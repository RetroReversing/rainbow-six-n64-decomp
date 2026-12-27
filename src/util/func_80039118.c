#include "common_local_source_940597838718.h"

s32 strcasecmp(u8 *, u8 *);
extern u8 gCheatTitles[];
extern u8 gCheatCodes[];
extern s32 gCheatFlags[];
extern s32 gActiveCheats;

/* Looks up a typed cheat code (case-insensitive) and sets its flag bit in gActiveCheats. Stops at the first match or at the end of the title table. */
void applyCheatCode(u8 *typedCode) {
    s32 idx;
    s32 titleOffset;
    u8 *entryCode;
    s32 t;

    idx = 0;
    entryCode = gCheatCodes;
    titleOffset = 0;
loop_1:
    if (gCheatTitles[titleOffset] != 0) {
        t = idx * 8;
        if (strcasecmp(typedCode, entryCode) != 0) {
            entryCode += 0x24;
            titleOffset += 0x24;
            idx += 1;
            goto loop_1;
        }
        gActiveCheats |= gCheatFlags[t + idx];
    }
}
