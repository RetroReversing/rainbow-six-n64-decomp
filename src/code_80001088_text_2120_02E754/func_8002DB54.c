#include "common_local_source_940597838545.h"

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
    u8 pad2D4[0x488];
    s32 m75C;
    s32 m760;
} Obj;

void func_8000D9E8(s32, s32);
s32 func_8002DAD0(Obj *);

extern State D_800C1C58;

void func_8002DB54(Obj *arg0, s32 arg1) {
    s32 msg;

    if (arg0->m2D0 == arg1) {
        arg0->m2D0 = 0;
        if (func_8002DAD0(arg0) != 0 && arg0->m75C == 0) {
            switch (D_800C1C58.items[arg0->m760].state) {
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
            func_8000D9E8(msg, 0);
            func_8000D9E8(0x200D, 0);
        }
    }
}
