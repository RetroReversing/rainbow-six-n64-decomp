#include "common_local_source_940597838549.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct {
    u8 pad0[0x128];
    Pair entries[0x32];
    Pair saved;
    u8 pad2C0[8];
    s32 idx;
} Obj;
void resetActorAlertState(Obj *);
void replaceActorAction(Obj *, s32, s32);
/* Pops the top of the actor's action stack into actor->saved. When the stack empties, it falls back to action 6 with argument 0, then refreshes the actor. */ void popActorActionEntry(Obj *actor) {
    actor->saved = actor->entries[actor->idx];
    if (--actor->idx < 0) {
        replaceActorAction(actor, 6, 0);
    }
    resetActorAlertState(actor);
}
