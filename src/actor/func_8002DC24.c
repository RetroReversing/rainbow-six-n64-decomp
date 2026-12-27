#include "common_local_source_940597838546.h"

typedef struct {
    s16 state;
    u8 pad2[0xC];
} Item;

typedef struct {
    Item items[1];
} State;

typedef struct {
    u8 pad0[0x2D0];
    s32 m2D0;
    u8 pad2D4[0x48C];
    s32 m760;
} Obj;

void queueEvent(s32, s32);
s32 isNonPlayerActorIdle(Obj *);

extern State gSlotTeams;

/* Stores the active flag on an actor and, when it is a player-team actor being activated, queues the event for its slot team's status followed by a fixed event. */ void queueTeamStatusEvent(Obj *actor, s32 active) {
    s32 eventId;

    actor->m2D0 = active;
    if (isNonPlayerActorIdle(actor) != 0 && active != 0) {
        switch (gSlotTeams.items[actor->m760].state) {
        case 0:
            eventId = 0x203C;
            break;
        case 1:
            eventId = 0x2012;
            break;
        case 2:
            eventId = 0x202E;
            break;
        case 3:
            eventId = 0x202D;
            break;
        }
        queueEvent(eventId, 0);
        queueEvent(0x2032, 0);
    }
}
