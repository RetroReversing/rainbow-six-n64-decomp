#include "common_local_source_940597838667.h"

f32 sinDeg(f32);
f32 cosDeg(f32);
void updateActorSurface(void *, s32);
s32 getSlotQueueCount(s32);
u8 *getActorGroupHead(void *);
void replaceActorAction(void *, s32, s32);
void setVec3ValueIfValid(void *, s32, s32, s32);
void *getNextGroupMember(void *);
extern f64 D_8008AC80;

struct __rows_temp_10 { struct { f32 m0; char p4[0xc]; } e[1]; };
struct __rows_v0_10 { char pad[0x450]; struct { char p0[0x8]; f32 m8; f32 mc; } e[1]; };

/* Lays out the slots of one owner: each slot is placed at the owner's base record plus a fixed offset along its heading (slots 1 and 2 sit 90 and 270 degrees off the owner's facing), then updated. */
void updateSlotPositions(u8 *owner) {
    f32 pos[3];
    f32 heading;
    f32 cosH;
    f32 sinH;
    f64 spacing;
    f32 fullTurn;
    s32 ownerKind;
    s32 offsetApplied;
    s32 slotIdx;
    u8 *slot;
    u8 *base;
    u8 *temp;

    if (*(u32 *)(owner + 0x748) >= 2U) {
        ownerKind = getSlotQueueCount(*(s32 *)(owner + 0x748));
        slot = getNextGroupMember(owner);
        if (slot != NULL) {
            fullTurn = 360.0f;
            spacing = 30.48;
            do {
                base = getActorGroupHead(slot);
                slotIdx = *(s32 *)(slot + 0x75C) - 1;
                temp = base + 0x454;
                pos[0] = (((struct __rows_temp_10 *)temp)->e[slotIdx].m0);
                slotIdx = *(s32 *)(slot + 0x75C) - 1;
                pos[1] = (((struct __rows_v0_10 *)base)->e[slotIdx].m8);
                slotIdx = *(s32 *)(slot + 0x75C) - 1;
                pos[2] = (((struct __rows_v0_10 *)base)->e[slotIdx].mc);
                *(f32 *)(slot + 0x708) = *(f32 *)(base + 0x708);
                offsetApplied = 0;
                heading = 0.0f;
                *(f32 *)(slot + 0x70C) = *(f32 *)(base + 0x70C);
                if (*(s32 *)(slot + 0x75C) == 1) {
                    if (ownerKind != 1) {
                        heading = *(f32 *)(slot + 0x6FC) + 90.0f;
                        offsetApplied = 1;
                    }
                }
                if (*(s32 *)(slot + 0x75C) == 2) {
                    if (ownerKind != 2) {
                        heading = *(f32 *)(slot + 0x6FC) + 270.0f;
                        offsetApplied = 1;
                    }
                }
                while (heading >= fullTurn) {
                    heading -= fullTurn;
                }
                while (heading < 0.0f) {
                    heading += fullTurn;
                }
                if (offsetApplied != 0) {
                    cosH = cosDeg(heading);
                    sinH = sinDeg(heading);
                } else {
                    sinH = 0.0f;
                    cosH = 0.0f;
                }
                pos[0] = (f32)((f64)pos[0] + (f64)cosH * spacing);
                pos[1] = (f32)((f64)pos[1] + (f64)sinH * spacing);
                setVec3ValueIfValid(slot, *(s32 *)&pos[0], *(s32 *)&pos[1], *(s32 *)&pos[2]);
                replaceActorAction(slot, 4, 0);
                updateActorSurface(slot, 1);
                slot = getNextGroupMember(slot);
            } while (slot != NULL);
        }
    }
}
