#include "common_local_source_940597838717.h"

s32 strcasecmp(u8 *, u8 *);
extern u8 gCheatTitles;
extern s32 gCheatFlagTable;
extern s32 gPendingActionFlags;

/* Finds the cheat whose title matches name (case-insensitively) and ORs its flag into gPendingActionFlags. Titles are 0x24 bytes apart and the flag word sits 0x20 bytes into each entry, so the list ends at an empty title. */
void enableCheatByName(u8 *name) {
    s32 index;
    s32 offset;
    u8 *title;
    s32 flagWord;

    index = 0;
    title = &gCheatTitles;
    offset = 0;
loop_1:
    if ((&gCheatTitles)[offset] != 0) {
        flagWord = index * 8;
        if (strcasecmp(name, title) != 0) {
            title += 0x24;
            offset += 0x24;
            index += 1;
            goto loop_1;
        }
        gPendingActionFlags |= (&gCheatFlagTable)[flagWord + index];
    }
}
