#include "common.h"

s32 initAudioFilter(void *filter, void *pullFn, void *paramFn, s32 order);
extern void *alSavePull;
extern void *alSaveParam;

/* Creates a save effect: attaches the alSavePull/alSaveParam filter at order 3, then clears the field at 0x14 and sets the field at 0x18 to 1. */
void alSaveNew(void *save) {
    initAudioFilter(save, &alSavePull, &alSaveParam, 3);
    *(s32 *)((s8 *)save + 0x14) = 0;
    *(s32 *)((s8 *)save + 0x18) = 1;
}
