#include "common_local_source_940597838549.h"

typedef struct { s32 a; s32 b; } Pair;
typedef struct {
    u8 pad0[0x128];
    Pair entries[0x32];
    Pair saved;
    u8 pad2C0[8];
    s32 idx;
} Obj;
void func_8002E2B8(Obj *);
void replaceActorAction(Obj *, s32, s32);
void func_8002DDBC(Obj *arg0) {
    arg0->saved = arg0->entries[arg0->idx];
    if (--arg0->idx < 0) {
        replaceActorAction(arg0, 6, 0);
    }
    func_8002E2B8(arg0);
}
