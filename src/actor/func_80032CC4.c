#include "common_local_source_940597838630.h"

typedef struct {
    s32 items[50];
    s32 count;
    s32 pad;
} Entry;

typedef struct {
    u8 pad00[0x6440];
    Entry entries[6];
} State;

extern State gWorld;

/* Returns the last member of the actor's group, or 0 if the group is empty. */ s32 getGroupLastMember(u8 *actor) {
    s32 groupIndex = *(s32 *)(actor + 0x748);
    s32 count = gWorld.entries[groupIndex].count;

    if (count == 0) {
        return 0;
    }
    return gWorld.entries[groupIndex].items[count - 1];
}
