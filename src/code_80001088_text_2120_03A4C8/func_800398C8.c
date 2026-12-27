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

void func_8000DB94(void *);
void func_800333EC(void *);
void func_80039808(void *, void *, s32);
u8 func_80039DA4(void *);
s32 func_8003A0FC(void *);
void func_8003A20C(void *, void *, void *, void *);

void func_800398C8(Actor *arg0, s32 arg1) {
    Slot *slot = &arg0->slots[arg0->curSlot];

    switch (slot->type) {
    case 9:
        if (slot->obj == NULL) {
            break;
        }
        if (arg1 == 0) {
            slot->active = 0;
            break;
        }
        if (func_8003A0FC(slot->obj) == 0) {
            func_80039808(arg0, slot->obj, 1);
            break;
        }
        if (func_80039DA4(slot->obj) == 2) {
            if (slot->active != 0) {
                if (arg0->unk764 == 0) {
                    slot->active = 0;
                }
                break;
            }
            slot->active = 1;
        }
        func_800333EC(arg0);
        func_8003A20C(slot->obj, arg0, arg0->pos714, arg0);
        break;
    case 10:
        if (slot->obj == NULL) {
            break;
        }
        if (arg1 == 0) {
            slot->active = 0;
            break;
        }
        if (func_8003A0FC(slot->obj) == 0) {
            func_80039808(arg0, slot->obj, 1);
            break;
        }
        if (slot->active != 0) {
            if (arg0->unk764 == 0) {
                slot->active = 0;
            }
            break;
        }
        slot->active = 1;
        func_800333EC(arg0);
        func_8003A20C(slot->obj, arg0, arg0->pos714, arg0);
        break;
    case 1:
        if (slot->count == 0) {
            break;
        }
        if (arg1 == 0) {
            slot->active = 0;
            break;
        }
        if (slot->active != 0) {
            if (arg0->unk764 == 0) {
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
        if (arg1 == 0) {
            slot->active = 0;
            break;
        }
        if (slot->active != 0) {
            if (arg0->unk764 == 0) {
                slot->active = 0;
            }
            break;
        }
        slot->active = 1;
        func_8000DB94(arg0);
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
