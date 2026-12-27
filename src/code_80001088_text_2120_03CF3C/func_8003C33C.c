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
void setActorAction(Obj *, s32, s32);
s32 isActorAction(Obj *, s32);
Obj *getNextGroupActor(Obj *);

void func_8003C33C(Obj *arg0, s32 arg1) {
    Obj *o;
    if (func_8002DAD0() == 0) return;
    o = getNextGroupActor(arg0);
    while (o != NULL) {
        if (o == arg0) {
            o = getNextGroupActor(o);
            continue;
        }
        if (!(o->flags & 1)) {
            o = getNextGroupActor(o);
            continue;
        }
        if (isActorAction(o, 0x1B)) {
            o = getNextGroupActor(o);
            continue;
        }
        if (isActorAction(o, 0x32)) {
            o = getNextGroupActor(o);
            continue;
        }
        if (arg1 == 0 && o->z > arg0->z) {
            o = getNextGroupActor(o);
            continue;
        }
        if (arg1 == 1 && o->z < arg0->z) {
            o = getNextGroupActor(o);
            continue;
        }
        setActorAction(o, 0x1B, 0);
        o->f724 = arg0->f724;
        o = getNextGroupActor(o);
    }
}
