#include "common_local_source_940597838725.h"

extern s32 sequenceDone;
extern s32 sequenceStep;
extern s16 sequenceButtons[];
extern u8 gWorld[];

/* Advances the hidden button sequence while it is not finished; a wrong press resets it, and the seventh correct press sets sequenceDone. */ void checkButtonSequence(void) {
    u16 pressed;
    if (sequenceDone == 0) {
        pressed = *(u16 *)(*(u8 **)(gWorld + 0x3108) + 8);
        if (pressed != 0) {
            if ((pressed & sequenceButtons[sequenceStep]) == 0) {
                sequenceStep = 0;
            } else {
                sequenceStep++;
                if (sequenceStep == 7) {
                    sequenceDone = 1;
                }
            }
        }
    }
}
