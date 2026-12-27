#include "common.h"

typedef struct {
    s32 x, y, z, w;
} Vec4;

typedef struct {
    u8 pad0[0x2D4];
    Vec4 entries[0x18];
    u8 pad454[0x6F4 - 0x454];
    s32 count;
} Obj;

/* Appends a waypoint to the actor's path list if it has room (24 entries max); does nothing when full. */ void pushWaypoint(Obj *actor, Vec4 *point) {
    if (actor->count < 0x18) {
        actor->entries[actor->count] = *point;
        actor->count++;
    }
}
