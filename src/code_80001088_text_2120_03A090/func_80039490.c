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

s32 func_80039E24(void *);
void func_80039F38(void *, s32);
extern Weapon gObjEntries[];
extern Slot D_80083FD4;

void refreshActorWeapon(Player *arg0) {
    s32 i;
    Slot *s;

    for (i = 0; i < 4; i++) {
        s = &arg0->slots[i];
        switch (s->type) {
            case 7:
                func_80039F38(arg0->slots[0].ptr, s->f3);
                *s = D_80083FD4;
                break;
            case 8:
                func_80039F38(arg0->slots[1].ptr, s->f3);
                *s = D_80083FD4;
                break;
        }
    }
    arg0->weapon = NULL;
    s = &arg0->slots[arg0->curSlot];
    if (s->ptr != NULL) {
        arg0->weapon = &gObjEntries[func_80039E24(s->ptr)];
    }
}
