#include "common_local_source_940597838765.h"

typedef struct {
    s32 words[0x25];
} Rec;

typedef struct {
    u8 pad0[0x7C4];
    Rec slot0;
    Rec slot1;
} Obj;

extern Rec gWeaponRecords[];
void fillWeaponSlots(Rec *);

/* Copies the weapon records for the two weapon indexes from gWeaponRecords into the object's slot0 and slot1. Index 0xE means no weapon, so that slot is left alone. */ void loadWeaponRecords(Obj *obj, s32 weaponA, s32 weaponB) {
    s32 indexB = weaponB;
    Obj *target = obj;
    if (weaponA != 0xE) {
        target->slot0 = gWeaponRecords[weaponA];
        fillWeaponSlots(&target->slot0);
    }
    if (indexB != 0xE) {
        target->slot1 = gWeaponRecords[indexB];
        fillWeaponSlots(&target->slot1);
    }
}
