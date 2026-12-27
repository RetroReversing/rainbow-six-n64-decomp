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

extern Slot D_80083F50[];
extern Slot D_80083FBC;
extern Slot D_80083FC8;
extern void func_80039F7C(Player *, s32, s32);
extern void func_80039490(Player *);

void func_800395C4(Player *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->curSlot = 0;
    func_80039F7C(arg0, arg1, arg2);
    if (arg1 == 0xE) {
        arg0->slots[0].ptr = NULL;
    } else {
        arg0->slots[0] = D_80083FBC;
        arg0->slots[0].ptr = &arg0->rec0;
    }
    if (arg2 == 0xE) {
        arg0->slots[1].ptr = NULL;
    } else {
        arg0->slots[1] = D_80083FC8;
        arg0->slots[1].ptr = &arg0->rec1;
        if (arg1 == 0xE) {
            arg0->curSlot = 1;
        }
    }
    arg0->slots[2] = D_80083F50[arg3];
    arg0->slots[2].ptr = NULL;
    arg0->slots[3] = D_80083F50[arg4];
    arg0->slots[3].ptr = NULL;
    func_80039490(arg0);
}
