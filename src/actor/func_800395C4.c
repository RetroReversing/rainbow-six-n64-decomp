#include "common_local_source_940597838729.h"

typedef struct {
    s32 words[0x25];
} Rec;

typedef struct {
    s32 w0;
    s32 w1;
    void *ptr;
} Slot;

typedef struct {
    u8 pad0[0x7C4];
    Rec rec0;
    Rec rec1;
    Slot slots[4];
    s32 curSlot;
} Player;

extern Slot gExtraSlotTable[];
extern Slot gSlot0Template;
extern Slot gSlot1Template;
extern void loadWeaponRecords(Player *, s32, s32);
extern void refreshActorWeapon(Player *);

/* Sets up an actor's four weapon/item slots. weapon0 and weapon1 choose the records for
 * slots 0 and 1 (0xE = empty); extra0 and extra1 pick the table entries for slots 2 and 3.
 * The actor starts on slot 0, or slot 1 when only slot 1 has a weapon. */
void setActorLoadout(Player *actor, s32 weapon0, s32 weapon1, s32 extra0, s32 extra1) {
    actor->curSlot = 0;
    loadWeaponRecords(actor, weapon0, weapon1);
    if (weapon0 == 0xE) {
        actor->slots[0].ptr = NULL;
    } else {
        actor->slots[0] = gSlot0Template;
        actor->slots[0].ptr = &actor->rec0;
    }
    if (weapon1 == 0xE) {
        actor->slots[1].ptr = NULL;
    } else {
        actor->slots[1] = gSlot1Template;
        actor->slots[1].ptr = &actor->rec1;
        if (weapon0 == 0xE) {
            actor->curSlot = 1;
        }
    }
    actor->slots[2] = gExtraSlotTable[extra0];
    actor->slots[2].ptr = NULL;
    actor->slots[3] = gExtraSlotTable[extra1];
    actor->slots[3].ptr = NULL;
    refreshActorWeapon(actor);
}
