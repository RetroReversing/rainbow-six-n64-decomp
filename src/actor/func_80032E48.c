#include "common.h"

typedef struct {
    u8 pad0[0x18];
    s32 f18;
    u8 pad1C[0x770 - 0x1C];
    s32 f770;
} Inner;

typedef struct {
    Inner *ptr;
    u8 pad4[0xCC - 4];
    s32 active;
} Entry;

typedef struct {
    u8 pad0[0x6440];
    Entry entries[6];
} BigStruct;

extern BigStruct gWorld;

/* Searches the active actor slots 2 to 5 for one whose f18 matches the target's and whose f770 is 3, returning its index or 0 if none match. */ s32 findMatchingActorSlot(Inner *target) {
    s32 slot;
    for (slot = 2; slot < 6; slot++) {
        if (gWorld.entries[slot].active != 0) {
            Inner *candidate = gWorld.entries[slot].ptr;
            if (candidate->f18 == target->f18 && candidate->f770 == 3) {
                return slot;
            }
        }
    }
    return 0;
}
