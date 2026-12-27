#include "common_local_source_940597839109.h"

extern s32 *gActiveMenuSound;

void func_8000CAD8(s32);
void playSound(s32);

/**
 * Switches the menu's current sound entry and plays its sound on change.
 */
void setActiveMenuSound(s32 *soundEntry) {
    if (soundEntry != gActiveMenuSound) {
        gActiveMenuSound = soundEntry;
        func_8000CAD8(0xC8);
        playSound(*soundEntry);
    }
}
