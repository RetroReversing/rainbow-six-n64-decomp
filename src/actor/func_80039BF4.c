#include "common.h"

s32 isCurrentSlotIdle(void *);
s32 getObjRating(s32);

/* Returns 1 if the actor can chase: its current slot is idle, or the slot's object has a rating of at least 50. */ s32 actorCanChase(void *actor) {
    s32 slotObj;
    s32 rating;

    if (isCurrentSlotIdle(actor) != 0) {
        return 1;
    }
    slotObj = *(s32 *)((s8 *)actor + *(s32 *)((s8 *)actor + 0x91C) * 0xC + 0x8F4);
    if (slotObj == 0) {
        return 0;
    }
    rating = getObjRating(slotObj) & 0xFF;
    return rating & -(rating >= 0x32);
}
