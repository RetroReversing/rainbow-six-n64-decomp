#include "common.h"

s32 createKitSlot(s32, s32);
void updateKitSlot(s32, s32, s32);
s32 *findNamedObj(void *, s32);
void sprintf(void *, void *, s16);
extern char D_8008E448[];
extern char D_8008E458[];
extern char D_8008E464[];
extern char D_8008E474[];
extern char D_8008E484[];
extern char D_8008E490[];
extern char gRenderState[];

/* Refreshes the five weapon/item/uniform kit slots for the current loadout entry:
 * looks up each named object, creates or updates the slot handles, and stores the
 * sKit lookup results. */
void updateKitLoadout(void) {
    char name[0x100];
    s32 weaponAHandle;
    s32 weaponBHandle;
    s32 itemAHandle;
    s32 itemBHandle;
    s32 uniformHandle;
    KitLoadout *loadout;

    loadout = (KitLoadout *)(gRenderState + 0x32628 + *(s32 *)(gRenderState + 0x25468) * 0xE);
    sprintf(name, D_8008E448, loadout->weaponA);
    weaponAHandle = *findNamedObj(name, 1);
    sprintf(name, D_8008E448, loadout->weaponB);
    weaponBHandle = *findNamedObj(name, 1);
    sprintf(name, D_8008E458, loadout->itemA);
    itemAHandle = *findNamedObj(name, 1);
    sprintf(name, D_8008E458, loadout->itemB);
    itemBHandle = *findNamedObj(name, 1);
    sprintf(name, D_8008E464, loadout->uniform);
    uniformHandle = *findNamedObj(name, 1);
    if (*(s32 *)(gRenderState + 0x25440) == 0) {
        *(s32 *)(gRenderState + 0x25440) = createKitSlot(0, weaponAHandle);
        *(s32 *)(gRenderState + 0x25444) = createKitSlot(0, weaponBHandle);
        *(s32 *)(gRenderState + 0x25448) = createKitSlot(0, itemAHandle);
        *(s32 *)(gRenderState + 0x2544C) = createKitSlot(0, itemBHandle);
        *(s32 *)(gRenderState + 0x25450) = createKitSlot(0, uniformHandle);
    } else {
        updateKitSlot(*(s32 *)(gRenderState + 0x25440), 0, weaponAHandle);
        updateKitSlot(*(s32 *)(gRenderState + 0x25444), 0, weaponBHandle);
        updateKitSlot(*(s32 *)(gRenderState + 0x25448), 0, itemAHandle);
        updateKitSlot(*(s32 *)(gRenderState + 0x2544C), 0, itemBHandle);
        updateKitSlot(*(s32 *)(gRenderState + 0x25450), 0, uniformHandle);
    }
    sprintf(name, D_8008E474, loadout->weaponA);
    *(s32 *)(gRenderState + 0x25454) = *findNamedObj(name, 6);
    sprintf(name, D_8008E474, loadout->weaponB);
    *(s32 *)(gRenderState + 0x25458) = *findNamedObj(name, 6);
    sprintf(name, D_8008E484, loadout->itemA);
    *(s32 *)(gRenderState + 0x2545C) = *findNamedObj(name, 6);
    sprintf(name, D_8008E484, loadout->itemB);
    *(s32 *)(gRenderState + 0x25460) = *findNamedObj(name, 6);
    sprintf(name, D_8008E490, loadout->uniform);
    *(s32 *)(gRenderState + 0x25464) = *findNamedObj(name, 6);
}
