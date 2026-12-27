#include "common.h"

typedef struct {
    u8 pad0[0x748];
    s32 team;
    u8 pad74C[0x10];
    s32 slot;
} Actor;

typedef struct {
    Actor *members[0x32];
    s32 count;
    s32 padCC;
} Team;

typedef struct { u8 pad0[0x6440]; Team teams[4]; } World;
extern World gWorld;

/* Swaps two actors' slots in their team's member list, then renumbers every member's slot to match its index. */ void swapActorSlots(Actor *actorA, Actor *actorB) {
    s32 slotIdx;

    gWorld.teams[actorA->team].members[actorA->slot] = actorB;
    gWorld.teams[actorA->team].members[actorB->slot] = actorA;
    for (slotIdx = 0; slotIdx < gWorld.teams[actorA->team].count; slotIdx++) {
        gWorld.teams[actorA->team].members[slotIdx]->slot = slotIdx;
    }
}
