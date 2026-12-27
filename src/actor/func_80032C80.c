#include "common.h"

extern u8 gWorld[];

/* Returns the player entry for actor's slot (+0x75C) from the player table in gWorld at +0x643C, or 0 when the slot is unset. */ s32 getPlayer(void *actor) {
    s32 slot;
    s32 player;
    s8 *playerTable;
    s32 groupIndex;

    slot = *(s32 *)((s8 *)actor + 0x75C);
    player = 0;
    if (slot != 0) {
        groupIndex = *(s32 *)((s8 *)actor + 0x748);
        playerTable = (void *)((s8 *)gWorld); playerTable = (void *)((char *)playerTable + (s32)(0x643C));
        player = *(s32 *)(playerTable + slot * 4 + ((groupIndex * 13) << 4));
    }
    return player;
}
