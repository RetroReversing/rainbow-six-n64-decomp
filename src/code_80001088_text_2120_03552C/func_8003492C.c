#include "common_local_source_940597838680.h"

typedef struct {
    u8 pad0[0x2C];
} Entry2C;

typedef struct {
    u8 pad0[0x4C];
    Entry2C *unk4C;
} Global7E6A0;

typedef struct {
    u8 pad0[0x2C4];
    s32 unk2C4;
    u8 pad2C8[0x45C];
    Entry2C *unk724;
} Actor;

void func_8002E2B8(Actor *);
s32 stepActorAction(Actor *, s32, s32);
s32 func_8003B63C(void);
s32 findNearbyEntity(Actor *);
s32 func_8003BDC4(Actor *);
s32 findEntryNearActor(Actor *);
extern Global7E6A0 *gCurLevel;

s32 func_8003492C(Actor *arg0) {
    s32 val;
    s32 val2;

    if (func_8003B63C() != 0) {
        arg0->unk2C4 = 3;
        func_8002E2B8(arg0);
        stepActorAction(arg0, 1, 0);
        return 1;
    }
    val = findNearbyEntity(arg0);
    if (val != -1) {
        arg0->unk2C4 = 6;
        func_8002E2B8(arg0);
        stepActorAction(arg0, 1, 0);
        return 1;
    }
    if (func_8003BDC4(arg0) != 0) {
        arg0->unk2C4 = 1;
        func_8002E2B8(arg0);
        stepActorAction(arg0, 1, 0);
        return 1;
    }
    val2 = findEntryNearActor(arg0);
    if (val2 != val) {
        arg0->unk2C4 = 2;
        func_8002E2B8(arg0);
        arg0->unk724 = &gCurLevel->unk4C[val2];
        stepActorAction(arg0, 1, 0);
        return 1;
    }
    return 0;
}
