#include "common.h"

/* Walks each 0x10-byte entry's name string (offset at entry+4 from table) to its NUL terminator; reads only, changes nothing. */ void scanEntryNames(s32 *table) {
    s32 i;
    s32 entryCount = *table;

    for (i = 0; i < entryCount; i++) {
        s32 nameOffset = i * 0x10 + 4;
        u8 *name = (u8 *)table + *(s32 *)((u8 *)table + nameOffset);
        while (*name != 0) {
            name++;
        }
    }
}
