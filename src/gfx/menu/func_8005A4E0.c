#include "common_local_source_940597839302.h"

void playSound(s32);

/* Moves the menu selection back one entry and plays the cursor sound; stays put at the first entry. */ void menuSelectPrev(void *menu) {
    u16 oldIndex;

    oldIndex = *(u16 *)((u8 *)menu + 0x1C);
    *(u16 *)((u8 *)menu + 0x1C) = oldIndex - 1;
    if ((s16)(oldIndex - 1) < 0) {
        *(u16 *)((u8 *)menu + 0x1C) = oldIndex;
        return;
    }
    playSound(0x80);
}
