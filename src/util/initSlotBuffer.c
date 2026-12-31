#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    s32 id;
    s32 pad4;
    s8 flagA;
    s8 flagB;
    u8 padA[0x1C - 0xA];
    void *buffer;
} SlotRecord;

s32 heapAlloc(s32);

/* Fills in a slot record's id and two flag bytes, clears its state word and allocates its 8 KB buffer from the heap. */
void initSlotBuffer(SlotRecord *slot, s32 id, s8 flagA, s8 flagB) {
    slot->buffer = (void *)heapAlloc(0x2000);
    slot->id = id;
    slot->flagA = flagA;
    slot->flagB = flagB;
    slot->pad4 = 0;
}

