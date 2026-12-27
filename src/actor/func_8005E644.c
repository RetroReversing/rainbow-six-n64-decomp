#include "common_local_source_940597839323.h"

s32 getSlotQueueCount(s32);

typedef struct {
    u8 pad0[0x764];
    s32 groupId;
} Actor;

typedef struct {
    Actor *actor;
    u8 pad4[0xCC];
} WorldSlot;

typedef struct {
    u8 pad0[0x10];
    s16 *slotIdxPtr;
    s16 wantSlot;
} SlotQuery;

extern struct {
    u8 pad[0x6440];
    WorldSlot slots[1];
} gWorld;

/* Returns 1 when the slot named by query->slotIdxPtr has a queued entry and its actor is in group 0, or when it is the slot the caller asked for. Returns 0 otherwise. */
s32 isSlotAvailable(SlotQuery *query)
{
    s16 val = *query->slotIdxPtr;
    s32 idx = val + 2;
    s32 ok = getSlotQueueCount(idx);
    Actor *p = gWorld.slots[idx].actor;
    s32 ret = 0;

    if ((ok > 0 && p->groupId == 0) || (val == query->wantSlot)) {
        ret = 1;
    }
    return ret;
}
