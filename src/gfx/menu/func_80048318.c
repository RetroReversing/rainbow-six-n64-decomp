#include "common_local_source_940597839040.h"

s32 playSound();
s32 *getSelectionLink();
extern s32 gSelectionEntries[];

/* Moves the selection back one entry, wrapping after 33 entries, and plays the cursor click. */ void selectPrevEntry(s32 *selector) {
    s32 index;
    s32 *entry;
    s32 *link;

    link = getSelectionLink(selector[10]);
    index = link[10];
    index = index - 1;
    entry = *(s32 **)link[9];
    if (index < 0) {
        index = index + 0x21;
    }
    entry[9] = (s32)(gSelectionEntries + index);
    link[10] = index;
    playSound(0x81, index, link, entry);
}
