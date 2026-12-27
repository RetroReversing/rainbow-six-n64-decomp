#include "common_local_source_940597838546.h"

typedef struct {
    s16 state;
    u8 pad2[0xC];
} Item;

typedef struct {
    Item items[1];
} State;

typedef struct {
    u8 pad0[0x2D0];
    s32 m2D0;
    u8 pad2D4[0x48C];
    s32 m760;
} Obj;

void queueEvent(s32, s32);
s32 func_8002DAD0(Obj *);

extern State gSlotTeams;

void func_8002DC24(Obj *arg0, s32 arg1) {
    s32 msg;

    arg0->m2D0 = arg1;
    if (func_8002DAD0(arg0) != 0 && arg1 != 0) {
        switch (gSlotTeams.items[arg0->m760].state) {
        case 0:
            msg = 0x203C;
            break;
        case 1:
            msg = 0x2012;
            break;
        case 2:
            msg = 0x202E;
            break;
        case 3:
            msg = 0x202D;
            break;
        }
        queueEvent(msg, 0);
        queueEvent(0x2032, 0);
    }
}
