#include "common_local_source_940597838734.h"

typedef struct {
    u8 type;
    u8 pad1[2];
    u8 count;
    u8 active;
    u8 pad5[3];
    void *obj;
} Slot;

typedef struct {
    u8 pad0[0x714];
    u8 pos714[0x50];
    s32 unk764;
    u8 pad768[0x184];
    Slot slots[4];
    s32 curSlot;
} Actor;

void queueWeaponSlotEvent(void *);
void startObjPart2FireAnim(void *);
void runWeaponSlotAction(void *, void *, s32);
u8 getWeaponObjState(void *);
s32 isWeaponReady(void *);
void fireWeapon(void *, void *, void *, void *);

/* Runs the current weapon slot each frame. triggerHeld is 0 when the fire button
 * is up: the slot is then disarmed. Fire types 9 and 10 need the weapon loaded and
 * (for 9) ready; type 1 and 0 just latch active while the button is held. */
void updateWeaponSlot(Actor *actor, s32 triggerHeld) {
    Slot *slot = &actor->slots[actor->curSlot];

    switch (slot->type) {
    case 9:
        if (slot->obj == NULL) {
            break;
        }
        if (triggerHeld == 0) {
            slot->active = 0;
            break;
        }
        if (isWeaponReady(slot->obj) == 0) {
            runWeaponSlotAction(actor, slot->obj, 1);
            break;
        }
        if (getWeaponObjState(slot->obj) == 2) {
            if (slot->active != 0) {
                if (actor->unk764 == 0) {
                    slot->active = 0;
                }
                break;
            }
            slot->active = 1;
        }
        startObjPart2FireAnim(actor);
        fireWeapon(slot->obj, actor, actor->pos714, actor);
        break;
    case 10:
        if (slot->obj == NULL) {
            break;
        }
        if (triggerHeld == 0) {
            slot->active = 0;
            break;
        }
        if (isWeaponReady(slot->obj) == 0) {
            runWeaponSlotAction(actor, slot->obj, 1);
            break;
        }
        if (slot->active != 0) {
            if (actor->unk764 == 0) {
                slot->active = 0;
            }
            break;
        }
        slot->active = 1;
        startObjPart2FireAnim(actor);
        fireWeapon(slot->obj, actor, actor->pos714, actor);
        break;
    case 1:
        if (slot->count == 0) {
            break;
        }
        if (triggerHeld == 0) {
            slot->active = 0;
            break;
        }
        if (slot->active != 0) {
            if (actor->unk764 == 0) {
                slot->active = 0;
            }
            break;
        }
        slot->active = 1;
        break;
    case 0:
        if (slot->count == 0) {
            break;
        }
        if (triggerHeld == 0) {
            slot->active = 0;
            break;
        }
        if (slot->active != 0) {
            if (actor->unk764 == 0) {
                slot->active = 0;
            }
            break;
        }
        slot->active = 1;
        queueWeaponSlotEvent(actor);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 11:
        break;
    }
}
