#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"

typedef struct {
    s32 a;
    s32 b;
} Pair;
typedef struct {
    u8 pad0[0x128];
    Pair items[0x32];
    Pair cur;
    u8 pad2C0[0x8];
    s32 idx;
} Obj;
void func_8002E2B8(Obj *);
void setActorAction(Obj *, s32, s32);

void popActorActionEntry(Obj *);
void func_8002DE24(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->cur = arg0->items[arg0->idx];
    popActorActionEntry(arg0);
    setActorAction(arg0, arg1, arg2);
    func_8002E2B8(arg0);
}

