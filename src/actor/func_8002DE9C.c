#include "common_local_source_940597838551.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct {
    u8 pad0[0x128];
    Pair entries[0x32];
    Pair saved;
    u8 pad2C0[8];
    s32 idx;
} Obj;
void func_8002E2B8(Obj *);
/* Saves the current action entry, then replaces the queue with one action and its param and resets the actor state. */ void replaceActorAction(Obj *actor, s32 action, s32 param) {
    actor->saved = actor->entries[actor->idx];
    actor->idx = 0;
    actor->entries[0].a = action;
    actor->entries[actor->idx].b = param;
    func_8002E2B8(actor);
}
