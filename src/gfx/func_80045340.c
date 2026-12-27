#include "common.h"

typedef struct {
    u8 enabled;
    u8 pad1[0xB];
    s32 value;
} CheatEntry;

extern s32 gButtonListHeads[0x13];
extern u8 gButtonSuppressed[0x13];
extern u8 gIdleActive;
extern CheatEntry gCheats[2];

/* Clears the idle flag, the per-button listener heads and suppression flags, and both cheat entries. */
void resetInputState(void) {
    s32 i;

    gIdleActive = 0;
    for (i = 0; i < 0x13; i++) {
        gButtonListHeads[i] = 0;
        gButtonSuppressed[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        gCheats[i].enabled = 0;
        gCheats[i].value = 0;
    }
}
