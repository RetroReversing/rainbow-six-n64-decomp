#include "common_local_source_940597839109.h"

extern s32 *gActiveMenuSound;

void fadeAndStopSound(s32);
void playSound(s32);

/**
 * Switches the menu's current sound entry and plays its sound on change.
 */
void setActiveMenuSound(s32 *soundEntry) {
    if (soundEntry != gActiveMenuSound) {
        gActiveMenuSound = soundEntry;
        fadeAndStopSound(0xC8);
        playSound(*soundEntry);
    }
}
