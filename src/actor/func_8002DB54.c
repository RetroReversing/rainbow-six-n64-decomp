#include "common_local_source_940597838545.h"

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
    u8 pad2D4[0x488];
    s32 m75C;
    s32 m760;
} Obj;

void queueEvent(s32, s32);
s32 isNonPlayerActorIdle(Obj *);

extern State gSlotTeams;

/* When obj's pending event is eventId, clears it and, for a live non-player-team obj with no pending count, queues the status message for the obj's slot team, then the follow-up message 0x200D. */ void announceSlotTeamStatus(Obj *obj, s32 eventId) {
    s32 statusMsg;

    if (obj->m2D0 == eventId) {
        obj->m2D0 = 0;
        if (isNonPlayerActorIdle(obj) != 0 && obj->m75C == 0) {
            switch (gSlotTeams.items[obj->m760].state) {
            case 0:
                statusMsg = 0x203C;
                break;
            case 1:
                statusMsg = 0x2012;
                break;
            case 2:
                statusMsg = 0x202E;
                break;
            case 3:
                statusMsg = 0x202D;
                break;
            }
            queueEvent(statusMsg, 0);
            queueEvent(0x200D, 0);
        }
    }
}
