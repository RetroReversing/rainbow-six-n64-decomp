#include "common_local_source_940597838727.h"

typedef struct {
    u8 type;
    u8 pad1[2];
    u8 f3;
    s32 w1;
    void *ptr;
} Slot;

typedef struct {
    u8 b[0xA8];
} Weapon;

typedef struct {
    u8 pad0[0xA4];
    Weapon *weapon;
    u8 padA8[0x8EC - 0xA8];
    Slot slots[4];
    s32 curSlot;
} Player;

s32 getSlotActorIndex(void *);
void adjustWeaponSlotCount(void *, s32);
extern Weapon gActorEntries[];
extern Slot D_80083FD4;

/* Resets the type 7 and 8 loadout slots to the default slot, then points the player's weapon at the current slot's object. */ void refreshActorWeapon(Player *player) {
    s32 i;
    Slot *slot;

    for (i = 0; i < 4; i++) {
        slot = &player->slots[i];
        switch (slot->type) {
            case 7:
                adjustWeaponSlotCount(player->slots[0].ptr, slot->f3);
                *slot = D_80083FD4;
                break;
            case 8:
                adjustWeaponSlotCount(player->slots[1].ptr, slot->f3);
                *slot = D_80083FD4;
                break;
        }
    }
    player->weapon = NULL;
    slot = &player->slots[player->curSlot];
    if (slot->ptr != NULL) {
        player->weapon = &gActorEntries[getSlotActorIndex(slot->ptr)];
    }
}
