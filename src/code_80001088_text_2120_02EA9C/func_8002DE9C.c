#include "common_local_source_940597838551.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct {
    u8 pad0[0x128];
    Pair entries[0x32];
    Pair saved;
    u8 pad2C0[8];
    s32 idx;
} Obj;
void func_8002E2B8(Obj *);
void replaceActorAction(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->saved = arg0->entries[arg0->idx];
    arg0->idx = 0;
    arg0->entries[0].a = arg1;
    arg0->entries[arg0->idx].b = arg2;
    func_8002E2B8(arg0);
}
