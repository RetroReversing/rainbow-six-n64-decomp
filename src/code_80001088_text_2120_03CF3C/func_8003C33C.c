#include "common_local_source_940597838798.h"

typedef struct {
    u8 pad0[0x8];
    f32 z;
    u8 padC[0x718];
    s32 f724;
    u8 pad728[0x30];
    s32 flags;
} Obj;

s32 func_8002DAD0(void);
void func_8002DD18(Obj *, s32, s32);
s32 func_80031D58(Obj *, s32);
Obj *func_80032C20(Obj *);

void func_8003C33C(Obj *arg0, s32 arg1) {
    Obj *o;
    if (func_8002DAD0() == 0) return;
    o = func_80032C20(arg0);
    while (o != NULL) {
        if (o == arg0) {
            o = func_80032C20(o);
            continue;
        }
        if (!(o->flags & 1)) {
            o = func_80032C20(o);
            continue;
        }
        if (func_80031D58(o, 0x1B)) {
            o = func_80032C20(o);
            continue;
        }
        if (func_80031D58(o, 0x32)) {
            o = func_80032C20(o);
            continue;
        }
        if (arg1 == 0 && o->z > arg0->z) {
            o = func_80032C20(o);
            continue;
        }
        if (arg1 == 1 && o->z < arg0->z) {
            o = func_80032C20(o);
            continue;
        }
        func_8002DD18(o, 0x1B, 0);
        o->f724 = arg0->f724;
        o = func_80032C20(o);
    }
}
